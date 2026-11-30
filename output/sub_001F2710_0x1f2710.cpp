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

// Function: sub_001F2710
// Address: 0x1f2710 - 0x1f2790
void sub_001F2710_0x1f2710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F2710_0x1f2710");
#endif

    switch (ctx->pc) {
        case 0x1f2750u: goto label_1f2750;
        case 0x1f2770u: goto label_1f2770;
        default: break;
    }

    ctx->pc = 0x1f2710u;

    // 0x1f2710: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f2710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f2714: 0x24060744  addiu       $a2, $zero, 0x744
    ctx->pc = 0x1f2714u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1860));
    // 0x1f2718: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f2718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f271c: 0x24070013  addiu       $a3, $zero, 0x13
    ctx->pc = 0x1f271cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1f2720: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f2720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f2724: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1f2724u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2728: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f2728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f272c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1f272cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2730: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1f2730u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2734: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f2734u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f2738: 0x3c05001f  lui         $a1, 0x1F
    ctx->pc = 0x1f2738u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31 << 16));
    // 0x1f273c: 0x24842700  addiu       $a0, $a0, 0x2700
    ctx->pc = 0x1f273cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9984));
    // 0x1f2740: 0x24a52550  addiu       $a1, $a1, 0x2550
    ctx->pc = 0x1f2740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9552));
    // 0x1f2744: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1f2744u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2748: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1F2748u;
    SET_GPR_U32(ctx, 31, 0x1F2750u);
    ctx->pc = 0x1F274Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2748u;
    // 0x1f274c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1F2748u, 0x1F2750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2750u;
label_1f2750:
    // 0x1f2750: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f2750u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2754: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F2754u;
    {
        const bool branch_taken_0x1f2754 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2754u;
        // 0x1f2758: 0x3c010027  lui         $at, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2754) {
            ctx->pc = 0x1F2778u;
            goto label_1f2778;
        }
    }
    ctx->pc = 0x1F275Cu;
    // 0x1f275c: 0x8c22d0e8  lw          $v0, -0x2F18($at)
    ctx->pc = 0x1f275cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294955240)));
    // 0x1f2760: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x1f2760u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x1f2764: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1f2764u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1f2768: 0xc059914  jal         func_166450
    ctx->pc = 0x1F2768u;
    SET_GPR_U32(ctx, 31, 0x1F2770u);
    ctx->pc = 0x1F276Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2768u;
    // 0x1f276c: 0x8c24d0e8  lw          $a0, -0x2F18($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294955240)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1F2768u, 0x1F2770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2770u;
label_1f2770:
    // 0x1f2770: 0xae12072c  sw          $s2, 0x72C($s0)
    ctx->pc = 0x1f2770u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1836), GPR_U32(ctx, 18));
    // 0x1f2774: 0xae110730  sw          $s1, 0x730($s0)
    ctx->pc = 0x1f2774u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1840), GPR_U32(ctx, 17));
label_1f2778:
    // 0x1f2778: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f2778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f277c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f277cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f2780: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f2780u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f2784: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f2784u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f2788: 0x3e00008  jr          $ra
    ctx->pc = 0x1F2788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F278Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2788u;
        // 0x1f278c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2790u;
}
