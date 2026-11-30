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

// Function: sub_0019A600
// Address: 0x19a600 - 0x19a7a0
void sub_0019A600_0x19a600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019A600_0x19a600");
#endif

    switch (ctx->pc) {
        case 0x19a62cu: goto label_19a62c;
        case 0x19a638u: goto label_19a638;
        case 0x19a640u: goto label_19a640;
        case 0x19a654u: goto label_19a654;
        case 0x19a664u: goto label_19a664;
        case 0x19a684u: goto label_19a684;
        case 0x19a6bcu: goto label_19a6bc;
        case 0x19a6c8u: goto label_19a6c8;
        case 0x19a6e8u: goto label_19a6e8;
        case 0x19a740u: goto label_19a740;
        case 0x19a74cu: goto label_19a74c;
        case 0x19a77cu: goto label_19a77c;
        default: break;
    }

    ctx->pc = 0x19a600u;

    // 0x19a600: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x19a600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x19a604: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x19a604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x19a608: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x19a608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x19a60c: 0x34440006  ori         $a0, $v0, 0x6
    ctx->pc = 0x19a60cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
    // 0x19a610: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x19a610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x19a614: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x19a614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x19a618: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19a618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19a61c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19a61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19a620: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19a620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19a624: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x19A624u;
    SET_GPR_U32(ctx, 31, 0x19A62Cu);
    ctx->pc = 0x19A628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A624u;
    // 0x19a628: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x19A624u, 0x19A62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A62Cu;
label_19a62c:
    // 0x19a62c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19a62cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a630: 0xc050a90  jal         func_142A40
    ctx->pc = 0x19A630u;
    SET_GPR_U32(ctx, 31, 0x19A638u);
    ctx->pc = 0x19A634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A630u;
    // 0x19a634: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x19A630u, 0x19A638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A638u;
label_19a638:
    // 0x19a638: 0xc0658b4  jal         func_1962D0
    ctx->pc = 0x19A638u;
    SET_GPR_U32(ctx, 31, 0x19A640u);
    ctx->pc = 0x19A63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A638u;
    // 0x19a63c: 0x3c04009a  lui         $a0, 0x9A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)154 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1962D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1962D0u, 0x19A638u, 0x19A640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A640u;
label_19a640:
    // 0x19a640: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x19a640u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x19a644: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19a644u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a648: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x19a648u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a64c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x19A64Cu;
    {
        const bool branch_taken_0x19a64c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A64Cu;
        // 0x19a650: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a64c) {
            ctx->pc = 0x19A698u;
            goto label_19a698;
        }
    }
    ctx->pc = 0x19A654u;
label_19a654:
    // 0x19a654: 0x244209a0  addiu       $v0, $v0, 0x9A0
    ctx->pc = 0x19a654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2464));
    // 0x19a658: 0x52a021  addu        $s4, $v0, $s2
    ctx->pc = 0x19a658u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x19a65c: 0xc0599dc  jal         func_166770
    ctx->pc = 0x19A65Cu;
    SET_GPR_U32(ctx, 31, 0x19A664u);
    ctx->pc = 0x19A660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A65Cu;
    // 0x19a660: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x19A65Cu, 0x19A664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A664u;
label_19a664:
    // 0x19a664: 0x2121821  addu        $v1, $s0, $s2
    ctx->pc = 0x19a664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x19a668: 0x2133821  addu        $a3, $s0, $s3
    ctx->pc = 0x19a668u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x19a66c: 0xac62002c  sw          $v0, 0x2C($v1)
    ctx->pc = 0x19a66cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 2));
    // 0x19a670: 0x24e60034  addiu       $a2, $a3, 0x34
    ctx->pc = 0x19a670u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 52));
    // 0x19a674: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x19a674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x19a678: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19a678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a67c: 0xc065908  jal         func_196420
    ctx->pc = 0x19A67Cu;
    SET_GPR_U32(ctx, 31, 0x19A684u);
    ctx->pc = 0x19A680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A67Cu;
    // 0x19a680: 0x24e70038  addiu       $a3, $a3, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196420u, 0x19A67Cu, 0x19A684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A684u;
label_19a684:
    // 0x19a684: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x19a684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x19a688: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x19a688u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x19a68c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x19a68cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19a690: 0x26730002  addiu       $s3, $s3, 0x2
    ctx->pc = 0x19a690u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x19a694: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x19a694u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_19a698:
    // 0x19a698: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x19a698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x19a69c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x19a69cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x19a6a0: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x19a6a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x19a6a4: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x19A6A4u;
    {
        const bool branch_taken_0x19a6a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A6A4u;
        // 0x19a6a8: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a6a4) {
            ctx->pc = 0x19A654u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a654;
        }
    }
    ctx->pc = 0x19A6ACu;
    // 0x19a6ac: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x19a6acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a6b0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19a6b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a6b4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x19A6B4u;
    {
        const bool branch_taken_0x19a6b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A6B4u;
        // 0x19a6b8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a6b4) {
            ctx->pc = 0x19A6FCu;
            goto label_19a6fc;
        }
    }
    ctx->pc = 0x19A6BCu;
label_19a6bc:
    // 0x19a6bc: 0x519821  addu        $s3, $v0, $s1
    ctx->pc = 0x19a6bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x19a6c0: 0xc0599dc  jal         func_166770
    ctx->pc = 0x19A6C0u;
    SET_GPR_U32(ctx, 31, 0x19A6C8u);
    ctx->pc = 0x19A6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A6C0u;
    // 0x19a6c4: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x19A6C0u, 0x19A6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A6C8u;
label_19a6c8:
    // 0x19a6c8: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x19a6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x19a6cc: 0x2123821  addu        $a3, $s0, $s2
    ctx->pc = 0x19a6ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x19a6d0: 0xac62003c  sw          $v0, 0x3C($v1)
    ctx->pc = 0x19a6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 2));
    // 0x19a6d4: 0x24e60044  addiu       $a2, $a3, 0x44
    ctx->pc = 0x19a6d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 68));
    // 0x19a6d8: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x19a6d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x19a6dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19a6dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a6e0: 0xc065908  jal         func_196420
    ctx->pc = 0x19A6E0u;
    SET_GPR_U32(ctx, 31, 0x19A6E8u);
    ctx->pc = 0x19A6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A6E0u;
    // 0x19a6e4: 0x24e70048  addiu       $a3, $a3, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196420u, 0x19A6E0u, 0x19A6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A6E8u;
label_19a6e8:
    // 0x19a6e8: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x19a6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x19a6ec: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x19a6ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x19a6f0: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x19a6f0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19a6f4: 0x26520002  addiu       $s2, $s2, 0x2
    ctx->pc = 0x19a6f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x19a6f8: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x19a6f8u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
label_19a6fc:
    // 0x19a6fc: 0x0  nop
    ctx->pc = 0x19a6fcu;
    // NOP
    // 0x19a700: 0x14143c  dsll32      $v0, $s4, 16
    ctx->pc = 0x19a700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 16));
    // 0x19a704: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x19a704u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x19a708: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x19a708u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x19a70c: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x19A70Cu;
    {
        const bool branch_taken_0x19a70c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A70Cu;
        // 0x19a710: 0x27828290  addiu       $v0, $gp, -0x7D70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935184));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a70c) {
            ctx->pc = 0x19A6BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a6bc;
        }
    }
    ctx->pc = 0x19A714u;
    // 0x19a714: 0x26020004  addiu       $v0, $s0, 0x4
    ctx->pc = 0x19a714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x19a718: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x19a718u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19a71c: 0xaf8291e0  sw          $v0, -0x6E20($gp)
    ctx->pc = 0x19a71cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 2));
    // 0x19a720: 0x26040064  addiu       $a0, $s0, 0x64
    ctx->pc = 0x19a720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
    // 0x19a724: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x19a724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x19a728: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x19a728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x19a72c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x19a72cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19a730: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x19a730u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19a734: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x19a734u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a738: 0xc052e24  jal         func_14B890
    ctx->pc = 0x19A738u;
    SET_GPR_U32(ctx, 31, 0x19A740u);
    ctx->pc = 0x19A73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A738u;
    // 0x19a73c: 0xaf8291dc  sw          $v0, -0x6E24($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939100), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B890u, 0x19A738u, 0x19A740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A740u;
label_19a740:
    // 0x19a740: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x19a740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x19a744: 0xc0510c8  jal         func_144320
    ctx->pc = 0x19A744u;
    SET_GPR_U32(ctx, 31, 0x19A74Cu);
    ctx->pc = 0x19A748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A744u;
    // 0x19a748: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x19A744u, 0x19A74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A74Cu;
label_19a74c:
    // 0x19a74c: 0xa6000052  sh          $zero, 0x52($s0)
    ctx->pc = 0x19a74cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 82), (uint16_t)GPR_U32(ctx, 0));
    // 0x19a750: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19a750u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19a754: 0xa6000054  sh          $zero, 0x54($s0)
    ctx->pc = 0x19a754u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 84), (uint16_t)GPR_U32(ctx, 0));
    // 0x19a758: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x19a758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19a75c: 0xa6000056  sh          $zero, 0x56($s0)
    ctx->pc = 0x19a75cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 86), (uint16_t)GPR_U32(ctx, 0));
    // 0x19a760: 0x2484a7a0  addiu       $a0, $a0, -0x5860
    ctx->pc = 0x19a760u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944672));
    // 0x19a764: 0xa6000058  sh          $zero, 0x58($s0)
    ctx->pc = 0x19a764u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 88), (uint16_t)GPR_U32(ctx, 0));
    // 0x19a768: 0xa202005c  sb          $v0, 0x5C($s0)
    ctx->pc = 0x19a768u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 92), (uint8_t)GPR_U32(ctx, 2));
    // 0x19a76c: 0xa202005d  sb          $v0, 0x5D($s0)
    ctx->pc = 0x19a76cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 93), (uint8_t)GPR_U32(ctx, 2));
    // 0x19a770: 0xa602005e  sh          $v0, 0x5E($s0)
    ctx->pc = 0x19a770u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 94), (uint16_t)GPR_U32(ctx, 2));
    // 0x19a774: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x19A774u;
    SET_GPR_U32(ctx, 31, 0x19A77Cu);
    ctx->pc = 0x19A778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A774u;
    // 0x19a778: 0xa6000060  sh          $zero, 0x60($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 96), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x19A774u, 0x19A77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A77Cu;
label_19a77c:
    // 0x19a77c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x19a77cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19a780: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19a780u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a784: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x19a784u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19a788: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x19a788u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19a78c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19a78cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19a790: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19a790u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19a794: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19a794u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19a798: 0x3e00008  jr          $ra
    ctx->pc = 0x19A798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A798u;
        // 0x19a79c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A7A0u;
}
