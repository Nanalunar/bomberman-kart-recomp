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

// Function: sub_001B3C70
// Address: 0x1b3c70 - 0x1b3d60
void sub_001B3C70_0x1b3c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3C70_0x1b3c70");
#endif

    switch (ctx->pc) {
        case 0x1b3c84u: goto label_1b3c84;
        case 0x1b3c90u: goto label_1b3c90;
        case 0x1b3c98u: goto label_1b3c98;
        case 0x1b3cb4u: goto label_1b3cb4;
        case 0x1b3cc8u: goto label_1b3cc8;
        case 0x1b3cf0u: goto label_1b3cf0;
        case 0x1b3cf8u: goto label_1b3cf8;
        case 0x1b3d18u: goto label_1b3d18;
        case 0x1b3d28u: goto label_1b3d28;
        default: break;
    }

    ctx->pc = 0x1b3c70u;

    // 0x1b3c70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b3c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b3c74: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b3c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b3c78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b3c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b3c7c: 0xc06cb44  jal         func_1B2D10
    ctx->pc = 0x1B3C7Cu;
    SET_GPR_U32(ctx, 31, 0x1B3C84u);
    ctx->pc = 0x1B3C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3C7Cu;
    // 0x1b3c80: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2D10u, 0x1B3C7Cu, 0x1B3C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3C84u;
label_1b3c84:
    // 0x1b3c84: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1b3c84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3c88: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1B3C88u;
    {
        const bool branch_taken_0x1b3c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3C88u;
        // 0x1b3c8c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3c88) {
            ctx->pc = 0x1B3CBCu;
            goto label_1b3cbc;
        }
    }
    ctx->pc = 0x1B3C90u;
label_1b3c90:
    // 0x1b3c90: 0xc06cc08  jal         func_1B3020
    ctx->pc = 0x1B3C90u;
    SET_GPR_U32(ctx, 31, 0x1B3C98u);
    ctx->pc = 0x1B3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3020u, 0x1B3C90u, 0x1B3C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3C98u;
label_1b3c98:
    // 0x1b3c98: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x1b3c98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b3c9c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1b3c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1b3ca0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3ca4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b3ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b3ca8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1b3ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1b3cac: 0xc059914  jal         func_166450
    ctx->pc = 0x1B3CACu;
    SET_GPR_U32(ctx, 31, 0x1B3CB4u);
    ctx->pc = 0x1B3CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3CACu;
    // 0x1b3cb0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1B3CACu, 0x1B3CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3CB4u;
label_1b3cb4:
    // 0x1b3cb4: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1b3cb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1b3cb8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1b3cb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1b3cbc:
    // 0x1b3cbc: 0x0  nop
    ctx->pc = 0x1b3cbcu;
    // NOP
    // 0x1b3cc0: 0xc06cc08  jal         func_1B3020
    ctx->pc = 0x1B3CC0u;
    SET_GPR_U32(ctx, 31, 0x1B3CC8u);
    ctx->pc = 0x1B3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3020u, 0x1B3CC0u, 0x1B3CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3CC8u;
label_1b3cc8:
    // 0x1b3cc8: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x1b3cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b3ccc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1b3cccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1b3cd0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3cd4: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1b3cd4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1b3cd8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1b3cd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b3cdc: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1B3CDCu;
    {
        const bool branch_taken_0x1b3cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b3cdc) {
            ctx->pc = 0x1B3C90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3c90;
        }
    }
    ctx->pc = 0x1B3CE4u;
    // 0x1b3ce4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b3ce4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3ce8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1B3CE8u;
    {
        const bool branch_taken_0x1b3ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3CE8u;
        // 0x1b3cec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3ce8) {
            ctx->pc = 0x1B3D20u;
            goto label_1b3d20;
        }
    }
    ctx->pc = 0x1B3CF0u;
label_1b3cf0:
    // 0x1b3cf0: 0xc06caa4  jal         func_1B2A90
    ctx->pc = 0x1B3CF0u;
    SET_GPR_U32(ctx, 31, 0x1B3CF8u);
    ctx->pc = 0x1B2A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2A90u, 0x1B3CF0u, 0x1B3CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3CF8u;
label_1b3cf8:
    // 0x1b3cf8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1b3cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1b3cfc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b3cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b3d00: 0x24424270  addiu       $v0, $v0, 0x4270
    ctx->pc = 0x1b3d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17008));
    // 0x1b3d04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3d08: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b3d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b3d0c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1b3d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1b3d10: 0xc059914  jal         func_166450
    ctx->pc = 0x1B3D10u;
    SET_GPR_U32(ctx, 31, 0x1B3D18u);
    ctx->pc = 0x1B3D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3D10u;
    // 0x1b3d14: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1B3D10u, 0x1B3D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3D18u;
label_1b3d18:
    // 0x1b3d18: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1b3d18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1b3d1c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b3d1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1b3d20:
    // 0x1b3d20: 0xc06caa4  jal         func_1B2A90
    ctx->pc = 0x1B3D20u;
    SET_GPR_U32(ctx, 31, 0x1B3D28u);
    ctx->pc = 0x1B2A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2A90u, 0x1B3D20u, 0x1B3D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3D28u;
label_1b3d28:
    // 0x1b3d28: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1b3d28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1b3d2c: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1b3d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1b3d30: 0x24634270  addiu       $v1, $v1, 0x4270
    ctx->pc = 0x1b3d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17008));
    // 0x1b3d34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b3d34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b3d38: 0x94630004  lhu         $v1, 0x4($v1)
    ctx->pc = 0x1b3d38u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1b3d3c: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x1b3d3cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1b3d40: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1B3D40u;
    {
        const bool branch_taken_0x1b3d40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b3d40) {
            ctx->pc = 0x1B3CF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3cf0;
        }
    }
    ctx->pc = 0x1B3D48u;
    // 0x1b3d48: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b3d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b3d4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b3d4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b3d50: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b3d50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b3d54: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3D54u;
        // 0x1b3d58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3D54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3D5Cu;
    // 0x1b3d5c: 0x0  nop
    ctx->pc = 0x1b3d5cu;
    // NOP
    ctx->pc = 0x1b3d60u;
}
