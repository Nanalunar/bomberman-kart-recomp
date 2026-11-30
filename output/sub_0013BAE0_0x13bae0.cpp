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

// Function: sub_0013BAE0
// Address: 0x13bae0 - 0x13bb90
void sub_0013BAE0_0x13bae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013BAE0_0x13bae0");
#endif

    switch (ctx->pc) {
        case 0x13bb04u: goto label_13bb04;
        case 0x13bb10u: goto label_13bb10;
        case 0x13bb30u: goto label_13bb30;
        case 0x13bb48u: goto label_13bb48;
        case 0x13bb64u: goto label_13bb64;
        default: break;
    }

    ctx->pc = 0x13bae0u;

    // 0x13bae0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x13bae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x13bae4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x13bae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13bae8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x13bae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x13baec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13baecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13baf0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13baf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13baf4: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13BAF4u;
    {
        const bool branch_taken_0x13baf4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x13BAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BAF4u;
        // 0x13baf8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13baf4) {
            ctx->pc = 0x13BB04u;
            goto label_13bb04;
        }
    }
    ctx->pc = 0x13BAFCu;
    // 0x13bafc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x13BAFCu;
    {
        const bool branch_taken_0x13bafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13BB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BAFCu;
        // 0x13bb00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bafc) {
            ctx->pc = 0x13BB74u;
            goto label_13bb74;
        }
    }
    ctx->pc = 0x13BB04u;
label_13bb04:
    // 0x13bb04: 0x8f9090dc  lw          $s0, -0x6F24($gp)
    ctx->pc = 0x13bb04u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938844)));
    // 0x13bb08: 0x12000019  beqz        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x13BB08u;
    {
        const bool branch_taken_0x13bb08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x13BB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BB08u;
        // 0x13bb0c: 0x41b02  srl         $v1, $a0, 12 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bb08) {
            ctx->pc = 0x13BB70u;
            goto label_13bb70;
        }
    }
    ctx->pc = 0x13BB10u;
label_13bb10:
    // 0x13bb10: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x13bb10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x13bb14: 0x14430013  bne         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x13BB14u;
    {
        const bool branch_taken_0x13bb14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x13bb14) {
            ctx->pc = 0x13BB64u;
            goto label_13bb64;
        }
    }
    ctx->pc = 0x13BB1Cu;
    // 0x13bb1c: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x13bb1cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x13bb20: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x13BB20u;
    {
        const bool branch_taken_0x13bb20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13BB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BB20u;
        // 0x13bb24: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bb20) {
            ctx->pc = 0x13BB4Cu;
            goto label_13bb4c;
        }
    }
    ctx->pc = 0x13BB28u;
    // 0x13bb28: 0xc057848  jal         func_15E120
    ctx->pc = 0x13BB28u;
    SET_GPR_U32(ctx, 31, 0x13BB30u);
    ctx->pc = 0x13BB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BB28u;
    // 0x13bb2c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x13BB28u, 0x13BB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BB30u;
label_13bb30:
    // 0x13bb30: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x13bb30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13bb34: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x13bb34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13bb38: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13BB38u;
    {
        const bool branch_taken_0x13bb38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13bb38) {
            ctx->pc = 0x13BB48u;
            goto label_13bb48;
        }
    }
    ctx->pc = 0x13BB40u;
    // 0x13bb40: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x13BB40u;
    {
        const bool branch_taken_0x13bb40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13BB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BB40u;
        // 0x13bb44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bb40) {
            ctx->pc = 0x13BB74u;
            goto label_13bb74;
        }
    }
    ctx->pc = 0x13BB48u;
label_13bb48:
    // 0x13bb48: 0xa600000c  sh          $zero, 0xC($s0)
    ctx->pc = 0x13bb48u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 0));
label_13bb4c:
    // 0x13bb4c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x13bb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x13bb50: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x13bb50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x13bb54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13bb54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13bb58: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x13bb58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13bb5c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x13BB5Cu;
    {
        const bool branch_taken_0x13bb5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13BB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BB5Cu;
        // 0x13bb60: 0x30420fff  andi        $v0, $v0, 0xFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bb5c) {
            ctx->pc = 0x13BB74u;
            goto label_13bb74;
        }
    }
    ctx->pc = 0x13BB64u;
label_13bb64:
    // 0x13bb64: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x13bb64u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x13bb68: 0x1600ffe9  bnez        $s0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x13BB68u;
    {
        const bool branch_taken_0x13bb68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x13bb68) {
            ctx->pc = 0x13BB10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13bb10;
        }
    }
    ctx->pc = 0x13BB70u;
label_13bb70:
    // 0x13bb70: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13bb70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13bb74:
    // 0x13bb74: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x13bb74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13bb78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13bb78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13bb7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13bb7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13bb80: 0x3e00008  jr          $ra
    ctx->pc = 0x13BB80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13BB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BB80u;
        // 0x13bb84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13BB80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13BB88u;
    // 0x13bb88: 0x0  nop
    ctx->pc = 0x13bb88u;
    // NOP
    // 0x13bb8c: 0x0  nop
    ctx->pc = 0x13bb8cu;
    // NOP
    ctx->pc = 0x13bb90u;
}
