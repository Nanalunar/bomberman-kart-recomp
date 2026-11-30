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

// Function: sub_00207C40
// Address: 0x207c40 - 0x207cb0
void sub_00207C40_0x207c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00207C40_0x207c40");
#endif

    switch (ctx->pc) {
        case 0x207c70u: goto label_207c70;
        case 0x207c88u: goto label_207c88;
        case 0x207c90u: goto label_207c90;
        case 0x207c98u: goto label_207c98;
        default: break;
    }

    ctx->pc = 0x207c40u;

    // 0x207c40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x207c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x207c44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x207c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x207c48: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x207c48u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x207c4c: 0xa3a50020  sb          $a1, 0x20($sp)
    ctx->pc = 0x207c4cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 5));
    // 0x207c50: 0xa3a60030  sb          $a2, 0x30($sp)
    ctx->pc = 0x207c50u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 6));
    // 0x207c54: 0xa3a70040  sb          $a3, 0x40($sp)
    ctx->pc = 0x207c54u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 7));
    // 0x207c58: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x207c58u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x207c5c: 0x93a50020  lbu         $a1, 0x20($sp)
    ctx->pc = 0x207c5cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x207c60: 0x93a60030  lbu         $a2, 0x30($sp)
    ctx->pc = 0x207c60u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x207c64: 0x93a70040  lbu         $a3, 0x40($sp)
    ctx->pc = 0x207c64u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x207c68: 0xc081c74  jal         func_2071D0
    ctx->pc = 0x207C68u;
    SET_GPR_U32(ctx, 31, 0x207C70u);
    ctx->pc = 0x2071D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2071D0u, 0x207C68u, 0x207C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207C70u;
label_207c70:
    // 0x207c70: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x207c70u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x207c74: 0x93a50020  lbu         $a1, 0x20($sp)
    ctx->pc = 0x207c74u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x207c78: 0x93a60030  lbu         $a2, 0x30($sp)
    ctx->pc = 0x207c78u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x207c7c: 0x93a70040  lbu         $a3, 0x40($sp)
    ctx->pc = 0x207c7cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x207c80: 0xc081dec  jal         func_2077B0
    ctx->pc = 0x207C80u;
    SET_GPR_U32(ctx, 31, 0x207C88u);
    ctx->pc = 0x2077B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2077B0u, 0x207C80u, 0x207C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207C88u;
label_207c88:
    // 0x207c88: 0xc081cc0  jal         func_207300
    ctx->pc = 0x207C88u;
    SET_GPR_U32(ctx, 31, 0x207C90u);
    ctx->pc = 0x207300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207300u, 0x207C88u, 0x207C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207C90u;
label_207c90:
    // 0x207c90: 0xc081efc  jal         func_207BF0
    ctx->pc = 0x207C90u;
    SET_GPR_U32(ctx, 31, 0x207C98u);
    ctx->pc = 0x207BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207BF0u, 0x207C90u, 0x207C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207C98u;
label_207c98:
    // 0x207c98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x207c98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x207c9c: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x207c9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x207ca0: 0x3e00008  jr          $ra
    ctx->pc = 0x207CA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207CA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207CA8u;
    // 0x207ca8: 0x0  nop
    ctx->pc = 0x207ca8u;
    // NOP
    // 0x207cac: 0x0  nop
    ctx->pc = 0x207cacu;
    // NOP
    ctx->pc = 0x207cb0u;
}
