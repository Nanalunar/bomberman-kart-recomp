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

// Function: sub_0018CA10
// Address: 0x18ca10 - 0x18caa0
void sub_0018CA10_0x18ca10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018CA10_0x18ca10");
#endif

    switch (ctx->pc) {
        case 0x18ca40u: goto label_18ca40;
        case 0x18ca48u: goto label_18ca48;
        case 0x18ca60u: goto label_18ca60;
        default: break;
    }

    ctx->pc = 0x18ca10u;

    // 0x18ca10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x18ca10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x18ca14: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x18ca14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x18ca18: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18ca18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18ca1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18ca1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18ca20: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x18ca20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ca24: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18ca24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18ca28: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x18ca28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ca2c: 0xac910000  sw          $s1, 0x0($a0)
    ctx->pc = 0x18ca2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 17));
    // 0x18ca30: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x18ca30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ca34: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x18ca34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ca38: 0xc063100  jal         func_18C400
    ctx->pc = 0x18CA38u;
    SET_GPR_U32(ctx, 31, 0x18CA40u);
    ctx->pc = 0x18CA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CA38u;
    // 0x18ca3c: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C400u, 0x18CA38u, 0x18CA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CA40u;
label_18ca40:
    // 0x18ca40: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18CA40u;
    SET_GPR_U32(ctx, 31, 0x18CA48u);
    ctx->pc = 0x18CA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CA40u;
    // 0x18ca44: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18CA40u, 0x18CA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CA48u;
label_18ca48:
    // 0x18ca48: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x18ca48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x18ca4c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x18ca4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x18ca50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18ca50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ca54: 0xa6500008  sh          $s0, 0x8($s2)
    ctx->pc = 0x18ca54u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 8), (uint16_t)GPR_U32(ctx, 16));
    // 0x18ca58: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18CA58u;
    {
        const bool branch_taken_0x18ca58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CA58u;
        // 0x18ca5c: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ca58) {
            ctx->pc = 0x18CA70u;
            goto label_18ca70;
        }
    }
    ctx->pc = 0x18CA60u;
label_18ca60:
    // 0x18ca60: 0xa6200042  sh          $zero, 0x42($s1)
    ctx->pc = 0x18ca60u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 66), (uint16_t)GPR_U32(ctx, 0));
    // 0x18ca64: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x18ca64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18ca68: 0x26310050  addiu       $s1, $s1, 0x50
    ctx->pc = 0x18ca68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x18ca6c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x18ca6cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
label_18ca70:
    // 0x18ca70: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x18ca70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x18ca74: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18ca74u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18ca78: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x18ca78u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x18ca7c: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x18CA7Cu;
    {
        const bool branch_taken_0x18ca7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CA7Cu;
        // 0x18ca80: 0x24a30001  addiu       $v1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ca7c) {
            ctx->pc = 0x18CA60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18ca60;
        }
    }
    ctx->pc = 0x18CA84u;
    // 0x18ca84: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x18ca84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18ca88: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18ca88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18ca8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18ca8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18ca90: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18ca90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18ca94: 0x3e00008  jr          $ra
    ctx->pc = 0x18CA94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18CA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CA94u;
        // 0x18ca98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18CA94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18CA9Cu;
    // 0x18ca9c: 0x0  nop
    ctx->pc = 0x18ca9cu;
    // NOP
    ctx->pc = 0x18caa0u;
}
