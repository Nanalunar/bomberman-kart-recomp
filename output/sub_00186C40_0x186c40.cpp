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

// Function: sub_00186C40
// Address: 0x186c40 - 0x186ca0
void sub_00186C40_0x186c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186C40_0x186c40");
#endif

    switch (ctx->pc) {
        case 0x186c7cu: goto label_186c7c;
        default: break;
    }

    ctx->pc = 0x186c40u;

    // 0x186c40: 0x8c850064  lw          $a1, 0x64($a0)
    ctx->pc = 0x186c40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x186c44: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x186c44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x186c48: 0x14a30013  bne         $a1, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x186C48u;
    {
        const bool branch_taken_0x186c48 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x186C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186C48u;
        // 0x186c4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186c48) {
            ctx->pc = 0x186C98u;
            goto label_186c98;
        }
    }
    ctx->pc = 0x186C50u;
    // 0x186c50: 0x908300b8  lbu         $v1, 0xB8($a0)
    ctx->pc = 0x186c50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 184)));
    // 0x186c54: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x186C54u;
    {
        const bool branch_taken_0x186c54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x186c54) {
            ctx->pc = 0x186C7Cu;
            goto label_186c7c;
        }
    }
    ctx->pc = 0x186C5Cu;
    // 0x186c5c: 0x848400d2  lh          $a0, 0xD2($a0)
    ctx->pc = 0x186c5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 210)));
    // 0x186c60: 0x288300a2  slti        $v1, $a0, 0xA2
    ctx->pc = 0x186c60u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)162) ? 1 : 0);
    // 0x186c64: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x186C64u;
    {
        const bool branch_taken_0x186c64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x186C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186C64u;
        // 0x186c68: 0x288100cf  slti        $at, $a0, 0xCF (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)207) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x186c64) {
            ctx->pc = 0x186C98u;
            goto label_186c98;
        }
    }
    ctx->pc = 0x186C6Cu;
    // 0x186c6c: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x186C6Cu;
    {
        const bool branch_taken_0x186c6c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x186c6c) {
            ctx->pc = 0x186C98u;
            goto label_186c98;
        }
    }
    ctx->pc = 0x186C74u;
    // 0x186c74: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x186C74u;
    {
        const bool branch_taken_0x186c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186C74u;
        // 0x186c78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186c74) {
            ctx->pc = 0x186C98u;
            goto label_186c98;
        }
    }
    ctx->pc = 0x186C7Cu;
label_186c7c:
    // 0x186c7c: 0x848400d2  lh          $a0, 0xD2($a0)
    ctx->pc = 0x186c7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 210)));
    // 0x186c80: 0x288300a2  slti        $v1, $a0, 0xA2
    ctx->pc = 0x186c80u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)162) ? 1 : 0);
    // 0x186c84: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x186C84u;
    {
        const bool branch_taken_0x186c84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x186C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186C84u;
        // 0x186c88: 0x288100cc  slti        $at, $a0, 0xCC (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)204) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x186c84) {
            ctx->pc = 0x186C98u;
            goto label_186c98;
        }
    }
    ctx->pc = 0x186C8Cu;
    // 0x186c8c: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x186C8Cu;
    {
        const bool branch_taken_0x186c8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x186c8c) {
            ctx->pc = 0x186C98u;
            goto label_186c98;
        }
    }
    ctx->pc = 0x186C94u;
    // 0x186c94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x186c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_186c98:
    // 0x186c98: 0x3e00008  jr          $ra
    ctx->pc = 0x186C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186C98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186CA0u;
}
