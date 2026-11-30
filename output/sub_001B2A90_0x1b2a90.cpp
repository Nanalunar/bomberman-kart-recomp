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

// Function: sub_001B2A90
// Address: 0x1b2a90 - 0x1b2b40
void sub_001B2A90_0x1b2a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B2A90_0x1b2a90");
#endif

    switch (ctx->pc) {
        case 0x1b2aa0u: goto label_1b2aa0;
        case 0x1b2ab4u: goto label_1b2ab4;
        case 0x1b2ac8u: goto label_1b2ac8;
        case 0x1b2ad0u: goto label_1b2ad0;
        case 0x1b2af8u: goto label_1b2af8;
        case 0x1b2b00u: goto label_1b2b00;
        case 0x1b2b08u: goto label_1b2b08;
        case 0x1b2b10u: goto label_1b2b10;
        case 0x1b2b18u: goto label_1b2b18;
        case 0x1b2b20u: goto label_1b2b20;
        case 0x1b2b28u: goto label_1b2b28;
        default: break;
    }

    ctx->pc = 0x1b2a90u;

    // 0x1b2a90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b2a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b2a94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b2a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b2a98: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1B2A98u;
    SET_GPR_U32(ctx, 31, 0x1B2AA0u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1B2A98u, 0x1B2AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2AA0u;
label_1b2aa0:
    // 0x1b2aa0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1b2aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b2aa4: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B2AA4u;
    {
        const bool branch_taken_0x1b2aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b2aa4) {
            ctx->pc = 0x1B2AC8u;
            goto label_1b2ac8;
        }
    }
    ctx->pc = 0x1B2AACu;
    // 0x1b2aac: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1B2AACu;
    SET_GPR_U32(ctx, 31, 0x1B2AB4u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1B2AACu, 0x1B2AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2AB4u;
label_1b2ab4:
    // 0x1b2ab4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b2ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b2ab8: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B2AB8u;
    {
        const bool branch_taken_0x1b2ab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b2ab8) {
            ctx->pc = 0x1B2AC8u;
            goto label_1b2ac8;
        }
    }
    ctx->pc = 0x1B2AC0u;
    // 0x1b2ac0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1B2AC0u;
    {
        const bool branch_taken_0x1b2ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2AC0u;
        // 0x1b2ac4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2ac0) {
            ctx->pc = 0x1B2B2Cu;
            goto label_1b2b2c;
        }
    }
    ctx->pc = 0x1B2AC8u;
label_1b2ac8:
    // 0x1b2ac8: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1B2AC8u;
    SET_GPR_U32(ctx, 31, 0x1B2AD0u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1B2AC8u, 0x1B2AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2AD0u;
label_1b2ad0:
    // 0x1b2ad0: 0x2042fff9  addi        $v0, $v0, -0x7
    ctx->pc = 0x1b2ad0u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 2), (int32_t)4294967289, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 2, (int32_t)tmp); }
    // 0x1b2ad4: 0x2c410007  sltiu       $at, $v0, 0x7
    ctx->pc = 0x1b2ad4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x1b2ad8: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B2AD8u;
    {
        const bool branch_taken_0x1b2ad8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2AD8u;
        // 0x1b2adc: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2ad8) {
            ctx->pc = 0x1B2B28u;
            goto label_1b2b28;
        }
    }
    ctx->pc = 0x1B2AE0u;
    // 0x1b2ae0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b2ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1b2ae4: 0x246351a0  addiu       $v1, $v1, 0x51A0
    ctx->pc = 0x1b2ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20896));
    // 0x1b2ae8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b2ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b2aec: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b2aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b2af0: 0x400008  jr          $v0
    ctx->pc = 0x1B2AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B2AF8u: goto label_1b2af8;
            case 0x1B2B00u: goto label_1b2b00;
            case 0x1B2B08u: goto label_1b2b08;
            case 0x1B2B10u: goto label_1b2b10;
            case 0x1B2B18u: goto label_1b2b18;
            case 0x1B2B20u: goto label_1b2b20;
            case 0x1B2B28u: goto label_1b2b28;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2AF0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B2AF8u;
label_1b2af8:
    // 0x1b2af8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1B2AF8u;
    {
        const bool branch_taken_0x1b2af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2AF8u;
        // 0x1b2afc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2af8) {
            ctx->pc = 0x1B2B2Cu;
            goto label_1b2b2c;
        }
    }
    ctx->pc = 0x1B2B00u;
label_1b2b00:
    // 0x1b2b00: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1B2B00u;
    {
        const bool branch_taken_0x1b2b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2B00u;
        // 0x1b2b04: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2b00) {
            ctx->pc = 0x1B2B2Cu;
            goto label_1b2b2c;
        }
    }
    ctx->pc = 0x1B2B08u;
label_1b2b08:
    // 0x1b2b08: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1B2B08u;
    {
        const bool branch_taken_0x1b2b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2B08u;
        // 0x1b2b0c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2b08) {
            ctx->pc = 0x1B2B2Cu;
            goto label_1b2b2c;
        }
    }
    ctx->pc = 0x1B2B10u;
label_1b2b10:
    // 0x1b2b10: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1B2B10u;
    {
        const bool branch_taken_0x1b2b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2B10u;
        // 0x1b2b14: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2b10) {
            ctx->pc = 0x1B2B2Cu;
            goto label_1b2b2c;
        }
    }
    ctx->pc = 0x1B2B18u;
label_1b2b18:
    // 0x1b2b18: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B2B18u;
    {
        const bool branch_taken_0x1b2b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2B18u;
        // 0x1b2b1c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2b18) {
            ctx->pc = 0x1B2B2Cu;
            goto label_1b2b2c;
        }
    }
    ctx->pc = 0x1B2B20u;
label_1b2b20:
    // 0x1b2b20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1B2B20u;
    {
        const bool branch_taken_0x1b2b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2B20u;
        // 0x1b2b24: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2b20) {
            ctx->pc = 0x1B2B2Cu;
            goto label_1b2b2c;
        }
    }
    ctx->pc = 0x1B2B28u;
label_1b2b28:
    // 0x1b2b28: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b2b28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b2b2c:
    // 0x1b2b2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b2b2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b2b30: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B2B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2B30u;
        // 0x1b2b34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2B38u;
    // 0x1b2b38: 0x0  nop
    ctx->pc = 0x1b2b38u;
    // NOP
    // 0x1b2b3c: 0x0  nop
    ctx->pc = 0x1b2b3cu;
    // NOP
    ctx->pc = 0x1b2b40u;
}
