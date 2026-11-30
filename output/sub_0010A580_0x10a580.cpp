#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0010A580
// Address: 0x10a580 - 0x10a7c0
void sub_0010A580_0x10a580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010A580_0x10a580");
#endif

    switch (ctx->pc) {
        case 0x10a580u: goto label_10a580;
        case 0x10a584u: goto label_10a584;
        case 0x10a588u: goto label_10a588;
        case 0x10a58cu: goto label_10a58c;
        case 0x10a590u: goto label_10a590;
        case 0x10a594u: goto label_10a594;
        case 0x10a598u: goto label_10a598;
        case 0x10a59cu: goto label_10a59c;
        case 0x10a5a0u: goto label_10a5a0;
        case 0x10a5a4u: goto label_10a5a4;
        case 0x10a5a8u: goto label_10a5a8;
        case 0x10a5acu: goto label_10a5ac;
        case 0x10a5b0u: goto label_10a5b0;
        case 0x10a5b4u: goto label_10a5b4;
        case 0x10a5b8u: goto label_10a5b8;
        case 0x10a5bcu: goto label_10a5bc;
        case 0x10a5c0u: goto label_10a5c0;
        case 0x10a5c4u: goto label_10a5c4;
        case 0x10a5c8u: goto label_10a5c8;
        case 0x10a5ccu: goto label_10a5cc;
        case 0x10a5d0u: goto label_10a5d0;
        case 0x10a5d4u: goto label_10a5d4;
        case 0x10a5d8u: goto label_10a5d8;
        case 0x10a5dcu: goto label_10a5dc;
        case 0x10a5e0u: goto label_10a5e0;
        case 0x10a5e4u: goto label_10a5e4;
        case 0x10a5e8u: goto label_10a5e8;
        case 0x10a5ecu: goto label_10a5ec;
        case 0x10a5f0u: goto label_10a5f0;
        case 0x10a5f4u: goto label_10a5f4;
        case 0x10a5f8u: goto label_10a5f8;
        case 0x10a5fcu: goto label_10a5fc;
        case 0x10a600u: goto label_10a600;
        case 0x10a604u: goto label_10a604;
        case 0x10a608u: goto label_10a608;
        case 0x10a60cu: goto label_10a60c;
        case 0x10a610u: goto label_10a610;
        case 0x10a614u: goto label_10a614;
        case 0x10a618u: goto label_10a618;
        case 0x10a61cu: goto label_10a61c;
        case 0x10a620u: goto label_10a620;
        case 0x10a624u: goto label_10a624;
        case 0x10a628u: goto label_10a628;
        case 0x10a62cu: goto label_10a62c;
        case 0x10a630u: goto label_10a630;
        case 0x10a634u: goto label_10a634;
        case 0x10a638u: goto label_10a638;
        case 0x10a63cu: goto label_10a63c;
        case 0x10a640u: goto label_10a640;
        case 0x10a644u: goto label_10a644;
        case 0x10a648u: goto label_10a648;
        case 0x10a64cu: goto label_10a64c;
        case 0x10a650u: goto label_10a650;
        case 0x10a654u: goto label_10a654;
        case 0x10a658u: goto label_10a658;
        case 0x10a65cu: goto label_10a65c;
        case 0x10a660u: goto label_10a660;
        case 0x10a664u: goto label_10a664;
        case 0x10a668u: goto label_10a668;
        case 0x10a66cu: goto label_10a66c;
        case 0x10a670u: goto label_10a670;
        case 0x10a674u: goto label_10a674;
        case 0x10a678u: goto label_10a678;
        case 0x10a67cu: goto label_10a67c;
        case 0x10a680u: goto label_10a680;
        case 0x10a684u: goto label_10a684;
        case 0x10a688u: goto label_10a688;
        case 0x10a68cu: goto label_10a68c;
        case 0x10a690u: goto label_10a690;
        case 0x10a694u: goto label_10a694;
        case 0x10a698u: goto label_10a698;
        case 0x10a69cu: goto label_10a69c;
        case 0x10a6a0u: goto label_10a6a0;
        case 0x10a6a4u: goto label_10a6a4;
        case 0x10a6a8u: goto label_10a6a8;
        case 0x10a6acu: goto label_10a6ac;
        case 0x10a6b0u: goto label_10a6b0;
        case 0x10a6b4u: goto label_10a6b4;
        case 0x10a6b8u: goto label_10a6b8;
        case 0x10a6bcu: goto label_10a6bc;
        case 0x10a6c0u: goto label_10a6c0;
        case 0x10a6c4u: goto label_10a6c4;
        case 0x10a6c8u: goto label_10a6c8;
        case 0x10a6ccu: goto label_10a6cc;
        case 0x10a6d0u: goto label_10a6d0;
        case 0x10a6d4u: goto label_10a6d4;
        case 0x10a6d8u: goto label_10a6d8;
        case 0x10a6dcu: goto label_10a6dc;
        case 0x10a6e0u: goto label_10a6e0;
        case 0x10a6e4u: goto label_10a6e4;
        case 0x10a6e8u: goto label_10a6e8;
        case 0x10a6ecu: goto label_10a6ec;
        case 0x10a6f0u: goto label_10a6f0;
        case 0x10a6f4u: goto label_10a6f4;
        case 0x10a6f8u: goto label_10a6f8;
        case 0x10a6fcu: goto label_10a6fc;
        case 0x10a700u: goto label_10a700;
        case 0x10a704u: goto label_10a704;
        case 0x10a708u: goto label_10a708;
        case 0x10a70cu: goto label_10a70c;
        case 0x10a710u: goto label_10a710;
        case 0x10a714u: goto label_10a714;
        case 0x10a718u: goto label_10a718;
        case 0x10a71cu: goto label_10a71c;
        case 0x10a720u: goto label_10a720;
        case 0x10a724u: goto label_10a724;
        case 0x10a728u: goto label_10a728;
        case 0x10a72cu: goto label_10a72c;
        case 0x10a730u: goto label_10a730;
        case 0x10a734u: goto label_10a734;
        case 0x10a738u: goto label_10a738;
        case 0x10a73cu: goto label_10a73c;
        case 0x10a740u: goto label_10a740;
        case 0x10a744u: goto label_10a744;
        case 0x10a748u: goto label_10a748;
        case 0x10a74cu: goto label_10a74c;
        case 0x10a750u: goto label_10a750;
        case 0x10a754u: goto label_10a754;
        case 0x10a758u: goto label_10a758;
        case 0x10a75cu: goto label_10a75c;
        case 0x10a760u: goto label_10a760;
        case 0x10a764u: goto label_10a764;
        case 0x10a768u: goto label_10a768;
        case 0x10a76cu: goto label_10a76c;
        case 0x10a770u: goto label_10a770;
        case 0x10a774u: goto label_10a774;
        case 0x10a778u: goto label_10a778;
        case 0x10a77cu: goto label_10a77c;
        case 0x10a780u: goto label_10a780;
        case 0x10a784u: goto label_10a784;
        case 0x10a788u: goto label_10a788;
        case 0x10a78cu: goto label_10a78c;
        case 0x10a790u: goto label_10a790;
        case 0x10a794u: goto label_10a794;
        case 0x10a798u: goto label_10a798;
        case 0x10a79cu: goto label_10a79c;
        case 0x10a7a0u: goto label_10a7a0;
        case 0x10a7a4u: goto label_10a7a4;
        case 0x10a7a8u: goto label_10a7a8;
        case 0x10a7acu: goto label_10a7ac;
        case 0x10a7b0u: goto label_10a7b0;
        case 0x10a7b4u: goto label_10a7b4;
        case 0x10a7b8u: goto label_10a7b8;
        case 0x10a7bcu: goto label_10a7bc;
        default: break;
    }

    ctx->pc = 0x10a580u;

label_10a580:
    // 0x10a580: 0x3c1a002a  lui         $k0, 0x2A
    ctx->pc = 0x10a580u;
    SET_GPR_S32(ctx, 26, (int32_t)((uint32_t)42 << 16));
label_10a584:
    // 0x10a584: 0x275ab400  addiu       $k0, $k0, -0x4C00
    ctx->pc = 0x10a584u;
    SET_GPR_S32(ctx, 26, (int32_t)ADD32(GPR_U32(ctx, 26), 4294947840));
label_10a588:
    // 0x10a588: 0x7f410010  sq          $at, 0x10($k0)
    ctx->pc = 0x10a588u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 16), GPR_VEC(ctx, 1));
label_10a58c:
    // 0x10a58c: 0x7f420020  sq          $v0, 0x20($k0)
    ctx->pc = 0x10a58cu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 32), GPR_VEC(ctx, 2));
label_10a590:
    // 0x10a590: 0x7f430030  sq          $v1, 0x30($k0)
    ctx->pc = 0x10a590u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 48), GPR_VEC(ctx, 3));
label_10a594:
    // 0x10a594: 0x7f440040  sq          $a0, 0x40($k0)
    ctx->pc = 0x10a594u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 64), GPR_VEC(ctx, 4));
label_10a598:
    // 0x10a598: 0x7f450050  sq          $a1, 0x50($k0)
    ctx->pc = 0x10a598u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 80), GPR_VEC(ctx, 5));
label_10a59c:
    // 0x10a59c: 0x7f460060  sq          $a2, 0x60($k0)
    ctx->pc = 0x10a59cu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 96), GPR_VEC(ctx, 6));
label_10a5a0:
    // 0x10a5a0: 0x7f470070  sq          $a3, 0x70($k0)
    ctx->pc = 0x10a5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 112), GPR_VEC(ctx, 7));
label_10a5a4:
    // 0x10a5a4: 0x7f480080  sq          $t0, 0x80($k0)
    ctx->pc = 0x10a5a4u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 128), GPR_VEC(ctx, 8));
label_10a5a8:
    // 0x10a5a8: 0x7f490090  sq          $t1, 0x90($k0)
    ctx->pc = 0x10a5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 144), GPR_VEC(ctx, 9));
label_10a5ac:
    // 0x10a5ac: 0x7f4a00a0  sq          $t2, 0xA0($k0)
    ctx->pc = 0x10a5acu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 160), GPR_VEC(ctx, 10));
label_10a5b0:
    // 0x10a5b0: 0x7f4b00b0  sq          $t3, 0xB0($k0)
    ctx->pc = 0x10a5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 176), GPR_VEC(ctx, 11));
label_10a5b4:
    // 0x10a5b4: 0x7f4c00c0  sq          $t4, 0xC0($k0)
    ctx->pc = 0x10a5b4u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 192), GPR_VEC(ctx, 12));
label_10a5b8:
    // 0x10a5b8: 0x7f4d00d0  sq          $t5, 0xD0($k0)
    ctx->pc = 0x10a5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 208), GPR_VEC(ctx, 13));
label_10a5bc:
    // 0x10a5bc: 0x7f4e00e0  sq          $t6, 0xE0($k0)
    ctx->pc = 0x10a5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 224), GPR_VEC(ctx, 14));
label_10a5c0:
    // 0x10a5c0: 0x7f4f00f0  sq          $t7, 0xF0($k0)
    ctx->pc = 0x10a5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 240), GPR_VEC(ctx, 15));
label_10a5c4:
    // 0x10a5c4: 0x7f500100  sq          $s0, 0x100($k0)
    ctx->pc = 0x10a5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 256), GPR_VEC(ctx, 16));
label_10a5c8:
    // 0x10a5c8: 0x7f510110  sq          $s1, 0x110($k0)
    ctx->pc = 0x10a5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 272), GPR_VEC(ctx, 17));
label_10a5cc:
    // 0x10a5cc: 0x7f520120  sq          $s2, 0x120($k0)
    ctx->pc = 0x10a5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 288), GPR_VEC(ctx, 18));
label_10a5d0:
    // 0x10a5d0: 0x7f530130  sq          $s3, 0x130($k0)
    ctx->pc = 0x10a5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 304), GPR_VEC(ctx, 19));
label_10a5d4:
    // 0x10a5d4: 0x7f540140  sq          $s4, 0x140($k0)
    ctx->pc = 0x10a5d4u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 320), GPR_VEC(ctx, 20));
label_10a5d8:
    // 0x10a5d8: 0x7f550150  sq          $s5, 0x150($k0)
    ctx->pc = 0x10a5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 336), GPR_VEC(ctx, 21));
label_10a5dc:
    // 0x10a5dc: 0x7f560160  sq          $s6, 0x160($k0)
    ctx->pc = 0x10a5dcu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 352), GPR_VEC(ctx, 22));
label_10a5e0:
    // 0x10a5e0: 0x7f570170  sq          $s7, 0x170($k0)
    ctx->pc = 0x10a5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 368), GPR_VEC(ctx, 23));
label_10a5e4:
    // 0x10a5e4: 0x7f580180  sq          $t8, 0x180($k0)
    ctx->pc = 0x10a5e4u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 384), GPR_VEC(ctx, 24));
label_10a5e8:
    // 0x10a5e8: 0x7f590190  sq          $t9, 0x190($k0)
    ctx->pc = 0x10a5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 400), GPR_VEC(ctx, 25));
label_10a5ec:
    // 0x10a5ec: 0x7f5c01c0  sq          $gp, 0x1C0($k0)
    ctx->pc = 0x10a5ecu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 448), GPR_VEC(ctx, 28));
label_10a5f0:
    // 0x10a5f0: 0x7f5d01d0  sq          $sp, 0x1D0($k0)
    ctx->pc = 0x10a5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 464), GPR_VEC(ctx, 29));
label_10a5f4:
    // 0x10a5f4: 0x7f5e01e0  sq          $fp, 0x1E0($k0)
    ctx->pc = 0x10a5f4u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 480), GPR_VEC(ctx, 30));
label_10a5f8:
    // 0x10a5f8: 0x7f5f01f0  sq          $ra, 0x1F0($k0)
    ctx->pc = 0x10a5f8u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 496), GPR_VEC(ctx, 31));
label_10a5fc:
    // 0x10a5fc: 0x1010  mfhi        $v0
    ctx->pc = 0x10a5fcu;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_10a600:
    // 0x10a600: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x10a600u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_10a604:
    // 0x10a604: 0xfc22b600  sd          $v0, -0x4A00($at)
    ctx->pc = 0x10a604u;
    WRITE64(ADD32(GPR_U32(ctx, 1), 4294948352), GPR_U64(ctx, 2));
label_10a608:
    // 0x10a608: 0x70001010  mfhi1       $v0
    ctx->pc = 0x10a608u;
    SET_GPR_U64(ctx, 2, ctx->hi1);
label_10a60c:
    // 0x10a60c: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x10a60cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_10a610:
    // 0x10a610: 0xfc22b608  sd          $v0, -0x49F8($at)
    ctx->pc = 0x10a610u;
    WRITE64(ADD32(GPR_U32(ctx, 1), 4294948360), GPR_U64(ctx, 2));
label_10a614:
    // 0x10a614: 0x1012  mflo        $v0
    ctx->pc = 0x10a614u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_10a618:
    // 0x10a618: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x10a618u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_10a61c:
    // 0x10a61c: 0xfc22b610  sd          $v0, -0x49F0($at)
    ctx->pc = 0x10a61cu;
    WRITE64(ADD32(GPR_U32(ctx, 1), 4294948368), GPR_U64(ctx, 2));
label_10a620:
    // 0x10a620: 0x70001012  mflo1       $v0
    ctx->pc = 0x10a620u;
    SET_GPR_U64(ctx, 2, ctx->lo1);
label_10a624:
    // 0x10a624: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x10a624u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_10a628:
    // 0x10a628: 0xfc22b618  sd          $v0, -0x49E8($at)
    ctx->pc = 0x10a628u;
    WRITE64(ADD32(GPR_U32(ctx, 1), 4294948376), GPR_U64(ctx, 2));
label_10a62c:
    // 0x10a62c: 0x1028  mfsa        $v0
    ctx->pc = 0x10a62cu;
    SET_GPR_U32(ctx, 2, ctx->sa);
label_10a630:
    // 0x10a630: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x10a630u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_10a634:
    // 0x10a634: 0xfc22b620  sd          $v0, -0x49E0($at)
    ctx->pc = 0x10a634u;
    WRITE64(ADD32(GPR_U32(ctx, 1), 4294948384), GPR_U64(ctx, 2));
label_10a638:
    // 0x10a638: 0x40046000  mfc0        $a0, Status
    ctx->pc = 0x10a638u;
    SET_GPR_S32(ctx, 4, (int32_t)ctx->cop0_status);
label_10a63c:
    // 0x10a63c: 0x40056800  mfc0        $a1, Cause
    ctx->pc = 0x10a63cu;
    SET_GPR_S32(ctx, 5, (int32_t)ctx->cop0_cause);
label_10a640:
    // 0x10a640: 0x40067000  mfc0        $a2, EPC
    ctx->pc = 0x10a640u;
    SET_GPR_S32(ctx, 6, (int32_t)ctx->cop0_epc);
label_10a644:
    // 0x10a644: 0x40074000  mfc0        $a3, BadVaddr
    ctx->pc = 0x10a644u;
    SET_GPR_S32(ctx, 7, (int32_t)ctx->cop0_badvaddr);
label_10a648:
    // 0x10a648: 0x3c08002a  lui         $t0, 0x2A
    ctx->pc = 0x10a648u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)42 << 16));
label_10a64c:
    // 0x10a64c: 0x2508b400  addiu       $t0, $t0, -0x4C00
    ctx->pc = 0x10a64cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294947840));
label_10a650:
    // 0x10a650: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x10a650u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_10a654:
    // 0x10a654: 0xac26b628  sw          $a2, -0x49D8($at)
    ctx->pc = 0x10a654u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294948392), GPR_U32(ctx, 6));
label_10a658:
    // 0x10a658: 0x3c010011  lui         $at, 0x11
    ctx->pc = 0x10a658u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17 << 16));
label_10a65c:
    // 0x10a65c: 0x2421a680  addiu       $at, $at, -0x5980
    ctx->pc = 0x10a65cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 1), 4294944384));
label_10a660:
    // 0x10a660: 0x40817000  mtc0        $at, EPC
    ctx->pc = 0x10a660u;
    ctx->cop0_epc = GPR_U32(ctx, 1);
label_10a664:
    // 0x10a664: 0x40f  sync.p
    ctx->pc = 0x10a664u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_10a668:
    // 0x10a668: 0x40016000  mfc0        $at, Status
    ctx->pc = 0x10a668u;
    SET_GPR_S32(ctx, 1, (int32_t)ctx->cop0_status);
label_10a66c:
    // 0x10a66c: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x10a66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_10a670:
    // 0x10a670: 0x220824  and         $at, $at, $v0
    ctx->pc = 0x10a670u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) & GPR_U64(ctx, 2));
label_10a674:
    // 0x10a674: 0x40816000  mtc0        $at, Status
    ctx->pc = 0x10a674u;
    ctx->cop0_status = GPR_U32(ctx, 1) & 0xFF57FFFF;
label_10a678:
    // 0x10a678: 0x40f  sync.p
    ctx->pc = 0x10a678u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_10a67c:
    // 0x10a67c: 0x42000018  eret
    ctx->pc = 0x10a67cu;
    if (ctx->cop0_status & 0x4) { 
    ctx->pc = ctx->cop0_errorepc; 
    ctx->cop0_status &= ~0x4; 
} else { 
    ctx->pc = ctx->cop0_epc; 
    ctx->cop0_status &= ~0x2; 
} 
runtime->clearLLBit(ctx); 
return;
label_10a680:
    // 0x10a680: 0x3c010025  lui         $at, 0x25
    ctx->pc = 0x10a680u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)37 << 16));
label_10a684:
    // 0x10a684: 0x8c216310  lw          $at, 0x6310($at)
    ctx->pc = 0x10a684u;
    SET_GPR_S32(ctx, 1, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 25360)));
label_10a688:
    // 0x10a688: 0x3c1d002a  lui         $sp, 0x2A
    ctx->pc = 0x10a688u;
    SET_GPR_S32(ctx, 29, (int32_t)((uint32_t)42 << 16));
label_10a68c:
    // 0x10a68c: 0x20f809  jalr        $at
label_10a690:
    if (ctx->pc == 0x10A690u) {
        ctx->pc = 0x10A690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A68Cu;
        // 0x10a690: 0x27bdb400  addiu       $sp, $sp, -0x4C00 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294947840));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10A694u;
        goto label_10a694;
    }
    ctx->pc = 0x10A68Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        SET_GPR_U32(ctx, 31, 0x10A694u);
        ctx->pc = 0x10A690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A68Cu;
        // 0x10a690: 0x27bdb400  addiu       $sp, $sp, -0x4C00 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294947840));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A68Cu, 0x10A694u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x10A694u;
label_10a694:
    // 0x10a694: 0x2403ffac  addiu       $v1, $zero, -0x54
    ctx->pc = 0x10a694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967212));
label_10a698:
    // 0x10a698: 0xc  syscall     0
    ctx->pc = 0x10a698u;
    ctx->pc = 0x10A69Cu;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_10a69c:
    // 0x10a69c: 0x0  nop
    ctx->pc = 0x10a69cu;
    // NOP
label_10a6a0:
    // 0x10a6a0: 0x0  nop
    ctx->pc = 0x10a6a0u;
    // NOP
label_10a6a4:
    // 0x10a6a4: 0x0  nop
    ctx->pc = 0x10a6a4u;
    // NOP
label_10a6a8:
    // 0x10a6a8: 0x0  nop
    ctx->pc = 0x10a6a8u;
    // NOP
label_10a6ac:
    // 0x10a6ac: 0x0  nop
    ctx->pc = 0x10a6acu;
    // NOP
label_10a6b0:
    // 0x10a6b0: 0x0  nop
    ctx->pc = 0x10a6b0u;
    // NOP
label_10a6b4:
    // 0x10a6b4: 0x0  nop
    ctx->pc = 0x10a6b4u;
    // NOP
label_10a6b8:
    // 0x10a6b8: 0x0  nop
    ctx->pc = 0x10a6b8u;
    // NOP
label_10a6bc:
    // 0x10a6bc: 0x0  nop
    ctx->pc = 0x10a6bcu;
    // NOP
label_10a6c0:
    // 0x10a6c0: 0x40016000  mfc0        $at, Status
    ctx->pc = 0x10a6c0u;
    SET_GPR_S32(ctx, 1, (int32_t)ctx->cop0_status);
label_10a6c4:
    // 0x10a6c4: 0x241affe4  addiu       $k0, $zero, -0x1C
    ctx->pc = 0x10a6c4u;
    SET_GPR_S32(ctx, 26, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967268));
label_10a6c8:
    // 0x10a6c8: 0x3a0824  and         $at, $at, $k0
    ctx->pc = 0x10a6c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) & GPR_U64(ctx, 26));
label_10a6cc:
    // 0x10a6cc: 0x40816000  mtc0        $at, Status
    ctx->pc = 0x10a6ccu;
    ctx->cop0_status = GPR_U32(ctx, 1) & 0xFF57FFFF;
label_10a6d0:
    // 0x10a6d0: 0x40f  sync.p
    ctx->pc = 0x10a6d0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_10a6d4:
    // 0x10a6d4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x10a6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_10a6d8:
    // 0x10a6d8: 0x8c42b628  lw          $v0, -0x49D8($v0)
    ctx->pc = 0x10a6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294948392)));
label_10a6dc:
    // 0x10a6dc: 0x40827000  mtc0        $v0, EPC
    ctx->pc = 0x10a6dcu;
    ctx->cop0_epc = GPR_U32(ctx, 2);
label_10a6e0:
    // 0x10a6e0: 0x40f  sync.p
    ctx->pc = 0x10a6e0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_10a6e4:
    // 0x10a6e4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x10a6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_10a6e8:
    // 0x10a6e8: 0xdc42b600  ld          $v0, -0x4A00($v0)
    ctx->pc = 0x10a6e8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 4294948352)));
label_10a6ec:
    // 0x10a6ec: 0x400011  mthi        $v0
    ctx->pc = 0x10a6ecu;
    ctx->hi = GPR_U64(ctx, 2);
label_10a6f0:
    // 0x10a6f0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x10a6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_10a6f4:
    // 0x10a6f4: 0xdc42b608  ld          $v0, -0x49F8($v0)
    ctx->pc = 0x10a6f4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 4294948360)));
label_10a6f8:
    // 0x10a6f8: 0x70400011  mthi1       $v0
    ctx->pc = 0x10a6f8u;
    ctx->hi1 = GPR_U64(ctx, 2);
label_10a6fc:
    // 0x10a6fc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x10a6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_10a700:
    // 0x10a700: 0xdc42b610  ld          $v0, -0x49F0($v0)
    ctx->pc = 0x10a700u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 4294948368)));
label_10a704:
    // 0x10a704: 0x400013  mtlo        $v0
    ctx->pc = 0x10a704u;
    ctx->lo = GPR_U64(ctx, 2);
label_10a708:
    // 0x10a708: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x10a708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_10a70c:
    // 0x10a70c: 0xdc42b618  ld          $v0, -0x49E8($v0)
    ctx->pc = 0x10a70cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 4294948376)));
label_10a710:
    // 0x10a710: 0x70400013  mtlo1       $v0
    ctx->pc = 0x10a710u;
    ctx->lo1 = GPR_U64(ctx, 2);
label_10a714:
    // 0x10a714: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x10a714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_10a718:
    // 0x10a718: 0xdc42b620  ld          $v0, -0x49E0($v0)
    ctx->pc = 0x10a718u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 4294948384)));
label_10a71c:
    // 0x10a71c: 0x400029  mtsa        $v0
    ctx->pc = 0x10a71cu;
    ctx->sa = GPR_U32(ctx, 2) & 0x7F;
label_10a720:
    // 0x10a720: 0x40f  sync.p
    ctx->pc = 0x10a720u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_10a724:
    // 0x10a724: 0x3c1a002a  lui         $k0, 0x2A
    ctx->pc = 0x10a724u;
    SET_GPR_S32(ctx, 26, (int32_t)((uint32_t)42 << 16));
label_10a728:
    // 0x10a728: 0x275ab400  addiu       $k0, $k0, -0x4C00
    ctx->pc = 0x10a728u;
    SET_GPR_S32(ctx, 26, (int32_t)ADD32(GPR_U32(ctx, 26), 4294947840));
label_10a72c:
    // 0x10a72c: 0x7b410010  lq          $at, 0x10($k0)
    ctx->pc = 0x10a72cu;
    SET_GPR_VEC(ctx, 1, READ128(ADD32(GPR_U32(ctx, 26), 16)));
label_10a730:
    // 0x10a730: 0x7b420020  lq          $v0, 0x20($k0)
    ctx->pc = 0x10a730u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 26), 32)));
label_10a734:
    // 0x10a734: 0x7b430030  lq          $v1, 0x30($k0)
    ctx->pc = 0x10a734u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 26), 48)));
label_10a738:
    // 0x10a738: 0x7b440040  lq          $a0, 0x40($k0)
    ctx->pc = 0x10a738u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 26), 64)));
label_10a73c:
    // 0x10a73c: 0x7b450050  lq          $a1, 0x50($k0)
    ctx->pc = 0x10a73cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 26), 80)));
label_10a740:
    // 0x10a740: 0x7b460060  lq          $a2, 0x60($k0)
    ctx->pc = 0x10a740u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 26), 96)));
label_10a744:
    // 0x10a744: 0x7b470070  lq          $a3, 0x70($k0)
    ctx->pc = 0x10a744u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 26), 112)));
label_10a748:
    // 0x10a748: 0x7b480080  lq          $t0, 0x80($k0)
    ctx->pc = 0x10a748u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 26), 128)));
label_10a74c:
    // 0x10a74c: 0x7b490090  lq          $t1, 0x90($k0)
    ctx->pc = 0x10a74cu;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 26), 144)));
label_10a750:
    // 0x10a750: 0x7b4a00a0  lq          $t2, 0xA0($k0)
    ctx->pc = 0x10a750u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 26), 160)));
label_10a754:
    // 0x10a754: 0x7b4b00b0  lq          $t3, 0xB0($k0)
    ctx->pc = 0x10a754u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 26), 176)));
label_10a758:
    // 0x10a758: 0x7b4c00c0  lq          $t4, 0xC0($k0)
    ctx->pc = 0x10a758u;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 26), 192)));
label_10a75c:
    // 0x10a75c: 0x7b4d00d0  lq          $t5, 0xD0($k0)
    ctx->pc = 0x10a75cu;
    SET_GPR_VEC(ctx, 13, READ128(ADD32(GPR_U32(ctx, 26), 208)));
label_10a760:
    // 0x10a760: 0x7b4e00e0  lq          $t6, 0xE0($k0)
    ctx->pc = 0x10a760u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 26), 224)));
label_10a764:
    // 0x10a764: 0x7b4f00f0  lq          $t7, 0xF0($k0)
    ctx->pc = 0x10a764u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 26), 240)));
label_10a768:
    // 0x10a768: 0x7b500100  lq          $s0, 0x100($k0)
    ctx->pc = 0x10a768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 26), 256)));
label_10a76c:
    // 0x10a76c: 0x7b510110  lq          $s1, 0x110($k0)
    ctx->pc = 0x10a76cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 26), 272)));
label_10a770:
    // 0x10a770: 0x7b520120  lq          $s2, 0x120($k0)
    ctx->pc = 0x10a770u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 26), 288)));
label_10a774:
    // 0x10a774: 0x7b530130  lq          $s3, 0x130($k0)
    ctx->pc = 0x10a774u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 26), 304)));
label_10a778:
    // 0x10a778: 0x7b540140  lq          $s4, 0x140($k0)
    ctx->pc = 0x10a778u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 26), 320)));
label_10a77c:
    // 0x10a77c: 0x7b550150  lq          $s5, 0x150($k0)
    ctx->pc = 0x10a77cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 26), 336)));
label_10a780:
    // 0x10a780: 0x7b560160  lq          $s6, 0x160($k0)
    ctx->pc = 0x10a780u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 26), 352)));
label_10a784:
    // 0x10a784: 0x7b570170  lq          $s7, 0x170($k0)
    ctx->pc = 0x10a784u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 26), 368)));
label_10a788:
    // 0x10a788: 0x7b580180  lq          $t8, 0x180($k0)
    ctx->pc = 0x10a788u;
    SET_GPR_VEC(ctx, 24, READ128(ADD32(GPR_U32(ctx, 26), 384)));
label_10a78c:
    // 0x10a78c: 0x7b590190  lq          $t9, 0x190($k0)
    ctx->pc = 0x10a78cu;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 26), 400)));
label_10a790:
    // 0x10a790: 0x7b5c01c0  lq          $gp, 0x1C0($k0)
    ctx->pc = 0x10a790u;
    SET_GPR_VEC(ctx, 28, READ128(ADD32(GPR_U32(ctx, 26), 448)));
label_10a794:
    // 0x10a794: 0x7b5d01d0  lq          $sp, 0x1D0($k0)
    ctx->pc = 0x10a794u;
    SET_GPR_VEC(ctx, 29, READ128(ADD32(GPR_U32(ctx, 26), 464)));
label_10a798:
    // 0x10a798: 0x7b5e01e0  lq          $fp, 0x1E0($k0)
    ctx->pc = 0x10a798u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 26), 480)));
label_10a79c:
    // 0x10a79c: 0x7b5f01f0  lq          $ra, 0x1F0($k0)
    ctx->pc = 0x10a79cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 26), 496)));
label_10a7a0:
    // 0x10a7a0: 0x401a6000  mfc0        $k0, Status
    ctx->pc = 0x10a7a0u;
    SET_GPR_S32(ctx, 26, (int32_t)ctx->cop0_status);
label_10a7a4:
    // 0x10a7a4: 0x375a0013  ori         $k0, $k0, 0x13
    ctx->pc = 0x10a7a4u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 26) | (uint64_t)(uint16_t)19);
label_10a7a8:
    // 0x10a7a8: 0x409a6000  mtc0        $k0, Status
    ctx->pc = 0x10a7a8u;
    ctx->cop0_status = GPR_U32(ctx, 26) & 0xFF57FFFF;
label_10a7ac:
    // 0x10a7ac: 0x40f  sync.p
    ctx->pc = 0x10a7acu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_10a7b0:
    // 0x10a7b0: 0x42000018  eret
    ctx->pc = 0x10a7b0u;
    if (ctx->cop0_status & 0x4) { 
    ctx->pc = ctx->cop0_errorepc; 
    ctx->cop0_status &= ~0x4; 
} else { 
    ctx->pc = ctx->cop0_epc; 
    ctx->cop0_status &= ~0x2; 
} 
runtime->clearLLBit(ctx); 
return;
label_10a7b4:
    // 0x10a7b4: 0x0  nop
    ctx->pc = 0x10a7b4u;
    // NOP
label_10a7b8:
    // 0x10a7b8: 0x0  nop
    ctx->pc = 0x10a7b8u;
    // NOP
label_10a7bc:
    // 0x10a7bc: 0x0  nop
    ctx->pc = 0x10a7bcu;
    // NOP
    ctx->pc = 0x10a7c0u;
}
