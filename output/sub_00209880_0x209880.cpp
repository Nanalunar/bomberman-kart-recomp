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

// Function: sub_00209880
// Address: 0x209880 - 0x2098b0
void sub_00209880_0x209880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00209880_0x209880");
#endif

    switch (ctx->pc) {
        case 0x209898u: goto label_209898;
        default: break;
    }

    ctx->pc = 0x209880u;

    // 0x209880: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x209880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x209884: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x209884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x209888: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x209888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x20988c: 0x34444820  ori         $a0, $v0, 0x4820
    ctx->pc = 0x20988cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18464);
    // 0x209890: 0xc080c98  jal         func_203260
    ctx->pc = 0x209890u;
    SET_GPR_U32(ctx, 31, 0x209898u);
    ctx->pc = 0x203260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203260u, 0x209890u, 0x209898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209898u;
label_209898:
    // 0x209898: 0xaf82944c  sw          $v0, -0x6BB4($gp)
    ctx->pc = 0x209898u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939724), GPR_U32(ctx, 2));
    // 0x20989c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20989cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2098a0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2098a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2098a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2098A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2098A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2098ACu;
    // 0x2098ac: 0x0  nop
    ctx->pc = 0x2098acu;
    // NOP
    ctx->pc = 0x2098b0u;
}
