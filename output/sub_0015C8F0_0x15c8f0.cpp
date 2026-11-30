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

// Function: sub_0015C8F0
// Address: 0x15c8f0 - 0x15c9f0
void sub_0015C8F0_0x15c8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C8F0_0x15c8f0");
#endif

    switch (ctx->pc) {
        case 0x15c90cu: goto label_15c90c;
        case 0x15c948u: goto label_15c948;
        case 0x15c950u: goto label_15c950;
        case 0x15c968u: goto label_15c968;
        case 0x15c97cu: goto label_15c97c;
        case 0x15c988u: goto label_15c988;
        case 0x15c9acu: goto label_15c9ac;
        case 0x15c9b4u: goto label_15c9b4;
        case 0x15c9d0u: goto label_15c9d0;
        case 0x15c9d8u: goto label_15c9d8;
        default: break;
    }

    ctx->pc = 0x15c8f0u;

    // 0x15c8f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15c8f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c8f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15c8f8: 0x8f83912c  lw          $v1, -0x6ED4($gp)
    ctx->pc = 0x15c8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938924)));
    // 0x15c8fc: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x15C8FCu;
    {
        const bool branch_taken_0x15c8fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x15C900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C8FCu;
        // 0x15c900: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c8fc) {
            ctx->pc = 0x15C90Cu;
            goto label_15c90c;
        }
    }
    ctx->pc = 0x15C904u;
    // 0x15c904: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x15C904u;
    {
        const bool branch_taken_0x15c904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15C908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C904u;
        // 0x15c908: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c904) {
            ctx->pc = 0x15C9E0u;
            goto label_15c9e0;
        }
    }
    ctx->pc = 0x15C90Cu;
label_15c90c:
    // 0x15c90c: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x15C90Cu;
    {
        const bool branch_taken_0x15c90c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x15c90c) {
            ctx->pc = 0x15C9D0u;
            goto label_15c9d0;
        }
    }
    ctx->pc = 0x15C914u;
    // 0x15c914: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x15c914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x15c918: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x15C918u;
    {
        const bool branch_taken_0x15c918 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x15C91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C918u;
        // 0x15c91c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c918) {
            ctx->pc = 0x15C9ACu;
            goto label_15c9ac;
        }
    }
    ctx->pc = 0x15C920u;
    // 0x15c920: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x15C920u;
    {
        const bool branch_taken_0x15c920 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x15C924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C920u;
        // 0x15c924: 0x3c04002c  lui         $a0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c920) {
            ctx->pc = 0x15C97Cu;
            goto label_15c97c;
        }
    }
    ctx->pc = 0x15C928u;
    // 0x15c928: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x15c928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x15c92c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x15C92Cu;
    {
        const bool branch_taken_0x15c92c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x15c92c) {
            ctx->pc = 0x15C95Cu;
            goto label_15c95c;
        }
    }
    ctx->pc = 0x15C934u;
    // 0x15c934: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15c934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15c938: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x15C938u;
    {
        const bool branch_taken_0x15c938 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x15c938) {
            ctx->pc = 0x15C948u;
            goto label_15c948;
        }
    }
    ctx->pc = 0x15C940u;
    // 0x15c940: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x15C940u;
    {
        const bool branch_taken_0x15c940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15C944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C940u;
        // 0x15c944: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c940) {
            ctx->pc = 0x15C9E0u;
            goto label_15c9e0;
        }
    }
    ctx->pc = 0x15C948u;
label_15c948:
    // 0x15c948: 0xc05078c  jal         func_141E30
    ctx->pc = 0x15C948u;
    SET_GPR_U32(ctx, 31, 0x15C950u);
    ctx->pc = 0x141E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141E30u, 0x15C948u, 0x15C950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C950u;
label_15c950:
    // 0x15c950: 0x8f82912c  lw          $v0, -0x6ED4($gp)
    ctx->pc = 0x15c950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938924)));
    // 0x15c954: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x15c954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x15c958: 0xaf82912c  sw          $v0, -0x6ED4($gp)
    ctx->pc = 0x15c958u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938924), GPR_U32(ctx, 2));
label_15c95c:
    // 0x15c95c: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x15c95cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x15c960: 0xc0578f0  jal         func_15E3C0
    ctx->pc = 0x15C960u;
    SET_GPR_U32(ctx, 31, 0x15C968u);
    ctx->pc = 0x15C964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C960u;
    // 0x15c964: 0x2484869c  addiu       $a0, $a0, -0x7964 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936220));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E3C0u, 0x15C960u, 0x15C968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C968u;
label_15c968:
    // 0x15c968: 0x8f83912c  lw          $v1, -0x6ED4($gp)
    ctx->pc = 0x15c968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938924)));
    // 0x15c96c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15c96cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15c970: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x15c970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x15c974: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x15C974u;
    {
        const bool branch_taken_0x15c974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15C978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C974u;
        // 0x15c978: 0xaf83912c  sw          $v1, -0x6ED4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294938924), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c974) {
            ctx->pc = 0x15C9E0u;
            goto label_15c9e0;
        }
    }
    ctx->pc = 0x15C97Cu;
label_15c97c:
    // 0x15c97c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15c97cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15c980: 0xc057848  jal         func_15E120
    ctx->pc = 0x15C980u;
    SET_GPR_U32(ctx, 31, 0x15C988u);
    ctx->pc = 0x15C984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C980u;
    // 0x15c984: 0x2484869c  addiu       $a0, $a0, -0x7964 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936220));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x15C980u, 0x15C988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C988u;
label_15c988:
    // 0x15c988: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x15c988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15c98c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x15c98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x15c990: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x15C990u;
    {
        const bool branch_taken_0x15c990 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15c990) {
            ctx->pc = 0x15C9A4u;
            goto label_15c9a4;
        }
    }
    ctx->pc = 0x15C998u;
    // 0x15c998: 0x8f82912c  lw          $v0, -0x6ED4($gp)
    ctx->pc = 0x15c998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938924)));
    // 0x15c99c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x15c99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x15c9a0: 0xaf82912c  sw          $v0, -0x6ED4($gp)
    ctx->pc = 0x15c9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938924), GPR_U32(ctx, 2));
label_15c9a4:
    // 0x15c9a4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x15C9A4u;
    {
        const bool branch_taken_0x15c9a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15C9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C9A4u;
        // 0x15c9a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c9a4) {
            ctx->pc = 0x15C9E0u;
            goto label_15c9e0;
        }
    }
    ctx->pc = 0x15C9ACu;
label_15c9ac:
    // 0x15c9ac: 0xc05079c  jal         func_141E70
    ctx->pc = 0x15C9ACu;
    SET_GPR_U32(ctx, 31, 0x15C9B4u);
    ctx->pc = 0x141E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141E70u, 0x15C9ACu, 0x15C9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C9B4u;
label_15c9b4:
    // 0x15c9b4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x15C9B4u;
    {
        const bool branch_taken_0x15c9b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15c9b4) {
            ctx->pc = 0x15C9C8u;
            goto label_15c9c8;
        }
    }
    ctx->pc = 0x15C9BCu;
    // 0x15c9bc: 0x8f82912c  lw          $v0, -0x6ED4($gp)
    ctx->pc = 0x15c9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938924)));
    // 0x15c9c0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x15c9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x15c9c4: 0xaf82912c  sw          $v0, -0x6ED4($gp)
    ctx->pc = 0x15c9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938924), GPR_U32(ctx, 2));
label_15c9c8:
    // 0x15c9c8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x15C9C8u;
    {
        const bool branch_taken_0x15c9c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15C9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C9C8u;
        // 0x15c9cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c9c8) {
            ctx->pc = 0x15C9E0u;
            goto label_15c9e0;
        }
    }
    ctx->pc = 0x15C9D0u;
label_15c9d0:
    // 0x15c9d0: 0xc048034  jal         func_1200D0
    ctx->pc = 0x15C9D0u;
    SET_GPR_U32(ctx, 31, 0x15C9D8u);
    ctx->pc = 0x15C9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C9D0u;
    // 0x15c9d4: 0x8f849130  lw          $a0, -0x6ED0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938928)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200D0u, 0x15C9D0u, 0x15C9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C9D8u;
label_15c9d8:
    // 0x15c9d8: 0xaf80912c  sw          $zero, -0x6ED4($gp)
    ctx->pc = 0x15c9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938924), GPR_U32(ctx, 0));
    // 0x15c9dc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x15c9dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15c9e0:
    // 0x15c9e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c9e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c9e4: 0x3e00008  jr          $ra
    ctx->pc = 0x15C9E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C9E4u;
        // 0x15c9e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C9E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C9ECu;
    // 0x15c9ec: 0x0  nop
    ctx->pc = 0x15c9ecu;
    // NOP
    ctx->pc = 0x15c9f0u;
}
