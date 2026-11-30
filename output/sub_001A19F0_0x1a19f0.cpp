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

// Function: sub_001A19F0
// Address: 0x1a19f0 - 0x1a1ad0
void sub_001A19F0_0x1a19f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A19F0_0x1a19f0");
#endif

    switch (ctx->pc) {
        case 0x1a1a1cu: goto label_1a1a1c;
        case 0x1a1a2cu: goto label_1a1a2c;
        case 0x1a1a38u: goto label_1a1a38;
        case 0x1a1a48u: goto label_1a1a48;
        case 0x1a1a58u: goto label_1a1a58;
        case 0x1a1a80u: goto label_1a1a80;
        case 0x1a1a88u: goto label_1a1a88;
        case 0x1a1a9cu: goto label_1a1a9c;
        case 0x1a1aa8u: goto label_1a1aa8;
        case 0x1a1ab0u: goto label_1a1ab0;
        case 0x1a1ab8u: goto label_1a1ab8;
        default: break;
    }

    ctx->pc = 0x1a19f0u;

    // 0x1a19f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a19f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a19f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a19f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a19f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a19f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a19fc: 0x90a20024  lbu         $v0, 0x24($a1)
    ctx->pc = 0x1a19fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x1a1a00: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1A1A00u;
    {
        const bool branch_taken_0x1a1a00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1A00u;
        // 0x1a1a04: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1a00) {
            ctx->pc = 0x1A1A40u;
            goto label_1a1a40;
        }
    }
    ctx->pc = 0x1A1A08u;
    // 0x1a1a08: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x1a1a08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1a1a0c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1A1A0Cu;
    {
        const bool branch_taken_0x1a1a0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1A0Cu;
        // 0x1a1a10: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1a0c) {
            ctx->pc = 0x1A1A40u;
            goto label_1a1a40;
        }
    }
    ctx->pc = 0x1A1A14u;
    // 0x1a1a14: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x1A1A14u;
    SET_GPR_U32(ctx, 31, 0x1A1A1Cu);
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x1A1A14u, 0x1A1A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1A1Cu;
label_1a1a1c:
    // 0x1a1a1c: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x1a1a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1a1a20: 0xa6020020  sh          $v0, 0x20($s0)
    ctx->pc = 0x1a1a20u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a1a24: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x1A1A24u;
    SET_GPR_U32(ctx, 31, 0x1A1A2Cu);
    ctx->pc = 0x1A1A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1A24u;
    // 0x1a1a28: 0x86040020  lh          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x1A1A24u, 0x1A1A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1A2Cu;
label_1a1a2c:
    // 0x1a1a2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a1a2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1a30: 0xc06fb68  jal         func_1BEDA0
    ctx->pc = 0x1A1A30u;
    SET_GPR_U32(ctx, 31, 0x1A1A38u);
    ctx->pc = 0x1A1A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1A30u;
    // 0x1a1a34: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEDA0u, 0x1A1A30u, 0x1A1A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1A38u;
label_1a1a38:
    // 0x1a1a38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a1a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1a3c: 0xa2020024  sb          $v0, 0x24($s0)
    ctx->pc = 0x1a1a3cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 36), (uint8_t)GPR_U32(ctx, 2));
label_1a1a40:
    // 0x1a1a40: 0xc068114  jal         func_1A0450
    ctx->pc = 0x1A1A40u;
    SET_GPR_U32(ctx, 31, 0x1A1A48u);
    ctx->pc = 0x1A1A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1A40u;
    // 0x1a1a44: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0450u, 0x1A1A40u, 0x1A1A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1A48u;
label_1a1a48:
    // 0x1a1a48: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1A1A48u;
    {
        const bool branch_taken_0x1a1a48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a1a48) {
            ctx->pc = 0x1A1AB8u;
            goto label_1a1ab8;
        }
    }
    ctx->pc = 0x1A1A50u;
    // 0x1a1a50: 0xc068120  jal         func_1A0480
    ctx->pc = 0x1A1A50u;
    SET_GPR_U32(ctx, 31, 0x1A1A58u);
    ctx->pc = 0x1A1A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1A50u;
    // 0x1a1a54: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0480u, 0x1A1A50u, 0x1A1A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1A58u;
label_1a1a58:
    // 0x1a1a58: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1a1a58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1a1a5c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1a1a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a1a60: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A1A60u;
    {
        const bool branch_taken_0x1a1a60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1a60) {
            ctx->pc = 0x1A1A80u;
            goto label_1a1a80;
        }
    }
    ctx->pc = 0x1A1A68u;
    // 0x1a1a68: 0x92020024  lbu         $v0, 0x24($s0)
    ctx->pc = 0x1a1a68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x1a1a6c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A1A6Cu;
    {
        const bool branch_taken_0x1a1a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1A6Cu;
        // 0x1a1a70: 0x3c02001a  lui         $v0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1a6c) {
            ctx->pc = 0x1A1A94u;
            goto label_1a1a94;
        }
    }
    ctx->pc = 0x1A1A74u;
    // 0x1a1a74: 0x24420970  addiu       $v0, $v0, 0x970
    ctx->pc = 0x1a1a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2416));
    // 0x1a1a78: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A1A78u;
    {
        const bool branch_taken_0x1a1a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1A78u;
        // 0x1a1a7c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1a78) {
            ctx->pc = 0x1A1A94u;
            goto label_1a1a94;
        }
    }
    ctx->pc = 0x1A1A80u;
label_1a1a80:
    // 0x1a1a80: 0xc04e43c  jal         func_1390F0
    ctx->pc = 0x1A1A80u;
    SET_GPR_U32(ctx, 31, 0x1A1A88u);
    ctx->pc = 0x1390F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1390F0u, 0x1A1A80u, 0x1A1A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1A88u;
label_1a1a88:
    // 0x1a1a88: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x1a1a88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x1a1a8c: 0x244202f0  addiu       $v0, $v0, 0x2F0
    ctx->pc = 0x1a1a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 752));
    // 0x1a1a90: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1a1a90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1a1a94:
    // 0x1a1a94: 0xc048034  jal         func_1200D0
    ctx->pc = 0x1A1A94u;
    SET_GPR_U32(ctx, 31, 0x1A1A9Cu);
    ctx->pc = 0x1A1A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1A94u;
    // 0x1a1a98: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200D0u, 0x1A1A94u, 0x1A1A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1A9Cu;
label_1a1a9c:
    // 0x1a1a9c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1a1a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1a1aa0: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x1A1AA0u;
    SET_GPR_U32(ctx, 31, 0x1A1AA8u);
    ctx->pc = 0x1A1AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1AA0u;
    // 0x1a1aa4: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x1A1AA0u, 0x1A1AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1AA8u;
label_1a1aa8:
    // 0x1a1aa8: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A1AA8u;
    SET_GPR_U32(ctx, 31, 0x1A1AB0u);
    ctx->pc = 0x1A1AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1AA8u;
    // 0x1a1aac: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A1AA8u, 0x1A1AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1AB0u;
label_1a1ab0:
    // 0x1a1ab0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A1AB0u;
    {
        const bool branch_taken_0x1a1ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1AB0u;
        // 0x1a1ab4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1ab0) {
            ctx->pc = 0x1A1ABCu;
            goto label_1a1abc;
        }
    }
    ctx->pc = 0x1A1AB8u;
label_1a1ab8:
    // 0x1a1ab8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a1ab8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a1abc:
    // 0x1a1abc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a1abcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a1ac0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a1ac0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1AC4u;
        // 0x1a1ac8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1ACCu;
    // 0x1a1acc: 0x0  nop
    ctx->pc = 0x1a1accu;
    // NOP
    ctx->pc = 0x1a1ad0u;
}
