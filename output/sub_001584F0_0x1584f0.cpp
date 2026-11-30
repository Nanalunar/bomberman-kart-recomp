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

// Function: sub_001584F0
// Address: 0x1584f0 - 0x158560
void sub_001584F0_0x1584f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001584F0_0x1584f0");
#endif

    switch (ctx->pc) {
        case 0x158518u: goto label_158518;
        case 0x158520u: goto label_158520;
        case 0x158528u: goto label_158528;
        case 0x158530u: goto label_158530;
        default: break;
    }

    ctx->pc = 0x1584f0u;

    // 0x1584f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1584f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1584f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1584f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1584f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1584f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1584fc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x1584fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x158500: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x158500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x158504: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x158504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x158508: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x158508u;
    {
        const bool branch_taken_0x158508 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x15850Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158508u;
        // 0x15850c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158508) {
            ctx->pc = 0x158528u;
            goto label_158528;
        }
    }
    ctx->pc = 0x158510u;
    // 0x158510: 0xc04fcac  jal         func_13F2B0
    ctx->pc = 0x158510u;
    SET_GPR_U32(ctx, 31, 0x158518u);
    ctx->pc = 0x13F2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2B0u, 0x158510u, 0x158518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158518u;
label_158518:
    // 0x158518: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x158518u;
    SET_GPR_U32(ctx, 31, 0x158520u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x158518u, 0x158520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158520u;
label_158520:
    // 0x158520: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x158520u;
    {
        const bool branch_taken_0x158520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158520u;
        // 0x158524: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158520) {
            ctx->pc = 0x158554u;
            goto label_158554;
        }
    }
    ctx->pc = 0x158528u;
label_158528:
    // 0x158528: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x158528u;
    SET_GPR_U32(ctx, 31, 0x158530u);
    ctx->pc = 0x15852Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158528u;
    // 0x15852c: 0x27a4002c  addiu       $a0, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x158528u, 0x158530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158530u;
label_158530:
    // 0x158530: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x158530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x158534: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x158534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158538: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x158538u;
    {
        const bool branch_taken_0x158538 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x15853Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158538u;
        // 0x15853c: 0x3c038000  lui         $v1, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158538) {
            ctx->pc = 0x158550u;
            goto label_158550;
        }
    }
    ctx->pc = 0x158540u;
    // 0x158540: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x158540u;
    {
        const bool branch_taken_0x158540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x158540) {
            ctx->pc = 0x158550u;
            goto label_158550;
        }
    }
    ctx->pc = 0x158548u;
    // 0x158548: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x158548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x15854c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x15854cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_158550:
    // 0x158550: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x158550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_158554:
    // 0x158554: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x158554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x158558: 0x3e00008  jr          $ra
    ctx->pc = 0x158558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15855Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158558u;
        // 0x15855c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158560u;
}
