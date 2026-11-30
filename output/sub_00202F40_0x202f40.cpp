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

// Function: sub_00202F40
// Address: 0x202f40 - 0x202fb0
void sub_00202F40_0x202f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00202F40_0x202f40");
#endif

    switch (ctx->pc) {
        case 0x202f58u: goto label_202f58;
        default: break;
    }

    ctx->pc = 0x202f40u;

    // 0x202f40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x202f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x202f44: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x202f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x202f48: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x202f48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x202f4c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x202f4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202f50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x202F50u;
    {
        const bool branch_taken_0x202f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x202f50) {
            ctx->pc = 0x202F5Cu;
            goto label_202f5c;
        }
    }
    ctx->pc = 0x202F58u;
label_202f58:
    // 0x202f58: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x202f58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_202f5c:
    // 0x202f5c: 0x0  nop
    ctx->pc = 0x202f5cu;
    // NOP
    // 0x202f60: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x202f60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x202f64: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x202f64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x202f68: 0x27839410  addiu       $v1, $gp, -0x6BF0
    ctx->pc = 0x202f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939664));
    // 0x202f6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x202f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x202f70: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x202f70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x202f74: 0x10a30004  beq         $a1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x202F74u;
    {
        const bool branch_taken_0x202f74 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x202f74) {
            ctx->pc = 0x202F88u;
            goto label_202f88;
        }
    }
    ctx->pc = 0x202F7Cu;
    // 0x202f7c: 0x2a030002  slti        $v1, $s0, 0x2
    ctx->pc = 0x202f7cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x202f80: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x202F80u;
    {
        const bool branch_taken_0x202f80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x202f80) {
            ctx->pc = 0x202F58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202f58;
        }
    }
    ctx->pc = 0x202F88u;
label_202f88:
    // 0x202f88: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x202f88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x202f8c: 0x27839420  addiu       $v1, $gp, -0x6BE0
    ctx->pc = 0x202f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939680));
    // 0x202f90: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x202f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x202f94: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x202f94u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x202f98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x202f98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x202f9c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x202f9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x202fa0: 0x3e00008  jr          $ra
    ctx->pc = 0x202FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x202FA8u;
    // 0x202fa8: 0x0  nop
    ctx->pc = 0x202fa8u;
    // NOP
    // 0x202fac: 0x0  nop
    ctx->pc = 0x202facu;
    // NOP
    ctx->pc = 0x202fb0u;
}
