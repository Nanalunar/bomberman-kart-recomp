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

// Function: sub_00191B60
// Address: 0x191b60 - 0x191b90
void sub_00191B60_0x191b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191B60_0x191b60");
#endif

    ctx->pc = 0x191b60u;

    // 0x191b60: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x191b60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x191b64: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x191b64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x191b68: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x191b68u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x191b6c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x191b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x191b70: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x191b70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x191b74: 0x24630e40  addiu       $v1, $v1, 0xE40
    ctx->pc = 0x191b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3648));
    // 0x191b78: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x191b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x191b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x191B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191B7Cu;
        // 0x191b80: 0xa4650000  sh          $a1, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191B84u;
    // 0x191b84: 0x0  nop
    ctx->pc = 0x191b84u;
    // NOP
    // 0x191b88: 0x0  nop
    ctx->pc = 0x191b88u;
    // NOP
    // 0x191b8c: 0x0  nop
    ctx->pc = 0x191b8cu;
    // NOP
    ctx->pc = 0x191b90u;
}
