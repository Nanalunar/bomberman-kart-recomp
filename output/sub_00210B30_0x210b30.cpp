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

// Function: sub_00210B30
// Address: 0x210b30 - 0x210c00
void sub_00210B30_0x210b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00210B30_0x210b30");
#endif

    ctx->pc = 0x210b30u;

    // 0x210b30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x210b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x210b34: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x210b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x210b38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x210b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x210b3c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x210b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x210b40: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x210b40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x210b44: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x210b44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x210b48: 0x2470038c  addiu       $s0, $v1, 0x38C
    ctx->pc = 0x210b48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 908));
    // 0x210b4c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x210b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x210b50: 0x24710394  addiu       $s1, $v1, 0x394
    ctx->pc = 0x210b50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 916));
    // 0x210b54: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x210b54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x210b58: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x210b58u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x210b5c: 0x2463ff60  addiu       $v1, $v1, -0xA0
    ctx->pc = 0x210b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967136));
    // 0x210b60: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x210b60u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x210b64: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x210b64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x210b68: 0x84630002  lh          $v1, 0x2($v1)
    ctx->pc = 0x210b68u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x210b6c: 0x2463ff88  addiu       $v1, $v1, -0x78
    ctx->pc = 0x210b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967176));
    // 0x210b70: 0xa6030002  sh          $v1, 0x2($s0)
    ctx->pc = 0x210b70u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x210b74: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x210b74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x210b78: 0x94630004  lhu         $v1, 0x4($v1)
    ctx->pc = 0x210b78u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x210b7c: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x210b7cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x210b80: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x210b80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x210b84: 0x94630006  lhu         $v1, 0x6($v1)
    ctx->pc = 0x210b84u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x210b88: 0xa6030006  sh          $v1, 0x6($s0)
    ctx->pc = 0x210b88u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x210b8c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x210b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x210b90: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x210b90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x210b94: 0x2463038c  addiu       $v1, $v1, 0x38C
    ctx->pc = 0x210b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 908));
    // 0x210b98: 0x24870394  addiu       $a3, $a0, 0x394
    ctx->pc = 0x210b98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 916));
    // 0x210b9c: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x210b9cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x210ba0: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x210ba0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x210ba4: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x210ba4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x210ba8: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x210ba8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x210bac: 0xa4e60000  sh          $a2, 0x0($a3)
    ctx->pc = 0x210bacu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x210bb0: 0xa4e50002  sh          $a1, 0x2($a3)
    ctx->pc = 0x210bb0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x210bb4: 0xa4e40004  sh          $a0, 0x4($a3)
    ctx->pc = 0x210bb4u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x210bb8: 0xa4e30006  sh          $v1, 0x6($a3)
    ctx->pc = 0x210bb8u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x210bbc: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x210bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x210bc0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x210bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x210bc4: 0x2463038c  addiu       $v1, $v1, 0x38C
    ctx->pc = 0x210bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 908));
    // 0x210bc8: 0x248703ac  addiu       $a3, $a0, 0x3AC
    ctx->pc = 0x210bc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 940));
    // 0x210bcc: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x210bccu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x210bd0: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x210bd0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x210bd4: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x210bd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x210bd8: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x210bd8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x210bdc: 0xa4e60000  sh          $a2, 0x0($a3)
    ctx->pc = 0x210bdcu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x210be0: 0xa4e50002  sh          $a1, 0x2($a3)
    ctx->pc = 0x210be0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x210be4: 0xa4e40004  sh          $a0, 0x4($a3)
    ctx->pc = 0x210be4u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x210be8: 0xa4e30006  sh          $v1, 0x6($a3)
    ctx->pc = 0x210be8u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x210bec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x210becu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x210bf0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x210bf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x210bf4: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x210bf4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x210bf8: 0x3e00008  jr          $ra
    ctx->pc = 0x210BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x210BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x210C00u;
}
