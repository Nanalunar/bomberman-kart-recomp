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

// Function: sub_00210C00
// Address: 0x210c00 - 0x210c60
void sub_00210C00_0x210c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00210C00_0x210c00");
#endif

    switch (ctx->pc) {
        case 0x210c4cu: goto label_210c4c;
        default: break;
    }

    ctx->pc = 0x210c00u;

    // 0x210c00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x210c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x210c04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x210c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x210c08: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x210c08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x210c0c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x210c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x210c10: 0xa7a20018  sh          $v0, 0x18($sp)
    ctx->pc = 0x210c10u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 2));
    // 0x210c14: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x210c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x210c18: 0xa7a2001a  sh          $v0, 0x1A($sp)
    ctx->pc = 0x210c18u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 26), (uint16_t)GPR_U32(ctx, 2));
    // 0x210c1c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x210c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x210c20: 0x84420068  lh          $v0, 0x68($v0)
    ctx->pc = 0x210c20u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
    // 0x210c24: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x210c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x210c28: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x210c28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x210c2c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x210c2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x210c30: 0xa7a2001c  sh          $v0, 0x1C($sp)
    ctx->pc = 0x210c30u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x210c34: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x210c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x210c38: 0xa7a2001e  sh          $v0, 0x1E($sp)
    ctx->pc = 0x210c38u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 30), (uint16_t)GPR_U32(ctx, 2));
    // 0x210c3c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x210c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x210c40: 0x27a50018  addiu       $a1, $sp, 0x18
    ctx->pc = 0x210c40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x210c44: 0xc0842cc  jal         func_210B30
    ctx->pc = 0x210C44u;
    SET_GPR_U32(ctx, 31, 0x210C4Cu);
    ctx->pc = 0x210B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x210B30u, 0x210C44u, 0x210C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210C4Cu;
label_210c4c:
    // 0x210c4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x210c4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x210c50: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x210c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x210c54: 0x3e00008  jr          $ra
    ctx->pc = 0x210C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x210C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x210C5Cu;
    // 0x210c5c: 0x0  nop
    ctx->pc = 0x210c5cu;
    // NOP
    ctx->pc = 0x210c60u;
}
