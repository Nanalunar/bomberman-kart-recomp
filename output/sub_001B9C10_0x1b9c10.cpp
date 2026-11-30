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

// Function: sub_001B9C10
// Address: 0x1b9c10 - 0x1b9cd0
void sub_001B9C10_0x1b9c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9C10_0x1b9c10");
#endif

    switch (ctx->pc) {
        case 0x1b9c54u: goto label_1b9c54;
        case 0x1b9c5cu: goto label_1b9c5c;
        case 0x1b9c6cu: goto label_1b9c6c;
        case 0x1b9c8cu: goto label_1b9c8c;
        default: break;
    }

    ctx->pc = 0x1b9c10u;

    // 0x1b9c10: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1b9c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1b9c14: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1b9c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1b9c18: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1b9c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1b9c1c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1b9c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1b9c20: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1b9c20u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9c24: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b9c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b9c28: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1b9c28u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9c2c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b9c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b9c30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b9c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b9c34: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b9c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b9c38: 0x8ca20278  lw          $v0, 0x278($a1)
    ctx->pc = 0x1b9c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 632)));
    // 0x1b9c3c: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x1b9c3cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b9c40: 0x11082a  slt         $at, $zero, $s1
    ctx->pc = 0x1b9c40u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1b9c44: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x1B9C44u;
    {
        const bool branch_taken_0x1b9c44 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9C44u;
        // 0x1b9c48: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9c44) {
            ctx->pc = 0x1B9CA4u;
            goto label_1b9ca4;
        }
    }
    ctx->pc = 0x1B9C4Cu;
    // 0x1b9c4c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b9c4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9c50: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1b9c50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b9c54:
    // 0x1b9c54: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1B9C54u;
    SET_GPR_U32(ctx, 31, 0x1B9C5Cu);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1B9C54u, 0x1B9C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9C5Cu;
label_1b9c5c:
    // 0x1b9c5c: 0x8e830210  lw          $v1, 0x210($s4)
    ctx->pc = 0x1b9c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 528)));
    // 0x1b9c60: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b9c60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9c64: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1B9C64u;
    SET_GPR_U32(ctx, 31, 0x1B9C6Cu);
    ctx->pc = 0x1B9C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9C64u;
    // 0x1b9c68: 0x722021  addu        $a0, $v1, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1B9C64u, 0x1B9C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9C6Cu;
label_1b9c6c:
    // 0x1b9c6c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B9C6Cu;
    {
        const bool branch_taken_0x1b9c6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9c6c) {
            ctx->pc = 0x1B9C90u;
            goto label_1b9c90;
        }
    }
    ctx->pc = 0x1B9C74u;
    // 0x1b9c74: 0x8e830104  lw          $v1, 0x104($s4)
    ctx->pc = 0x1b9c74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 260)));
    // 0x1b9c78: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1b9c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9c7c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b9c7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9c80: 0x26870190  addiu       $a3, $s4, 0x190
    ctx->pc = 0x1b9c80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 400));
    // 0x1b9c84: 0xc06e734  jal         func_1B9CD0
    ctx->pc = 0x1B9C84u;
    SET_GPR_U32(ctx, 31, 0x1B9C8Cu);
    ctx->pc = 0x1B9C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9C84u;
    // 0x1b9c88: 0x733021  addu        $a2, $v1, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9CD0u, 0x1B9C84u, 0x1B9C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9C8Cu;
label_1b9c8c:
    // 0x1b9c8c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1b9c8cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b9c90:
    // 0x1b9c90: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1b9c90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b9c94: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x1b9c94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1b9c98: 0x26520080  addiu       $s2, $s2, 0x80
    ctx->pc = 0x1b9c98u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
    // 0x1b9c9c: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1B9C9Cu;
    {
        const bool branch_taken_0x1b9c9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9C9Cu;
        // 0x1b9ca0: 0x26730104  addiu       $s3, $s3, 0x104 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 260));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9c9c) {
            ctx->pc = 0x1B9C54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b9c54;
        }
    }
    ctx->pc = 0x1B9CA4u;
label_1b9ca4:
    // 0x1b9ca4: 0x0  nop
    ctx->pc = 0x1b9ca4u;
    // NOP
    // 0x1b9ca8: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x1b9ca8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9cac: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1b9cacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b9cb0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1b9cb0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b9cb4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1b9cb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b9cb8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b9cb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b9cbc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b9cbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b9cc0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b9cc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b9cc4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b9cc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9cc8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9CC8u;
        // 0x1b9ccc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9CC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9CD0u;
}
