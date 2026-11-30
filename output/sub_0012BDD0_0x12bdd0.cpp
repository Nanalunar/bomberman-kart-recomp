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

// Function: sub_0012BDD0
// Address: 0x12bdd0 - 0x12bed0
void sub_0012BDD0_0x12bdd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012BDD0_0x12bdd0");
#endif

    switch (ctx->pc) {
        case 0x12be10u: goto label_12be10;
        case 0x12be28u: goto label_12be28;
        case 0x12be48u: goto label_12be48;
        case 0x12be50u: goto label_12be50;
        case 0x12be6cu: goto label_12be6c;
        case 0x12be74u: goto label_12be74;
        case 0x12be98u: goto label_12be98;
        case 0x12bea4u: goto label_12bea4;
        case 0x12beb0u: goto label_12beb0;
        default: break;
    }

    ctx->pc = 0x12bdd0u;

    // 0x12bdd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12bdd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12bdd4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x12bdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12bdd8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12bdd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12bddc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12bddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12bde0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12bde0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12bde4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x12bde4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12bde8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x12bde8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12bdec: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x12BDECu;
    {
        const bool branch_taken_0x12bdec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12BDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BDECu;
        // 0x12bdf0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bdec) {
            ctx->pc = 0x12BE50u;
            goto label_12be50;
        }
    }
    ctx->pc = 0x12BDF4u;
    // 0x12bdf4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12bdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12bdf8: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x12BDF8u;
    {
        const bool branch_taken_0x12bdf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12BDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BDF8u;
        // 0x12bdfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bdf8) {
            ctx->pc = 0x12BE40u;
            goto label_12be40;
        }
    }
    ctx->pc = 0x12BE00u;
    // 0x12be00: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12BE00u;
    {
        const bool branch_taken_0x12be00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12be00) {
            ctx->pc = 0x12BE10u;
            goto label_12be10;
        }
    }
    ctx->pc = 0x12BE08u;
    // 0x12be08: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x12BE08u;
    {
        const bool branch_taken_0x12be08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BE08u;
        // 0x12be0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12be08) {
            ctx->pc = 0x12BEB4u;
            goto label_12beb4;
        }
    }
    ctx->pc = 0x12BE10u;
label_12be10:
    // 0x12be10: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x12be10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x12be14: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x12be14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x12be18: 0x8e060030  lw          $a2, 0x30($s0)
    ctx->pc = 0x12be18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x12be1c: 0x8e070034  lw          $a3, 0x34($s0)
    ctx->pc = 0x12be1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x12be20: 0xc043630  jal         func_10D8C0
    ctx->pc = 0x12BE20u;
    SET_GPR_U32(ctx, 31, 0x12BE28u);
    ctx->pc = 0x12BE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BE20u;
    // 0x12be24: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D8C0u, 0x12BE20u, 0x12BE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BE28u;
label_12be28:
    // 0x12be28: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x12BE28u;
    {
        const bool branch_taken_0x12be28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12be28) {
            ctx->pc = 0x12BEB0u;
            goto label_12beb0;
        }
    }
    ctx->pc = 0x12BE30u;
    // 0x12be30: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x12be30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x12be34: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x12be34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x12be38: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x12be38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x12be3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12be3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_12be40:
    // 0x12be40: 0xc04ae3c  jal         func_12B8F0
    ctx->pc = 0x12BE40u;
    SET_GPR_U32(ctx, 31, 0x12BE48u);
    ctx->pc = 0x12BE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BE40u;
    // 0x12be44: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B8F0u, 0x12BE40u, 0x12BE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BE48u;
label_12be48:
    // 0x12be48: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x12BE48u;
    {
        const bool branch_taken_0x12be48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12be48) {
            ctx->pc = 0x12BEB0u;
            goto label_12beb0;
        }
    }
    ctx->pc = 0x12BE50u;
label_12be50:
    // 0x12be50: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x12be50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x12be54: 0x2861fff6  slti        $at, $v1, -0xA
    ctx->pc = 0x12be54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x12be58: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x12BE58u;
    {
        const bool branch_taken_0x12be58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12be58) {
            ctx->pc = 0x12BE74u;
            goto label_12be74;
        }
    }
    ctx->pc = 0x12BE60u;
    // 0x12be60: 0x2402fff7  addiu       $v0, $zero, -0x9
    ctx->pc = 0x12be60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x12be64: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x12BE64u;
    SET_GPR_U32(ctx, 31, 0x12BE6Cu);
    ctx->pc = 0x12BE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BE64u;
    // 0x12be68: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x12BE64u, 0x12BE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BE6Cu;
label_12be6c:
    // 0x12be6c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x12BE6Cu;
    {
        const bool branch_taken_0x12be6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BE6Cu;
        // 0x12be70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12be6c) {
            ctx->pc = 0x12BEB4u;
            goto label_12beb4;
        }
    }
    ctx->pc = 0x12BE74u;
label_12be74:
    // 0x12be74: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x12BE74u;
    {
        const bool branch_taken_0x12be74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12be74) {
            ctx->pc = 0x12BEA4u;
            goto label_12bea4;
        }
    }
    ctx->pc = 0x12BE7Cu;
    // 0x12be7c: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x12be7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x12be80: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x12BE80u;
    {
        const bool branch_taken_0x12be80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12BE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BE80u;
        // 0x12be84: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12be80) {
            ctx->pc = 0x12BE9Cu;
            goto label_12be9c;
        }
    }
    ctx->pc = 0x12BE88u;
    // 0x12be88: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x12be88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x12be8c: 0x2402fff8  addiu       $v0, $zero, -0x8
    ctx->pc = 0x12be8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x12be90: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12BE90u;
    {
        const bool branch_taken_0x12be90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BE90u;
        // 0x12be94: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12be90) {
            ctx->pc = 0x12BEA8u;
            goto label_12bea8;
        }
    }
    ctx->pc = 0x12BE98u;
label_12be98:
    // 0x12be98: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x12be98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_12be9c:
    // 0x12be9c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x12BE9Cu;
    {
        const bool branch_taken_0x12be9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BE9Cu;
        // 0x12bea0: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12be9c) {
            ctx->pc = 0x12BEA8u;
            goto label_12bea8;
        }
    }
    ctx->pc = 0x12BEA4u;
label_12bea4:
    // 0x12bea4: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x12bea4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_12bea8:
    // 0x12bea8: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x12BEA8u;
    SET_GPR_U32(ctx, 31, 0x12BEB0u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x12BEA8u, 0x12BEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BEB0u;
label_12beb0:
    // 0x12beb0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x12beb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12beb4:
    // 0x12beb4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12beb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12beb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12beb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12bebc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12bebcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12bec0: 0x3e00008  jr          $ra
    ctx->pc = 0x12BEC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12BEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BEC0u;
        // 0x12bec4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12BEC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12BEC8u;
    // 0x12bec8: 0x0  nop
    ctx->pc = 0x12bec8u;
    // NOP
    // 0x12becc: 0x0  nop
    ctx->pc = 0x12beccu;
    // NOP
    ctx->pc = 0x12bed0u;
}
