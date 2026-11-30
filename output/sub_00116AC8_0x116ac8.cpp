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

// Function: sub_00116AC8
// Address: 0x116ac8 - 0x116c58
void sub_00116AC8_0x116ac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00116AC8_0x116ac8");
#endif

    switch (ctx->pc) {
        case 0x116ad4u: goto label_116ad4;
        case 0x116adcu: goto label_116adc;
        case 0x116aecu: goto label_116aec;
        case 0x116af4u: goto label_116af4;
        case 0x116b04u: goto label_116b04;
        case 0x116b50u: goto label_116b50;
        case 0x116b98u: goto label_116b98;
        case 0x116ba4u: goto label_116ba4;
        case 0x116bfcu: goto label_116bfc;
        case 0x116c4cu: goto label_116c4c;
        default: break;
    }

    ctx->pc = 0x116ac8u;

    // 0x116ac8: 0x30860fff  andi        $a2, $a0, 0xFFF
    ctx->pc = 0x116ac8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4095);
    // 0x116acc: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x116ACCu;
    {
        const bool branch_taken_0x116acc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x116AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116ACCu;
        // 0x116ad0: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116acc) {
            ctx->pc = 0x116ADCu;
            goto label_116adc;
        }
    }
    ctx->pc = 0x116AD4u;
label_116ad4:
    // 0x116ad4: 0x3e00008  jr          $ra
    ctx->pc = 0x116AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116AD4u;
        // 0x116ad8: 0x24021000  addiu       $v0, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116AD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116ADCu;
label_116adc:
    // 0x116adc: 0x10c20007  beq         $a2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x116ADCu;
    {
        const bool branch_taken_0x116adc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x116AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116ADCu;
        // 0x116ae0: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116adc) {
            ctx->pc = 0x116AFCu;
            goto label_116afc;
        }
    }
    ctx->pc = 0x116AE4u;
    // 0x116ae4: 0x14c20003  bne         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x116AE4u;
    {
        const bool branch_taken_0x116ae4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x116AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116AE4u;
        // 0x116ae8: 0x24020c00  addiu       $v0, $zero, 0xC00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116ae4) {
            ctx->pc = 0x116AF4u;
            goto label_116af4;
        }
    }
    ctx->pc = 0x116AECu;
label_116aec:
    // 0x116aec: 0x3e00008  jr          $ra
    ctx->pc = 0x116AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116AECu;
        // 0x116af0: 0x2402f000  addiu       $v0, $zero, -0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116AECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116AF4u;
label_116af4:
    // 0x116af4: 0x14c20003  bne         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x116AF4u;
    {
        const bool branch_taken_0x116af4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x116AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116AF4u;
        // 0x116af8: 0x24c2ffff  addiu       $v0, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116af4) {
            ctx->pc = 0x116B04u;
            goto label_116b04;
        }
    }
    ctx->pc = 0x116AFCu;
label_116afc:
    // 0x116afc: 0x3e00008  jr          $ra
    ctx->pc = 0x116AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116AFCu;
        // 0x116b00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116B04u;
label_116b04:
    // 0x116b04: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x116b04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x116b08: 0x2c4203ff  sltiu       $v0, $v0, 0x3FF
    ctx->pc = 0x116b08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1023) ? 1 : 0);
    // 0x116b0c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x116B0Cu;
    {
        const bool branch_taken_0x116b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x116B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116B0Cu;
        // 0x116b10: 0x24030c80  addiu       $v1, $zero, 0xC80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116b0c) {
            ctx->pc = 0x116B50u;
            goto label_116b50;
        }
    }
    ctx->pc = 0x116B14u;
    // 0x116b14: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x116b14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x116b18: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x116b18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x116b1c: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x116b1cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x116b20: 0x24620fff  addiu       $v0, $v1, 0xFFF
    ctx->pc = 0x116b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4095));
    // 0x116b24: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x116b24u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x116b28: 0x22303  sra         $a0, $v0, 12
    ctx->pc = 0x116b28u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 12));
    // 0x116b2c: 0x1080ffe9  beqz        $a0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x116B2Cu;
    {
        const bool branch_taken_0x116b2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x116B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116B2Cu;
        // 0x116b30: 0x24030320  addiu       $v1, $zero, 0x320 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116b2c) {
            ctx->pc = 0x116AD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116ad4;
        }
    }
    ctx->pc = 0x116B34u;
    // 0x116b34: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x116b34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x116b38: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x116b38u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x116b3c: 0x244297f0  addiu       $v0, $v0, -0x6810
    ctx->pc = 0x116b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940656));
    // 0x116b40: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x116b40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x116b44: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x116b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x116b48: 0x3e00008  jr          $ra
    ctx->pc = 0x116B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116B48u;
        // 0x116b4c: 0x84620000  lh          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116B50u;
label_116b50:
    // 0x116b50: 0x24c2fbff  addiu       $v0, $a2, -0x401
    ctx->pc = 0x116b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966271));
    // 0x116b54: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x116b54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x116b58: 0x2c4203ff  sltiu       $v0, $v0, 0x3FF
    ctx->pc = 0x116b58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1023) ? 1 : 0);
    // 0x116b5c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x116B5Cu;
    {
        const bool branch_taken_0x116b5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x116B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116B5Cu;
        // 0x116b60: 0x24c2fc00  addiu       $v0, $a2, -0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116b5c) {
            ctx->pc = 0x116BA4u;
            goto label_116ba4;
        }
    }
    ctx->pc = 0x116B64u;
    // 0x116b64: 0x24030c80  addiu       $v1, $zero, 0xC80
    ctx->pc = 0x116b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3200));
    // 0x116b68: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x116b68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x116b6c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x116b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x116b70: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x116b70u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x116b74: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x116b74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x116b78: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x116b78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x116b7c: 0x24a597f0  addiu       $a1, $a1, -0x6810
    ctx->pc = 0x116b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940656));
    // 0x116b80: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x116b80u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x116b84: 0x24620fff  addiu       $v0, $v1, 0xFFF
    ctx->pc = 0x116b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4095));
    // 0x116b88: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x116b88u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x116b8c: 0x22303  sra         $a0, $v0, 12
    ctx->pc = 0x116b8cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 12));
    // 0x116b90: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x116b90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x116b94: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x116b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_116b98:
    // 0x116b98: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x116b98u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x116b9c: 0x3e00008  jr          $ra
    ctx->pc = 0x116B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116B9Cu;
        // 0x116ba0: 0x21023  negu        $v0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116B9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116BA4u;
label_116ba4:
    // 0x116ba4: 0x24c2f7ff  addiu       $v0, $a2, -0x801
    ctx->pc = 0x116ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965247));
    // 0x116ba8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x116ba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x116bac: 0x2c4203ff  sltiu       $v0, $v0, 0x3FF
    ctx->pc = 0x116bacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1023) ? 1 : 0);
    // 0x116bb0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x116BB0u;
    {
        const bool branch_taken_0x116bb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x116BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116BB0u;
        // 0x116bb4: 0x24c2f800  addiu       $v0, $a2, -0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116bb0) {
            ctx->pc = 0x116BFCu;
            goto label_116bfc;
        }
    }
    ctx->pc = 0x116BB8u;
    // 0x116bb8: 0x24030c80  addiu       $v1, $zero, 0xC80
    ctx->pc = 0x116bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3200));
    // 0x116bbc: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x116bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x116bc0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x116bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x116bc4: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x116bc4u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x116bc8: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x116bc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x116bcc: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x116bccu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x116bd0: 0x24620fff  addiu       $v0, $v1, 0xFFF
    ctx->pc = 0x116bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4095));
    // 0x116bd4: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x116bd4u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x116bd8: 0x22303  sra         $a0, $v0, 12
    ctx->pc = 0x116bd8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 12));
    // 0x116bdc: 0x1080ffc3  beqz        $a0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x116BDCu;
    {
        const bool branch_taken_0x116bdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x116BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116BDCu;
        // 0x116be0: 0x24030320  addiu       $v1, $zero, 0x320 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116bdc) {
            ctx->pc = 0x116AECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116aec;
        }
    }
    ctx->pc = 0x116BE4u;
    // 0x116be4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x116be4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x116be8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x116be8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x116bec: 0x244297f0  addiu       $v0, $v0, -0x6810
    ctx->pc = 0x116becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940656));
    // 0x116bf0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x116bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x116bf4: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x116BF4u;
    {
        const bool branch_taken_0x116bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x116BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116BF4u;
        // 0x116bf8: 0x621821  addu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116bf4) {
            ctx->pc = 0x116B98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116b98;
        }
    }
    ctx->pc = 0x116BFCu;
label_116bfc:
    // 0x116bfc: 0x24c2f3ff  addiu       $v0, $a2, -0xC01
    ctx->pc = 0x116bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964223));
    // 0x116c00: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x116c00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x116c04: 0x2c4203ff  sltiu       $v0, $v0, 0x3FF
    ctx->pc = 0x116c04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1023) ? 1 : 0);
    // 0x116c08: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x116C08u;
    {
        const bool branch_taken_0x116c08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x116C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116C08u;
        // 0x116c0c: 0x24c2f400  addiu       $v0, $a2, -0xC00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116c08) {
            ctx->pc = 0x116C4Cu;
            goto label_116c4c;
        }
    }
    ctx->pc = 0x116C10u;
    // 0x116c10: 0x24030c80  addiu       $v1, $zero, 0xC80
    ctx->pc = 0x116c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3200));
    // 0x116c14: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x116c14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x116c18: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x116c18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x116c1c: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x116c1cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x116c20: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x116c20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x116c24: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x116c24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x116c28: 0x24a597f0  addiu       $a1, $a1, -0x6810
    ctx->pc = 0x116c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940656));
    // 0x116c2c: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x116c2cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x116c30: 0x24620fff  addiu       $v0, $v1, 0xFFF
    ctx->pc = 0x116c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4095));
    // 0x116c34: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x116c34u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x116c38: 0x22303  sra         $a0, $v0, 12
    ctx->pc = 0x116c38u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 12));
    // 0x116c3c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x116c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x116c40: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x116c40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x116c44: 0x3e00008  jr          $ra
    ctx->pc = 0x116C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116C44u;
        // 0x116c48: 0x84620000  lh          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116C44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116C4Cu;
label_116c4c:
    // 0x116c4c: 0x3e00008  jr          $ra
    ctx->pc = 0x116C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116C4Cu;
        // 0x116c50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116C54u;
    // 0x116c54: 0x0  nop
    ctx->pc = 0x116c54u;
    // NOP
    ctx->pc = 0x116c58u;
}
