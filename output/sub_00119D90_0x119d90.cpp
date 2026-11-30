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

// Function: sub_00119D90
// Address: 0x119d90 - 0x119de0
void sub_00119D90_0x119d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00119D90_0x119d90");
#endif

    switch (ctx->pc) {
        case 0x119db4u: goto label_119db4;
        default: break;
    }

    ctx->pc = 0x119d90u;

    // 0x119d90: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x119d90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x119d94: 0x2442a580  addiu       $v0, $v0, -0x5A80
    ctx->pc = 0x119d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944128));
    // 0x119d98: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x119d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x119d9c: 0x80640000  lb          $a0, 0x0($v1)
    ctx->pc = 0x119d9cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x119da0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x119da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x119da4: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x119DA4u;
    {
        const bool branch_taken_0x119da4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x119DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119DA4u;
        // 0x119da8: 0x41900  sll         $v1, $a0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119da4) {
            ctx->pc = 0x119DB4u;
            goto label_119db4;
        }
    }
    ctx->pc = 0x119DACu;
    // 0x119dac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x119DACu;
    {
        const bool branch_taken_0x119dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119DACu;
        // 0x119db0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119dac) {
            ctx->pc = 0x119DD0u;
            goto label_119dd0;
        }
    }
    ctx->pc = 0x119DB4u;
label_119db4:
    // 0x119db4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x119db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x119db8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x119db8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x119dbc: 0x2442ee88  addiu       $v0, $v0, -0x1178
    ctx->pc = 0x119dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962824));
    // 0x119dc0: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x119dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x119dc4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x119dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x119dc8: 0xdc420000  ld          $v0, 0x0($v0)
    ctx->pc = 0x119dc8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x119dcc: 0x0  nop
    ctx->pc = 0x119dccu;
    // NOP
label_119dd0:
    // 0x119dd0: 0x3e00008  jr          $ra
    ctx->pc = 0x119DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119DD8u;
    // 0x119dd8: 0x0  nop
    ctx->pc = 0x119dd8u;
    // NOP
    // 0x119ddc: 0x0  nop
    ctx->pc = 0x119ddcu;
    // NOP
    ctx->pc = 0x119de0u;
}
