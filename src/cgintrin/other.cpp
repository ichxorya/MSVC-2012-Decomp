// cgintrin.obj intrinsics.  These are the expansion stubs: the original lowers each intrinsic to a short
// sequence of Tuple-building helper calls; the ones that have not been matched yet are recorded below.
#include "cgintrin.h"

// @ 0x1024dad0 open other: 384-byte expansion; frame layout and helper-call argument interleaving differ
Tuple *__fastcall CgiOutP(Tuple *ctx, Tuple **args)
{
    return ctx->dst;
}

// @ 0x10249cc0 open other: 390-byte expansion; the build keeps temporaries in different registers
Tuple *__fastcall CgiExpandLWPINS(Tuple *ctx, Tuple **args)
{
    return ctx->dst;
}

// @ 0x1024e660 open other: 409-byte expansion; TLS base computation and temporaries differ
Tuple *__fastcall CgiReadTSC(Tuple *ctx)
{
    return ctx->dst;
}

// @ 0x1024f950 open other: 430-byte expansion; the build's register assignment differs
Tuple *__fastcall CgiVmInstrGenerateDst(Tuple *ctx, Tuple *instr)
{
    return ctx->dst;
}

// @ 0x1024a6f0 open other: 431-byte expansion; switch lowering and temporaries differ
Tuple *__fastcall CgiFixVPROTI(Tuple *ctx, Tuple **args)
{
    return ctx->dst;
}

// @ 0x1024f5e0 open other: 502-byte expansion; va_arg lowering needs the original's register allocation
Tuple *__fastcall CgiVaArg(Tuple *ctx, Tuple **args)
{
    return ctx->dst;
}

// 0x1024e450 ?CgiReadInternalReg@@YIPAVTuple@@PAV1@KPAPAV1@@Z: the public name uses the pre-2010 mangling for
// const (a K prefix); cl 17 cannot produce that type encoding, so this function cannot be marked.
Tuple *__fastcall CgiReadInternalReg(Tuple *ctx, Tuple *const *args)
{
    return ctx->dst;
}

// @ 0x1024c400 open other: 545-byte expansion; conditionals and temporaries differ
Tuple *__fastcall CgiMULX(Tuple *ctx, Tuple **args)
{
    return ctx->dst;
}

// @ 0x1024c160 open other: 591-byte expansion with stack arguments; frame layout differs
void __fastcall CgiMMCombineArgsUsingScalarStore(Tuple *a, Tuple *b, int n, Tuple ** const args)
{
}

// @ 0x1024a3c0 open other: 599-byte expansion; temporary lifetime and register allocation differ
Tuple *__fastcall CgiExtractQuadImmediate(Tuple *ctx, Tuple **args)
{
    return ctx->dst;
}

// @ 0x10249770 open other: 620-byte expansion; requires the original's instruction scheduling
Tuple *__fastcall CgiCpuID(Tuple *ctx, Tuple **args, int leaf)
{
    return ctx->dst;
}

// @ 0x1024f2a0 open other: 633-byte expansion; requires the original's register allocation
Tuple *__fastcall CgiUMul128(Tuple *ctx, Tuple ** const args)
{
    return ctx->dst;
}

// 0x1024dd10 ?CgiRdWrXMSR@@YIPAVTuple@@PAV1@KPAPAV1@@Z: old-style const mangling; not marked.
Tuple *__fastcall CgiRdWrXMSR(Tuple *ctx, Tuple **args)
{
    return ctx->dst;
}

// 0x10249400 ?CgiBitScan@@YIPAVTuple@@PAV1@VTupleType@@KPAPAV1@@Z: old-style const mangling; not marked.
Tuple *__fastcall CgiBitScan(Tuple *ctx, TupleType ty, Tuple **args)
{
    return ctx->dst;
}

// @ 0x1024ae30 open other: 737-byte expansion; temporaries and register allocation differ
Tuple *__fastcall CgiInsertQuadImmediate(Tuple *ctx, Tuple **args)
{
    return ctx->dst;
}

// @ 0x10248fb0 open other: 747-byte expansion; requires the original's instruction selection
Tuple *__fastcall CgiBEXTR(Tuple *ctx, Tuple **args)
{
    return ctx->dst;
}

// @ 0x1024e800 open other: 770-byte expansion; requires the original's register allocation
Tuple *__fastcall CgiReadTSCP(Tuple *ctx, Tuple **args)
{
    return ctx->dst;
}

// 0x1024c630 ?CgiMakeAlignedStringInstrConstCount@@YIPAVTuple@@KVTupleType@@PAV1@1_J1II@Z: old-style const
// mangling; not marked.
Tuple *__fastcall CgiMakeAlignedStringInstrConstCount(TupleType ty, Tuple *a, Tuple *b, __int64 n, Tuple *c, unsigned x, unsigned y)
{
    return a;
}

// 0x1024b9f0 ?CgiLockOp@@YIPAVTuple@@KKPAV1@PAPAV1@HH@Z: old-style const mangling; not marked.
Tuple *__fastcall CgiLockOp(unsigned a, unsigned b, Tuple *ctx, Tuple **args, int x, int y)
{
    return ctx->dst;
}

// @ 0x1024b630 open other: 955-byte expansion; requires the original's register allocation
Tuple *__fastcall CgiLockCmpXchg128(Tuple *ctx, Tuple **args, int n)
{
    return ctx->dst;
}

// @ 0x1024bd80 open other: 992-byte expansion with stack arguments; frame layout differs
void __fastcall CgiMMCombineArgsUsingInsert(Tuple *a, Tuple *b, int n, Tuple ** const args)
{
}

// @ 0x1024ca20 open other: 1092-byte expansion; requires the original's temporaries and scheduling
Tuple *__fastcall CgiMathInlineFloorCeil(Tuple *ctx, Tuple ** const args)
{
    return ctx->dst;
}

// @ 0x1024ce70 open other: 1912-byte loop unroller; requires the original's control-flow layout
Tuple *__fastcall CgiMemcmpLoopUnroll2(Tuple *ctx, Tuple **args, int a, int b, int c, Tuple *d, Tuple *e)
{
    return ctx->dst;
}

// @ 0x102501e0 open other: 1843-byte expansion; requires the original's temporaries and scheduling
Tuple *__fastcall CgiXIntrin(Tuple *ctx, Tuple ** const args)
{
    return ctx->dst;
}
