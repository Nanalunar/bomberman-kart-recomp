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

// Function: sub_0012B710
// Address: 0x12b710 - 0x12b7b0
void sub_0012B710_0x12b710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012B710_0x12b710");
#endif

    switch (ctx->pc) {
        case 0x12b738u: goto label_12b738;
        case 0x12b74cu: goto label_12b74c;
        case 0x12b754u: goto label_12b754;
        case 0x12b760u: goto label_12b760;
        case 0x12b76cu: goto label_12b76c;
        case 0x12b778u: goto label_12b778;
        case 0x12b784u: goto label_12b784;
        case 0x12b78cu: goto label_12b78c;
        default: break;
    }

    ctx->pc = 0x12b710u;

    // 0x12b710: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x12b710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x12b714: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x12b714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x12b718: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12b718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12b71c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12b71cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12b720: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x12b720u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b724: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12b724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12b728: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x12b728u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b72c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x12b72cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b730: 0xc04ffa4  jal         func_13FE90
    ctx->pc = 0x12B730u;
    SET_GPR_U32(ctx, 31, 0x12B738u);
    ctx->pc = 0x12B734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B730u;
    // 0x12b734: 0x3404ffc0  ori         $a0, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FE90u, 0x12B730u, 0x12B738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B738u;
label_12b738:
    // 0x12b738: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x12b738u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x12b73c: 0x14200013  bnez        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x12B73Cu;
    {
        const bool branch_taken_0x12b73c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x12B740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B73Cu;
        // 0x12b740: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b73c) {
            ctx->pc = 0x12B78Cu;
            goto label_12b78c;
        }
    }
    ctx->pc = 0x12B744u;
    // 0x12b744: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B744u;
    SET_GPR_U32(ctx, 31, 0x12B74Cu);
    ctx->pc = 0x12B748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B744u;
    // 0x12b748: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B744u, 0x12B74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B74Cu;
label_12b74c:
    // 0x12b74c: 0xc04fe04  jal         func_13F810
    ctx->pc = 0x12B74Cu;
    SET_GPR_U32(ctx, 31, 0x12B754u);
    ctx->pc = 0x13F810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F810u, 0x12B74Cu, 0x12B754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B754u;
label_12b754:
    // 0x12b754: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12b754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b758: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B758u;
    SET_GPR_U32(ctx, 31, 0x12B760u);
    ctx->pc = 0x12B75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B758u;
    // 0x12b75c: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B758u, 0x12B760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B760u;
label_12b760:
    // 0x12b760: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12b760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b764: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B764u;
    SET_GPR_U32(ctx, 31, 0x12B76Cu);
    ctx->pc = 0x12B768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B764u;
    // 0x12b768: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B764u, 0x12B76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B76Cu;
label_12b76c:
    // 0x12b76c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x12b76cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b770: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B770u;
    SET_GPR_U32(ctx, 31, 0x12B778u);
    ctx->pc = 0x12B774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B770u;
    // 0x12b774: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B770u, 0x12B778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B778u;
label_12b778:
    // 0x12b778: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12b778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b77c: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B77Cu;
    SET_GPR_U32(ctx, 31, 0x12B784u);
    ctx->pc = 0x12B780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B77Cu;
    // 0x12b780: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B77Cu, 0x12B784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B784u;
label_12b784:
    // 0x12b784: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x12B784u;
    {
        const bool branch_taken_0x12b784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B784u;
        // 0x12b788: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b784) {
            ctx->pc = 0x12B790u;
            goto label_12b790;
        }
    }
    ctx->pc = 0x12B78Cu;
label_12b78c:
    // 0x12b78c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12b78cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_12b790:
    // 0x12b790: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x12b790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12b794: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12b794u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12b798: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12b798u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12b79c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12b79cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12b7a0: 0x3e00008  jr          $ra
    ctx->pc = 0x12B7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12B7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B7A0u;
        // 0x12b7a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B7A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B7A8u;
    // 0x12b7a8: 0x0  nop
    ctx->pc = 0x12b7a8u;
    // NOP
    // 0x12b7ac: 0x0  nop
    ctx->pc = 0x12b7acu;
    // NOP
    ctx->pc = 0x12b7b0u;
}
