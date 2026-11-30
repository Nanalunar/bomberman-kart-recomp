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

// Function: sub_00123B40
// Address: 0x123b40 - 0x123bd0
void sub_00123B40_0x123b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123B40_0x123b40");
#endif

    switch (ctx->pc) {
        case 0x123b90u: goto label_123b90;
        case 0x123bb0u: goto label_123bb0;
        case 0x123bbcu: goto label_123bbc;
        default: break;
    }

    ctx->pc = 0x123b40u;

    // 0x123b40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x123b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x123b44: 0x3402fa74  ori         $v0, $zero, 0xFA74
    ctx->pc = 0x123b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64116);
    // 0x123b48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x123b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x123b4c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x123b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x123b50: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x123b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x123b54: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x123b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x123b58: 0x18400008  blez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x123B58u;
    {
        const bool branch_taken_0x123b58 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x123B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123B58u;
        // 0x123b5c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123b58) {
            ctx->pc = 0x123B7Cu;
            goto label_123b7c;
        }
    }
    ctx->pc = 0x123B60u;
    // 0x123b60: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x123b60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x123b64: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x123b64u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x123b68: 0x8c22fa74  lw          $v0, -0x58C($at)
    ctx->pc = 0x123b68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965876)));
    // 0x123b6c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x123b6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x123b70: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x123b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x123b74: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x123b74u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x123b78: 0xac22fa74  sw          $v0, -0x58C($at)
    ctx->pc = 0x123b78u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965876), GPR_U32(ctx, 2));
label_123b7c:
    // 0x123b7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x123b7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123b80: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x123b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x123b84: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x123b84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x123b88: 0xc054060  jal         func_150180
    ctx->pc = 0x123B88u;
    SET_GPR_U32(ctx, 31, 0x123B90u);
    ctx->pc = 0x123B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123B88u;
    // 0x123b8c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x123B88u, 0x123B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123B90u;
label_123b90:
    // 0x123b90: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x123B90u;
    {
        const bool branch_taken_0x123b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x123B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123B90u;
        // 0x123b94: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123b90) {
            ctx->pc = 0x123BBCu;
            goto label_123bbc;
        }
    }
    ctx->pc = 0x123B98u;
    // 0x123b98: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x123b98u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x123b9c: 0x8c23fa74  lw          $v1, -0x58C($at)
    ctx->pc = 0x123b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965876)));
    // 0x123ba0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x123BA0u;
    {
        const bool branch_taken_0x123ba0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x123BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123BA0u;
        // 0x123ba4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123ba0) {
            ctx->pc = 0x123BBCu;
            goto label_123bbc;
        }
    }
    ctx->pc = 0x123BA8u;
    // 0x123ba8: 0xc051008  jal         func_144020
    ctx->pc = 0x123BA8u;
    SET_GPR_U32(ctx, 31, 0x123BB0u);
    ctx->pc = 0x123BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123BA8u;
    // 0x123bac: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x123BA8u, 0x123BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123BB0u;
label_123bb0:
    // 0x123bb0: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x123bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x123bb4: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x123BB4u;
    SET_GPR_U32(ctx, 31, 0x123BBCu);
    ctx->pc = 0x123BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123BB4u;
    // 0x123bb8: 0x24843bd0  addiu       $a0, $a0, 0x3BD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x123BB4u, 0x123BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123BBCu;
label_123bbc:
    // 0x123bbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x123bbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x123bc0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x123bc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123bc4: 0x3e00008  jr          $ra
    ctx->pc = 0x123BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123BC4u;
        // 0x123bc8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123BCCu;
    // 0x123bcc: 0x0  nop
    ctx->pc = 0x123bccu;
    // NOP
    ctx->pc = 0x123bd0u;
}
