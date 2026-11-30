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

// Function: sub_00141150
// Address: 0x141150 - 0x1411a0
void sub_00141150_0x141150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141150_0x141150");
#endif

    switch (ctx->pc) {
        case 0x14118cu: goto label_14118c;
        default: break;
    }

    ctx->pc = 0x141150u;

    // 0x141150: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x141150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x141154: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x141154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x141158: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x141158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x14115c: 0xafa50060  sw          $a1, 0x60($sp)
    ctx->pc = 0x14115cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 5));
    // 0x141160: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x141160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x141164: 0x34420011  ori         $v0, $v0, 0x11
    ctx->pc = 0x141164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    // 0x141168: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x141168u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x14116c: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x14116cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x141170: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x141170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x141174: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x141174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x141178: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x141178u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x14117c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x14117cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x141180: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x141180u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141184: 0xc050224  jal         func_140890
    ctx->pc = 0x141184u;
    SET_GPR_U32(ctx, 31, 0x14118Cu);
    ctx->pc = 0x140890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140890u, 0x141184u, 0x14118Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14118Cu;
label_14118c:
    // 0x14118c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14118cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x141190: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x141190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x141194: 0x3e00008  jr          $ra
    ctx->pc = 0x141194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14119Cu;
    // 0x14119c: 0x0  nop
    ctx->pc = 0x14119cu;
    // NOP
    ctx->pc = 0x1411a0u;
}
