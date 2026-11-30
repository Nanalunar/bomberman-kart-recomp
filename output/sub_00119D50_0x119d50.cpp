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

// Function: sub_00119D50
// Address: 0x119d50 - 0x119d90
void sub_00119D50_0x119d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00119D50_0x119d50");
#endif

    ctx->pc = 0x119d50u;

    // 0x119d50: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x119d50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x119d54: 0x2463a580  addiu       $v1, $v1, -0x5A80
    ctx->pc = 0x119d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944128));
    // 0x119d58: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x119d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x119d5c: 0x80840000  lb          $a0, 0x0($a0)
    ctx->pc = 0x119d5cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x119d60: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x119d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x119d64: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x119D64u;
    {
        const bool branch_taken_0x119d64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x119D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119D64u;
        // 0x119d68: 0x43100  sll         $a2, $a0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119d64) {
            ctx->pc = 0x119D84u;
            goto label_119d84;
        }
    }
    ctx->pc = 0x119D6Cu;
    // 0x119d6c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x119d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x119d70: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x119d70u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x119d74: 0x2463ee88  addiu       $v1, $v1, -0x1178
    ctx->pc = 0x119d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962824));
    // 0x119d78: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x119d78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x119d7c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x119d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x119d80: 0xfc650000  sd          $a1, 0x0($v1)
    ctx->pc = 0x119d80u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 5));
label_119d84:
    // 0x119d84: 0x3e00008  jr          $ra
    ctx->pc = 0x119D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119D8Cu;
    // 0x119d8c: 0x0  nop
    ctx->pc = 0x119d8cu;
    // NOP
    ctx->pc = 0x119d90u;
}
