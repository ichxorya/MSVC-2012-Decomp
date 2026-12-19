// Scheduler decision: whether to delay a node so a branch/test pair can macro-fuse.
#include "tuple.h"      // Tuple
#include "symtab.h"     // tls_850

struct tagDAGNODE;

struct tagDAGEDGE {
    int field_0;
    tagDAGEDGE *next;               // 4
    tagDAGNODE *node;               // 8
    tagDAGNODE *field_c;            // 0xc
};

struct tagDAGNODE {
    int field_0;
    int field_4;
    tagDAGEDGE *successors;         // 8
    tagDAGEDGE *predecessors;       // 0xc
    tagDAGNODE *field_10;           // 0x10
    unsigned short field_14;        // 0x14
    unsigned short field_16;        // 0x16
    int field_18;
    Tuple *atom;                    // 0x1c
    int field_20;
    unsigned short count_a;         // 0x24
    unsigned short field_26;        // 0x26
};

struct MacroFusionSym {
    char pad[8];
    unsigned char kind;             // 8
};

static __inline bool IsFloatOrDoubleConst(Tuple *op)
{
    unsigned char t = ((MacroFusionSym *)op->sym)->kind;
    return t == 7 || t == 8;
}

// @ 0x100e5a30 open 78% other: paused due to lack of LLM usage quota (draft whole body; 322B vs 432B, TLS/node checks and switch lowering still differ)
int __fastcall SchmdShouldDelayForMacroFusion(tagDAGNODE *node)
{
    if (tls_850->flags_398 & 0x40)
        return 0;
    if (node->field_26 != 1)
        return 0;

    tagDAGNODE *pred = node->predecessors->field_c;
    Tuple *predAtom = pred->atom;
    if (!predAtom || !(predAtom->flags & 1) || predAtom->opcode != 0xff)
        return 0;
    if (pred->count_a == 1)
        return 0;

    Tuple *atom = node->atom;
    if (!atom || !(atom->flags & 1))
        return 0;

    Tuple *src1 = atom->src;
    Tuple *src2 = src1 ? src1->next : 0;

    int op = atom->opcode;
    switch (op) {
    case 3:
    case 10:
    case 0x29e:
        if (src1->kind != 1)
            return 0;
        if (src2->kind == 2 && src2->kind != 1 && IsFloatOrDoubleConst(src2))
            return 0;
        break;
    case 0x32:
    case 0x2a4:
        if (src1->kind != 1 && src2->kind != 1)
            return 0;
        if (src1->kind == 2 && IsFloatOrDoubleConst(src1))
            return 0;
        if (src2->kind == 2 && IsFloatOrDoubleConst(src2))
            return 0;
        break;
    case 0x75:
    case 0xf7:
        if (src1->kind != 1)
            return 0;
        break;
    default:
        return 0;
    }

    int cond = predAtom->condition & 0x1f;
    switch (op) {
    case 10:
        if (cond >= 0xb && cond <= 0x10)
            return 1;
        // fall through
    case 3:
    case 0x32:
    case 0x29e:
        if (cond >= 7 && cond <= 0xa)
            return 1;
        // fall through
    case 0x75:
    case 0xf7:
    case 0x2a4:
        return cond >= 1 && cond <= 6;
    default:
        return 0;
    }
}
