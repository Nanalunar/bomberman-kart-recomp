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

// Function: sub_0010ABB8
// Address: 0x10abb8 - 0x10ac00
void sub_0010ABB8_0x10abb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010ABB8_0x10abb8");
#endif

    switch (ctx->pc) {
        case 0x10abc0u: goto label_10abc0;
        case 0x10abc8u: goto label_10abc8;
        case 0x10abd8u: goto label_10abd8;
        default: break;
    }

    ctx->pc = 0x10abb8u;

    // 0x10abb8: 0x2403005a  addiu       $v1, $zero, 0x5A
    ctx->pc = 0x10abb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x10abbc: 0xc  syscall     0
    ctx->pc = 0x10abbcu;
    ctx->pc = 0x10ABC0u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_10abc0:
    // 0x10abc0: 0x3e00008  jr          $ra
    ctx->pc = 0x10ABC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10ABC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10ABC8u;
label_10abc8:
    // 0x10abc8: 0x63082  srl         $a2, $a2, 2
    ctx->pc = 0x10abc8u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 2));
    // 0x10abcc: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x10ABCCu;
    {
        const bool branch_taken_0x10abcc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x10ABD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ABCCu;
        // 0x10abd0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10abcc) {
            ctx->pc = 0x10ABF8u;
            goto label_10abf8;
        }
    }
    ctx->pc = 0x10ABD4u;
    // 0x10abd4: 0x0  nop
    ctx->pc = 0x10abd4u;
    // NOP
label_10abd8:
    // 0x10abd8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x10abd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10abdc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x10abdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x10abe0: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x10abe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x10abe4: 0xe6102b  sltu        $v0, $a3, $a2
    ctx->pc = 0x10abe4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x10abe8: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x10abe8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x10abec: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x10abecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x10abf0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x10ABF0u;
    {
        const bool branch_taken_0x10abf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10abf0) {
            ctx->pc = 0x10ABD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10abd8;
        }
    }
    ctx->pc = 0x10ABF8u;
label_10abf8:
    // 0x10abf8: 0x3e00008  jr          $ra
    ctx->pc = 0x10ABF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10ABFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ABF8u;
        // 0x10abfc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10ABF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10AC00u;
}
