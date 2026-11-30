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

// Function: sub_0010AFD8
// Address: 0x10afd8 - 0x10b020
void sub_0010AFD8_0x10afd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010AFD8_0x10afd8");
#endif

    switch (ctx->pc) {
        case 0x10afe0u: goto label_10afe0;
        case 0x10afe8u: goto label_10afe8;
        case 0x10aff8u: goto label_10aff8;
        default: break;
    }

    ctx->pc = 0x10afd8u;

    // 0x10afd8: 0x2403005a  addiu       $v1, $zero, 0x5A
    ctx->pc = 0x10afd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x10afdc: 0xc  syscall     0
    ctx->pc = 0x10afdcu;
    ctx->pc = 0x10AFE0u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_10afe0:
    // 0x10afe0: 0x3e00008  jr          $ra
    ctx->pc = 0x10AFE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10AFE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10AFE8u;
label_10afe8:
    // 0x10afe8: 0x63082  srl         $a2, $a2, 2
    ctx->pc = 0x10afe8u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 2));
    // 0x10afec: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x10AFECu;
    {
        const bool branch_taken_0x10afec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AFECu;
        // 0x10aff0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10afec) {
            ctx->pc = 0x10B018u;
            goto label_10b018;
        }
    }
    ctx->pc = 0x10AFF4u;
    // 0x10aff4: 0x0  nop
    ctx->pc = 0x10aff4u;
    // NOP
label_10aff8:
    // 0x10aff8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x10aff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10affc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x10affcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x10b000: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x10b000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x10b004: 0xe6102b  sltu        $v0, $a3, $a2
    ctx->pc = 0x10b004u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x10b008: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x10b008u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x10b00c: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x10b00cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x10b010: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x10B010u;
    {
        const bool branch_taken_0x10b010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10b010) {
            ctx->pc = 0x10AFF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10aff8;
        }
    }
    ctx->pc = 0x10B018u;
label_10b018:
    // 0x10b018: 0x3e00008  jr          $ra
    ctx->pc = 0x10B018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10B01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B018u;
        // 0x10b01c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10B020u;
}
