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

// Function: sub_0014D9C0
// Address: 0x14d9c0 - 0x14daa0
void sub_0014D9C0_0x14d9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014D9C0_0x14d9c0");
#endif

    switch (ctx->pc) {
        case 0x14d9f0u: goto label_14d9f0;
        case 0x14da00u: goto label_14da00;
        case 0x14da3cu: goto label_14da3c;
        case 0x14da4cu: goto label_14da4c;
        default: break;
    }

    ctx->pc = 0x14d9c0u;

    // 0x14d9c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x14d9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x14d9c4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x14d9c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x14d9c8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x14d9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x14d9cc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14d9ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14d9d0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x14d9d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d9d4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14d9d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14d9d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14d9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14d9dc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x14d9dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d9e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14d9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14d9e4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x14d9e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d9e8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14D9E8u;
    {
        const bool branch_taken_0x14d9e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D9E8u;
        // 0x14d9ec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d9e8) {
            ctx->pc = 0x14DA0Cu;
            goto label_14da0c;
        }
    }
    ctx->pc = 0x14D9F0u;
label_14d9f0:
    // 0x14d9f0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x14d9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14d9f4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x14d9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x14d9f8: 0xc0599a4  jal         func_166690
    ctx->pc = 0x14D9F8u;
    SET_GPR_U32(ctx, 31, 0x14DA00u);
    ctx->pc = 0x14D9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D9F8u;
    // 0x14d9fc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x14D9F8u, 0x14DA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DA00u;
label_14da00:
    // 0x14da00: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x14da00u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x14da04: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x14da04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x14da08: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x14da08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_14da0c:
    // 0x14da0c: 0x0  nop
    ctx->pc = 0x14da0cu;
    // NOP
    // 0x14da10: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x14da10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x14da14: 0x1498c0  sll         $s3, $s4, 3
    ctx->pc = 0x14da14u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x14da18: 0x2442cb30  addiu       $v0, $v0, -0x34D0
    ctx->pc = 0x14da18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953776));
    // 0x14da1c: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x14da1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x14da20: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x14da20u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x14da24: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x14da24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14da28: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x14DA28u;
    {
        const bool branch_taken_0x14da28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14da28) {
            ctx->pc = 0x14D9F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d9f0;
        }
    }
    ctx->pc = 0x14DA30u;
    // 0x14da30: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x14da30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14da34: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14DA34u;
    {
        const bool branch_taken_0x14da34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DA34u;
        // 0x14da38: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14da34) {
            ctx->pc = 0x14DA58u;
            goto label_14da58;
        }
    }
    ctx->pc = 0x14DA3Cu;
label_14da3c:
    // 0x14da3c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x14da3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14da40: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14da40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14da44: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x14DA44u;
    SET_GPR_U32(ctx, 31, 0x14DA4Cu);
    ctx->pc = 0x14DA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DA44u;
    // 0x14da48: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x14DA44u, 0x14DA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DA4Cu;
label_14da4c:
    // 0x14da4c: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x14da4cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x14da50: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x14da50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x14da54: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x14da54u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_14da58:
    // 0x14da58: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x14da58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x14da5c: 0x2442cb60  addiu       $v0, $v0, -0x34A0
    ctx->pc = 0x14da5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953824));
    // 0x14da60: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x14da60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x14da64: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x14da64u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x14da68: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x14da68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14da6c: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x14DA6Cu;
    {
        const bool branch_taken_0x14da6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14DA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DA6Cu;
        // 0x14da70: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14da6c) {
            ctx->pc = 0x14DA3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14da3c;
        }
    }
    ctx->pc = 0x14DA74u;
    // 0x14da74: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x14da74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14da78: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x14da78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14da7c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14da7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14da80: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14da80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14da84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14da84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14da88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14da88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14da8c: 0x3e00008  jr          $ra
    ctx->pc = 0x14DA8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14DA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DA8Cu;
        // 0x14da90: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14DA8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14DA94u;
    // 0x14da94: 0x0  nop
    ctx->pc = 0x14da94u;
    // NOP
    // 0x14da98: 0x0  nop
    ctx->pc = 0x14da98u;
    // NOP
    // 0x14da9c: 0x0  nop
    ctx->pc = 0x14da9cu;
    // NOP
    ctx->pc = 0x14daa0u;
}
