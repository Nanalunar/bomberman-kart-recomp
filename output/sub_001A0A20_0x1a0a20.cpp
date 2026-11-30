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

// Function: sub_001A0A20
// Address: 0x1a0a20 - 0x1a0b50
void sub_001A0A20_0x1a0a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0A20_0x1a0a20");
#endif

    switch (ctx->pc) {
        case 0x1a0a38u: goto label_1a0a38;
        case 0x1a0a60u: goto label_1a0a60;
        case 0x1a0a78u: goto label_1a0a78;
        case 0x1a0a80u: goto label_1a0a80;
        case 0x1a0a88u: goto label_1a0a88;
        case 0x1a0a98u: goto label_1a0a98;
        case 0x1a0ac4u: goto label_1a0ac4;
        case 0x1a0ad0u: goto label_1a0ad0;
        case 0x1a0ae0u: goto label_1a0ae0;
        case 0x1a0aecu: goto label_1a0aec;
        case 0x1a0af8u: goto label_1a0af8;
        case 0x1a0b10u: goto label_1a0b10;
        case 0x1a0b18u: goto label_1a0b18;
        case 0x1a0b38u: goto label_1a0b38;
        default: break;
    }

    ctx->pc = 0x1a0a20u;

    // 0x1a0a20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a0a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a0a24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a0a24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a0a28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a0a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a0a2c: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x1a0a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1a0a30: 0xc068114  jal         func_1A0450
    ctx->pc = 0x1A0A30u;
    SET_GPR_U32(ctx, 31, 0x1A0A38u);
    ctx->pc = 0x1A0A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0A30u;
    // 0x1a0a34: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0450u, 0x1A0A30u, 0x1A0A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0A38u;
label_1a0a38:
    // 0x1a0a38: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1A0A38u;
    {
        const bool branch_taken_0x1a0a38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a0a38) {
            ctx->pc = 0x1A0A98u;
            goto label_1a0a98;
        }
    }
    ctx->pc = 0x1A0A40u;
    // 0x1a0a40: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1a0a40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1a0a44: 0x2402fff7  addiu       $v0, $zero, -0x9
    ctx->pc = 0x1a0a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x1a0a48: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A0A48u;
    {
        const bool branch_taken_0x1a0a48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A0A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0A48u;
        // 0x1a0a4c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0a48) {
            ctx->pc = 0x1A0A58u;
            goto label_1a0a58;
        }
    }
    ctx->pc = 0x1A0A50u;
    // 0x1a0a50: 0x1482000d  bne         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1A0A50u;
    {
        const bool branch_taken_0x1a0a50 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a0a50) {
            ctx->pc = 0x1A0A88u;
            goto label_1a0a88;
        }
    }
    ctx->pc = 0x1A0A58u;
label_1a0a58:
    // 0x1a0a58: 0xc068120  jal         func_1A0480
    ctx->pc = 0x1A0A58u;
    SET_GPR_U32(ctx, 31, 0x1A0A60u);
    ctx->pc = 0x1A0480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0480u, 0x1A0A58u, 0x1A0A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0A60u;
label_1a0a60:
    // 0x1a0a60: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1a0a60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1a0a64: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1a0a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a0a68: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A0A68u;
    {
        const bool branch_taken_0x1a0a68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0A68u;
        // 0x1a0a6c: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0a68) {
            ctx->pc = 0x1A0A88u;
            goto label_1a0a88;
        }
    }
    ctx->pc = 0x1A0A70u;
    // 0x1a0a70: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x1A0A70u;
    SET_GPR_U32(ctx, 31, 0x1A0A78u);
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x1A0A70u, 0x1A0A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0A78u;
label_1a0a78:
    // 0x1a0a78: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A0A78u;
    SET_GPR_U32(ctx, 31, 0x1A0A80u);
    ctx->pc = 0x1A0A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0A78u;
    // 0x1a0a7c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A0A78u, 0x1A0A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0A80u;
label_1a0a80:
    // 0x1a0a80: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x1A0A80u;
    {
        const bool branch_taken_0x1a0a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0A80u;
        // 0x1a0a84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0a80) {
            ctx->pc = 0x1A0B3Cu;
            goto label_1a0b3c;
        }
    }
    ctx->pc = 0x1A0A88u;
label_1a0a88:
    // 0x1a0a88: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1a0a88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1a0a8c: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x1a0a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1a0a90: 0xc0682e4  jal         func_1A0B90
    ctx->pc = 0x1A0A90u;
    SET_GPR_U32(ctx, 31, 0x1A0A98u);
    ctx->pc = 0x1A0A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0A90u;
    // 0x1a0a94: 0x2606000c  addiu       $a2, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0B90u, 0x1A0A90u, 0x1A0A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0A98u;
label_1a0a98:
    // 0x1a0a98: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1a0a98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1a0a9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a0a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a0aa0: 0x1443001d  bne         $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1A0AA0u;
    {
        const bool branch_taken_0x1a0aa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a0aa0) {
            ctx->pc = 0x1A0B18u;
            goto label_1a0b18;
        }
    }
    ctx->pc = 0x1A0AA8u;
    // 0x1a0aa8: 0x86020026  lh          $v0, 0x26($s0)
    ctx->pc = 0x1a0aa8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x1a0aac: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1A0AACu;
    {
        const bool branch_taken_0x1a0aac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1A0AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0AACu;
        // 0x1a0ab0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0aac) {
            ctx->pc = 0x1A0AE0u;
            goto label_1a0ae0;
        }
    }
    ctx->pc = 0x1A0AB4u;
    // 0x1a0ab4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1a0ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a0ab8: 0xa6020020  sh          $v0, 0x20($s0)
    ctx->pc = 0x1a0ab8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a0abc: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x1A0ABCu;
    SET_GPR_U32(ctx, 31, 0x1A0AC4u);
    ctx->pc = 0x1A0AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0ABCu;
    // 0x1a0ac0: 0x86040020  lh          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x1A0ABCu, 0x1A0AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0AC4u;
label_1a0ac4:
    // 0x1a0ac4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a0ac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0ac8: 0xc06fb68  jal         func_1BEDA0
    ctx->pc = 0x1A0AC8u;
    SET_GPR_U32(ctx, 31, 0x1A0AD0u);
    ctx->pc = 0x1A0ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0AC8u;
    // 0x1a0acc: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEDA0u, 0x1A0AC8u, 0x1A0AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0AD0u;
label_1a0ad0:
    // 0x1a0ad0: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x1a0ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x1a0ad4: 0x24421890  addiu       $v0, $v0, 0x1890
    ctx->pc = 0x1a0ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6288));
    // 0x1a0ad8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1A0AD8u;
    {
        const bool branch_taken_0x1a0ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0AD8u;
        // 0x1a0adc: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0ad8) {
            ctx->pc = 0x1A0B04u;
            goto label_1a0b04;
        }
    }
    ctx->pc = 0x1A0AE0u;
label_1a0ae0:
    // 0x1a0ae0: 0xa6020020  sh          $v0, 0x20($s0)
    ctx->pc = 0x1a0ae0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a0ae4: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x1A0AE4u;
    SET_GPR_U32(ctx, 31, 0x1A0AECu);
    ctx->pc = 0x1A0AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0AE4u;
    // 0x1a0ae8: 0x86040020  lh          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x1A0AE4u, 0x1A0AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0AECu;
label_1a0aec:
    // 0x1a0aec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a0aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0af0: 0xc06fb68  jal         func_1BEDA0
    ctx->pc = 0x1A0AF0u;
    SET_GPR_U32(ctx, 31, 0x1A0AF8u);
    ctx->pc = 0x1A0AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0AF0u;
    // 0x1a0af4: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEDA0u, 0x1A0AF0u, 0x1A0AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0AF8u;
label_1a0af8:
    // 0x1a0af8: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x1a0af8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x1a0afc: 0x24420140  addiu       $v0, $v0, 0x140
    ctx->pc = 0x1a0afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 320));
    // 0x1a0b00: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1a0b00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1a0b04:
    // 0x1a0b04: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a0b04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a0b08: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A0B08u;
    SET_GPR_U32(ctx, 31, 0x1A0B10u);
    ctx->pc = 0x1A0B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0B08u;
    // 0x1a0b0c: 0x24840b50  addiu       $a0, $a0, 0xB50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A0B08u, 0x1A0B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0B10u;
label_1a0b10:
    // 0x1a0b10: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1A0B10u;
    {
        const bool branch_taken_0x1a0b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0B10u;
        // 0x1a0b14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0b10) {
            ctx->pc = 0x1A0B3Cu;
            goto label_1a0b3c;
        }
    }
    ctx->pc = 0x1A0B18u;
label_1a0b18:
    // 0x1a0b18: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A0B18u;
    {
        const bool branch_taken_0x1a0b18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a0b18) {
            ctx->pc = 0x1A0B38u;
            goto label_1a0b38;
        }
    }
    ctx->pc = 0x1A0B20u;
    // 0x1a0b20: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x1a0b20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x1a0b24: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a0b24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a0b28: 0x2442fcf0  addiu       $v0, $v0, -0x310
    ctx->pc = 0x1a0b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966512));
    // 0x1a0b2c: 0x24840b50  addiu       $a0, $a0, 0xB50
    ctx->pc = 0x1a0b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2896));
    // 0x1a0b30: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A0B30u;
    SET_GPR_U32(ctx, 31, 0x1A0B38u);
    ctx->pc = 0x1A0B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0B30u;
    // 0x1a0b34: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A0B30u, 0x1A0B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0B38u;
label_1a0b38:
    // 0x1a0b38: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a0b38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a0b3c:
    // 0x1a0b3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a0b3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a0b40: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a0b40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0b44: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0B44u;
        // 0x1a0b48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0B44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0B4Cu;
    // 0x1a0b4c: 0x0  nop
    ctx->pc = 0x1a0b4cu;
    // NOP
    ctx->pc = 0x1a0b50u;
}
