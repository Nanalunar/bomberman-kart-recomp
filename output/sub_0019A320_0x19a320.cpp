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

// Function: sub_0019A320
// Address: 0x19a320 - 0x19a3e0
void sub_0019A320_0x19a320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019A320_0x19a320");
#endif

    switch (ctx->pc) {
        case 0x19a338u: goto label_19a338;
        case 0x19a344u: goto label_19a344;
        case 0x19a354u: goto label_19a354;
        case 0x19a388u: goto label_19a388;
        case 0x19a394u: goto label_19a394;
        case 0x19a3c8u: goto label_19a3c8;
        default: break;
    }

    ctx->pc = 0x19a320u;

    // 0x19a320: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19a320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19a324: 0x3c04009a  lui         $a0, 0x9A
    ctx->pc = 0x19a324u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)154 << 16));
    // 0x19a328: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19a328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19a32c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19a32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19a330: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x19A330u;
    SET_GPR_U32(ctx, 31, 0x19A338u);
    ctx->pc = 0x19A334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A330u;
    // 0x19a334: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x19A330u, 0x19A338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A338u;
label_19a338:
    // 0x19a338: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19a338u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a33c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x19A33Cu;
    {
        const bool branch_taken_0x19a33c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A33Cu;
        // 0x19a340: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a33c) {
            ctx->pc = 0x19A364u;
            goto label_19a364;
        }
    }
    ctx->pc = 0x19A344u;
label_19a344:
    // 0x19a344: 0x244209a0  addiu       $v0, $v0, 0x9A0
    ctx->pc = 0x19a344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2464));
    // 0x19a348: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x19a348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x19a34c: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x19A34Cu;
    SET_GPR_U32(ctx, 31, 0x19A354u);
    ctx->pc = 0x19A350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A34Cu;
    // 0x19a350: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x19A34Cu, 0x19A354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A354u;
label_19a354:
    // 0x19a354: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x19a354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x19a358: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x19a358u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x19a35c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x19a35cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19a360: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x19a360u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_19a364:
    // 0x19a364: 0x0  nop
    ctx->pc = 0x19a364u;
    // NOP
    // 0x19a368: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x19a368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x19a36c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x19a36cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x19a370: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x19a370u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x19a374: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x19A374u;
    {
        const bool branch_taken_0x19a374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A374u;
        // 0x19a378: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a374) {
            ctx->pc = 0x19A344u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a344;
        }
    }
    ctx->pc = 0x19A37Cu;
    // 0x19a37c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19a37cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a380: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x19A380u;
    {
        const bool branch_taken_0x19a380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A380u;
        // 0x19a384: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a380) {
            ctx->pc = 0x19A3A4u;
            goto label_19a3a4;
        }
    }
    ctx->pc = 0x19A388u;
label_19a388:
    // 0x19a388: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x19a388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x19a38c: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x19A38Cu;
    SET_GPR_U32(ctx, 31, 0x19A394u);
    ctx->pc = 0x19A390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A38Cu;
    // 0x19a390: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x19A38Cu, 0x19A394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A394u;
label_19a394:
    // 0x19a394: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x19a394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x19a398: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x19a398u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x19a39c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x19a39cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19a3a0: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x19a3a0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_19a3a4:
    // 0x19a3a4: 0x0  nop
    ctx->pc = 0x19a3a4u;
    // NOP
    // 0x19a3a8: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x19a3a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x19a3ac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x19a3acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x19a3b0: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x19a3b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x19a3b4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x19A3B4u;
    {
        const bool branch_taken_0x19a3b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A3B4u;
        // 0x19a3b8: 0x27828290  addiu       $v0, $gp, -0x7D70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935184));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a3b4) {
            ctx->pc = 0x19A388u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a388;
        }
    }
    ctx->pc = 0x19A3BCu;
    // 0x19a3bc: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19a3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19a3c0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x19A3C0u;
    SET_GPR_U32(ctx, 31, 0x19A3C8u);
    ctx->pc = 0x19A3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A3C0u;
    // 0x19a3c4: 0x2484a3e0  addiu       $a0, $a0, -0x5C20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x19A3C0u, 0x19A3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A3C8u;
label_19a3c8:
    // 0x19a3c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19a3c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19a3cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19a3ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a3d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19a3d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19a3d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19a3d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19a3d8: 0x3e00008  jr          $ra
    ctx->pc = 0x19A3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A3D8u;
        // 0x19a3dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A3D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A3E0u;
}
