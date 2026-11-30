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

// Function: sub_00178BB0
// Address: 0x178bb0 - 0x178be0
void sub_00178BB0_0x178bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00178BB0_0x178bb0");
#endif

    switch (ctx->pc) {
        case 0x178bccu: goto label_178bcc;
        default: break;
    }

    ctx->pc = 0x178bb0u;

    // 0x178bb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x178bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x178bb4: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x178bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x178bb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x178bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x178bbc: 0xa78b91e4  sh          $t3, -0x6E1C($gp)
    ctx->pc = 0x178bbcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 11));
    // 0x178bc0: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x178bc0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x178bc4: 0xc05b7b8  jal         func_16DEE0
    ctx->pc = 0x178BC4u;
    SET_GPR_U32(ctx, 31, 0x178BCCu);
    ctx->pc = 0x178BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178BC4u;
    // 0x178bc8: 0xffa20000  sd          $v0, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DEE0u, 0x178BC4u, 0x178BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178BCCu;
label_178bcc:
    // 0x178bcc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x178bccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x178bd0: 0x3e00008  jr          $ra
    ctx->pc = 0x178BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x178BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178BD0u;
        // 0x178bd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x178BD8u;
    // 0x178bd8: 0x0  nop
    ctx->pc = 0x178bd8u;
    // NOP
    // 0x178bdc: 0x0  nop
    ctx->pc = 0x178bdcu;
    // NOP
    ctx->pc = 0x178be0u;
}
