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

// Function: sub_001B2B40
// Address: 0x1b2b40 - 0x1b2d10
void sub_001B2B40_0x1b2b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B2B40_0x1b2b40");
#endif

    switch (ctx->pc) {
        case 0x1b2b50u: goto label_1b2b50;
        case 0x1b2b64u: goto label_1b2b64;
        case 0x1b2b70u: goto label_1b2b70;
        case 0x1b2b7cu: goto label_1b2b7c;
        case 0x1b2b84u: goto label_1b2b84;
        case 0x1b2b94u: goto label_1b2b94;
        case 0x1b2b9cu: goto label_1b2b9c;
        case 0x1b2bacu: goto label_1b2bac;
        case 0x1b2be4u: goto label_1b2be4;
        case 0x1b2becu: goto label_1b2bec;
        case 0x1b2bf4u: goto label_1b2bf4;
        case 0x1b2bfcu: goto label_1b2bfc;
        case 0x1b2c04u: goto label_1b2c04;
        case 0x1b2c0cu: goto label_1b2c0c;
        case 0x1b2c14u: goto label_1b2c14;
        case 0x1b2c3cu: goto label_1b2c3c;
        case 0x1b2c44u: goto label_1b2c44;
        case 0x1b2c4cu: goto label_1b2c4c;
        case 0x1b2c54u: goto label_1b2c54;
        case 0x1b2c5cu: goto label_1b2c5c;
        case 0x1b2c64u: goto label_1b2c64;
        case 0x1b2c6cu: goto label_1b2c6c;
        case 0x1b2c74u: goto label_1b2c74;
        case 0x1b2c7cu: goto label_1b2c7c;
        case 0x1b2c84u: goto label_1b2c84;
        case 0x1b2c8cu: goto label_1b2c8c;
        case 0x1b2c94u: goto label_1b2c94;
        case 0x1b2c9cu: goto label_1b2c9c;
        case 0x1b2ca4u: goto label_1b2ca4;
        case 0x1b2cacu: goto label_1b2cac;
        case 0x1b2cb4u: goto label_1b2cb4;
        case 0x1b2cbcu: goto label_1b2cbc;
        case 0x1b2cc4u: goto label_1b2cc4;
        case 0x1b2cccu: goto label_1b2ccc;
        case 0x1b2cd4u: goto label_1b2cd4;
        case 0x1b2cdcu: goto label_1b2cdc;
        case 0x1b2ce4u: goto label_1b2ce4;
        case 0x1b2cecu: goto label_1b2cec;
        case 0x1b2cf4u: goto label_1b2cf4;
        case 0x1b2cfcu: goto label_1b2cfc;
        default: break;
    }

    ctx->pc = 0x1b2b40u;

    // 0x1b2b40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b2b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b2b44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b2b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b2b48: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1B2B48u;
    SET_GPR_U32(ctx, 31, 0x1B2B50u);
    ctx->pc = 0x1B2B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2B48u;
    // 0x1b2b4c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1B2B48u, 0x1B2B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2B50u;
label_1b2b50:
    // 0x1b2b50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b2b50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2b54: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B2B54u;
    {
        const bool branch_taken_0x1b2b54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B2B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2B54u;
        // 0x1b2b58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2b54) {
            ctx->pc = 0x1B2B74u;
            goto label_1b2b74;
        }
    }
    ctx->pc = 0x1B2B5Cu;
    // 0x1b2b5c: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1B2B5Cu;
    SET_GPR_U32(ctx, 31, 0x1B2B64u);
    ctx->pc = 0x1B2B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2B5Cu;
    // 0x1b2b60: 0x24040720  addiu       $a0, $zero, 0x720 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1B2B5Cu, 0x1B2B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2B64u;
label_1b2b64:
    // 0x1b2b64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b2b64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2b68: 0xc074d68  jal         func_1D35A0
    ctx->pc = 0x1B2B68u;
    SET_GPR_U32(ctx, 31, 0x1B2B70u);
    ctx->pc = 0x1B2B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2B68u;
    // 0x1b2b6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D35A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D35A0u, 0x1B2B68u, 0x1B2B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2B70u;
label_1b2b70:
    // 0x1b2b70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b2b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b2b74:
    // 0x1b2b74: 0xc0492c0  jal         func_124B00
    ctx->pc = 0x1B2B74u;
    SET_GPR_U32(ctx, 31, 0x1B2B7Cu);
    ctx->pc = 0x124B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B00u, 0x1B2B74u, 0x1B2B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2B7Cu;
label_1b2b7c:
    // 0x1b2b7c: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1B2B7Cu;
    SET_GPR_U32(ctx, 31, 0x1B2B84u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1B2B7Cu, 0x1B2B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2B84u;
label_1b2b84:
    // 0x1b2b84: 0x1040005d  beqz        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x1B2B84u;
    {
        const bool branch_taken_0x1b2b84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2b84) {
            ctx->pc = 0x1B2CFCu;
            goto label_1b2cfc;
        }
    }
    ctx->pc = 0x1B2B8Cu;
    // 0x1b2b8c: 0xc07e400  jal         func_1F9000
    ctx->pc = 0x1B2B8Cu;
    SET_GPR_U32(ctx, 31, 0x1B2B94u);
    ctx->pc = 0x1F9000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9000u, 0x1B2B8Cu, 0x1B2B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2B94u;
label_1b2b94:
    // 0x1b2b94: 0xc049270  jal         func_1249C0
    ctx->pc = 0x1B2B94u;
    SET_GPR_U32(ctx, 31, 0x1B2B9Cu);
    ctx->pc = 0x1249C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249C0u, 0x1B2B94u, 0x1B2B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2B9Cu;
label_1b2b9c:
    // 0x1b2b9c: 0x14400057  bnez        $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x1B2B9Cu;
    {
        const bool branch_taken_0x1b2b9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b2b9c) {
            ctx->pc = 0x1B2CFCu;
            goto label_1b2cfc;
        }
    }
    ctx->pc = 0x1B2BA4u;
    // 0x1b2ba4: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1B2BA4u;
    SET_GPR_U32(ctx, 31, 0x1B2BACu);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1B2BA4u, 0x1B2BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2BACu;
label_1b2bac:
    // 0x1b2bac: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x1b2bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1b2bb0: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B2BB0u;
    {
        const bool branch_taken_0x1b2bb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B2BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2BB0u;
        // 0x1b2bb4: 0x24030010  addiu       $v1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2bb0) {
            ctx->pc = 0x1B2BF4u;
            goto label_1b2bf4;
        }
    }
    ctx->pc = 0x1B2BB8u;
    // 0x1b2bb8: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1B2BB8u;
    {
        const bool branch_taken_0x1b2bb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b2bb8) {
            ctx->pc = 0x1B2BE4u;
            goto label_1b2be4;
        }
    }
    ctx->pc = 0x1B2BC0u;
    // 0x1b2bc0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b2bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b2bc4: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B2BC4u;
    {
        const bool branch_taken_0x1b2bc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B2BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2BC4u;
        // 0x1b2bc8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2bc4) {
            ctx->pc = 0x1B2BE4u;
            goto label_1b2be4;
        }
    }
    ctx->pc = 0x1B2BCCu;
    // 0x1b2bcc: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B2BCCu;
    {
        const bool branch_taken_0x1b2bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b2bcc) {
            ctx->pc = 0x1B2BE4u;
            goto label_1b2be4;
        }
    }
    ctx->pc = 0x1B2BD4u;
    // 0x1b2bd4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B2BD4u;
    {
        const bool branch_taken_0x1b2bd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2bd4) {
            ctx->pc = 0x1B2BE4u;
            goto label_1b2be4;
        }
    }
    ctx->pc = 0x1B2BDCu;
    // 0x1b2bdc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1B2BDCu;
    {
        const bool branch_taken_0x1b2bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2BDCu;
        // 0x1b2be0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2bdc) {
            ctx->pc = 0x1B2C04u;
            goto label_1b2c04;
        }
    }
    ctx->pc = 0x1B2BE4u;
label_1b2be4:
    // 0x1b2be4: 0xc075dac  jal         func_1D76B0
    ctx->pc = 0x1B2BE4u;
    SET_GPR_U32(ctx, 31, 0x1B2BECu);
    ctx->pc = 0x1D76B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D76B0u, 0x1B2BE4u, 0x1B2BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2BECu;
label_1b2bec:
    // 0x1b2bec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1B2BECu;
    {
        const bool branch_taken_0x1b2bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2bec) {
            ctx->pc = 0x1B2C0Cu;
            goto label_1b2c0c;
        }
    }
    ctx->pc = 0x1B2BF4u;
label_1b2bf4:
    // 0x1b2bf4: 0xc075dac  jal         func_1D76B0
    ctx->pc = 0x1B2BF4u;
    SET_GPR_U32(ctx, 31, 0x1B2BFCu);
    ctx->pc = 0x1D76B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D76B0u, 0x1B2BF4u, 0x1B2BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2BFCu;
label_1b2bfc:
    // 0x1b2bfc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B2BFCu;
    {
        const bool branch_taken_0x1b2bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2bfc) {
            ctx->pc = 0x1B2C0Cu;
            goto label_1b2c0c;
        }
    }
    ctx->pc = 0x1B2C04u;
label_1b2c04:
    // 0x1b2c04: 0xc052088  jal         func_148220
    ctx->pc = 0x1B2C04u;
    SET_GPR_U32(ctx, 31, 0x1B2C0Cu);
    ctx->pc = 0x148220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148220u, 0x1B2C04u, 0x1B2C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2C0Cu;
label_1b2c0c:
    // 0x1b2c0c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1B2C0Cu;
    SET_GPR_U32(ctx, 31, 0x1B2C14u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1B2C0Cu, 0x1B2C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2C14u;
label_1b2c14:
    // 0x1b2c14: 0x2043fffd  addi        $v1, $v0, -0x3
    ctx->pc = 0x1b2c14u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 2), (int32_t)4294967293, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 3, (int32_t)tmp); }
    // 0x1b2c18: 0x2c61000c  sltiu       $at, $v1, 0xC
    ctx->pc = 0x1b2c18u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x1b2c1c: 0x10200037  beqz        $at, . + 4 + (0x37 << 2)
    ctx->pc = 0x1B2C1Cu;
    {
        const bool branch_taken_0x1b2c1c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2C1Cu;
        // 0x1b2c20: 0x3c040027  lui         $a0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2c1c) {
            ctx->pc = 0x1B2CFCu;
            goto label_1b2cfc;
        }
    }
    ctx->pc = 0x1B2C24u;
    // 0x1b2c24: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b2c24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b2c28: 0x248451c0  addiu       $a0, $a0, 0x51C0
    ctx->pc = 0x1b2c28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20928));
    // 0x1b2c2c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b2c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2c30: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b2c30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b2c34: 0x600008  jr          $v1
    ctx->pc = 0x1B2C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B2C3Cu: goto label_1b2c3c;
            case 0x1B2C4Cu: goto label_1b2c4c;
            case 0x1B2C5Cu: goto label_1b2c5c;
            case 0x1B2C6Cu: goto label_1b2c6c;
            case 0x1B2C7Cu: goto label_1b2c7c;
            case 0x1B2C8Cu: goto label_1b2c8c;
            case 0x1B2C9Cu: goto label_1b2c9c;
            case 0x1B2CACu: goto label_1b2cac;
            case 0x1B2CBCu: goto label_1b2cbc;
            case 0x1B2CCCu: goto label_1b2ccc;
            case 0x1B2CDCu: goto label_1b2cdc;
            case 0x1B2CF4u: goto label_1b2cf4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2C34u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B2C3Cu;
label_1b2c3c:
    // 0x1b2c3c: 0xc0768e4  jal         func_1DA390
    ctx->pc = 0x1B2C3Cu;
    SET_GPR_U32(ctx, 31, 0x1B2C44u);
    ctx->pc = 0x1DA390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA390u, 0x1B2C3Cu, 0x1B2C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2C44u;
label_1b2c44:
    // 0x1b2c44: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x1B2C44u;
    {
        const bool branch_taken_0x1b2c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2C44u;
        // 0x1b2c48: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2c44) {
            ctx->pc = 0x1B2D00u;
            goto label_1b2d00;
        }
    }
    ctx->pc = 0x1B2C4Cu;
label_1b2c4c:
    // 0x1b2c4c: 0xc0764c4  jal         func_1D9310
    ctx->pc = 0x1B2C4Cu;
    SET_GPR_U32(ctx, 31, 0x1B2C54u);
    ctx->pc = 0x1B2C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2C4Cu;
    // 0x1b2c50: 0x8f849238  lw          $a0, -0x6DC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D9310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9310u, 0x1B2C4Cu, 0x1B2C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2C54u;
label_1b2c54:
    // 0x1b2c54: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1B2C54u;
    {
        const bool branch_taken_0x1b2c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2c54) {
            ctx->pc = 0x1B2CFCu;
            goto label_1b2cfc;
        }
    }
    ctx->pc = 0x1B2C5Cu;
label_1b2c5c:
    // 0x1b2c5c: 0xc073a1c  jal         func_1CE870
    ctx->pc = 0x1B2C5Cu;
    SET_GPR_U32(ctx, 31, 0x1B2C64u);
    ctx->pc = 0x1B2C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2C5Cu;
    // 0x1b2c60: 0x8f849238  lw          $a0, -0x6DC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE870u, 0x1B2C5Cu, 0x1B2C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2C64u;
label_1b2c64:
    // 0x1b2c64: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1B2C64u;
    {
        const bool branch_taken_0x1b2c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2c64) {
            ctx->pc = 0x1B2CFCu;
            goto label_1b2cfc;
        }
    }
    ctx->pc = 0x1B2C6Cu;
label_1b2c6c:
    // 0x1b2c6c: 0xc073ccc  jal         func_1CF330
    ctx->pc = 0x1B2C6Cu;
    SET_GPR_U32(ctx, 31, 0x1B2C74u);
    ctx->pc = 0x1B2C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2C6Cu;
    // 0x1b2c70: 0x8f849238  lw          $a0, -0x6DC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CF330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF330u, 0x1B2C6Cu, 0x1B2C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2C74u;
label_1b2c74:
    // 0x1b2c74: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1B2C74u;
    {
        const bool branch_taken_0x1b2c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2c74) {
            ctx->pc = 0x1B2CFCu;
            goto label_1b2cfc;
        }
    }
    ctx->pc = 0x1B2C7Cu;
label_1b2c7c:
    // 0x1b2c7c: 0xc073670  jal         func_1CD9C0
    ctx->pc = 0x1B2C7Cu;
    SET_GPR_U32(ctx, 31, 0x1B2C84u);
    ctx->pc = 0x1B2C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2C7Cu;
    // 0x1b2c80: 0x8f849238  lw          $a0, -0x6DC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD9C0u, 0x1B2C7Cu, 0x1B2C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2C84u;
label_1b2c84:
    // 0x1b2c84: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1B2C84u;
    {
        const bool branch_taken_0x1b2c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2c84) {
            ctx->pc = 0x1B2CFCu;
            goto label_1b2cfc;
        }
    }
    ctx->pc = 0x1B2C8Cu;
label_1b2c8c:
    // 0x1b2c8c: 0xc072ddc  jal         func_1CB770
    ctx->pc = 0x1B2C8Cu;
    SET_GPR_U32(ctx, 31, 0x1B2C94u);
    ctx->pc = 0x1B2C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2C8Cu;
    // 0x1b2c90: 0x8f849238  lw          $a0, -0x6DC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB770u, 0x1B2C8Cu, 0x1B2C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2C94u;
label_1b2c94:
    // 0x1b2c94: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1B2C94u;
    {
        const bool branch_taken_0x1b2c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2c94) {
            ctx->pc = 0x1B2CFCu;
            goto label_1b2cfc;
        }
    }
    ctx->pc = 0x1B2C9Cu;
label_1b2c9c:
    // 0x1b2c9c: 0xc073284  jal         func_1CCA10
    ctx->pc = 0x1B2C9Cu;
    SET_GPR_U32(ctx, 31, 0x1B2CA4u);
    ctx->pc = 0x1B2CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2C9Cu;
    // 0x1b2ca0: 0x8f849238  lw          $a0, -0x6DC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CCA10u, 0x1B2C9Cu, 0x1B2CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2CA4u;
label_1b2ca4:
    // 0x1b2ca4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1B2CA4u;
    {
        const bool branch_taken_0x1b2ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2ca4) {
            ctx->pc = 0x1B2CFCu;
            goto label_1b2cfc;
        }
    }
    ctx->pc = 0x1B2CACu;
label_1b2cac:
    // 0x1b2cac: 0xc06ee78  jal         func_1BB9E0
    ctx->pc = 0x1B2CACu;
    SET_GPR_U32(ctx, 31, 0x1B2CB4u);
    ctx->pc = 0x1B2CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2CACu;
    // 0x1b2cb0: 0x8f849238  lw          $a0, -0x6DC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB9E0u, 0x1B2CACu, 0x1B2CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2CB4u;
label_1b2cb4:
    // 0x1b2cb4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1B2CB4u;
    {
        const bool branch_taken_0x1b2cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2cb4) {
            ctx->pc = 0x1B2CFCu;
            goto label_1b2cfc;
        }
    }
    ctx->pc = 0x1B2CBCu;
label_1b2cbc:
    // 0x1b2cbc: 0xc06ead4  jal         func_1BAB50
    ctx->pc = 0x1B2CBCu;
    SET_GPR_U32(ctx, 31, 0x1B2CC4u);
    ctx->pc = 0x1B2CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2CBCu;
    // 0x1b2cc0: 0x8f849238  lw          $a0, -0x6DC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAB50u, 0x1B2CBCu, 0x1B2CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2CC4u;
label_1b2cc4:
    // 0x1b2cc4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1B2CC4u;
    {
        const bool branch_taken_0x1b2cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2cc4) {
            ctx->pc = 0x1B2CFCu;
            goto label_1b2cfc;
        }
    }
    ctx->pc = 0x1B2CCCu;
label_1b2ccc:
    // 0x1b2ccc: 0xc06c104  jal         func_1B0410
    ctx->pc = 0x1B2CCCu;
    SET_GPR_U32(ctx, 31, 0x1B2CD4u);
    ctx->pc = 0x1B2CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2CCCu;
    // 0x1b2cd0: 0x8f849238  lw          $a0, -0x6DC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0410u, 0x1B2CCCu, 0x1B2CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2CD4u;
label_1b2cd4:
    // 0x1b2cd4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1B2CD4u;
    {
        const bool branch_taken_0x1b2cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2cd4) {
            ctx->pc = 0x1B2CFCu;
            goto label_1b2cfc;
        }
    }
    ctx->pc = 0x1B2CDCu;
label_1b2cdc:
    // 0x1b2cdc: 0xc06d34c  jal         func_1B4D30
    ctx->pc = 0x1B2CDCu;
    SET_GPR_U32(ctx, 31, 0x1B2CE4u);
    ctx->pc = 0x1B4D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4D30u, 0x1B2CDCu, 0x1B2CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2CE4u;
label_1b2ce4:
    // 0x1b2ce4: 0xc07d2d0  jal         func_1F4B40
    ctx->pc = 0x1B2CE4u;
    SET_GPR_U32(ctx, 31, 0x1B2CECu);
    ctx->pc = 0x1B2CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2CE4u;
    // 0x1b2ce8: 0x8f849238  lw          $a0, -0x6DC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F4B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F4B40u, 0x1B2CE4u, 0x1B2CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2CECu;
label_1b2cec:
    // 0x1b2cec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B2CECu;
    {
        const bool branch_taken_0x1b2cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2cec) {
            ctx->pc = 0x1B2CFCu;
            goto label_1b2cfc;
        }
    }
    ctx->pc = 0x1B2CF4u;
label_1b2cf4:
    // 0x1b2cf4: 0xc075ac4  jal         func_1D6B10
    ctx->pc = 0x1B2CF4u;
    SET_GPR_U32(ctx, 31, 0x1B2CFCu);
    ctx->pc = 0x1B2CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2CF4u;
    // 0x1b2cf8: 0x8f849238  lw          $a0, -0x6DC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D6B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6B10u, 0x1B2CF4u, 0x1B2CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2CFCu;
label_1b2cfc:
    // 0x1b2cfc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b2cfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b2d00:
    // 0x1b2d00: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b2d00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b2d04: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B2D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2D04u;
        // 0x1b2d08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2D0Cu;
    // 0x1b2d0c: 0x0  nop
    ctx->pc = 0x1b2d0cu;
    // NOP
    ctx->pc = 0x1b2d10u;
}
