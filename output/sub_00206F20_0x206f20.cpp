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

// Function: sub_00206F20
// Address: 0x206f20 - 0x206f90
void sub_00206F20_0x206f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00206F20_0x206f20");
#endif

    switch (ctx->pc) {
        case 0x206f38u: goto label_206f38;
        case 0x206f6cu: goto label_206f6c;
        case 0x206f74u: goto label_206f74;
        default: break;
    }

    ctx->pc = 0x206f20u;

    // 0x206f20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x206f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x206f24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x206f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x206f28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x206f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x206f2c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x206f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x206f30: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x206F30u;
    SET_GPR_U32(ctx, 31, 0x206F38u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x206F30u, 0x206F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206F38u;
label_206f38:
    // 0x206f38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x206f38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206f3c: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x206f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x206f40: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x206f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x206f44: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x206F44u;
    {
        const bool branch_taken_0x206f44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x206f44) {
            ctx->pc = 0x206F74u;
            goto label_206f74;
        }
    }
    ctx->pc = 0x206F4Cu;
    // 0x206f4c: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x206f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x206f50: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x206f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x206f54: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x206f54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x206f58: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x206f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x206f5c: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x206f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x206f60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x206f60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206f64: 0xc081a60  jal         func_206980
    ctx->pc = 0x206F64u;
    SET_GPR_U32(ctx, 31, 0x206F6Cu);
    ctx->pc = 0x206980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206980u, 0x206F64u, 0x206F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206F6Cu;
label_206f6c:
    // 0x206f6c: 0xc0571a4  jal         func_15C690
    ctx->pc = 0x206F6Cu;
    SET_GPR_U32(ctx, 31, 0x206F74u);
    ctx->pc = 0x15C690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C690u, 0x206F6Cu, 0x206F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206F74u;
label_206f74:
    // 0x206f74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x206f74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x206f78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x206f78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x206f7c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x206f7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x206f80: 0x3e00008  jr          $ra
    ctx->pc = 0x206F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x206F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x206F88u;
    // 0x206f88: 0x0  nop
    ctx->pc = 0x206f88u;
    // NOP
    // 0x206f8c: 0x0  nop
    ctx->pc = 0x206f8cu;
    // NOP
    ctx->pc = 0x206f90u;
}
