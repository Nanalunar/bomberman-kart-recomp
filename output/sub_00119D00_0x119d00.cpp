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

// Function: sub_00119D00
// Address: 0x119d00 - 0x119d50
void sub_00119D00_0x119d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00119D00_0x119d00");
#endif

    switch (ctx->pc) {
        case 0x119d24u: goto label_119d24;
        default: break;
    }

    ctx->pc = 0x119d00u;

    // 0x119d00: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x119d00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x119d04: 0x2442a580  addiu       $v0, $v0, -0x5A80
    ctx->pc = 0x119d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944128));
    // 0x119d08: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x119d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x119d0c: 0x80640000  lb          $a0, 0x0($v1)
    ctx->pc = 0x119d0cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x119d10: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x119d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x119d14: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x119D14u;
    {
        const bool branch_taken_0x119d14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x119D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119D14u;
        // 0x119d18: 0x41900  sll         $v1, $a0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119d14) {
            ctx->pc = 0x119D24u;
            goto label_119d24;
        }
    }
    ctx->pc = 0x119D1Cu;
    // 0x119d1c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x119D1Cu;
    {
        const bool branch_taken_0x119d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119D1Cu;
        // 0x119d20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119d1c) {
            ctx->pc = 0x119D3Cu;
            goto label_119d3c;
        }
    }
    ctx->pc = 0x119D24u;
label_119d24:
    // 0x119d24: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x119d24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x119d28: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x119d28u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x119d2c: 0x2442ecb0  addiu       $v0, $v0, -0x1350
    ctx->pc = 0x119d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962352));
    // 0x119d30: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x119d30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x119d34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x119d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x119d38: 0x24420180  addiu       $v0, $v0, 0x180
    ctx->pc = 0x119d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 384));
label_119d3c:
    // 0x119d3c: 0x3e00008  jr          $ra
    ctx->pc = 0x119D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119D44u;
    // 0x119d44: 0x0  nop
    ctx->pc = 0x119d44u;
    // NOP
    // 0x119d48: 0x0  nop
    ctx->pc = 0x119d48u;
    // NOP
    // 0x119d4c: 0x0  nop
    ctx->pc = 0x119d4cu;
    // NOP
    ctx->pc = 0x119d50u;
}
