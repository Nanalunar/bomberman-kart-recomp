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

// Function: sub_0017DA00
// Address: 0x17da00 - 0x17daa0
void sub_0017DA00_0x17da00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017DA00_0x17da00");
#endif

    switch (ctx->pc) {
        case 0x17da2cu: goto label_17da2c;
        case 0x17da3cu: goto label_17da3c;
        default: break;
    }

    ctx->pc = 0x17da00u;

    // 0x17da00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x17da00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x17da04: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x17da04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x17da08: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17da08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x17da0c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17da0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17da10: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x17da10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17da14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17da14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17da18: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x17da18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17da1c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17da1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17da20: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x17da20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17da24: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x17DA24u;
    {
        const bool branch_taken_0x17da24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17DA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DA24u;
        // 0x17da28: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17da24) {
            ctx->pc = 0x17DA60u;
            goto label_17da60;
        }
    }
    ctx->pc = 0x17DA2Cu;
label_17da2c:
    // 0x17da2c: 0x7a620000  lq          $v0, 0x0($s3)
    ctx->pc = 0x17da2cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x17da30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17da30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17da34: 0xc05f6a8  jal         func_17DAA0
    ctx->pc = 0x17DA34u;
    SET_GPR_U32(ctx, 31, 0x17DA3Cu);
    ctx->pc = 0x17DA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DA34u;
    // 0x17da38: 0x7e020020  sq          $v0, 0x20($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DAA0u, 0x17DA34u, 0x17DA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DA3Cu;
label_17da3c:
    // 0x17da3c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x17da3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x17da40: 0x26100040  addiu       $s0, $s0, 0x40
    ctx->pc = 0x17da40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x17da44: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17da44u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17da48: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x17da48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17da4c: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x17da4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x17da50: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x17da50u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x17da54: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x17da54u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17da58: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x17da58u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x17da5c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x17da5cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_17da60:
    // 0x17da60: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x17da60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x17da64: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x17da64u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x17da68: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x17da68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x17da6c: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x17DA6Cu;
    {
        const bool branch_taken_0x17da6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17DA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DA6Cu;
        // 0x17da70: 0x12143c  dsll32      $v0, $s2, 16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17da6c) {
            ctx->pc = 0x17DA2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17da2c;
        }
    }
    ctx->pc = 0x17DA74u;
    // 0x17da74: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x17da74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17da78: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x17da78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17da7c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x17da7cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x17da80: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17da80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17da84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17da84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17da88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17da88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17da8c: 0x3e00008  jr          $ra
    ctx->pc = 0x17DA8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17DA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DA8Cu;
        // 0x17da90: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17DA8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17DA94u;
    // 0x17da94: 0x0  nop
    ctx->pc = 0x17da94u;
    // NOP
    // 0x17da98: 0x0  nop
    ctx->pc = 0x17da98u;
    // NOP
    // 0x17da9c: 0x0  nop
    ctx->pc = 0x17da9cu;
    // NOP
    ctx->pc = 0x17daa0u;
}
