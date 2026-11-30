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

// Function: sub_00191B00
// Address: 0x191b00 - 0x191b60
void sub_00191B00_0x191b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191B00_0x191b00");
#endif

    ctx->pc = 0x191b00u;

    // 0x191b00: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x191b00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x191b04: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x191b04u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x191b08: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x191b08u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x191b0c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x191b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x191b10: 0x24630e40  addiu       $v1, $v1, 0xE40
    ctx->pc = 0x191b10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3648));
    // 0x191b14: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x191b14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x191b18: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x191b18u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x191b1c: 0x18600003  blez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x191B1Cu;
    {
        const bool branch_taken_0x191b1c = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x191b1c) {
            ctx->pc = 0x191B2Cu;
            goto label_191b2c;
        }
    }
    ctx->pc = 0x191B24u;
    // 0x191b24: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x191b24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x191b28: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x191b28u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_191b2c:
    // 0x191b2c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x191b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x191b30: 0x24630e20  addiu       $v1, $v1, 0xE20
    ctx->pc = 0x191b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3616));
    // 0x191b34: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x191b34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x191b38: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x191b38u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x191b3c: 0x18600003  blez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x191B3Cu;
    {
        const bool branch_taken_0x191b3c = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x191b3c) {
            ctx->pc = 0x191B4Cu;
            goto label_191b4c;
        }
    }
    ctx->pc = 0x191B44u;
    // 0x191b44: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x191b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x191b48: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x191b48u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_191b4c:
    // 0x191b4c: 0x3e00008  jr          $ra
    ctx->pc = 0x191B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191B54u;
    // 0x191b54: 0x0  nop
    ctx->pc = 0x191b54u;
    // NOP
    // 0x191b58: 0x0  nop
    ctx->pc = 0x191b58u;
    // NOP
    // 0x191b5c: 0x0  nop
    ctx->pc = 0x191b5cu;
    // NOP
    ctx->pc = 0x191b60u;
}
