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

// Function: sub_00145F50
// Address: 0x145f50 - 0x145f90
void sub_00145F50_0x145f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145F50_0x145f50");
#endif

    switch (ctx->pc) {
        case 0x145f70u: goto label_145f70;
        default: break;
    }

    ctx->pc = 0x145f50u;

    // 0x145f50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x145f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x145f54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x145f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x145f58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x145f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x145f5c: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x145f5cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x145f60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x145f60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145f64: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x145f64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x145f68: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x145F68u;
    SET_GPR_U32(ctx, 31, 0x145F70u);
    ctx->pc = 0x145F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145F68u;
    // 0x145f6c: 0x27a4002c  addiu       $a0, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x145F68u, 0x145F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145F70u;
label_145f70:
    // 0x145f70: 0x87a3002c  lh          $v1, 0x2C($sp)
    ctx->pc = 0x145f70u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x145f74: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x145f74u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x145f78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x145f78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x145f7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x145f7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x145f80: 0x3e00008  jr          $ra
    ctx->pc = 0x145F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x145F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145F80u;
        // 0x145f84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145F88u;
    // 0x145f88: 0x0  nop
    ctx->pc = 0x145f88u;
    // NOP
    // 0x145f8c: 0x0  nop
    ctx->pc = 0x145f8cu;
    // NOP
    ctx->pc = 0x145f90u;
}
