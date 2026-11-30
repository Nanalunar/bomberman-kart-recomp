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

// Function: sub_0017DD00
// Address: 0x17dd00 - 0x17dd70
void sub_0017DD00_0x17dd00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017DD00_0x17dd00");
#endif

    switch (ctx->pc) {
        case 0x17dd30u: goto label_17dd30;
        case 0x17dd50u: goto label_17dd50;
        default: break;
    }

    ctx->pc = 0x17dd00u;

    // 0x17dd00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x17dd00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x17dd04: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x17dd04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17dd08: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17dd08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17dd0c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17dd0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17dd10: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x17dd10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17dd14: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17dd14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17dd18: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x17dd18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17dd1c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x17dd1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17dd20: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x17dd20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17dd24: 0x26450190  addiu       $a1, $s2, 0x190
    ctx->pc = 0x17dd24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 400));
    // 0x17dd28: 0xc04b25c  jal         func_12C970
    ctx->pc = 0x17DD28u;
    SET_GPR_U32(ctx, 31, 0x17DD30u);
    ctx->pc = 0x17DD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DD28u;
    // 0x17dd2c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12C970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C970u, 0x17DD28u, 0x17DD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DD30u;
label_17dd30:
    // 0x17dd30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17dd30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17dd34: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x17DD34u;
    {
        const bool branch_taken_0x17dd34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x17dd34) {
            ctx->pc = 0x17DD50u;
            goto label_17dd50;
        }
    }
    ctx->pc = 0x17DD3Cu;
    // 0x17dd3c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x17dd3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17dd40: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x17dd40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17dd44: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x17dd44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x17dd48: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x17DD48u;
    {
        const bool branch_taken_0x17dd48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17DD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DD48u;
        // 0x17dd4c: 0xae500204  sw          $s0, 0x204($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 516), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17dd48) {
            ctx->pc = 0x17DD54u;
            goto label_17dd54;
        }
    }
    ctx->pc = 0x17DD50u;
label_17dd50:
    // 0x17dd50: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x17dd50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17dd54:
    // 0x17dd54: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x17dd54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17dd58: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17dd58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17dd5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17dd5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17dd60: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17dd60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17dd64: 0x3e00008  jr          $ra
    ctx->pc = 0x17DD64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17DD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DD64u;
        // 0x17dd68: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17DD64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17DD6Cu;
    // 0x17dd6c: 0x0  nop
    ctx->pc = 0x17dd6cu;
    // NOP
    ctx->pc = 0x17dd70u;
}
