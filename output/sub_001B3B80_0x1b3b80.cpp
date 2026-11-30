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

// Function: sub_001B3B80
// Address: 0x1b3b80 - 0x1b3c70
void sub_001B3B80_0x1b3b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3B80_0x1b3b80");
#endif

    switch (ctx->pc) {
        case 0x1b3b94u: goto label_1b3b94;
        case 0x1b3ba0u: goto label_1b3ba0;
        case 0x1b3ba8u: goto label_1b3ba8;
        case 0x1b3bc4u: goto label_1b3bc4;
        case 0x1b3bd8u: goto label_1b3bd8;
        case 0x1b3c00u: goto label_1b3c00;
        case 0x1b3c08u: goto label_1b3c08;
        case 0x1b3c28u: goto label_1b3c28;
        case 0x1b3c38u: goto label_1b3c38;
        default: break;
    }

    ctx->pc = 0x1b3b80u;

    // 0x1b3b80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b3b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b3b84: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b3b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b3b88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b3b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b3b8c: 0xc06cb44  jal         func_1B2D10
    ctx->pc = 0x1B3B8Cu;
    SET_GPR_U32(ctx, 31, 0x1B3B94u);
    ctx->pc = 0x1B3B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3B8Cu;
    // 0x1b3b90: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2D10u, 0x1B3B8Cu, 0x1B3B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3B94u;
label_1b3b94:
    // 0x1b3b94: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1b3b94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3b98: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1B3B98u;
    {
        const bool branch_taken_0x1b3b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3B98u;
        // 0x1b3b9c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3b98) {
            ctx->pc = 0x1B3BCCu;
            goto label_1b3bcc;
        }
    }
    ctx->pc = 0x1B3BA0u;
label_1b3ba0:
    // 0x1b3ba0: 0xc06cc2c  jal         func_1B30B0
    ctx->pc = 0x1B3BA0u;
    SET_GPR_U32(ctx, 31, 0x1B3BA8u);
    ctx->pc = 0x1B30B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B30B0u, 0x1B3BA0u, 0x1B3BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3BA8u;
label_1b3ba8:
    // 0x1b3ba8: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x1b3ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b3bac: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1b3bacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1b3bb0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3bb4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b3bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b3bb8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1b3bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1b3bbc: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x1B3BBCu;
    SET_GPR_U32(ctx, 31, 0x1B3BC4u);
    ctx->pc = 0x1B3BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3BBCu;
    // 0x1b3bc0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x1B3BBCu, 0x1B3BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3BC4u;
label_1b3bc4:
    // 0x1b3bc4: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1b3bc4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1b3bc8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1b3bc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1b3bcc:
    // 0x1b3bcc: 0x0  nop
    ctx->pc = 0x1b3bccu;
    // NOP
    // 0x1b3bd0: 0xc06cc2c  jal         func_1B30B0
    ctx->pc = 0x1B3BD0u;
    SET_GPR_U32(ctx, 31, 0x1B3BD8u);
    ctx->pc = 0x1B30B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B30B0u, 0x1B3BD0u, 0x1B3BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3BD8u;
label_1b3bd8:
    // 0x1b3bd8: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x1b3bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b3bdc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1b3bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1b3be0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3be4: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1b3be4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1b3be8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1b3be8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b3bec: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1B3BECu;
    {
        const bool branch_taken_0x1b3bec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b3bec) {
            ctx->pc = 0x1B3BA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3ba0;
        }
    }
    ctx->pc = 0x1B3BF4u;
    // 0x1b3bf4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b3bf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3bf8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1B3BF8u;
    {
        const bool branch_taken_0x1b3bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3BF8u;
        // 0x1b3bfc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3bf8) {
            ctx->pc = 0x1B3C30u;
            goto label_1b3c30;
        }
    }
    ctx->pc = 0x1B3C00u;
label_1b3c00:
    // 0x1b3c00: 0xc06caa4  jal         func_1B2A90
    ctx->pc = 0x1B3C00u;
    SET_GPR_U32(ctx, 31, 0x1B3C08u);
    ctx->pc = 0x1B2A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2A90u, 0x1B3C00u, 0x1B3C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3C08u;
label_1b3c08:
    // 0x1b3c08: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1b3c08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1b3c0c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b3c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b3c10: 0x24424340  addiu       $v0, $v0, 0x4340
    ctx->pc = 0x1b3c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17216));
    // 0x1b3c14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3c18: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b3c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b3c1c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1b3c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1b3c20: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x1B3C20u;
    SET_GPR_U32(ctx, 31, 0x1B3C28u);
    ctx->pc = 0x1B3C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3C20u;
    // 0x1b3c24: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x1B3C20u, 0x1B3C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3C28u;
label_1b3c28:
    // 0x1b3c28: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1b3c28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1b3c2c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b3c2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1b3c30:
    // 0x1b3c30: 0xc06caa4  jal         func_1B2A90
    ctx->pc = 0x1B3C30u;
    SET_GPR_U32(ctx, 31, 0x1B3C38u);
    ctx->pc = 0x1B2A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2A90u, 0x1B3C30u, 0x1B3C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3C38u;
label_1b3c38:
    // 0x1b3c38: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1b3c38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1b3c3c: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1b3c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1b3c40: 0x24634340  addiu       $v1, $v1, 0x4340
    ctx->pc = 0x1b3c40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17216));
    // 0x1b3c44: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b3c44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b3c48: 0x94630004  lhu         $v1, 0x4($v1)
    ctx->pc = 0x1b3c48u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1b3c4c: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x1b3c4cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1b3c50: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1B3C50u;
    {
        const bool branch_taken_0x1b3c50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b3c50) {
            ctx->pc = 0x1B3C00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3c00;
        }
    }
    ctx->pc = 0x1B3C58u;
    // 0x1b3c58: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b3c58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b3c5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b3c5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b3c60: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b3c60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b3c64: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3C64u;
        // 0x1b3c68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3C6Cu;
    // 0x1b3c6c: 0x0  nop
    ctx->pc = 0x1b3c6cu;
    // NOP
    ctx->pc = 0x1b3c70u;
}
