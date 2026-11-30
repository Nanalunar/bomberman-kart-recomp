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

// Function: sub_00234C00
// Address: 0x234c00 - 0x234c90
void sub_00234C00_0x234c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00234C00_0x234c00");
#endif

    switch (ctx->pc) {
        case 0x234c60u: goto label_234c60;
        default: break;
    }

    ctx->pc = 0x234c00u;

    // 0x234c00: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x234c00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234c04: 0x84630172  lh          $v1, 0x172($v1)
    ctx->pc = 0x234c04u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 370)));
    // 0x234c08: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x234c08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x234c0c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x234c0cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x234c10: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x234c10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234c14: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x234c14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x234c18: 0x8463001c  lh          $v1, 0x1C($v1)
    ctx->pc = 0x234c18u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x234c1c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x234c1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x234c20: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x234c20u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x234c24: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x234C24u;
    {
        const bool branch_taken_0x234c24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x234c24) {
            ctx->pc = 0x234C60u;
            goto label_234c60;
        }
    }
    ctx->pc = 0x234C2Cu;
    // 0x234c2c: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x234c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234c30: 0x84630172  lh          $v1, 0x172($v1)
    ctx->pc = 0x234c30u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 370)));
    // 0x234c34: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x234c34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x234c38: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x234c38u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x234c3c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x234c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x234c40: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x234c40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x234c44: 0x24636cc0  addiu       $v1, $v1, 0x6CC0
    ctx->pc = 0x234c44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27840));
    // 0x234c48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x234c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x234c4c: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x234c4cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x234c50: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x234c50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234c54: 0xa4640160  sh          $a0, 0x160($v1)
    ctx->pc = 0x234c54u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 352), (uint16_t)GPR_U32(ctx, 4));
    // 0x234c58: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x234C58u;
    {
        const bool branch_taken_0x234c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x234c58) {
            ctx->pc = 0x234C7Cu;
            goto label_234c7c;
        }
    }
    ctx->pc = 0x234C60u;
label_234c60:
    // 0x234c60: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x234c60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x234c64: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x234c64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234c68: 0xa4640160  sh          $a0, 0x160($v1)
    ctx->pc = 0x234c68u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 352), (uint16_t)GPR_U32(ctx, 4));
    // 0x234c6c: 0x3c040023  lui         $a0, 0x23
    ctx->pc = 0x234c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)35 << 16));
    // 0x234c70: 0x2484ccd0  addiu       $a0, $a0, -0x3330
    ctx->pc = 0x234c70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954192));
    // 0x234c74: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x234c74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234c78: 0xac6401a4  sw          $a0, 0x1A4($v1)
    ctx->pc = 0x234c78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 420), GPR_U32(ctx, 4));
label_234c7c:
    // 0x234c7c: 0x3e00008  jr          $ra
    ctx->pc = 0x234C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234C7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x234C84u;
    // 0x234c84: 0x0  nop
    ctx->pc = 0x234c84u;
    // NOP
    // 0x234c88: 0x0  nop
    ctx->pc = 0x234c88u;
    // NOP
    // 0x234c8c: 0x0  nop
    ctx->pc = 0x234c8cu;
    // NOP
    ctx->pc = 0x234c90u;
}
