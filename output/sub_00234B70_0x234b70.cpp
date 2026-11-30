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

// Function: sub_00234B70
// Address: 0x234b70 - 0x234c00
void sub_00234B70_0x234b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00234B70_0x234b70");
#endif

    switch (ctx->pc) {
        case 0x234bd0u: goto label_234bd0;
        default: break;
    }

    ctx->pc = 0x234b70u;

    // 0x234b70: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x234b70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234b74: 0x84630172  lh          $v1, 0x172($v1)
    ctx->pc = 0x234b74u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 370)));
    // 0x234b78: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x234b78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x234b7c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x234b7cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x234b80: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x234b80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234b84: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x234b84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x234b88: 0x8463001c  lh          $v1, 0x1C($v1)
    ctx->pc = 0x234b88u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x234b8c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x234b8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x234b90: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x234b90u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x234b94: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x234B94u;
    {
        const bool branch_taken_0x234b94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x234b94) {
            ctx->pc = 0x234BD0u;
            goto label_234bd0;
        }
    }
    ctx->pc = 0x234B9Cu;
    // 0x234b9c: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x234b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234ba0: 0x84630172  lh          $v1, 0x172($v1)
    ctx->pc = 0x234ba0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 370)));
    // 0x234ba4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x234ba4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x234ba8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x234ba8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x234bac: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x234bacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x234bb0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x234bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x234bb4: 0x24636cc0  addiu       $v1, $v1, 0x6CC0
    ctx->pc = 0x234bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27840));
    // 0x234bb8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x234bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x234bbc: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x234bbcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x234bc0: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x234bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234bc4: 0xa4640160  sh          $a0, 0x160($v1)
    ctx->pc = 0x234bc4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 352), (uint16_t)GPR_U32(ctx, 4));
    // 0x234bc8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x234BC8u;
    {
        const bool branch_taken_0x234bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x234bc8) {
            ctx->pc = 0x234BECu;
            goto label_234bec;
        }
    }
    ctx->pc = 0x234BD0u;
label_234bd0:
    // 0x234bd0: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x234bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x234bd4: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x234bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234bd8: 0xa4640160  sh          $a0, 0x160($v1)
    ctx->pc = 0x234bd8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 352), (uint16_t)GPR_U32(ctx, 4));
    // 0x234bdc: 0x3c040023  lui         $a0, 0x23
    ctx->pc = 0x234bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)35 << 16));
    // 0x234be0: 0x2484ccd0  addiu       $a0, $a0, -0x3330
    ctx->pc = 0x234be0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954192));
    // 0x234be4: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x234be4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234be8: 0xac6401a4  sw          $a0, 0x1A4($v1)
    ctx->pc = 0x234be8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 420), GPR_U32(ctx, 4));
label_234bec:
    // 0x234bec: 0x3e00008  jr          $ra
    ctx->pc = 0x234BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x234BF4u;
    // 0x234bf4: 0x0  nop
    ctx->pc = 0x234bf4u;
    // NOP
    // 0x234bf8: 0x0  nop
    ctx->pc = 0x234bf8u;
    // NOP
    // 0x234bfc: 0x0  nop
    ctx->pc = 0x234bfcu;
    // NOP
    ctx->pc = 0x234c00u;
}
