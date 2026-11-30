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

// Function: sub_001239F0
// Address: 0x1239f0 - 0x123a90
void sub_001239F0_0x1239f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001239F0_0x1239f0");
#endif

    switch (ctx->pc) {
        case 0x123a04u: goto label_123a04;
        case 0x123a0cu: goto label_123a0c;
        case 0x123a20u: goto label_123a20;
        case 0x123a64u: goto label_123a64;
        case 0x123a6cu: goto label_123a6c;
        case 0x123a7cu: goto label_123a7c;
        default: break;
    }

    ctx->pc = 0x1239f0u;

    // 0x1239f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1239f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1239f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1239f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1239f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1239f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1239fc: 0xc059b24  jal         func_166C90
    ctx->pc = 0x1239FCu;
    SET_GPR_U32(ctx, 31, 0x123A04u);
    ctx->pc = 0x123A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1239FCu;
    // 0x123a00: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166C90u, 0x1239FCu, 0x123A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123A04u;
label_123a04:
    // 0x123a04: 0xc051a90  jal         func_146A40
    ctx->pc = 0x123A04u;
    SET_GPR_U32(ctx, 31, 0x123A0Cu);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x123A04u, 0x123A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123A0Cu;
label_123a0c:
    // 0x123a0c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x123a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x123a10: 0x1043001a  beq         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x123A10u;
    {
        const bool branch_taken_0x123a10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x123a10) {
            ctx->pc = 0x123A7Cu;
            goto label_123a7c;
        }
    }
    ctx->pc = 0x123A18u;
    // 0x123a18: 0xc051a90  jal         func_146A40
    ctx->pc = 0x123A18u;
    SET_GPR_U32(ctx, 31, 0x123A20u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x123A18u, 0x123A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123A20u;
label_123a20:
    // 0x123a20: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x123a20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x123a24: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x123A24u;
    {
        const bool branch_taken_0x123a24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x123A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123A24u;
        // 0x123a28: 0x3403fa88  ori         $v1, $zero, 0xFA88 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64136);
        ctx->in_delay_slot = false;
        if (branch_taken_0x123a24) {
            ctx->pc = 0x123A7Cu;
            goto label_123a7c;
        }
    }
    ctx->pc = 0x123A2Cu;
    // 0x123a2c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x123a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x123a30: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x123a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x123a34: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x123a34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x123a38: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x123A38u;
    {
        const bool branch_taken_0x123a38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x123A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123A38u;
        // 0x123a3c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123a38) {
            ctx->pc = 0x123A64u;
            goto label_123a64;
        }
    }
    ctx->pc = 0x123A40u;
    // 0x123a40: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x123A40u;
    {
        const bool branch_taken_0x123a40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x123a40) {
            ctx->pc = 0x123A64u;
            goto label_123a64;
        }
    }
    ctx->pc = 0x123A48u;
    // 0x123a48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x123a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x123a4c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x123A4Cu;
    {
        const bool branch_taken_0x123a4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x123a4c) {
            ctx->pc = 0x123A64u;
            goto label_123a64;
        }
    }
    ctx->pc = 0x123A54u;
    // 0x123a54: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x123A54u;
    {
        const bool branch_taken_0x123a54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x123a54) {
            ctx->pc = 0x123A64u;
            goto label_123a64;
        }
    }
    ctx->pc = 0x123A5Cu;
    // 0x123a5c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x123A5Cu;
    {
        const bool branch_taken_0x123a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123A5Cu;
        // 0x123a60: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123a5c) {
            ctx->pc = 0x123A70u;
            goto label_123a70;
        }
    }
    ctx->pc = 0x123A64u;
label_123a64:
    // 0x123a64: 0xc059590  jal         func_165640
    ctx->pc = 0x123A64u;
    SET_GPR_U32(ctx, 31, 0x123A6Cu);
    ctx->pc = 0x165640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165640u, 0x123A64u, 0x123A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123A6Cu;
label_123a6c:
    // 0x123a6c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x123a6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_123a70:
    // 0x123a70: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x123a70u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x123a74: 0xc04fa74  jal         func_13E9D0
    ctx->pc = 0x123A74u;
    SET_GPR_U32(ctx, 31, 0x123A7Cu);
    ctx->pc = 0x123A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123A74u;
    // 0x123a78: 0x8c24fa88  lw          $a0, -0x578($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965896)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E9D0u, 0x123A74u, 0x123A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123A7Cu;
label_123a7c:
    // 0x123a7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x123a7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x123a80: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x123a80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123a84: 0x3e00008  jr          $ra
    ctx->pc = 0x123A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123A84u;
        // 0x123a88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123A8Cu;
    // 0x123a8c: 0x0  nop
    ctx->pc = 0x123a8cu;
    // NOP
    ctx->pc = 0x123a90u;
}
