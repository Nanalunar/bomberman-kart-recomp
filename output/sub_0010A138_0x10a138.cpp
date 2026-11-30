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

// Function: sub_0010A138
// Address: 0x10a138 - 0x10a180
void sub_0010A138_0x10a138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010A138_0x10a138");
#endif

    switch (ctx->pc) {
        case 0x10a140u: goto label_10a140;
        case 0x10a148u: goto label_10a148;
        case 0x10a158u: goto label_10a158;
        default: break;
    }

    ctx->pc = 0x10a138u;

    // 0x10a138: 0x2403005a  addiu       $v1, $zero, 0x5A
    ctx->pc = 0x10a138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x10a13c: 0xc  syscall     0
    ctx->pc = 0x10a13cu;
    ctx->pc = 0x10A140u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_10a140:
    // 0x10a140: 0x3e00008  jr          $ra
    ctx->pc = 0x10A140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A148u;
label_10a148:
    // 0x10a148: 0x63082  srl         $a2, $a2, 2
    ctx->pc = 0x10a148u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 2));
    // 0x10a14c: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x10A14Cu;
    {
        const bool branch_taken_0x10a14c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A14Cu;
        // 0x10a150: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a14c) {
            ctx->pc = 0x10A178u;
            goto label_10a178;
        }
    }
    ctx->pc = 0x10A154u;
    // 0x10a154: 0x0  nop
    ctx->pc = 0x10a154u;
    // NOP
label_10a158:
    // 0x10a158: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x10a158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10a15c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x10a15cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x10a160: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x10a160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x10a164: 0xe6102b  sltu        $v0, $a3, $a2
    ctx->pc = 0x10a164u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x10a168: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x10a168u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x10a16c: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x10a16cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x10a170: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x10A170u;
    {
        const bool branch_taken_0x10a170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10a170) {
            ctx->pc = 0x10A158u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10a158;
        }
    }
    ctx->pc = 0x10A178u;
label_10a178:
    // 0x10a178: 0x3e00008  jr          $ra
    ctx->pc = 0x10A178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A178u;
        // 0x10a17c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A180u;
}
