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

// Function: sub_001FCAA8
// Address: 0x1fcaa8 - 0x1fcb68
void sub_001FCAA8_0x1fcaa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FCAA8_0x1fcaa8");
#endif

    switch (ctx->pc) {
        case 0x1fcad8u: goto label_1fcad8;
        case 0x1fcae8u: goto label_1fcae8;
        default: break;
    }

    ctx->pc = 0x1fcaa8u;

    // 0x1fcaa8: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1fcaa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1fcaac: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x1fcaacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
    // 0x1fcab0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1FCAB0u;
    {
        const bool branch_taken_0x1fcab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCAB0u;
        // 0x1fcab4: 0x30a30001  andi        $v1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcab0) {
            ctx->pc = 0x1FCAE8u;
            goto label_1fcae8;
        }
    }
    ctx->pc = 0x1FCAB8u;
    // 0x1fcab8: 0x14600028  bnez        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x1FCAB8u;
    {
        const bool branch_taken_0x1fcab8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCAB8u;
        // 0x1fcabc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcab8) {
            ctx->pc = 0x1FCB5Cu;
            goto label_1fcb5c;
        }
    }
    ctx->pc = 0x1FCAC0u;
    // 0x1fcac0: 0x30a20002  andi        $v0, $a1, 0x2
    ctx->pc = 0x1fcac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    // 0x1fcac4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FCAC4u;
    {
        const bool branch_taken_0x1fcac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCAC4u;
        // 0x1fcac8: 0x51842  srl         $v1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcac4) {
            ctx->pc = 0x1FCAD8u;
            goto label_1fcad8;
        }
    }
    ctx->pc = 0x1FCACCu;
    // 0x1fcacc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fcaccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fcad0: 0x3e00008  jr          $ra
    ctx->pc = 0x1FCAD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FCAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCAD0u;
        // 0x1fcad4: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FCAD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FCAD8u;
label_1fcad8:
    // 0x1fcad8: 0x51882  srl         $v1, $a1, 2
    ctx->pc = 0x1fcad8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 2));
    // 0x1fcadc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1fcadcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1fcae0: 0x3e00008  jr          $ra
    ctx->pc = 0x1FCAE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FCAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCAE0u;
        // 0x1fcae4: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FCAE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FCAE8u;
label_1fcae8:
    // 0x1fcae8: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x1fcae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1fcaec: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FCAECu;
    {
        const bool branch_taken_0x1fcaec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCAECu;
        // 0x1fcaf0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcaec) {
            ctx->pc = 0x1FCAFCu;
            goto label_1fcafc;
        }
    }
    ctx->pc = 0x1FCAF4u;
    // 0x1fcaf4: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1fcaf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1fcaf8: 0x52c02  srl         $a1, $a1, 16
    ctx->pc = 0x1fcaf8u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
label_1fcafc:
    // 0x1fcafc: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1fcafcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1fcb00: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FCB00u;
    {
        const bool branch_taken_0x1fcb00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCB00u;
        // 0x1fcb04: 0x30a2000f  andi        $v0, $a1, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcb00) {
            ctx->pc = 0x1FCB14u;
            goto label_1fcb14;
        }
    }
    ctx->pc = 0x1FCB08u;
    // 0x1fcb08: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1fcb08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x1fcb0c: 0x52a02  srl         $a1, $a1, 8
    ctx->pc = 0x1fcb0cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 8));
    // 0x1fcb10: 0x30a2000f  andi        $v0, $a1, 0xF
    ctx->pc = 0x1fcb10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
label_1fcb14:
    // 0x1fcb14: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FCB14u;
    {
        const bool branch_taken_0x1fcb14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCB14u;
        // 0x1fcb18: 0x30a20003  andi        $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcb14) {
            ctx->pc = 0x1FCB28u;
            goto label_1fcb28;
        }
    }
    ctx->pc = 0x1FCB1Cu;
    // 0x1fcb1c: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x1fcb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1fcb20: 0x52902  srl         $a1, $a1, 4
    ctx->pc = 0x1fcb20u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 4));
    // 0x1fcb24: 0x30a20003  andi        $v0, $a1, 0x3
    ctx->pc = 0x1fcb24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
label_1fcb28:
    // 0x1fcb28: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FCB28u;
    {
        const bool branch_taken_0x1fcb28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCB28u;
        // 0x1fcb2c: 0x30a20001  andi        $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcb28) {
            ctx->pc = 0x1FCB3Cu;
            goto label_1fcb3c;
        }
    }
    ctx->pc = 0x1FCB30u;
    // 0x1fcb30: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x1fcb30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x1fcb34: 0x52882  srl         $a1, $a1, 2
    ctx->pc = 0x1fcb34u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 2));
    // 0x1fcb38: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x1fcb38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_1fcb3c:
    // 0x1fcb3c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FCB3Cu;
    {
        const bool branch_taken_0x1fcb3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fcb3c) {
            ctx->pc = 0x1FCB40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FCB3Cu;
            // 0x1fcb40: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FCB58u;
            goto label_1fcb58;
        }
    }
    ctx->pc = 0x1FCB44u;
    // 0x1fcb44: 0x52842  srl         $a1, $a1, 1
    ctx->pc = 0x1fcb44u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x1fcb48: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1fcb48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1fcb4c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FCB4Cu;
    {
        const bool branch_taken_0x1fcb4c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCB4Cu;
        // 0x1fcb50: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcb4c) {
            ctx->pc = 0x1FCB5Cu;
            goto label_1fcb5c;
        }
    }
    ctx->pc = 0x1FCB54u;
    // 0x1fcb54: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x1fcb54u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
label_1fcb58:
    // 0x1fcb58: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1fcb58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1fcb5c:
    // 0x1fcb5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1FCB5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FCB5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FCB64u;
    // 0x1fcb64: 0x0  nop
    ctx->pc = 0x1fcb64u;
    // NOP
    ctx->pc = 0x1fcb68u;
}
