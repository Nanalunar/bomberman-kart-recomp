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

// Function: sub_00209800
// Address: 0x209800 - 0x209880
void sub_00209800_0x209800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00209800_0x209800");
#endif

    switch (ctx->pc) {
        case 0x209828u: goto label_209828;
        case 0x209850u: goto label_209850;
        default: break;
    }

    ctx->pc = 0x209800u;

    // 0x209800: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x209800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x209804: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x209804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x209808: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x209808u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x20980c: 0xa7a50020  sh          $a1, 0x20($sp)
    ctx->pc = 0x20980cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x209810: 0xa7a60030  sh          $a2, 0x30($sp)
    ctx->pc = 0x209810u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 6));
    // 0x209814: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x209814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209818: 0x2444004e  addiu       $a0, $v0, 0x4E
    ctx->pc = 0x209818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 78));
    // 0x20981c: 0x87a50020  lh          $a1, 0x20($sp)
    ctx->pc = 0x20981cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x209820: 0xc0825b4  jal         func_2096D0
    ctx->pc = 0x209820u;
    SET_GPR_U32(ctx, 31, 0x209828u);
    ctx->pc = 0x2096D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2096D0u, 0x209820u, 0x209828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209828u;
label_209828:
    // 0x209828: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x209828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20982c: 0x84630004  lh          $v1, 0x4($v1)
    ctx->pc = 0x20982cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x209830: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x209830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x209834: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x209834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209838: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x209838u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x20983c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x20983cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209840: 0x24440050  addiu       $a0, $v0, 0x50
    ctx->pc = 0x209840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x209844: 0x87a50030  lh          $a1, 0x30($sp)
    ctx->pc = 0x209844u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x209848: 0xc0825b4  jal         func_2096D0
    ctx->pc = 0x209848u;
    SET_GPR_U32(ctx, 31, 0x209850u);
    ctx->pc = 0x2096D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2096D0u, 0x209848u, 0x209850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209850u;
label_209850:
    // 0x209850: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x209850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209854: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x209854u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x209858: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x209858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20985c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20985cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209860: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x209860u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x209864: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x209864u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x209868: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x209868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x20986c: 0x3e00008  jr          $ra
    ctx->pc = 0x20986Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20986Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x209874u;
    // 0x209874: 0x0  nop
    ctx->pc = 0x209874u;
    // NOP
    // 0x209878: 0x0  nop
    ctx->pc = 0x209878u;
    // NOP
    // 0x20987c: 0x0  nop
    ctx->pc = 0x20987cu;
    // NOP
    ctx->pc = 0x209880u;
}
