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

// Function: sub_0024FE20
// Address: 0x24fe20 - 0x24fe70
void sub_0024FE20_0x24fe20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024FE20_0x24fe20");
#endif

    switch (ctx->pc) {
        case 0x24fe48u: goto label_24fe48;
        default: break;
    }

    ctx->pc = 0x24fe20u;

    // 0x24fe20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x24fe20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24fe24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24fe24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24fe28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24fe28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24fe2c: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x24fe2cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x24fe30: 0xa7a50030  sh          $a1, 0x30($sp)
    ctx->pc = 0x24fe30u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x24fe34: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x24fe34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24fe38: 0x87a40020  lh          $a0, 0x20($sp)
    ctx->pc = 0x24fe38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24fe3c: 0x87a50030  lh          $a1, 0x30($sp)
    ctx->pc = 0x24fe3cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24fe40: 0xc091da0  jal         func_247680
    ctx->pc = 0x24FE40u;
    SET_GPR_U32(ctx, 31, 0x24FE48u);
    ctx->pc = 0x247680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247680u, 0x24FE40u, 0x24FE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FE48u;
label_24fe48:
    // 0x24fe48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24fe48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fe4c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x24fe4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fe50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24fe50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24fe54: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24fe54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24fe58: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x24fe58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x24fe5c: 0x3e00008  jr          $ra
    ctx->pc = 0x24FE5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FE5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24FE64u;
    // 0x24fe64: 0x0  nop
    ctx->pc = 0x24fe64u;
    // NOP
    // 0x24fe68: 0x0  nop
    ctx->pc = 0x24fe68u;
    // NOP
    // 0x24fe6c: 0x0  nop
    ctx->pc = 0x24fe6cu;
    // NOP
    ctx->pc = 0x24fe70u;
}
