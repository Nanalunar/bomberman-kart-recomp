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

// Function: sub_00119CB0
// Address: 0x119cb0 - 0x119d00
void sub_00119CB0_0x119cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00119CB0_0x119cb0");
#endif

    switch (ctx->pc) {
        case 0x119cd4u: goto label_119cd4;
        default: break;
    }

    ctx->pc = 0x119cb0u;

    // 0x119cb0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x119cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x119cb4: 0x2442a580  addiu       $v0, $v0, -0x5A80
    ctx->pc = 0x119cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944128));
    // 0x119cb8: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x119cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x119cbc: 0x80640000  lb          $a0, 0x0($v1)
    ctx->pc = 0x119cbcu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x119cc0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x119cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x119cc4: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x119CC4u;
    {
        const bool branch_taken_0x119cc4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x119CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119CC4u;
        // 0x119cc8: 0x41900  sll         $v1, $a0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119cc4) {
            ctx->pc = 0x119CD4u;
            goto label_119cd4;
        }
    }
    ctx->pc = 0x119CCCu;
    // 0x119ccc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x119CCCu;
    {
        const bool branch_taken_0x119ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119CCCu;
        // 0x119cd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119ccc) {
            ctx->pc = 0x119CECu;
            goto label_119cec;
        }
    }
    ctx->pc = 0x119CD4u;
label_119cd4:
    // 0x119cd4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x119cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x119cd8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x119cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x119cdc: 0x2442ecb0  addiu       $v0, $v0, -0x1350
    ctx->pc = 0x119cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962352));
    // 0x119ce0: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x119ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x119ce4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x119ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x119ce8: 0x24420140  addiu       $v0, $v0, 0x140
    ctx->pc = 0x119ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 320));
label_119cec:
    // 0x119cec: 0x3e00008  jr          $ra
    ctx->pc = 0x119CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119CECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119CF4u;
    // 0x119cf4: 0x0  nop
    ctx->pc = 0x119cf4u;
    // NOP
    // 0x119cf8: 0x0  nop
    ctx->pc = 0x119cf8u;
    // NOP
    // 0x119cfc: 0x0  nop
    ctx->pc = 0x119cfcu;
    // NOP
    ctx->pc = 0x119d00u;
}
