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

// Function: sub_002095B0
// Address: 0x2095b0 - 0x2095e0
void sub_002095B0_0x2095b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002095B0_0x2095b0");
#endif

    switch (ctx->pc) {
        case 0x2095ccu: goto label_2095cc;
        default: break;
    }

    ctx->pc = 0x2095b0u;

    // 0x2095b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2095b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2095b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2095b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2095b8: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x2095b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x2095bc: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x2095bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2095c0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2095c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2095c4: 0xc081a48  jal         func_206920
    ctx->pc = 0x2095C4u;
    SET_GPR_U32(ctx, 31, 0x2095CCu);
    ctx->pc = 0x206920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206920u, 0x2095C4u, 0x2095CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2095CCu;
label_2095cc:
    // 0x2095cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2095ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2095d0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2095d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2095d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2095D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2095D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2095DCu;
    // 0x2095dc: 0x0  nop
    ctx->pc = 0x2095dcu;
    // NOP
    ctx->pc = 0x2095e0u;
}
