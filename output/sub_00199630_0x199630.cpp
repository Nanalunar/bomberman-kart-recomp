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

// Function: sub_00199630
// Address: 0x199630 - 0x1997d0
void sub_00199630_0x199630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199630_0x199630");
#endif

    switch (ctx->pc) {
        case 0x19965cu: goto label_19965c;
        case 0x199668u: goto label_199668;
        case 0x199670u: goto label_199670;
        case 0x199684u: goto label_199684;
        case 0x199694u: goto label_199694;
        case 0x1996b4u: goto label_1996b4;
        case 0x1996ecu: goto label_1996ec;
        case 0x1996f8u: goto label_1996f8;
        case 0x199718u: goto label_199718;
        case 0x199770u: goto label_199770;
        case 0x19977cu: goto label_19977c;
        case 0x1997acu: goto label_1997ac;
        default: break;
    }

    ctx->pc = 0x199630u;

    // 0x199630: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x199630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x199634: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x199634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x199638: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x199638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x19963c: 0x34440007  ori         $a0, $v0, 0x7
    ctx->pc = 0x19963cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7);
    // 0x199640: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x199640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x199644: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x199644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x199648: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x199648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19964c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19964cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x199650: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x199650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x199654: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x199654u;
    SET_GPR_U32(ctx, 31, 0x19965Cu);
    ctx->pc = 0x199658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199654u;
    // 0x199658: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x199654u, 0x19965Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19965Cu;
label_19965c:
    // 0x19965c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19965cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199660: 0xc050a90  jal         func_142A40
    ctx->pc = 0x199660u;
    SET_GPR_U32(ctx, 31, 0x199668u);
    ctx->pc = 0x199664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199660u;
    // 0x199664: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x199660u, 0x199668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199668u;
label_199668:
    // 0x199668: 0xc0658b4  jal         func_1962D0
    ctx->pc = 0x199668u;
    SET_GPR_U32(ctx, 31, 0x199670u);
    ctx->pc = 0x19966Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199668u;
    // 0x19966c: 0x3c04009b  lui         $a0, 0x9B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)155 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1962D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1962D0u, 0x199668u, 0x199670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199670u;
label_199670:
    // 0x199670: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x199670u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x199674: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x199674u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199678: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x199678u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19967c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x19967Cu;
    {
        const bool branch_taken_0x19967c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19967Cu;
        // 0x199680: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19967c) {
            ctx->pc = 0x1996C8u;
            goto label_1996c8;
        }
    }
    ctx->pc = 0x199684u;
label_199684:
    // 0x199684: 0x24420990  addiu       $v0, $v0, 0x990
    ctx->pc = 0x199684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2448));
    // 0x199688: 0x52a021  addu        $s4, $v0, $s2
    ctx->pc = 0x199688u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x19968c: 0xc0599dc  jal         func_166770
    ctx->pc = 0x19968Cu;
    SET_GPR_U32(ctx, 31, 0x199694u);
    ctx->pc = 0x199690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19968Cu;
    // 0x199690: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x19968Cu, 0x199694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199694u;
label_199694:
    // 0x199694: 0x2121821  addu        $v1, $s0, $s2
    ctx->pc = 0x199694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x199698: 0x2133821  addu        $a3, $s0, $s3
    ctx->pc = 0x199698u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x19969c: 0xac62002c  sw          $v0, 0x2C($v1)
    ctx->pc = 0x19969cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 2));
    // 0x1996a0: 0x24e6003c  addiu       $a2, $a3, 0x3C
    ctx->pc = 0x1996a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 60));
    // 0x1996a4: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x1996a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1996a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1996a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1996ac: 0xc065908  jal         func_196420
    ctx->pc = 0x1996ACu;
    SET_GPR_U32(ctx, 31, 0x1996B4u);
    ctx->pc = 0x1996B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1996ACu;
    // 0x1996b0: 0x24e70044  addiu       $a3, $a3, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196420u, 0x1996ACu, 0x1996B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1996B4u;
label_1996b4:
    // 0x1996b4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1996b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1996b8: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1996b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1996bc: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1996bcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1996c0: 0x26730002  addiu       $s3, $s3, 0x2
    ctx->pc = 0x1996c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x1996c4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1996c4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_1996c8:
    // 0x1996c8: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1996c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1996cc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1996ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1996d0: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x1996d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1996d4: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1996D4u;
    {
        const bool branch_taken_0x1996d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1996D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1996D4u;
        // 0x1996d8: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1996d4) {
            ctx->pc = 0x199684u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_199684;
        }
    }
    ctx->pc = 0x1996DCu;
    // 0x1996dc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1996dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1996e0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1996e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1996e4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1996E4u;
    {
        const bool branch_taken_0x1996e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1996E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1996E4u;
        // 0x1996e8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1996e4) {
            ctx->pc = 0x19972Cu;
            goto label_19972c;
        }
    }
    ctx->pc = 0x1996ECu;
label_1996ec:
    // 0x1996ec: 0x519821  addu        $s3, $v0, $s1
    ctx->pc = 0x1996ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1996f0: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1996F0u;
    SET_GPR_U32(ctx, 31, 0x1996F8u);
    ctx->pc = 0x1996F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1996F0u;
    // 0x1996f4: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1996F0u, 0x1996F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1996F8u;
label_1996f8:
    // 0x1996f8: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x1996f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1996fc: 0x2123821  addu        $a3, $s0, $s2
    ctx->pc = 0x1996fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x199700: 0xac62004c  sw          $v0, 0x4C($v1)
    ctx->pc = 0x199700u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 76), GPR_U32(ctx, 2));
    // 0x199704: 0x24e60054  addiu       $a2, $a3, 0x54
    ctx->pc = 0x199704u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 84));
    // 0x199708: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x199708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x19970c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19970cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199710: 0xc065908  jal         func_196420
    ctx->pc = 0x199710u;
    SET_GPR_U32(ctx, 31, 0x199718u);
    ctx->pc = 0x199714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199710u;
    // 0x199714: 0x24e70058  addiu       $a3, $a3, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196420u, 0x199710u, 0x199718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199718u;
label_199718:
    // 0x199718: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x199718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x19971c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x19971cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x199720: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x199720u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x199724: 0x26520002  addiu       $s2, $s2, 0x2
    ctx->pc = 0x199724u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x199728: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x199728u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
label_19972c:
    // 0x19972c: 0x0  nop
    ctx->pc = 0x19972cu;
    // NOP
    // 0x199730: 0x14143c  dsll32      $v0, $s4, 16
    ctx->pc = 0x199730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 16));
    // 0x199734: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x199734u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x199738: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x199738u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x19973c: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x19973Cu;
    {
        const bool branch_taken_0x19973c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x199740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19973Cu;
        // 0x199740: 0x27828288  addiu       $v0, $gp, -0x7D78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19973c) {
            ctx->pc = 0x1996ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1996ec;
        }
    }
    ctx->pc = 0x199744u;
    // 0x199744: 0x26020004  addiu       $v0, $s0, 0x4
    ctx->pc = 0x199744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x199748: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x199748u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19974c: 0xaf8291e0  sw          $v0, -0x6E20($gp)
    ctx->pc = 0x19974cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 2));
    // 0x199750: 0x26040074  addiu       $a0, $s0, 0x74
    ctx->pc = 0x199750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
    // 0x199754: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x199754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x199758: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x199758u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x19975c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x19975cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x199760: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x199760u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x199764: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x199764u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199768: 0xc052e24  jal         func_14B890
    ctx->pc = 0x199768u;
    SET_GPR_U32(ctx, 31, 0x199770u);
    ctx->pc = 0x19976Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199768u;
    // 0x19976c: 0xaf8291dc  sw          $v0, -0x6E24($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939100), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B890u, 0x199768u, 0x199770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199770u;
label_199770:
    // 0x199770: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x199770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x199774: 0xc0510c8  jal         func_144320
    ctx->pc = 0x199774u;
    SET_GPR_U32(ctx, 31, 0x19977Cu);
    ctx->pc = 0x199778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199774u;
    // 0x199778: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x199774u, 0x19977Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19977Cu;
label_19977c:
    // 0x19977c: 0xa6000062  sh          $zero, 0x62($s0)
    ctx->pc = 0x19977cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 98), (uint16_t)GPR_U32(ctx, 0));
    // 0x199780: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x199780u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x199784: 0xa6000064  sh          $zero, 0x64($s0)
    ctx->pc = 0x199784u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 100), (uint16_t)GPR_U32(ctx, 0));
    // 0x199788: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x199788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19978c: 0xa6000066  sh          $zero, 0x66($s0)
    ctx->pc = 0x19978cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 102), (uint16_t)GPR_U32(ctx, 0));
    // 0x199790: 0x248497d0  addiu       $a0, $a0, -0x6830
    ctx->pc = 0x199790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940624));
    // 0x199794: 0xa6000068  sh          $zero, 0x68($s0)
    ctx->pc = 0x199794u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 104), (uint16_t)GPR_U32(ctx, 0));
    // 0x199798: 0xa202006c  sb          $v0, 0x6C($s0)
    ctx->pc = 0x199798u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 108), (uint8_t)GPR_U32(ctx, 2));
    // 0x19979c: 0xa202006d  sb          $v0, 0x6D($s0)
    ctx->pc = 0x19979cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 109), (uint8_t)GPR_U32(ctx, 2));
    // 0x1997a0: 0xa602006e  sh          $v0, 0x6E($s0)
    ctx->pc = 0x1997a0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 110), (uint16_t)GPR_U32(ctx, 2));
    // 0x1997a4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1997A4u;
    SET_GPR_U32(ctx, 31, 0x1997ACu);
    ctx->pc = 0x1997A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1997A4u;
    // 0x1997a8: 0xa6000070  sh          $zero, 0x70($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 112), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1997A4u, 0x1997ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1997ACu;
label_1997ac:
    // 0x1997ac: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1997acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1997b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1997b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1997b4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1997b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1997b8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1997b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1997bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1997bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1997c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1997c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1997c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1997c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1997c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1997C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1997CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1997C8u;
        // 0x1997cc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1997C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1997D0u;
}
