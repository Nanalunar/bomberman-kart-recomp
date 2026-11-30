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

// Function: sub_001962D0
// Address: 0x1962d0 - 0x196380
void sub_001962D0_0x1962d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001962D0_0x1962d0");
#endif

    switch (ctx->pc) {
        case 0x1962f8u: goto label_1962f8;
        case 0x196300u: goto label_196300;
        case 0x19630cu: goto label_19630c;
        case 0x196324u: goto label_196324;
        case 0x19632cu: goto label_19632c;
        default: break;
    }

    ctx->pc = 0x1962d0u;

    // 0x1962d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1962d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1962d4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1962d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1962d8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1962d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1962dc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1962dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1962e0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1962e0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1962e4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1962e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1962e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1962e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1962ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1962ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1962f0: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x1962F0u;
    SET_GPR_U32(ctx, 31, 0x1962F8u);
    ctx->pc = 0x1962F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1962F0u;
    // 0x1962f4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x1962F0u, 0x1962F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1962F8u;
label_1962f8:
    // 0x1962f8: 0xc044706  jal         func_111C18
    ctx->pc = 0x1962F8u;
    SET_GPR_U32(ctx, 31, 0x196300u);
    ctx->pc = 0x1962FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1962F8u;
    // 0x1962fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x1962F8u, 0x196300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196300u;
label_196300:
    // 0x196300: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x196300u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196304: 0xc0500c4  jal         func_140310
    ctx->pc = 0x196304u;
    SET_GPR_U32(ctx, 31, 0x19630Cu);
    ctx->pc = 0x196308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196304u;
    // 0x196308: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x196304u, 0x19630Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19630Cu;
label_19630c:
    // 0x19630c: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x19630cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x196310: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x196310u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196314: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x196314u;
    {
        const bool branch_taken_0x196314 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x196318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196314u;
        // 0x196318: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196314) {
            ctx->pc = 0x19634Cu;
            goto label_19634c;
        }
    }
    ctx->pc = 0x19631Cu;
    // 0x19631c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x19631cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196320: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x196320u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_196324:
    // 0x196324: 0xc0599dc  jal         func_166770
    ctx->pc = 0x196324u;
    SET_GPR_U32(ctx, 31, 0x19632Cu);
    ctx->pc = 0x196328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196324u;
    // 0x196328: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x196324u, 0x19632Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19632Cu;
label_19632c:
    // 0x19632c: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x19632cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x196330: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x196330u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x196334: 0x2141021  addu        $v0, $s0, $s4
    ctx->pc = 0x196334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x196338: 0x26730050  addiu       $s3, $s3, 0x50
    ctx->pc = 0x196338u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
    // 0x19633c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x19633cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x196340: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x196340u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x196344: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x196344u;
    {
        const bool branch_taken_0x196344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x196348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196344u;
        // 0x196348: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196344) {
            ctx->pc = 0x196324u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_196324;
        }
    }
    ctx->pc = 0x19634Cu;
label_19634c:
    // 0x19634c: 0x0  nop
    ctx->pc = 0x19634cu;
    // NOP
    // 0x196350: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x196350u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196354: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x196354u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x196358: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x196358u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19635c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x19635cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x196360: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x196360u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x196364: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x196364u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x196368: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x196368u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19636c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19636cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x196370: 0x3e00008  jr          $ra
    ctx->pc = 0x196370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196370u;
        // 0x196374: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196378u;
    // 0x196378: 0x0  nop
    ctx->pc = 0x196378u;
    // NOP
    // 0x19637c: 0x0  nop
    ctx->pc = 0x19637cu;
    // NOP
    ctx->pc = 0x196380u;
}
