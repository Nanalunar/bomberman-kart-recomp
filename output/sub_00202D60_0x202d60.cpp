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

// Function: sub_00202D60
// Address: 0x202d60 - 0x202dd0
void sub_00202D60_0x202d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00202D60_0x202d60");
#endif

    switch (ctx->pc) {
        case 0x202d74u: goto label_202d74;
        default: break;
    }

    ctx->pc = 0x202d60u;

    // 0x202d60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x202d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x202d64: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x202d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x202d68: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x202d68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202d6c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x202D6Cu;
    {
        const bool branch_taken_0x202d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x202d6c) {
            ctx->pc = 0x202D90u;
            goto label_202d90;
        }
    }
    ctx->pc = 0x202D74u;
label_202d74:
    // 0x202d74: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x202d74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x202d78: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x202d78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x202d7c: 0x27839420  addiu       $v1, $gp, -0x6BE0
    ctx->pc = 0x202d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939680));
    // 0x202d80: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x202d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x202d84: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x202d84u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x202d88: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x202d88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x202d8c: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x202d8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_202d90:
    // 0x202d90: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x202d90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x202d94: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x202d94u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x202d98: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x202D98u;
    {
        const bool branch_taken_0x202d98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x202d98) {
            ctx->pc = 0x202D74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202d74;
        }
    }
    ctx->pc = 0x202DA0u;
    // 0x202da0: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x202da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x202da4: 0xa3839408  sb          $v1, -0x6BF8($gp)
    ctx->pc = 0x202da4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939656), (uint8_t)GPR_U32(ctx, 3));
    // 0x202da8: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x202da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x202dac: 0xa3839404  sb          $v1, -0x6BFC($gp)
    ctx->pc = 0x202dacu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939652), (uint8_t)GPR_U32(ctx, 3));
    // 0x202db0: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x202db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x202db4: 0xa3839400  sb          $v1, -0x6C00($gp)
    ctx->pc = 0x202db4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939648), (uint8_t)GPR_U32(ctx, 3));
    // 0x202db8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x202db8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x202dbc: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x202dbcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x202dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x202DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x202DC8u;
    // 0x202dc8: 0x0  nop
    ctx->pc = 0x202dc8u;
    // NOP
    // 0x202dcc: 0x0  nop
    ctx->pc = 0x202dccu;
    // NOP
    ctx->pc = 0x202dd0u;
}
