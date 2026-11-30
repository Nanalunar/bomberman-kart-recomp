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

// Function: sub_00146B10
// Address: 0x146b10 - 0x146bd0
void sub_00146B10_0x146b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146B10_0x146b10");
#endif

    switch (ctx->pc) {
        case 0x146b38u: goto label_146b38;
        case 0x146b40u: goto label_146b40;
        case 0x146b48u: goto label_146b48;
        case 0x146b50u: goto label_146b50;
        case 0x146b58u: goto label_146b58;
        case 0x146b60u: goto label_146b60;
        case 0x146b68u: goto label_146b68;
        case 0x146b70u: goto label_146b70;
        case 0x146b78u: goto label_146b78;
        case 0x146b80u: goto label_146b80;
        case 0x146b88u: goto label_146b88;
        case 0x146b90u: goto label_146b90;
        case 0x146b98u: goto label_146b98;
        case 0x146ba0u: goto label_146ba0;
        case 0x146ba8u: goto label_146ba8;
        case 0x146bb0u: goto label_146bb0;
        case 0x146bb8u: goto label_146bb8;
        default: break;
    }

    ctx->pc = 0x146b10u;

    // 0x146b10: 0x2c810011  sltiu       $at, $a0, 0x11
    ctx->pc = 0x146b10u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x146b14: 0x10200029  beqz        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x146B14u;
    {
        const bool branch_taken_0x146b14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x146b14) {
            ctx->pc = 0x146BBCu;
            goto label_146bbc;
        }
    }
    ctx->pc = 0x146B1Cu;
    // 0x146b1c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x146b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x146b20: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x146b20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x146b24: 0x248436e0  addiu       $a0, $a0, 0x36E0
    ctx->pc = 0x146b24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14048));
    // 0x146b28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x146b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x146b2c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x146b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x146b30: 0x600008  jr          $v1
    ctx->pc = 0x146B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x146B38u: goto label_146b38;
            case 0x146B40u: goto label_146b40;
            case 0x146B48u: goto label_146b48;
            case 0x146B50u: goto label_146b50;
            case 0x146B58u: goto label_146b58;
            case 0x146B60u: goto label_146b60;
            case 0x146B68u: goto label_146b68;
            case 0x146B70u: goto label_146b70;
            case 0x146B78u: goto label_146b78;
            case 0x146B80u: goto label_146b80;
            case 0x146B88u: goto label_146b88;
            case 0x146B90u: goto label_146b90;
            case 0x146B98u: goto label_146b98;
            case 0x146BA0u: goto label_146ba0;
            case 0x146BA8u: goto label_146ba8;
            case 0x146BB0u: goto label_146bb0;
            case 0x146BB8u: goto label_146bb8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146B30u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x146B38u;
label_146b38:
    // 0x146b38: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x146B38u;
    {
        const bool branch_taken_0x146b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146B38u;
        // 0x146b3c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146b38) {
            ctx->pc = 0x146BBCu;
            goto label_146bbc;
        }
    }
    ctx->pc = 0x146B40u;
label_146b40:
    // 0x146b40: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x146B40u;
    {
        const bool branch_taken_0x146b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146B40u;
        // 0x146b44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146b40) {
            ctx->pc = 0x146BBCu;
            goto label_146bbc;
        }
    }
    ctx->pc = 0x146B48u;
label_146b48:
    // 0x146b48: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x146B48u;
    {
        const bool branch_taken_0x146b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146B48u;
        // 0x146b4c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146b48) {
            ctx->pc = 0x146BBCu;
            goto label_146bbc;
        }
    }
    ctx->pc = 0x146B50u;
label_146b50:
    // 0x146b50: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x146B50u;
    {
        const bool branch_taken_0x146b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146B50u;
        // 0x146b54: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146b50) {
            ctx->pc = 0x146BBCu;
            goto label_146bbc;
        }
    }
    ctx->pc = 0x146B58u;
label_146b58:
    // 0x146b58: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x146B58u;
    {
        const bool branch_taken_0x146b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146B58u;
        // 0x146b5c: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146b58) {
            ctx->pc = 0x146BBCu;
            goto label_146bbc;
        }
    }
    ctx->pc = 0x146B60u;
label_146b60:
    // 0x146b60: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x146B60u;
    {
        const bool branch_taken_0x146b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146B60u;
        // 0x146b64: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146b60) {
            ctx->pc = 0x146BBCu;
            goto label_146bbc;
        }
    }
    ctx->pc = 0x146B68u;
label_146b68:
    // 0x146b68: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x146B68u;
    {
        const bool branch_taken_0x146b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146B68u;
        // 0x146b6c: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146b68) {
            ctx->pc = 0x146BBCu;
            goto label_146bbc;
        }
    }
    ctx->pc = 0x146B70u;
label_146b70:
    // 0x146b70: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x146B70u;
    {
        const bool branch_taken_0x146b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146B70u;
        // 0x146b74: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146b70) {
            ctx->pc = 0x146BBCu;
            goto label_146bbc;
        }
    }
    ctx->pc = 0x146B78u;
label_146b78:
    // 0x146b78: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x146B78u;
    {
        const bool branch_taken_0x146b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146B78u;
        // 0x146b7c: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146b78) {
            ctx->pc = 0x146BBCu;
            goto label_146bbc;
        }
    }
    ctx->pc = 0x146B80u;
label_146b80:
    // 0x146b80: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x146B80u;
    {
        const bool branch_taken_0x146b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146B80u;
        // 0x146b84: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146b80) {
            ctx->pc = 0x146BBCu;
            goto label_146bbc;
        }
    }
    ctx->pc = 0x146B88u;
label_146b88:
    // 0x146b88: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x146B88u;
    {
        const bool branch_taken_0x146b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146B88u;
        // 0x146b8c: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146b88) {
            ctx->pc = 0x146BBCu;
            goto label_146bbc;
        }
    }
    ctx->pc = 0x146B90u;
label_146b90:
    // 0x146b90: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x146B90u;
    {
        const bool branch_taken_0x146b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146B90u;
        // 0x146b94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146b90) {
            ctx->pc = 0x146BBCu;
            goto label_146bbc;
        }
    }
    ctx->pc = 0x146B98u;
label_146b98:
    // 0x146b98: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x146B98u;
    {
        const bool branch_taken_0x146b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146B98u;
        // 0x146b9c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146b98) {
            ctx->pc = 0x146BBCu;
            goto label_146bbc;
        }
    }
    ctx->pc = 0x146BA0u;
label_146ba0:
    // 0x146ba0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x146BA0u;
    {
        const bool branch_taken_0x146ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146BA0u;
        // 0x146ba4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146ba0) {
            ctx->pc = 0x146BBCu;
            goto label_146bbc;
        }
    }
    ctx->pc = 0x146BA8u;
label_146ba8:
    // 0x146ba8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x146BA8u;
    {
        const bool branch_taken_0x146ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146BA8u;
        // 0x146bac: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146ba8) {
            ctx->pc = 0x146BBCu;
            goto label_146bbc;
        }
    }
    ctx->pc = 0x146BB0u;
label_146bb0:
    // 0x146bb0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x146BB0u;
    {
        const bool branch_taken_0x146bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146BB0u;
        // 0x146bb4: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146bb0) {
            ctx->pc = 0x146BBCu;
            goto label_146bbc;
        }
    }
    ctx->pc = 0x146BB8u;
label_146bb8:
    // 0x146bb8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x146bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_146bbc:
    // 0x146bbc: 0x3e00008  jr          $ra
    ctx->pc = 0x146BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146BBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146BC4u;
    // 0x146bc4: 0x0  nop
    ctx->pc = 0x146bc4u;
    // NOP
    // 0x146bc8: 0x0  nop
    ctx->pc = 0x146bc8u;
    // NOP
    // 0x146bcc: 0x0  nop
    ctx->pc = 0x146bccu;
    // NOP
    ctx->pc = 0x146bd0u;
}
