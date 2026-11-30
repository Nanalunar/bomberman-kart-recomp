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

// Function: sub_001EBB60
// Address: 0x1ebb60 - 0x1ebbf0
void sub_001EBB60_0x1ebb60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBB60_0x1ebb60");
#endif

    switch (ctx->pc) {
        case 0x1ebb88u: goto label_1ebb88;
        case 0x1ebbb0u: goto label_1ebbb0;
        case 0x1ebbc4u: goto label_1ebbc4;
        case 0x1ebbd4u: goto label_1ebbd4;
        default: break;
    }

    ctx->pc = 0x1ebb60u;

    // 0x1ebb60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ebb60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ebb64: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1ebb64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ebb68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ebb68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ebb6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ebb6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ebb70: 0x8ca3011c  lw          $v1, 0x11C($a1)
    ctx->pc = 0x1ebb70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 284)));
    // 0x1ebb74: 0x94630018  lhu         $v1, 0x18($v1)
    ctx->pc = 0x1ebb74u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1ebb78: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EBB78u;
    {
        const bool branch_taken_0x1ebb78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EBB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBB78u;
        // 0x1ebb7c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebb78) {
            ctx->pc = 0x1EBB94u;
            goto label_1ebb94;
        }
    }
    ctx->pc = 0x1EBB80u;
    // 0x1ebb80: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1EBB80u;
    SET_GPR_U32(ctx, 31, 0x1EBB88u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1EBB80u, 0x1EBB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBB88u;
label_1ebb88:
    // 0x1ebb88: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1ebb88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1ebb8c: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1EBB8Cu;
    {
        const bool branch_taken_0x1ebb8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ebb8c) {
            ctx->pc = 0x1EBBBCu;
            goto label_1ebbbc;
        }
    }
    ctx->pc = 0x1EBB94u;
label_1ebb94:
    // 0x1ebb94: 0x8e03011c  lw          $v1, 0x11C($s0)
    ctx->pc = 0x1ebb94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x1ebb98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ebb98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ebb9c: 0x94630018  lhu         $v1, 0x18($v1)
    ctx->pc = 0x1ebb9cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1ebba0: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EBBA0u;
    {
        const bool branch_taken_0x1ebba0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ebba0) {
            ctx->pc = 0x1EBBC4u;
            goto label_1ebbc4;
        }
    }
    ctx->pc = 0x1EBBA8u;
    // 0x1ebba8: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1EBBA8u;
    SET_GPR_U32(ctx, 31, 0x1EBBB0u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1EBBA8u, 0x1EBBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBBB0u;
label_1ebbb0:
    // 0x1ebbb0: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1ebbb0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1ebbb4: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EBBB4u;
    {
        const bool branch_taken_0x1ebbb4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ebbb4) {
            ctx->pc = 0x1EBBC4u;
            goto label_1ebbc4;
        }
    }
    ctx->pc = 0x1EBBBCu;
label_1ebbbc:
    // 0x1ebbbc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1EBBBCu;
    {
        const bool branch_taken_0x1ebbbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EBBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBBBCu;
        // 0x1ebbc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebbbc) {
            ctx->pc = 0x1EBBD8u;
            goto label_1ebbd8;
        }
    }
    ctx->pc = 0x1EBBC4u;
label_1ebbc4:
    // 0x1ebbc4: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1ebbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1ebbc8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ebbc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebbcc: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1EBBCCu;
    SET_GPR_U32(ctx, 31, 0x1EBBD4u);
    ctx->pc = 0x1EBBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBBCCu;
    // 0x1ebbd0: 0x24847170  addiu       $a0, $a0, 0x7170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1EBBCCu, 0x1EBBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBBD4u;
label_1ebbd4:
    // 0x1ebbd4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ebbd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ebbd8:
    // 0x1ebbd8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ebbd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ebbdc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ebbdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ebbe0: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBBE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EBBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBBE0u;
        // 0x1ebbe4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBBE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBBE8u;
    // 0x1ebbe8: 0x0  nop
    ctx->pc = 0x1ebbe8u;
    // NOP
    // 0x1ebbec: 0x0  nop
    ctx->pc = 0x1ebbecu;
    // NOP
    ctx->pc = 0x1ebbf0u;
}
