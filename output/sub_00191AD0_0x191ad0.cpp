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

// Function: sub_00191AD0
// Address: 0x191ad0 - 0x191b00
void sub_00191AD0_0x191ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191AD0_0x191ad0");
#endif

    ctx->pc = 0x191ad0u;

    // 0x191ad0: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x191ad0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x191ad4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x191ad4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x191ad8: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x191ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x191adc: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x191adcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x191ae0: 0x24630e40  addiu       $v1, $v1, 0xE40
    ctx->pc = 0x191ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3648));
    // 0x191ae4: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x191ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x191ae8: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x191ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x191aec: 0xa4800000  sh          $zero, 0x0($a0)
    ctx->pc = 0x191aecu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x191af0: 0x24630e20  addiu       $v1, $v1, 0xE20
    ctx->pc = 0x191af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3616));
    // 0x191af4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x191af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x191af8: 0x3e00008  jr          $ra
    ctx->pc = 0x191AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191AF8u;
        // 0x191afc: 0xa4600000  sh          $zero, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191B00u;
}
