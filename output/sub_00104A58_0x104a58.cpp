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

// Function: sub_00104A58
// Address: 0x104a58 - 0x104aa8
void sub_00104A58_0x104a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00104A58_0x104a58");
#endif

    switch (ctx->pc) {
        case 0x104a68u: goto label_104a68;
        case 0x104a78u: goto label_104a78;
        case 0x104a88u: goto label_104a88;
        default: break;
    }

    ctx->pc = 0x104a58u;

    // 0x104a58: 0x8ca50028  lw          $a1, 0x28($a1)
    ctx->pc = 0x104a58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x104a5c: 0x10a0000f  beqz        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x104A5Cu;
    {
        const bool branch_taken_0x104a5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x104a5c) {
            ctx->pc = 0x104A9Cu;
            goto label_104a9c;
        }
    }
    ctx->pc = 0x104A64u;
    // 0x104a64: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x104a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_104a68:
    // 0x104a68: 0x5060000a  beql        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x104A68u;
    {
        const bool branch_taken_0x104a68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x104a68) {
            ctx->pc = 0x104A6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104A68u;
            // 0x104a6c: 0x8ca50014  lw          $a1, 0x14($a1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x104A94u;
            goto label_104a94;
        }
    }
    ctx->pc = 0x104A70u;
    // 0x104a70: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x104a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x104a74: 0x0  nop
    ctx->pc = 0x104a74u;
    // NOP
label_104a78:
    // 0x104a78: 0x54440003  bnel        $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x104A78u;
    {
        const bool branch_taken_0x104a78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x104a78) {
            ctx->pc = 0x104A7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104A78u;
            // 0x104a7c: 0x8c630038  lw          $v1, 0x38($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x104A88u;
            goto label_104a88;
        }
    }
    ctx->pc = 0x104A80u;
    // 0x104a80: 0x3e00008  jr          $ra
    ctx->pc = 0x104A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x104A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104A80u;
        // 0x104a84: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104A88u;
label_104a88:
    // 0x104a88: 0x5460fffb  bnel        $v1, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x104A88u;
    {
        const bool branch_taken_0x104a88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x104a88) {
            ctx->pc = 0x104A8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104A88u;
            // 0x104a8c: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x104A78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104a78;
        }
    }
    ctx->pc = 0x104A90u;
    // 0x104a90: 0x8ca50014  lw          $a1, 0x14($a1)
    ctx->pc = 0x104a90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_104a94:
    // 0x104a94: 0x54a0fff4  bnel        $a1, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x104A94u;
    {
        const bool branch_taken_0x104a94 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x104a94) {
            ctx->pc = 0x104A98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104A94u;
            // 0x104a98: 0x8ca30008  lw          $v1, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x104A68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104a68;
        }
    }
    ctx->pc = 0x104A9Cu;
label_104a9c:
    // 0x104a9c: 0x3e00008  jr          $ra
    ctx->pc = 0x104A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x104AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104A9Cu;
        // 0x104aa0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104AA4u;
    // 0x104aa4: 0x0  nop
    ctx->pc = 0x104aa4u;
    // NOP
    ctx->pc = 0x104aa8u;
}
