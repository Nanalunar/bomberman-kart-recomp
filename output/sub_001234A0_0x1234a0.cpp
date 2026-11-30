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

// Function: sub_001234A0
// Address: 0x1234a0 - 0x123520
void sub_001234A0_0x1234a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001234A0_0x1234a0");
#endif

    switch (ctx->pc) {
        case 0x1234b4u: goto label_1234b4;
        case 0x1234c4u: goto label_1234c4;
        case 0x1234fcu: goto label_1234fc;
        case 0x123504u: goto label_123504;
        case 0x12350cu: goto label_12350c;
        default: break;
    }

    ctx->pc = 0x1234a0u;

    // 0x1234a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1234a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1234a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1234a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1234a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1234a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1234ac: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x1234ACu;
    SET_GPR_U32(ctx, 31, 0x1234B4u);
    ctx->pc = 0x1234B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1234ACu;
    // 0x1234b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x1234ACu, 0x1234B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1234B4u;
label_1234b4:
    // 0x1234b4: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1234B4u;
    {
        const bool branch_taken_0x1234b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1234b4) {
            ctx->pc = 0x12350Cu;
            goto label_12350c;
        }
    }
    ctx->pc = 0x1234BCu;
    // 0x1234bc: 0xc05713c  jal         func_15C4F0
    ctx->pc = 0x1234BCu;
    SET_GPR_U32(ctx, 31, 0x1234C4u);
    ctx->pc = 0x15C4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C4F0u, 0x1234BCu, 0x1234C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1234C4u;
label_1234c4:
    // 0x1234c4: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1234c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1234c8: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x1234c8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1234cc: 0x8022fa9e  lb          $v0, -0x562($at)
    ctx->pc = 0x1234ccu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294965918)));
    // 0x1234d0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1234D0u;
    {
        const bool branch_taken_0x1234d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1234D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1234D0u;
        // 0x1234d4: 0x3c040012  lui         $a0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1234d0) {
            ctx->pc = 0x123504u;
            goto label_123504;
        }
    }
    ctx->pc = 0x1234D8u;
    // 0x1234d8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1234d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1234dc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1234dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1234e0: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x1234e0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1234e4: 0x8c23fa88  lw          $v1, -0x578($at)
    ctx->pc = 0x1234e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965896)));
    // 0x1234e8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1234E8u;
    {
        const bool branch_taken_0x1234e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1234e8) {
            ctx->pc = 0x123504u;
            goto label_123504;
        }
    }
    ctx->pc = 0x1234F0u;
    // 0x1234f0: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x1234f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x1234f4: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x1234F4u;
    SET_GPR_U32(ctx, 31, 0x1234FCu);
    ctx->pc = 0x1234F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1234F4u;
    // 0x1234f8: 0x248437d0  addiu       $a0, $a0, 0x37D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x1234F4u, 0x1234FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1234FCu;
label_1234fc:
    // 0x1234fc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1234FCu;
    {
        const bool branch_taken_0x1234fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1234FCu;
        // 0x123500: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1234fc) {
            ctx->pc = 0x123510u;
            goto label_123510;
        }
    }
    ctx->pc = 0x123504u;
label_123504:
    // 0x123504: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x123504u;
    SET_GPR_U32(ctx, 31, 0x12350Cu);
    ctx->pc = 0x123508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123504u;
    // 0x123508: 0x24843520  addiu       $a0, $a0, 0x3520 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x123504u, 0x12350Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12350Cu;
label_12350c:
    // 0x12350c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x12350cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_123510:
    // 0x123510: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x123510u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123514: 0x3e00008  jr          $ra
    ctx->pc = 0x123514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123514u;
        // 0x123518: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12351Cu;
    // 0x12351c: 0x0  nop
    ctx->pc = 0x12351cu;
    // NOP
    ctx->pc = 0x123520u;
}
