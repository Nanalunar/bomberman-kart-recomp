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

// Function: sub_001CD960
// Address: 0x1cd960 - 0x1cd9b0
void sub_001CD960_0x1cd960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD960_0x1cd960");
#endif

    ctx->pc = 0x1cd960u;

    // 0x1cd960: 0x8c8302c0  lw          $v1, 0x2C0($a0)
    ctx->pc = 0x1cd960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 704)));
    // 0x1cd964: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x1cd964u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1cd968: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1cd968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1cd96c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1cd96cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1cd970: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1cd970u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1cd974: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1cd974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1cd978: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x1cd978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1cd97c: 0x8c630040  lw          $v1, 0x40($v1)
    ctx->pc = 0x1cd97cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 64)));
    // 0x1cd980: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1cd980u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1cd984: 0x8c8302c0  lw          $v1, 0x2C0($a0)
    ctx->pc = 0x1cd984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 704)));
    // 0x1cd988: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1cd988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1cd98c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1cd98cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1cd990: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1cd990u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1cd994: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1cd994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1cd998: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x1cd998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1cd99c: 0x8c630080  lw          $v1, 0x80($v1)
    ctx->pc = 0x1cd99cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 128)));
    // 0x1cd9a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD9A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CD9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD9A0u;
        // 0x1cd9a4: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD9A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD9A8u;
    // 0x1cd9a8: 0x0  nop
    ctx->pc = 0x1cd9a8u;
    // NOP
    // 0x1cd9ac: 0x0  nop
    ctx->pc = 0x1cd9acu;
    // NOP
    ctx->pc = 0x1cd9b0u;
}
