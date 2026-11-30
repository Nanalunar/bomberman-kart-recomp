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

// Function: sub_0012BB70
// Address: 0x12bb70 - 0x12bc60
void sub_0012BB70_0x12bb70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012BB70_0x12bb70");
#endif

    switch (ctx->pc) {
        case 0x12bbb0u: goto label_12bbb0;
        case 0x12bbc0u: goto label_12bbc0;
        case 0x12bbe4u: goto label_12bbe4;
        case 0x12bbecu: goto label_12bbec;
        case 0x12bc08u: goto label_12bc08;
        case 0x12bc10u: goto label_12bc10;
        case 0x12bc2cu: goto label_12bc2c;
        case 0x12bc34u: goto label_12bc34;
        case 0x12bc44u: goto label_12bc44;
        default: break;
    }

    ctx->pc = 0x12bb70u;

    // 0x12bb70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12bb70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12bb74: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x12bb74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12bb78: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12bb78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12bb7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12bb7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12bb80: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12bb80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12bb84: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x12bb84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12bb88: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x12bb88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12bb8c: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x12BB8Cu;
    {
        const bool branch_taken_0x12bb8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12BB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BB8Cu;
        // 0x12bb90: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bb8c) {
            ctx->pc = 0x12BBECu;
            goto label_12bbec;
        }
    }
    ctx->pc = 0x12BB94u;
    // 0x12bb94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12bb94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12bb98: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x12BB98u;
    {
        const bool branch_taken_0x12bb98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12BB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BB98u;
        // 0x12bb9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bb98) {
            ctx->pc = 0x12BBDCu;
            goto label_12bbdc;
        }
    }
    ctx->pc = 0x12BBA0u;
    // 0x12bba0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12BBA0u;
    {
        const bool branch_taken_0x12bba0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12bba0) {
            ctx->pc = 0x12BBB0u;
            goto label_12bbb0;
        }
    }
    ctx->pc = 0x12BBA8u;
    // 0x12bba8: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x12BBA8u;
    {
        const bool branch_taken_0x12bba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BBA8u;
        // 0x12bbac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bba8) {
            ctx->pc = 0x12BC48u;
            goto label_12bc48;
        }
    }
    ctx->pc = 0x12BBB0u;
label_12bbb0:
    // 0x12bbb0: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x12bbb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x12bbb4: 0x8e060030  lw          $a2, 0x30($s0)
    ctx->pc = 0x12bbb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x12bbb8: 0xc043830  jal         func_10E0C0
    ctx->pc = 0x12BBB8u;
    SET_GPR_U32(ctx, 31, 0x12BBC0u);
    ctx->pc = 0x12BBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BBB8u;
    // 0x12bbbc: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E0C0u, 0x12BBB8u, 0x12BBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BBC0u;
label_12bbc0:
    // 0x12bbc0: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x12BBC0u;
    {
        const bool branch_taken_0x12bbc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12bbc0) {
            ctx->pc = 0x12BC44u;
            goto label_12bc44;
        }
    }
    ctx->pc = 0x12BBC8u;
    // 0x12bbc8: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x12bbc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x12bbcc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x12bbccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x12bbd0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x12bbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x12bbd4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x12bbd4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x12bbd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12bbd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_12bbdc:
    // 0x12bbdc: 0xc04ae3c  jal         func_12B8F0
    ctx->pc = 0x12BBDCu;
    SET_GPR_U32(ctx, 31, 0x12BBE4u);
    ctx->pc = 0x12BBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BBDCu;
    // 0x12bbe0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B8F0u, 0x12BBDCu, 0x12BBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BBE4u;
label_12bbe4:
    // 0x12bbe4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x12BBE4u;
    {
        const bool branch_taken_0x12bbe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12bbe4) {
            ctx->pc = 0x12BC44u;
            goto label_12bc44;
        }
    }
    ctx->pc = 0x12BBECu;
label_12bbec:
    // 0x12bbec: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x12bbecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x12bbf0: 0x2861fff6  slti        $at, $v1, -0xA
    ctx->pc = 0x12bbf0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x12bbf4: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x12BBF4u;
    {
        const bool branch_taken_0x12bbf4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BBF4u;
        // 0x12bbf8: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bbf4) {
            ctx->pc = 0x12BC10u;
            goto label_12bc10;
        }
    }
    ctx->pc = 0x12BBFCu;
    // 0x12bbfc: 0x2402fff7  addiu       $v0, $zero, -0x9
    ctx->pc = 0x12bbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x12bc00: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x12BC00u;
    SET_GPR_U32(ctx, 31, 0x12BC08u);
    ctx->pc = 0x12BC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BC00u;
    // 0x12bc04: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x12BC00u, 0x12BC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BC08u;
label_12bc08:
    // 0x12bc08: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x12BC08u;
    {
        const bool branch_taken_0x12bc08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BC08u;
        // 0x12bc0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bc08) {
            ctx->pc = 0x12BC48u;
            goto label_12bc48;
        }
    }
    ctx->pc = 0x12BC10u;
label_12bc10:
    // 0x12bc10: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x12BC10u;
    {
        const bool branch_taken_0x12bc10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x12bc10) {
            ctx->pc = 0x12BC34u;
            goto label_12bc34;
        }
    }
    ctx->pc = 0x12BC18u;
    // 0x12bc18: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x12bc18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x12bc1c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12BC1Cu;
    {
        const bool branch_taken_0x12bc1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12BC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BC1Cu;
        // 0x12bc20: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bc1c) {
            ctx->pc = 0x12BC2Cu;
            goto label_12bc2c;
        }
    }
    ctx->pc = 0x12BC24u;
    // 0x12bc24: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12BC24u;
    {
        const bool branch_taken_0x12bc24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BC24u;
        // 0x12bc28: 0xae03001c  sw          $v1, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bc24) {
            ctx->pc = 0x12BC3Cu;
            goto label_12bc3c;
        }
    }
    ctx->pc = 0x12BC2Cu;
label_12bc2c:
    // 0x12bc2c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x12BC2Cu;
    {
        const bool branch_taken_0x12bc2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BC2Cu;
        // 0x12bc30: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bc2c) {
            ctx->pc = 0x12BC3Cu;
            goto label_12bc3c;
        }
    }
    ctx->pc = 0x12BC34u;
label_12bc34:
    // 0x12bc34: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x12bc34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x12bc38: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x12bc38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_12bc3c:
    // 0x12bc3c: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x12BC3Cu;
    SET_GPR_U32(ctx, 31, 0x12BC44u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x12BC3Cu, 0x12BC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BC44u;
label_12bc44:
    // 0x12bc44: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x12bc44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12bc48:
    // 0x12bc48: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12bc48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12bc4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12bc4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12bc50: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12bc50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12bc54: 0x3e00008  jr          $ra
    ctx->pc = 0x12BC54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12BC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BC54u;
        // 0x12bc58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12BC54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12BC5Cu;
    // 0x12bc5c: 0x0  nop
    ctx->pc = 0x12bc5cu;
    // NOP
    ctx->pc = 0x12bc60u;
}
