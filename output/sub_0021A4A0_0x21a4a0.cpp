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

// Function: sub_0021A4A0
// Address: 0x21a4a0 - 0x21a4e0
void sub_0021A4A0_0x21a4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A4A0_0x21a4a0");
#endif

    switch (ctx->pc) {
        case 0x21a4c4u: goto label_21a4c4;
        default: break;
    }

    ctx->pc = 0x21a4a0u;

    // 0x21a4a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21a4a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21a4a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21a4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21a4a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21a4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21a4ac: 0x8f90928c  lw          $s0, -0x6D74($gp)
    ctx->pc = 0x21a4acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939276)));
    // 0x21a4b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21a4b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a4b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21a4b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a4b8: 0x240602a0  addiu       $a2, $zero, 0x2A0
    ctx->pc = 0x21a4b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 672));
    // 0x21a4bc: 0xc07f162  jal         func_1FC588
    ctx->pc = 0x21A4BCu;
    SET_GPR_U32(ctx, 31, 0x21A4C4u);
    ctx->pc = 0x1FC588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC588u, 0x21A4BCu, 0x21A4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A4C4u;
label_21a4c4:
    // 0x21a4c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21a4c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a4c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21a4c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a4cc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21a4ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21a4d0: 0x3e00008  jr          $ra
    ctx->pc = 0x21A4D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A4D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A4D8u;
    // 0x21a4d8: 0x0  nop
    ctx->pc = 0x21a4d8u;
    // NOP
    // 0x21a4dc: 0x0  nop
    ctx->pc = 0x21a4dcu;
    // NOP
    ctx->pc = 0x21a4e0u;
}
