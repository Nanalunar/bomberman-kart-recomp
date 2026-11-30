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

// Function: sub_0012CF60
// Address: 0x12cf60 - 0x12cfb0
void sub_0012CF60_0x12cf60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012CF60_0x12cf60");
#endif

    ctx->pc = 0x12cf60u;

    // 0x12cf60: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x12cf60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x12cf64: 0x3c07002a  lui         $a3, 0x2A
    ctx->pc = 0x12cf64u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)42 << 16));
    // 0x12cf68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12cf68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12cf6c: 0x24e72948  addiu       $a3, $a3, 0x2948
    ctx->pc = 0x12cf6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10568));
    // 0x12cf70: 0x34840  sll         $t1, $v1, 1
    ctx->pc = 0x12cf70u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x12cf74: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x12cf74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x12cf78: 0x2484294a  addiu       $a0, $a0, 0x294A
    ctx->pc = 0x12cf78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10570));
    // 0x12cf7c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x12cf7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x12cf80: 0x2463294c  addiu       $v1, $v1, 0x294C
    ctx->pc = 0x12cf80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10572));
    // 0x12cf84: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x12cf84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12cf88: 0xe93821  addu        $a3, $a3, $t1
    ctx->pc = 0x12cf88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x12cf8c: 0x892021  addu        $a0, $a0, $t1
    ctx->pc = 0x12cf8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x12cf90: 0xa4e80000  sh          $t0, 0x0($a3)
    ctx->pc = 0x12cf90u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x12cf94: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x12cf94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x12cf98: 0xa4850000  sh          $a1, 0x0($a0)
    ctx->pc = 0x12cf98u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x12cf9c: 0x3e00008  jr          $ra
    ctx->pc = 0x12CF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12CFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CF9Cu;
        // 0x12cfa0: 0xa4660000  sh          $a2, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12CF9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12CFA4u;
    // 0x12cfa4: 0x0  nop
    ctx->pc = 0x12cfa4u;
    // NOP
    // 0x12cfa8: 0x0  nop
    ctx->pc = 0x12cfa8u;
    // NOP
    // 0x12cfac: 0x0  nop
    ctx->pc = 0x12cfacu;
    // NOP
    ctx->pc = 0x12cfb0u;
}
