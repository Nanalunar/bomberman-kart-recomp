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

// Function: sub_001787F0
// Address: 0x1787f0 - 0x1788b0
void sub_001787F0_0x1787f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001787F0_0x1787f0");
#endif

    switch (ctx->pc) {
        case 0x178824u: goto label_178824;
        case 0x17883cu: goto label_17883c;
        case 0x178844u: goto label_178844;
        case 0x17885cu: goto label_17885c;
        case 0x178864u: goto label_178864;
        case 0x178880u: goto label_178880;
        case 0x178888u: goto label_178888;
        default: break;
    }

    ctx->pc = 0x1787f0u;

    // 0x1787f0: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x1787f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1787f4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1787f4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1787f8: 0x2043fff7  addi        $v1, $v0, -0x9
    ctx->pc = 0x1787f8u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 2), (int32_t)4294967287, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 3, (int32_t)tmp); }
    // 0x1787fc: 0x2c61000b  sltiu       $at, $v1, 0xB
    ctx->pc = 0x1787fcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x178800: 0x10200026  beqz        $at, . + 4 + (0x26 << 2)
    ctx->pc = 0x178800u;
    {
        const bool branch_taken_0x178800 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x178804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178800u;
        // 0x178804: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178800) {
            ctx->pc = 0x17889Cu;
            goto label_17889c;
        }
    }
    ctx->pc = 0x178808u;
    // 0x178808: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x178808u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x17880c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17880cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x178810: 0x24843cb0  addiu       $a0, $a0, 0x3CB0
    ctx->pc = 0x178810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15536));
    // 0x178814: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x178814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x178818: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x178818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17881c: 0x600008  jr          $v1
    ctx->pc = 0x17881Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x178824u: goto label_178824;
            case 0x17883Cu: goto label_17883c;
            case 0x178844u: goto label_178844;
            case 0x17885Cu: goto label_17885c;
            case 0x178864u: goto label_178864;
            case 0x178888u: goto label_178888;
            case 0x17889Cu: goto label_17889c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17881Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x178824u;
label_178824:
    // 0x178824: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x178824u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x178828: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x178828u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17882c: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x17882Cu;
    {
        const bool branch_taken_0x17882c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17882c) {
            ctx->pc = 0x17889Cu;
            goto label_17889c;
        }
    }
    ctx->pc = 0x178834u;
    // 0x178834: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x178834u;
    {
        const bool branch_taken_0x178834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x178838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178834u;
        // 0x178838: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178834) {
            ctx->pc = 0x17889Cu;
            goto label_17889c;
        }
    }
    ctx->pc = 0x17883Cu;
label_17883c:
    // 0x17883c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x17883Cu;
    {
        const bool branch_taken_0x17883c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x178840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17883Cu;
        // 0x178840: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17883c) {
            ctx->pc = 0x17889Cu;
            goto label_17889c;
        }
    }
    ctx->pc = 0x178844u;
label_178844:
    // 0x178844: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x178844u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x178848: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x178848u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17884c: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x17884Cu;
    {
        const bool branch_taken_0x17884c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17884c) {
            ctx->pc = 0x17889Cu;
            goto label_17889c;
        }
    }
    ctx->pc = 0x178854u;
    // 0x178854: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x178854u;
    {
        const bool branch_taken_0x178854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x178858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178854u;
        // 0x178858: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178854) {
            ctx->pc = 0x17889Cu;
            goto label_17889c;
        }
    }
    ctx->pc = 0x17885Cu;
label_17885c:
    // 0x17885c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x17885Cu;
    {
        const bool branch_taken_0x17885c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x178860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17885Cu;
        // 0x178860: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17885c) {
            ctx->pc = 0x17889Cu;
            goto label_17889c;
        }
    }
    ctx->pc = 0x178864u;
label_178864:
    // 0x178864: 0x61c3c  dsll32      $v1, $a2, 16
    ctx->pc = 0x178864u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 16));
    // 0x178868: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x178868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17886c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17886cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x178870: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x178870u;
    {
        const bool branch_taken_0x178870 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x178874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178870u;
        // 0x178874: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178870) {
            ctx->pc = 0x178880u;
            goto label_178880;
        }
    }
    ctx->pc = 0x178878u;
    // 0x178878: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x178878u;
    {
        const bool branch_taken_0x178878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17887Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178878u;
        // 0x17887c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178878) {
            ctx->pc = 0x17889Cu;
            goto label_17889c;
        }
    }
    ctx->pc = 0x178880u;
label_178880:
    // 0x178880: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x178880u;
    {
        const bool branch_taken_0x178880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x178880) {
            ctx->pc = 0x17889Cu;
            goto label_17889c;
        }
    }
    ctx->pc = 0x178888u;
label_178888:
    // 0x178888: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x178888u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x17888c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17888cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x178890: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x178890u;
    {
        const bool branch_taken_0x178890 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x178890) {
            ctx->pc = 0x17889Cu;
            goto label_17889c;
        }
    }
    ctx->pc = 0x178898u;
    // 0x178898: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x178898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17889c:
    // 0x17889c: 0x3e00008  jr          $ra
    ctx->pc = 0x17889Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17889Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1788A4u;
    // 0x1788a4: 0x0  nop
    ctx->pc = 0x1788a4u;
    // NOP
    // 0x1788a8: 0x0  nop
    ctx->pc = 0x1788a8u;
    // NOP
    // 0x1788ac: 0x0  nop
    ctx->pc = 0x1788acu;
    // NOP
    ctx->pc = 0x1788b0u;
}
