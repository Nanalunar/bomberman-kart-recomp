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

// Function: sub_00212B00
// Address: 0x212b00 - 0x212b40
void sub_00212B00_0x212b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00212B00_0x212b00");
#endif

    switch (ctx->pc) {
        case 0x212b20u: goto label_212b20;
        case 0x212b28u: goto label_212b28;
        default: break;
    }

    ctx->pc = 0x212b00u;

    // 0x212b00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x212b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x212b04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x212b04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x212b08: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x212b08u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x212b0c: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x212b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x212b10: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x212b10u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x212b14: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x212b14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x212b18: 0xc084a30  jal         func_2128C0
    ctx->pc = 0x212B18u;
    SET_GPR_U32(ctx, 31, 0x212B20u);
    ctx->pc = 0x2128C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2128C0u, 0x212B18u, 0x212B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212B20u;
label_212b20:
    // 0x212b20: 0xc084aa0  jal         func_212A80
    ctx->pc = 0x212B20u;
    SET_GPR_U32(ctx, 31, 0x212B28u);
    ctx->pc = 0x212A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212A80u, 0x212B20u, 0x212B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212B28u;
label_212b28:
    // 0x212b28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x212b28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x212b2c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x212b2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x212b30: 0x3e00008  jr          $ra
    ctx->pc = 0x212B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x212B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x212B38u;
    // 0x212b38: 0x0  nop
    ctx->pc = 0x212b38u;
    // NOP
    // 0x212b3c: 0x0  nop
    ctx->pc = 0x212b3cu;
    // NOP
    ctx->pc = 0x212b40u;
}
