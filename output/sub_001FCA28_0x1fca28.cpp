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

// Function: sub_001FCA28
// Address: 0x1fca28 - 0x1fcaa8
void sub_001FCA28_0x1fca28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FCA28_0x1fca28");
#endif

    ctx->pc = 0x1fca28u;

    // 0x1fca28: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1fca28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1fca2c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x1fca2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1fca30: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FCA30u;
    {
        const bool branch_taken_0x1fca30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCA30u;
        // 0x1fca34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fca30) {
            ctx->pc = 0x1FCA40u;
            goto label_1fca40;
        }
    }
    ctx->pc = 0x1FCA38u;
    // 0x1fca38: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1fca38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1fca3c: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x1fca3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
label_1fca40:
    // 0x1fca40: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x1fca40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
    // 0x1fca44: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x1fca44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1fca48: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FCA48u;
    {
        const bool branch_taken_0x1fca48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCA48u;
        // 0x1fca4c: 0x3c02f000  lui         $v0, 0xF000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61440 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fca48) {
            ctx->pc = 0x1FCA58u;
            goto label_1fca58;
        }
    }
    ctx->pc = 0x1FCA50u;
    // 0x1fca50: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1fca50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1fca54: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x1fca54u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
label_1fca58:
    // 0x1fca58: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x1fca58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1fca5c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FCA5Cu;
    {
        const bool branch_taken_0x1fca5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCA5Cu;
        // 0x1fca60: 0x3c02c000  lui         $v0, 0xC000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fca5c) {
            ctx->pc = 0x1FCA6Cu;
            goto label_1fca6c;
        }
    }
    ctx->pc = 0x1FCA64u;
    // 0x1fca64: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1fca64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1fca68: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1fca68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_1fca6c:
    // 0x1fca6c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x1fca6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1fca70: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FCA70u;
    {
        const bool branch_taken_0x1fca70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fca70) {
            ctx->pc = 0x1FCA80u;
            goto label_1fca80;
        }
    }
    ctx->pc = 0x1FCA78u;
    // 0x1fca78: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x1fca78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x1fca7c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1fca7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1fca80:
    // 0x1fca80: 0x4800007  bltz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FCA80u;
    {
        const bool branch_taken_0x1fca80 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x1FCA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCA80u;
        // 0x1fca84: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fca80) {
            ctx->pc = 0x1FCAA0u;
            goto label_1fcaa0;
        }
    }
    ctx->pc = 0x1FCA88u;
    // 0x1fca88: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1fca88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1fca8c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1fca8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1fca90: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1fca90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1fca94: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FCA94u;
    {
        const bool branch_taken_0x1fca94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCA94u;
        // 0x1fca98: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fca94) {
            ctx->pc = 0x1FCAA0u;
            goto label_1fcaa0;
        }
    }
    ctx->pc = 0x1FCA9Cu;
    // 0x1fca9c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1fca9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1fcaa0:
    // 0x1fcaa0: 0x3e00008  jr          $ra
    ctx->pc = 0x1FCAA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FCAA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FCAA8u;
}
