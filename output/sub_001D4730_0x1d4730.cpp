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

// Function: sub_001D4730
// Address: 0x1d4730 - 0x1d47f0
void sub_001D4730_0x1d4730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4730_0x1d4730");
#endif

    switch (ctx->pc) {
        case 0x1d4750u: goto label_1d4750;
        case 0x1d4768u: goto label_1d4768;
        case 0x1d4770u: goto label_1d4770;
        case 0x1d4784u: goto label_1d4784;
        case 0x1d478cu: goto label_1d478c;
        case 0x1d47a0u: goto label_1d47a0;
        case 0x1d47a8u: goto label_1d47a8;
        case 0x1d47bcu: goto label_1d47bc;
        case 0x1d47c4u: goto label_1d47c4;
        default: break;
    }

    ctx->pc = 0x1d4730u;

    // 0x1d4730: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d4730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d4734: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1d4734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1d4738: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d4738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d473c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d473cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d4740: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1d4740u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4744: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1d4744u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4748: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D4748u;
    SET_GPR_U32(ctx, 31, 0x1D4750u);
    ctx->pc = 0x1D474Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4748u;
    // 0x1d474c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D4748u, 0x1D4750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4750u;
label_1d4750:
    // 0x1d4750: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d4750u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4754: 0x12000020  beqz        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1D4754u;
    {
        const bool branch_taken_0x1d4754 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4754) {
            ctx->pc = 0x1D47D8u;
            goto label_1d47d8;
        }
    }
    ctx->pc = 0x1D475Cu;
    // 0x1d475c: 0x2501021  addu        $v0, $s2, $s0
    ctx->pc = 0x1d475cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x1d4760: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1D4760u;
    SET_GPR_U32(ctx, 31, 0x1D4768u);
    ctx->pc = 0x1D4764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4760u;
    // 0x1d4764: 0xa051046c  sb          $s1, 0x46C($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 1132), (uint8_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1D4760u, 0x1D4768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4768u;
label_1d4768:
    // 0x1d4768: 0xc049250  jal         func_124940
    ctx->pc = 0x1D4768u;
    SET_GPR_U32(ctx, 31, 0x1D4770u);
    ctx->pc = 0x1D476Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4768u;
    // 0x1d476c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1D4768u, 0x1D4770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4770u;
label_1d4770:
    // 0x1d4770: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1d4770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d4774: 0x10430018  beq         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1D4774u;
    {
        const bool branch_taken_0x1d4774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d4774) {
            ctx->pc = 0x1D47D8u;
            goto label_1d47d8;
        }
    }
    ctx->pc = 0x1D477Cu;
    // 0x1d477c: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1D477Cu;
    SET_GPR_U32(ctx, 31, 0x1D4784u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1D477Cu, 0x1D4784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4784u;
label_1d4784:
    // 0x1d4784: 0xc049250  jal         func_124940
    ctx->pc = 0x1D4784u;
    SET_GPR_U32(ctx, 31, 0x1D478Cu);
    ctx->pc = 0x1D4788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4784u;
    // 0x1d4788: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1D4784u, 0x1D478Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D478Cu;
label_1d478c:
    // 0x1d478c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1d478cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d4790: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D4790u;
    {
        const bool branch_taken_0x1d4790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d4790) {
            ctx->pc = 0x1D47D8u;
            goto label_1d47d8;
        }
    }
    ctx->pc = 0x1D4798u;
    // 0x1d4798: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1D4798u;
    SET_GPR_U32(ctx, 31, 0x1D47A0u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1D4798u, 0x1D47A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D47A0u;
label_1d47a0:
    // 0x1d47a0: 0xc049250  jal         func_124940
    ctx->pc = 0x1D47A0u;
    SET_GPR_U32(ctx, 31, 0x1D47A8u);
    ctx->pc = 0x1D47A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D47A0u;
    // 0x1d47a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1D47A0u, 0x1D47A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D47A8u;
label_1d47a8:
    // 0x1d47a8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1d47a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1d47ac: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D47ACu;
    {
        const bool branch_taken_0x1d47ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d47ac) {
            ctx->pc = 0x1D47BCu;
            goto label_1d47bc;
        }
    }
    ctx->pc = 0x1D47B4u;
    // 0x1d47b4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1D47B4u;
    {
        const bool branch_taken_0x1d47b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D47B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D47B4u;
        // 0x1d47b8: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d47b4) {
            ctx->pc = 0x1D47DCu;
            goto label_1d47dc;
        }
    }
    ctx->pc = 0x1D47BCu;
label_1d47bc:
    // 0x1d47bc: 0xc0492b4  jal         func_124AD0
    ctx->pc = 0x1D47BCu;
    SET_GPR_U32(ctx, 31, 0x1D47C4u);
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x1D47BCu, 0x1D47C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D47C4u;
label_1d47c4:
    // 0x1d47c4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1d47c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d47c8: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D47C8u;
    {
        const bool branch_taken_0x1d47c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d47c8) {
            ctx->pc = 0x1D47D8u;
            goto label_1d47d8;
        }
    }
    ctx->pc = 0x1D47D0u;
    // 0x1d47d0: 0x2501821  addu        $v1, $s2, $s0
    ctx->pc = 0x1d47d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x1d47d4: 0xa0710478  sb          $s1, 0x478($v1)
    ctx->pc = 0x1d47d4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1144), (uint8_t)GPR_U32(ctx, 17));
label_1d47d8:
    // 0x1d47d8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1d47d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1d47dc:
    // 0x1d47dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d47dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d47e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d47e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d47e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d47e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d47e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D47E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D47ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D47E8u;
        // 0x1d47ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D47E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D47F0u;
}
