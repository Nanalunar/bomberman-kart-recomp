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

// Function: sub_00100A28
// Address: 0x100a28 - 0x100a98
void sub_00100A28_0x100a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00100A28_0x100a28");
#endif

    switch (ctx->pc) {
        case 0x100a58u: goto label_100a58;
        case 0x100a68u: goto label_100a68;
        case 0x100a70u: goto label_100a70;
        default: break;
    }

    ctx->pc = 0x100a28u;

    // 0x100a28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x100a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x100a2c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x100a2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x100a30: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x100a30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x100a34: 0x3c110100  lui         $s1, 0x100
    ctx->pc = 0x100a34u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)256 << 16));
    // 0x100a38: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x100a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x100a3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x100a3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100a40: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x100a40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x100a44: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x100a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x100a48: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x100a48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x100a4c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x100A4Cu;
    {
        const bool branch_taken_0x100a4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x100A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100A4Cu;
        // 0x100a50: 0x3c120027  lui         $s2, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100a4c) {
            ctx->pc = 0x100A80u;
            goto label_100a80;
        }
    }
    ctx->pc = 0x100A54u;
    // 0x100a54: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x100a54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_100a58:
    // 0x100a58: 0x6210005  bgez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x100A58u;
    {
        const bool branch_taken_0x100a58 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x100a58) {
            ctx->pc = 0x100A70u;
            goto label_100a70;
        }
    }
    ctx->pc = 0x100A60u;
    // 0x100a60: 0xc040f50  jal         func_103D40
    ctx->pc = 0x100A60u;
    SET_GPR_U32(ctx, 31, 0x100A68u);
    ctx->pc = 0x100A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100A60u;
    // 0x100a64: 0x26441248  addiu       $a0, $s2, 0x1248 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D40u, 0x100A60u, 0x100A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100A68u;
label_100a68:
    // 0x100a68: 0xc040470  jal         func_1011C0
    ctx->pc = 0x100A68u;
    SET_GPR_U32(ctx, 31, 0x100A70u);
    ctx->pc = 0x100A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100A68u;
    // 0x100a6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1011C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1011C0u, 0x100A68u, 0x100A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100A70u;
label_100a70:
    // 0x100a70: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x100a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x100a74: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x100a74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x100a78: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x100A78u;
    {
        const bool branch_taken_0x100a78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x100A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100A78u;
        // 0x100a7c: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100a78) {
            ctx->pc = 0x100A58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_100a58;
        }
    }
    ctx->pc = 0x100A80u;
label_100a80:
    // 0x100a80: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x100a80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x100a84: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x100a84u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x100a88: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x100a88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x100a8c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x100a8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x100a90: 0x3e00008  jr          $ra
    ctx->pc = 0x100A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x100A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100A90u;
        // 0x100a94: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x100A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x100A98u;
}
