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

// Function: sub_00234C90
// Address: 0x234c90 - 0x234d40
void sub_00234C90_0x234c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00234C90_0x234c90");
#endif

    switch (ctx->pc) {
        case 0x234d28u: goto label_234d28;
        default: break;
    }

    ctx->pc = 0x234c90u;

    // 0x234c90: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x234c90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234c94: 0x94830160  lhu         $v1, 0x160($a0)
    ctx->pc = 0x234c94u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 352)));
    // 0x234c98: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x234c98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x234c9c: 0xa4830160  sh          $v1, 0x160($a0)
    ctx->pc = 0x234c9cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 352), (uint16_t)GPR_U32(ctx, 3));
    // 0x234ca0: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x234ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234ca4: 0x84630174  lh          $v1, 0x174($v1)
    ctx->pc = 0x234ca4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 372)));
    // 0x234ca8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x234ca8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x234cac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x234cacu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x234cb0: 0x1860001d  blez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x234CB0u;
    {
        const bool branch_taken_0x234cb0 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x234cb0) {
            ctx->pc = 0x234D28u;
            goto label_234d28;
        }
    }
    ctx->pc = 0x234CB8u;
    // 0x234cb8: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x234cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234cbc: 0x84630172  lh          $v1, 0x172($v1)
    ctx->pc = 0x234cbcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 370)));
    // 0x234cc0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x234cc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x234cc4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x234cc4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x234cc8: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x234cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234ccc: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x234cccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x234cd0: 0x8463001c  lh          $v1, 0x1C($v1)
    ctx->pc = 0x234cd0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x234cd4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x234cd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x234cd8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x234cd8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x234cdc: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x234CDCu;
    {
        const bool branch_taken_0x234cdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x234cdc) {
            ctx->pc = 0x234D10u;
            goto label_234d10;
        }
    }
    ctx->pc = 0x234CE4u;
    // 0x234ce4: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x234ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234ce8: 0x84630172  lh          $v1, 0x172($v1)
    ctx->pc = 0x234ce8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 370)));
    // 0x234cec: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x234cecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x234cf0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x234cf0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x234cf4: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x234cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x234cf8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x234cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x234cfc: 0x24636cc0  addiu       $v1, $v1, 0x6CC0
    ctx->pc = 0x234cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27840));
    // 0x234d00: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x234d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x234d04: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x234d04u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x234d08: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x234d08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234d0c: 0xa4640160  sh          $a0, 0x160($v1)
    ctx->pc = 0x234d0cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 352), (uint16_t)GPR_U32(ctx, 4));
label_234d10:
    // 0x234d10: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x234d10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234d14: 0x84830174  lh          $v1, 0x174($a0)
    ctx->pc = 0x234d14u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 372)));
    // 0x234d18: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x234d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x234d1c: 0xa4830174  sh          $v1, 0x174($a0)
    ctx->pc = 0x234d1cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 372), (uint16_t)GPR_U32(ctx, 3));
    // 0x234d20: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x234D20u;
    {
        const bool branch_taken_0x234d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x234d20) {
            ctx->pc = 0x234D38u;
            goto label_234d38;
        }
    }
    ctx->pc = 0x234D28u;
label_234d28:
    // 0x234d28: 0x3c040023  lui         $a0, 0x23
    ctx->pc = 0x234d28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)35 << 16));
    // 0x234d2c: 0x2484ccd0  addiu       $a0, $a0, -0x3330
    ctx->pc = 0x234d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954192));
    // 0x234d30: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x234d30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234d34: 0xac6401a4  sw          $a0, 0x1A4($v1)
    ctx->pc = 0x234d34u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 420), GPR_U32(ctx, 4));
label_234d38:
    // 0x234d38: 0x3e00008  jr          $ra
    ctx->pc = 0x234D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x234D40u;
}
