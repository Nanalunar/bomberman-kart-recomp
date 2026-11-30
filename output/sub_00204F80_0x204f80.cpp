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

// Function: sub_00204F80
// Address: 0x204f80 - 0x204fd0
void sub_00204F80_0x204f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00204F80_0x204f80");
#endif

    switch (ctx->pc) {
        case 0x204f98u: goto label_204f98;
        default: break;
    }

    ctx->pc = 0x204f80u;

    // 0x204f80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x204f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x204f84: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x204f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x204f88: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x204f88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x204f8c: 0x8fb00010  lw          $s0, 0x10($sp)
    ctx->pc = 0x204f8cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x204f90: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x204F90u;
    {
        const bool branch_taken_0x204f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x204f90) {
            ctx->pc = 0x204FA0u;
            goto label_204fa0;
        }
    }
    ctx->pc = 0x204F98u;
label_204f98:
    // 0x204f98: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x204f98u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x204f9c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x204f9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_204fa0:
    // 0x204fa0: 0x3202000f  andi        $v0, $s0, 0xF
    ctx->pc = 0x204fa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)15);
    // 0x204fa4: 0x0  nop
    ctx->pc = 0x204fa4u;
    // NOP
    // 0x204fa8: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x204FA8u;
    {
        const bool branch_taken_0x204fa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x204fa8) {
            ctx->pc = 0x204F98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204f98;
        }
    }
    ctx->pc = 0x204FB0u;
    // 0x204fb0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x204fb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204fb4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x204fb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x204fb8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x204fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x204fbc: 0x3e00008  jr          $ra
    ctx->pc = 0x204FBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204FBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204FC4u;
    // 0x204fc4: 0x0  nop
    ctx->pc = 0x204fc4u;
    // NOP
    // 0x204fc8: 0x0  nop
    ctx->pc = 0x204fc8u;
    // NOP
    // 0x204fcc: 0x0  nop
    ctx->pc = 0x204fccu;
    // NOP
    ctx->pc = 0x204fd0u;
}
