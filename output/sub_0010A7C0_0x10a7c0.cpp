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

// Function: sub_0010A7C0
// Address: 0x10a7c0 - 0x10a8e0
void sub_0010A7C0_0x10a7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010A7C0_0x10a7c0");
#endif

    switch (ctx->pc) {
        case 0x10a7c0u: goto label_10a7c0;
        case 0x10a7c4u: goto label_10a7c4;
        case 0x10a7c8u: goto label_10a7c8;
        case 0x10a7ccu: goto label_10a7cc;
        case 0x10a7d0u: goto label_10a7d0;
        case 0x10a7d4u: goto label_10a7d4;
        case 0x10a7d8u: goto label_10a7d8;
        case 0x10a7dcu: goto label_10a7dc;
        case 0x10a7e0u: goto label_10a7e0;
        case 0x10a7e4u: goto label_10a7e4;
        case 0x10a7e8u: goto label_10a7e8;
        case 0x10a7ecu: goto label_10a7ec;
        case 0x10a7f0u: goto label_10a7f0;
        case 0x10a7f4u: goto label_10a7f4;
        case 0x10a7f8u: goto label_10a7f8;
        case 0x10a7fcu: goto label_10a7fc;
        case 0x10a800u: goto label_10a800;
        case 0x10a804u: goto label_10a804;
        case 0x10a808u: goto label_10a808;
        case 0x10a80cu: goto label_10a80c;
        case 0x10a810u: goto label_10a810;
        case 0x10a814u: goto label_10a814;
        case 0x10a818u: goto label_10a818;
        case 0x10a81cu: goto label_10a81c;
        case 0x10a820u: goto label_10a820;
        case 0x10a824u: goto label_10a824;
        case 0x10a828u: goto label_10a828;
        case 0x10a82cu: goto label_10a82c;
        case 0x10a830u: goto label_10a830;
        case 0x10a834u: goto label_10a834;
        case 0x10a838u: goto label_10a838;
        case 0x10a83cu: goto label_10a83c;
        case 0x10a840u: goto label_10a840;
        case 0x10a844u: goto label_10a844;
        case 0x10a848u: goto label_10a848;
        case 0x10a84cu: goto label_10a84c;
        case 0x10a850u: goto label_10a850;
        case 0x10a854u: goto label_10a854;
        case 0x10a858u: goto label_10a858;
        case 0x10a85cu: goto label_10a85c;
        case 0x10a860u: goto label_10a860;
        case 0x10a864u: goto label_10a864;
        case 0x10a868u: goto label_10a868;
        case 0x10a86cu: goto label_10a86c;
        case 0x10a870u: goto label_10a870;
        case 0x10a874u: goto label_10a874;
        case 0x10a878u: goto label_10a878;
        case 0x10a87cu: goto label_10a87c;
        case 0x10a880u: goto label_10a880;
        case 0x10a884u: goto label_10a884;
        case 0x10a888u: goto label_10a888;
        case 0x10a88cu: goto label_10a88c;
        case 0x10a890u: goto label_10a890;
        case 0x10a894u: goto label_10a894;
        case 0x10a898u: goto label_10a898;
        case 0x10a89cu: goto label_10a89c;
        case 0x10a8a0u: goto label_10a8a0;
        case 0x10a8a4u: goto label_10a8a4;
        case 0x10a8a8u: goto label_10a8a8;
        case 0x10a8acu: goto label_10a8ac;
        case 0x10a8b0u: goto label_10a8b0;
        case 0x10a8b4u: goto label_10a8b4;
        case 0x10a8b8u: goto label_10a8b8;
        case 0x10a8bcu: goto label_10a8bc;
        case 0x10a8c0u: goto label_10a8c0;
        case 0x10a8c4u: goto label_10a8c4;
        case 0x10a8c8u: goto label_10a8c8;
        case 0x10a8ccu: goto label_10a8cc;
        case 0x10a8d0u: goto label_10a8d0;
        case 0x10a8d4u: goto label_10a8d4;
        case 0x10a8d8u: goto label_10a8d8;
        case 0x10a8dcu: goto label_10a8dc;
        default: break;
    }

    ctx->pc = 0x10a7c0u;

label_10a7c0:
    // 0x10a7c0: 0x3c1a002a  lui         $k0, 0x2A
    ctx->pc = 0x10a7c0u;
    SET_GPR_S32(ctx, 26, (int32_t)((uint32_t)42 << 16));
label_10a7c4:
    // 0x10a7c4: 0x275ab400  addiu       $k0, $k0, -0x4C00
    ctx->pc = 0x10a7c4u;
    SET_GPR_S32(ctx, 26, (int32_t)ADD32(GPR_U32(ctx, 26), 4294947840));
label_10a7c8:
    // 0x10a7c8: 0x7f410010  sq          $at, 0x10($k0)
    ctx->pc = 0x10a7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 16), GPR_VEC(ctx, 1));
label_10a7cc:
    // 0x10a7cc: 0x7f420020  sq          $v0, 0x20($k0)
    ctx->pc = 0x10a7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 32), GPR_VEC(ctx, 2));
label_10a7d0:
    // 0x10a7d0: 0x7f430030  sq          $v1, 0x30($k0)
    ctx->pc = 0x10a7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 48), GPR_VEC(ctx, 3));
label_10a7d4:
    // 0x10a7d4: 0x7f440040  sq          $a0, 0x40($k0)
    ctx->pc = 0x10a7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 64), GPR_VEC(ctx, 4));
label_10a7d8:
    // 0x10a7d8: 0x7f450050  sq          $a1, 0x50($k0)
    ctx->pc = 0x10a7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 80), GPR_VEC(ctx, 5));
label_10a7dc:
    // 0x10a7dc: 0x7f460060  sq          $a2, 0x60($k0)
    ctx->pc = 0x10a7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 96), GPR_VEC(ctx, 6));
label_10a7e0:
    // 0x10a7e0: 0x7f470070  sq          $a3, 0x70($k0)
    ctx->pc = 0x10a7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 112), GPR_VEC(ctx, 7));
label_10a7e4:
    // 0x10a7e4: 0x7f480080  sq          $t0, 0x80($k0)
    ctx->pc = 0x10a7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 128), GPR_VEC(ctx, 8));
label_10a7e8:
    // 0x10a7e8: 0x7f490090  sq          $t1, 0x90($k0)
    ctx->pc = 0x10a7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 144), GPR_VEC(ctx, 9));
label_10a7ec:
    // 0x10a7ec: 0x7f4a00a0  sq          $t2, 0xA0($k0)
    ctx->pc = 0x10a7ecu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 160), GPR_VEC(ctx, 10));
label_10a7f0:
    // 0x10a7f0: 0x7f4b00b0  sq          $t3, 0xB0($k0)
    ctx->pc = 0x10a7f0u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 176), GPR_VEC(ctx, 11));
label_10a7f4:
    // 0x10a7f4: 0x7f4c00c0  sq          $t4, 0xC0($k0)
    ctx->pc = 0x10a7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 192), GPR_VEC(ctx, 12));
label_10a7f8:
    // 0x10a7f8: 0x7f4d00d0  sq          $t5, 0xD0($k0)
    ctx->pc = 0x10a7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 208), GPR_VEC(ctx, 13));
label_10a7fc:
    // 0x10a7fc: 0x7f4e00e0  sq          $t6, 0xE0($k0)
    ctx->pc = 0x10a7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 224), GPR_VEC(ctx, 14));
label_10a800:
    // 0x10a800: 0x7f4f00f0  sq          $t7, 0xF0($k0)
    ctx->pc = 0x10a800u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 240), GPR_VEC(ctx, 15));
label_10a804:
    // 0x10a804: 0x7f500100  sq          $s0, 0x100($k0)
    ctx->pc = 0x10a804u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 256), GPR_VEC(ctx, 16));
label_10a808:
    // 0x10a808: 0x7f510110  sq          $s1, 0x110($k0)
    ctx->pc = 0x10a808u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 272), GPR_VEC(ctx, 17));
label_10a80c:
    // 0x10a80c: 0x7f520120  sq          $s2, 0x120($k0)
    ctx->pc = 0x10a80cu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 288), GPR_VEC(ctx, 18));
label_10a810:
    // 0x10a810: 0x7f530130  sq          $s3, 0x130($k0)
    ctx->pc = 0x10a810u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 304), GPR_VEC(ctx, 19));
label_10a814:
    // 0x10a814: 0x7f540140  sq          $s4, 0x140($k0)
    ctx->pc = 0x10a814u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 320), GPR_VEC(ctx, 20));
label_10a818:
    // 0x10a818: 0x7f550150  sq          $s5, 0x150($k0)
    ctx->pc = 0x10a818u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 336), GPR_VEC(ctx, 21));
label_10a81c:
    // 0x10a81c: 0x7f560160  sq          $s6, 0x160($k0)
    ctx->pc = 0x10a81cu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 352), GPR_VEC(ctx, 22));
label_10a820:
    // 0x10a820: 0x7f570170  sq          $s7, 0x170($k0)
    ctx->pc = 0x10a820u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 368), GPR_VEC(ctx, 23));
label_10a824:
    // 0x10a824: 0x7f580180  sq          $t8, 0x180($k0)
    ctx->pc = 0x10a824u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 384), GPR_VEC(ctx, 24));
label_10a828:
    // 0x10a828: 0x7f590190  sq          $t9, 0x190($k0)
    ctx->pc = 0x10a828u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 400), GPR_VEC(ctx, 25));
label_10a82c:
    // 0x10a82c: 0x7f5c01c0  sq          $gp, 0x1C0($k0)
    ctx->pc = 0x10a82cu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 448), GPR_VEC(ctx, 28));
label_10a830:
    // 0x10a830: 0x7f5d01d0  sq          $sp, 0x1D0($k0)
    ctx->pc = 0x10a830u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 464), GPR_VEC(ctx, 29));
label_10a834:
    // 0x10a834: 0x7f5e01e0  sq          $fp, 0x1E0($k0)
    ctx->pc = 0x10a834u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 480), GPR_VEC(ctx, 30));
label_10a838:
    // 0x10a838: 0x7f5f01f0  sq          $ra, 0x1F0($k0)
    ctx->pc = 0x10a838u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 496), GPR_VEC(ctx, 31));
label_10a83c:
    // 0x10a83c: 0x1010  mfhi        $v0
    ctx->pc = 0x10a83cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_10a840:
    // 0x10a840: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x10a840u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_10a844:
    // 0x10a844: 0xfc22b600  sd          $v0, -0x4A00($at)
    ctx->pc = 0x10a844u;
    WRITE64(ADD32(GPR_U32(ctx, 1), 4294948352), GPR_U64(ctx, 2));
label_10a848:
    // 0x10a848: 0x70001010  mfhi1       $v0
    ctx->pc = 0x10a848u;
    SET_GPR_U64(ctx, 2, ctx->hi1);
label_10a84c:
    // 0x10a84c: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x10a84cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_10a850:
    // 0x10a850: 0xfc22b608  sd          $v0, -0x49F8($at)
    ctx->pc = 0x10a850u;
    WRITE64(ADD32(GPR_U32(ctx, 1), 4294948360), GPR_U64(ctx, 2));
label_10a854:
    // 0x10a854: 0x1012  mflo        $v0
    ctx->pc = 0x10a854u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_10a858:
    // 0x10a858: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x10a858u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_10a85c:
    // 0x10a85c: 0xfc22b610  sd          $v0, -0x49F0($at)
    ctx->pc = 0x10a85cu;
    WRITE64(ADD32(GPR_U32(ctx, 1), 4294948368), GPR_U64(ctx, 2));
label_10a860:
    // 0x10a860: 0x70001012  mflo1       $v0
    ctx->pc = 0x10a860u;
    SET_GPR_U64(ctx, 2, ctx->lo1);
label_10a864:
    // 0x10a864: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x10a864u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_10a868:
    // 0x10a868: 0xfc22b618  sd          $v0, -0x49E8($at)
    ctx->pc = 0x10a868u;
    WRITE64(ADD32(GPR_U32(ctx, 1), 4294948376), GPR_U64(ctx, 2));
label_10a86c:
    // 0x10a86c: 0x1028  mfsa        $v0
    ctx->pc = 0x10a86cu;
    SET_GPR_U32(ctx, 2, ctx->sa);
label_10a870:
    // 0x10a870: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x10a870u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_10a874:
    // 0x10a874: 0xfc22b620  sd          $v0, -0x49E0($at)
    ctx->pc = 0x10a874u;
    WRITE64(ADD32(GPR_U32(ctx, 1), 4294948384), GPR_U64(ctx, 2));
label_10a878:
    // 0x10a878: 0x40046000  mfc0        $a0, Status
    ctx->pc = 0x10a878u;
    SET_GPR_S32(ctx, 4, (int32_t)ctx->cop0_status);
label_10a87c:
    // 0x10a87c: 0x40056800  mfc0        $a1, Cause
    ctx->pc = 0x10a87cu;
    SET_GPR_S32(ctx, 5, (int32_t)ctx->cop0_cause);
label_10a880:
    // 0x10a880: 0x40067000  mfc0        $a2, EPC
    ctx->pc = 0x10a880u;
    SET_GPR_S32(ctx, 6, (int32_t)ctx->cop0_epc);
label_10a884:
    // 0x10a884: 0x40074000  mfc0        $a3, BadVaddr
    ctx->pc = 0x10a884u;
    SET_GPR_S32(ctx, 7, (int32_t)ctx->cop0_badvaddr);
label_10a888:
    // 0x10a888: 0x4008b800  mfc0        $t0, Reserved23
    ctx->pc = 0x10a888u;
    SET_GPR_S32(ctx, 8, (int32_t)ctx->cop0_badpaddr);
label_10a88c:
    // 0x10a88c: 0x3c09002a  lui         $t1, 0x2A
    ctx->pc = 0x10a88cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)42 << 16));
label_10a890:
    // 0x10a890: 0x2529b400  addiu       $t1, $t1, -0x4C00
    ctx->pc = 0x10a890u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294947840));
label_10a894:
    // 0x10a894: 0x3c010011  lui         $at, 0x11
    ctx->pc = 0x10a894u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17 << 16));
label_10a898:
    // 0x10a898: 0x2421a8bc  addiu       $at, $at, -0x5744
    ctx->pc = 0x10a898u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 1), 4294944956));
label_10a89c:
    // 0x10a89c: 0x40817000  mtc0        $at, EPC
    ctx->pc = 0x10a89cu;
    ctx->cop0_epc = GPR_U32(ctx, 1);
label_10a8a0:
    // 0x10a8a0: 0x40f  sync.p
    ctx->pc = 0x10a8a0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_10a8a4:
    // 0x10a8a4: 0x40016000  mfc0        $at, Status
    ctx->pc = 0x10a8a4u;
    SET_GPR_S32(ctx, 1, (int32_t)ctx->cop0_status);
label_10a8a8:
    // 0x10a8a8: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x10a8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_10a8ac:
    // 0x10a8ac: 0x220824  and         $at, $at, $v0
    ctx->pc = 0x10a8acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) & GPR_U64(ctx, 2));
label_10a8b0:
    // 0x10a8b0: 0x40816000  mtc0        $at, Status
    ctx->pc = 0x10a8b0u;
    ctx->cop0_status = GPR_U32(ctx, 1) & 0xFF57FFFF;
label_10a8b4:
    // 0x10a8b4: 0x40f  sync.p
    ctx->pc = 0x10a8b4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_10a8b8:
    // 0x10a8b8: 0x42000018  eret
    ctx->pc = 0x10a8b8u;
    if (ctx->cop0_status & 0x4) { 
    ctx->pc = ctx->cop0_errorepc; 
    ctx->cop0_status &= ~0x4; 
} else { 
    ctx->pc = ctx->cop0_epc; 
    ctx->cop0_status &= ~0x2; 
} 
runtime->clearLLBit(ctx); 
return;
label_10a8bc:
    // 0x10a8bc: 0x30a2007c  andi        $v0, $a1, 0x7C
    ctx->pc = 0x10a8bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)124);
label_10a8c0:
    // 0x10a8c0: 0x3c010025  lui         $at, 0x25
    ctx->pc = 0x10a8c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)37 << 16));
label_10a8c4:
    // 0x10a8c4: 0x220821  addu        $at, $at, $v0
    ctx->pc = 0x10a8c4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 1), GPR_U32(ctx, 2)));
label_10a8c8:
    // 0x10a8c8: 0x8c216318  lw          $at, 0x6318($at)
    ctx->pc = 0x10a8c8u;
    SET_GPR_S32(ctx, 1, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 25368)));
label_10a8cc:
    // 0x10a8cc: 0x3c1d002a  lui         $sp, 0x2A
    ctx->pc = 0x10a8ccu;
    SET_GPR_S32(ctx, 29, (int32_t)((uint32_t)42 << 16));
label_10a8d0:
    // 0x10a8d0: 0x20f809  jalr        $at
label_10a8d4:
    if (ctx->pc == 0x10A8D4u) {
        ctx->pc = 0x10A8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A8D0u;
        // 0x10a8d4: 0x27bdb400  addiu       $sp, $sp, -0x4C00 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294947840));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10A8D8u;
        goto label_10a8d8;
    }
    ctx->pc = 0x10A8D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        SET_GPR_U32(ctx, 31, 0x10A8D8u);
        ctx->pc = 0x10A8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A8D0u;
        // 0x10a8d4: 0x27bdb400  addiu       $sp, $sp, -0x4C00 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294947840));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A8D0u, 0x10A8D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x10A8D8u;
label_10a8d8:
    // 0x10a8d8: 0x3ffffcd  break       1023, 1023
    ctx->pc = 0x10a8d8u;
    runtime->handleBreak(rdram, ctx);
label_10a8dc:
    // 0x10a8dc: 0x0  nop
    ctx->pc = 0x10a8dcu;
    // NOP
    ctx->pc = 0x10a8e0u;
}
