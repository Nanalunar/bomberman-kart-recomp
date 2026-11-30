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

// Function: sub_00186C00
// Address: 0x186c00 - 0x186c40
void sub_00186C00_0x186c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186C00_0x186c00");
#endif

    ctx->pc = 0x186c00u;

    // 0x186c00: 0x8c850064  lw          $a1, 0x64($a0)
    ctx->pc = 0x186c00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x186c04: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x186c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x186c08: 0x14a3000b  bne         $a1, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x186C08u;
    {
        const bool branch_taken_0x186c08 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x186C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186C08u;
        // 0x186c0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186c08) {
            ctx->pc = 0x186C38u;
            goto label_186c38;
        }
    }
    ctx->pc = 0x186C10u;
    // 0x186c10: 0x908300b8  lbu         $v1, 0xB8($a0)
    ctx->pc = 0x186c10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 184)));
    // 0x186c14: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x186C14u;
    {
        const bool branch_taken_0x186c14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x186c14) {
            ctx->pc = 0x186C38u;
            goto label_186c38;
        }
    }
    ctx->pc = 0x186C1Cu;
    // 0x186c1c: 0x848400d2  lh          $a0, 0xD2($a0)
    ctx->pc = 0x186c1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 210)));
    // 0x186c20: 0x288300c6  slti        $v1, $a0, 0xC6
    ctx->pc = 0x186c20u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)198) ? 1 : 0);
    // 0x186c24: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x186C24u;
    {
        const bool branch_taken_0x186c24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x186C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186C24u;
        // 0x186c28: 0x288100d4  slti        $at, $a0, 0xD4 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)212) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x186c24) {
            ctx->pc = 0x186C38u;
            goto label_186c38;
        }
    }
    ctx->pc = 0x186C2Cu;
    // 0x186c2c: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x186C2Cu;
    {
        const bool branch_taken_0x186c2c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x186c2c) {
            ctx->pc = 0x186C38u;
            goto label_186c38;
        }
    }
    ctx->pc = 0x186C34u;
    // 0x186c34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x186c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_186c38:
    // 0x186c38: 0x3e00008  jr          $ra
    ctx->pc = 0x186C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186C40u;
}
