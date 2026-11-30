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

// Function: sub_00146BD0
// Address: 0x146bd0 - 0x146c20
void sub_00146BD0_0x146bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146BD0_0x146bd0");
#endif

    switch (ctx->pc) {
        case 0x146bf8u: goto label_146bf8;
        case 0x146c00u: goto label_146c00;
        case 0x146c08u: goto label_146c08;
        default: break;
    }

    ctx->pc = 0x146bd0u;

    // 0x146bd0: 0x2c810011  sltiu       $at, $a0, 0x11
    ctx->pc = 0x146bd0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x146bd4: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x146BD4u;
    {
        const bool branch_taken_0x146bd4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x146bd4) {
            ctx->pc = 0x146C0Cu;
            goto label_146c0c;
        }
    }
    ctx->pc = 0x146BDCu;
    // 0x146bdc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x146bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x146be0: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x146be0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x146be4: 0x24843730  addiu       $a0, $a0, 0x3730
    ctx->pc = 0x146be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14128));
    // 0x146be8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x146be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x146bec: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x146becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x146bf0: 0x600008  jr          $v1
    ctx->pc = 0x146BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x146BF8u: goto label_146bf8;
            case 0x146C00u: goto label_146c00;
            case 0x146C08u: goto label_146c08;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146BF0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x146BF8u;
label_146bf8:
    // 0x146bf8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x146BF8u;
    {
        const bool branch_taken_0x146bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146BF8u;
        // 0x146bfc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146bf8) {
            ctx->pc = 0x146C0Cu;
            goto label_146c0c;
        }
    }
    ctx->pc = 0x146C00u;
label_146c00:
    // 0x146c00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x146C00u;
    {
        const bool branch_taken_0x146c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146C00u;
        // 0x146c04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146c00) {
            ctx->pc = 0x146C0Cu;
            goto label_146c0c;
        }
    }
    ctx->pc = 0x146C08u;
label_146c08:
    // 0x146c08: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x146c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_146c0c:
    // 0x146c0c: 0x3e00008  jr          $ra
    ctx->pc = 0x146C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146C0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146C14u;
    // 0x146c14: 0x0  nop
    ctx->pc = 0x146c14u;
    // NOP
    // 0x146c18: 0x0  nop
    ctx->pc = 0x146c18u;
    // NOP
    // 0x146c1c: 0x0  nop
    ctx->pc = 0x146c1cu;
    // NOP
    ctx->pc = 0x146c20u;
}
