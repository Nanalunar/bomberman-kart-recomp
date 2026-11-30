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

// Function: sub_0019F6C0
// Address: 0x19f6c0 - 0x19f720
void sub_0019F6C0_0x19f6c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F6C0_0x19f6c0");
#endif

    switch (ctx->pc) {
        case 0x19f6fcu: goto label_19f6fc;
        case 0x19f704u: goto label_19f704;
        default: break;
    }

    ctx->pc = 0x19f6c0u;

    // 0x19f6c0: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x19f6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x19f6c4: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x19F6C4u;
    {
        const bool branch_taken_0x19f6c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x19F6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F6C4u;
        // 0x19f6c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f6c4) {
            ctx->pc = 0x19F704u;
            goto label_19f704;
        }
    }
    ctx->pc = 0x19F6CCu;
    // 0x19f6cc: 0x2403fff8  addiu       $v1, $zero, -0x8
    ctx->pc = 0x19f6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x19f6d0: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x19F6D0u;
    {
        const bool branch_taken_0x19f6d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x19F6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F6D0u;
        // 0x19f6d4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f6d0) {
            ctx->pc = 0x19F704u;
            goto label_19f704;
        }
    }
    ctx->pc = 0x19F6D8u;
    // 0x19f6d8: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x19F6D8u;
    {
        const bool branch_taken_0x19f6d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19f6d8) {
            ctx->pc = 0x19F70Cu;
            goto label_19f70c;
        }
    }
    ctx->pc = 0x19F6E0u;
    // 0x19f6e0: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x19F6E0u;
    {
        const bool branch_taken_0x19f6e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f6e0) {
            ctx->pc = 0x19F70Cu;
            goto label_19f70c;
        }
    }
    ctx->pc = 0x19F6E8u;
    // 0x19f6e8: 0x2402fff7  addiu       $v0, $zero, -0x9
    ctx->pc = 0x19f6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x19f6ec: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19F6ECu;
    {
        const bool branch_taken_0x19f6ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x19F6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F6ECu;
        // 0x19f6f0: 0x3c02001a  lui         $v0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f6ec) {
            ctx->pc = 0x19F6FCu;
            goto label_19f6fc;
        }
    }
    ctx->pc = 0x19F6F4u;
    // 0x19f6f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x19F6F4u;
    {
        const bool branch_taken_0x19f6f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f6f4) {
            ctx->pc = 0x19F704u;
            goto label_19f704;
        }
    }
    ctx->pc = 0x19F6FCu;
label_19f6fc:
    // 0x19f6fc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x19F6FCu;
    {
        const bool branch_taken_0x19f6fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F6FCu;
        // 0x19f700: 0x2442f720  addiu       $v0, $v0, -0x8E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f6fc) {
            ctx->pc = 0x19F70Cu;
            goto label_19f70c;
        }
    }
    ctx->pc = 0x19F704u;
label_19f704:
    // 0x19f704: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x19f704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x19f708: 0x2442f7b0  addiu       $v0, $v0, -0x850
    ctx->pc = 0x19f708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965168));
label_19f70c:
    // 0x19f70c: 0x3e00008  jr          $ra
    ctx->pc = 0x19F70Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F70Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F714u;
    // 0x19f714: 0x0  nop
    ctx->pc = 0x19f714u;
    // NOP
    // 0x19f718: 0x0  nop
    ctx->pc = 0x19f718u;
    // NOP
    // 0x19f71c: 0x0  nop
    ctx->pc = 0x19f71cu;
    // NOP
    ctx->pc = 0x19f720u;
}
