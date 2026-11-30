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

// Function: sub_00141E30
// Address: 0x141e30 - 0x141e70
void sub_00141E30_0x141e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141E30_0x141e30");
#endif

    switch (ctx->pc) {
        case 0x141e58u: goto label_141e58;
        default: break;
    }

    ctx->pc = 0x141e30u;

    // 0x141e30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x141e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x141e34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x141e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x141e38: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x141e38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x141e3c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x141e3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x141e40: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x141e40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x141e44: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x141e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x141e48: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x141e48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x141e4c: 0x24a51e10  addiu       $a1, $a1, 0x1E10
    ctx->pc = 0x141e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7696));
    // 0x141e50: 0xc050224  jal         func_140890
    ctx->pc = 0x141E50u;
    SET_GPR_U32(ctx, 31, 0x141E58u);
    ctx->pc = 0x140890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140890u, 0x141E50u, 0x141E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141E58u;
label_141e58:
    // 0x141e58: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141e58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x141e5c: 0xa0205bc0  sb          $zero, 0x5BC0($at)
    ctx->pc = 0x141e5cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A5BC0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2A5BC0u, _value); } while (0);
    // 0x141e60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x141e60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x141e64: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x141e64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x141e68: 0x3e00008  jr          $ra
    ctx->pc = 0x141E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141E70u;
}
