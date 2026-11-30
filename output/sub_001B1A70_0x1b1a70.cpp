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

// Function: sub_001B1A70
// Address: 0x1b1a70 - 0x1b1ec0
void sub_001B1A70_0x1b1a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B1A70_0x1b1a70");
#endif

    switch (ctx->pc) {
        case 0x1b1ab4u: goto label_1b1ab4;
        case 0x1b1ac4u: goto label_1b1ac4;
        case 0x1b1accu: goto label_1b1acc;
        case 0x1b1adcu: goto label_1b1adc;
        case 0x1b1b18u: goto label_1b1b18;
        case 0x1b1b28u: goto label_1b1b28;
        case 0x1b1b30u: goto label_1b1b30;
        case 0x1b1b7cu: goto label_1b1b7c;
        case 0x1b1b94u: goto label_1b1b94;
        case 0x1b1ba8u: goto label_1b1ba8;
        case 0x1b1bb8u: goto label_1b1bb8;
        case 0x1b1bccu: goto label_1b1bcc;
        case 0x1b1bdcu: goto label_1b1bdc;
        case 0x1b1cf4u: goto label_1b1cf4;
        case 0x1b1d0cu: goto label_1b1d0c;
        case 0x1b1d20u: goto label_1b1d20;
        case 0x1b1d30u: goto label_1b1d30;
        case 0x1b1d44u: goto label_1b1d44;
        case 0x1b1d54u: goto label_1b1d54;
        case 0x1b1e68u: goto label_1b1e68;
        case 0x1b1e88u: goto label_1b1e88;
        default: break;
    }

    ctx->pc = 0x1b1a70u;

    // 0x1b1a70: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1b1a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1b1a74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b1a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b1a78: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1b1a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1b1a7c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1b1a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1b1a80: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1b1a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1b1a84: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1b1a84u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1a88: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1b1a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1b1a8c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1b1a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1b1a90: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1b1a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1b1a94: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b1a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b1a98: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b1a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b1a9c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b1a9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1aa0: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1b1aa0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1b1aa4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1b1aa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1aa8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1b1aa8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1b1aac: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1B1AACu;
    SET_GPR_U32(ctx, 31, 0x1B1AB4u);
    ctx->pc = 0x1B1AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1AACu;
    // 0x1b1ab0: 0xa0a201d4  sb          $v0, 0x1D4($a1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 5), 468), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1B1AACu, 0x1B1AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1AB4u;
label_1b1ab4:
    // 0x1b1ab4: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1b1ab4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b1ab8: 0x102000ee  beqz        $at, . + 4 + (0xEE << 2)
    ctx->pc = 0x1B1AB8u;
    {
        const bool branch_taken_0x1b1ab8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1AB8u;
        // 0x1b1abc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1ab8) {
            ctx->pc = 0x1B1E74u;
            goto label_1b1e74;
        }
    }
    ctx->pc = 0x1B1AC0u;
    // 0x1b1ac0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1b1ac0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b1ac4:
    // 0x1b1ac4: 0xc049248  jal         func_124920
    ctx->pc = 0x1B1AC4u;
    SET_GPR_U32(ctx, 31, 0x1B1ACCu);
    ctx->pc = 0x1B1AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1AC4u;
    // 0x1b1ac8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x1B1AC4u, 0x1B1ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1ACCu;
label_1b1acc:
    // 0x1b1acc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B1ACCu;
    {
        const bool branch_taken_0x1b1acc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b1acc) {
            ctx->pc = 0x1B1AE4u;
            goto label_1b1ae4;
        }
    }
    ctx->pc = 0x1B1AD4u;
    // 0x1b1ad4: 0xc049270  jal         func_1249C0
    ctx->pc = 0x1B1AD4u;
    SET_GPR_U32(ctx, 31, 0x1B1ADCu);
    ctx->pc = 0x1249C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249C0u, 0x1B1AD4u, 0x1B1ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1ADCu;
label_1b1adc:
    // 0x1b1adc: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1B1ADCu;
    {
        const bool branch_taken_0x1b1adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b1adc) {
            ctx->pc = 0x1B1B44u;
            goto label_1b1b44;
        }
    }
    ctx->pc = 0x1B1AE4u;
label_1b1ae4:
    // 0x1b1ae4: 0x0  nop
    ctx->pc = 0x1b1ae4u;
    // NOP
    // 0x1b1ae8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b1ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b1aec: 0x24424230  addiu       $v0, $v0, 0x4230
    ctx->pc = 0x1b1aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16944));
    // 0x1b1af0: 0x53a821  addu        $s5, $v0, $s3
    ctx->pc = 0x1b1af0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1b1af4: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1b1af4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1b1af8: 0x2131021  addu        $v0, $s0, $s3
    ctx->pc = 0x1b1af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x1b1afc: 0x24520174  addiu       $s2, $v0, 0x174
    ctx->pc = 0x1b1afcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 372));
    // 0x1b1b00: 0xac430174  sw          $v1, 0x174($v0)
    ctx->pc = 0x1b1b00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 372), GPR_U32(ctx, 3));
    // 0x1b1b04: 0x920201e8  lbu         $v0, 0x1E8($s0)
    ctx->pc = 0x1b1b04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 488)));
    // 0x1b1b08: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B1B08u;
    {
        const bool branch_taken_0x1b1b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1B08u;
        // 0x1b1b0c: 0x26240006  addiu       $a0, $s1, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1b08) {
            ctx->pc = 0x1B1B30u;
            goto label_1b1b30;
        }
    }
    ctx->pc = 0x1B1B10u;
    // 0x1b1b10: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1B1B10u;
    SET_GPR_U32(ctx, 31, 0x1B1B18u);
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1B1B10u, 0x1B1B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1B18u;
label_1b1b18:
    // 0x1b1b18: 0x8e040170  lw          $a0, 0x170($s0)
    ctx->pc = 0x1b1b18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 368)));
    // 0x1b1b1c: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x1b1b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1b1b20: 0xc04a444  jal         func_129110
    ctx->pc = 0x1B1B20u;
    SET_GPR_U32(ctx, 31, 0x1B1B28u);
    ctx->pc = 0x1B1B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1B20u;
    // 0x1b1b24: 0x24460030  addiu       $a2, $v0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1B1B20u, 0x1B1B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1B28u;
label_1b1b28:
    // 0x1b1b28: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B1B28u;
    {
        const bool branch_taken_0x1b1b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1B28u;
        // 0x1b1b2c: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1b28) {
            ctx->pc = 0x1B1B38u;
            goto label_1b1b38;
        }
    }
    ctx->pc = 0x1B1B30u;
label_1b1b30:
    // 0x1b1b30: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1b1b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1b1b34: 0xa20201e8  sb          $v0, 0x1E8($s0)
    ctx->pc = 0x1b1b34u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 488), (uint8_t)GPR_U32(ctx, 2));
label_1b1b38:
    // 0x1b1b38: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1b1b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1b1b3c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B1B3Cu;
    {
        const bool branch_taken_0x1b1b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1B3Cu;
        // 0x1b1b40: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1b3c) {
            ctx->pc = 0x1B1B54u;
            goto label_1b1b54;
        }
    }
    ctx->pc = 0x1B1B44u;
label_1b1b44:
    // 0x1b1b44: 0x0  nop
    ctx->pc = 0x1b1b44u;
    // NOP
    // 0x1b1b48: 0x920201e8  lbu         $v0, 0x1E8($s0)
    ctx->pc = 0x1b1b48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 488)));
    // 0x1b1b4c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1b1b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1b1b50: 0xa20201e8  sb          $v0, 0x1E8($s0)
    ctx->pc = 0x1b1b50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 488), (uint8_t)GPR_U32(ctx, 2));
label_1b1b54:
    // 0x1b1b54: 0x0  nop
    ctx->pc = 0x1b1b54u;
    // NOP
    // 0x1b1b58: 0x213a821  addu        $s5, $s0, $s3
    ctx->pc = 0x1b1b58u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x1b1b5c: 0x8eb20174  lw          $s2, 0x174($s5)
    ctx->pc = 0x1b1b5cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 372)));
    // 0x1b1b60: 0x2a420014  slti        $v0, $s2, 0x14
    ctx->pc = 0x1b1b60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x1b1b64: 0x1440005b  bnez        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x1B1B64u;
    {
        const bool branch_taken_0x1b1b64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B1B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1B64u;
        // 0x1b1b68: 0x2a41001a  slti        $at, $s2, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)26) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1b64) {
            ctx->pc = 0x1B1CD4u;
            goto label_1b1cd4;
        }
    }
    ctx->pc = 0x1B1B6Cu;
    // 0x1b1b6c: 0x10200059  beqz        $at, . + 4 + (0x59 << 2)
    ctx->pc = 0x1B1B6Cu;
    {
        const bool branch_taken_0x1b1b6c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1B6Cu;
        // 0x1b1b70: 0x26240006  addiu       $a0, $s1, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1b6c) {
            ctx->pc = 0x1B1CD4u;
            goto label_1b1cd4;
        }
    }
    ctx->pc = 0x1B1B74u;
    // 0x1b1b74: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1B1B74u;
    SET_GPR_U32(ctx, 31, 0x1B1B7Cu);
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1B1B74u, 0x1B1B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1B7Cu;
label_1b1b7c:
    // 0x1b1b7c: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1b1b7cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1b1b80: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1b1b80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1b1b84: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x1b1b84u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x1b1b88: 0x8e040170  lw          $a0, 0x170($s0)
    ctx->pc = 0x1b1b88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 368)));
    // 0x1b1b8c: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1B1B8Cu;
    SET_GPR_U32(ctx, 31, 0x1B1B94u);
    ctx->pc = 0x1B1B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1B8Cu;
    // 0x1b1b90: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1B1B8Cu, 0x1B1B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1B94u;
label_1b1b94:
    // 0x1b1b94: 0x8e050170  lw          $a1, 0x170($s0)
    ctx->pc = 0x1b1b94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 368)));
    // 0x1b1b98: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1b1b98u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1b1b9c: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1b1b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1b1ba0: 0xc04a608  jal         func_129820
    ctx->pc = 0x1B1BA0u;
    SET_GPR_U32(ctx, 31, 0x1B1BA8u);
    ctx->pc = 0x1B1BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1BA0u;
    // 0x1b1ba4: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1B1BA0u, 0x1B1BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1BA8u;
label_1b1ba8:
    // 0x1b1ba8: 0x8e040170  lw          $a0, 0x170($s0)
    ctx->pc = 0x1b1ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 368)));
    // 0x1b1bac: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x1b1bacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1b1bb0: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1B1BB0u;
    SET_GPR_U32(ctx, 31, 0x1B1BB8u);
    ctx->pc = 0x1B1BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1BB0u;
    // 0x1b1bb4: 0x27a600a0  addiu       $a2, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1B1BB0u, 0x1B1BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1BB8u;
label_1b1bb8:
    // 0x1b1bb8: 0x8e050170  lw          $a1, 0x170($s0)
    ctx->pc = 0x1b1bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 368)));
    // 0x1b1bbc: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x1b1bbcu;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x1b1bc0: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1b1bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1b1bc4: 0xc04a608  jal         func_129820
    ctx->pc = 0x1B1BC4u;
    SET_GPR_U32(ctx, 31, 0x1B1BCCu);
    ctx->pc = 0x1B1BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1BC4u;
    // 0x1b1bc8: 0x24060019  addiu       $a2, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1B1BC4u, 0x1B1BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1BCCu;
label_1b1bcc:
    // 0x1b1bcc: 0x8e040170  lw          $a0, 0x170($s0)
    ctx->pc = 0x1b1bccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 368)));
    // 0x1b1bd0: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x1b1bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1b1bd4: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1B1BD4u;
    SET_GPR_U32(ctx, 31, 0x1B1BDCu);
    ctx->pc = 0x1B1BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1BD4u;
    // 0x1b1bd8: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1B1BD4u, 0x1B1BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1BDCu;
label_1b1bdc:
    // 0x1b1bdc: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x1b1bdcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x1b1be0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1b1be0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1b1be4: 0x4615a501  sub.s       $f20, $f20, $f21
    ctx->pc = 0x1b1be4u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x1b1be8: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x1b1be8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1b1bec: 0x0  nop
    ctx->pc = 0x1b1becu;
    // NOP
    // 0x1b1bf0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b1bf0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b1bf4: 0x0  nop
    ctx->pc = 0x1b1bf4u;
    // NOP
    // 0x1b1bf8: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1b1bf8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b1bfc: 0x0  nop
    ctx->pc = 0x1b1bfcu;
    // NOP
    // 0x1b1c00: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1B1C00u;
    {
        const bool branch_taken_0x1b1c00 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b1c00) {
            ctx->pc = 0x1B1C0Cu;
            goto label_1b1c0c;
        }
    }
    ctx->pc = 0x1B1C08u;
    // 0x1b1c08: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1b1c08u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_1b1c0c:
    // 0x1b1c0c: 0x0  nop
    ctx->pc = 0x1b1c0cu;
    // NOP
    // 0x1b1c10: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b1c10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b1c14: 0x0  nop
    ctx->pc = 0x1b1c14u;
    // NOP
    // 0x1b1c18: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1b1c18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b1c1c: 0x0  nop
    ctx->pc = 0x1b1c1cu;
    // NOP
    // 0x1b1c20: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1B1C20u;
    {
        const bool branch_taken_0x1b1c20 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b1c20) {
            ctx->pc = 0x1B1C2Cu;
            goto label_1b1c2c;
        }
    }
    ctx->pc = 0x1B1C28u;
    // 0x1b1c28: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1b1c28u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_1b1c2c:
    // 0x1b1c2c: 0x0  nop
    ctx->pc = 0x1b1c2cu;
    // NOP
    // 0x1b1c30: 0x2141021  addu        $v0, $s0, $s4
    ctx->pc = 0x1b1c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x1b1c34: 0xe454011c  swc1        $f20, 0x11C($v0)
    ctx->pc = 0x1b1c34u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 284), bits); }
    // 0x1b1c38: 0x3c023f74  lui         $v0, 0x3F74
    ctx->pc = 0x1b1c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16244 << 16));
    // 0x1b1c3c: 0x34437ae1  ori         $v1, $v0, 0x7AE1
    ctx->pc = 0x1b1c3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31457);
    // 0x1b1c40: 0x3c023d0f  lui         $v0, 0x3D0F
    ctx->pc = 0x1b1c40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15631 << 16));
    // 0x1b1c44: 0x34425c30  ori         $v0, $v0, 0x5C30
    ctx->pc = 0x1b1c44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)23600);
    // 0x1b1c48: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b1c48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b1c4c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1b1c4cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b1c50: 0x0  nop
    ctx->pc = 0x1b1c50u;
    // NOP
    // 0x1b1c54: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1b1c54u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1b1c58: 0x3c023e99  lui         $v0, 0x3E99
    ctx->pc = 0x1b1c58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
    // 0x1b1c5c: 0x3447999a  ori         $a3, $v0, 0x999A
    ctx->pc = 0x1b1c5cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x1b1c60: 0x3c033f4c  lui         $v1, 0x3F4C
    ctx->pc = 0x1b1c60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16204 << 16));
    // 0x1b1c64: 0x3465cccd  ori         $a1, $v1, 0xCCCD
    ctx->pc = 0x1b1c64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x1b1c68: 0x3c023ee6  lui         $v0, 0x3EE6
    ctx->pc = 0x1b1c68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16102 << 16));
    // 0x1b1c6c: 0x34466666  ori         $a2, $v0, 0x6666
    ctx->pc = 0x1b1c6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x1b1c70: 0x3c033ecc  lui         $v1, 0x3ECC
    ctx->pc = 0x1b1c70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16076 << 16));
    // 0x1b1c74: 0x3c02bd4c  lui         $v0, 0xBD4C
    ctx->pc = 0x1b1c74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48460 << 16));
    // 0x1b1c78: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x1b1c78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x1b1c7c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1b1c7cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1b1c80: 0x3444ccd0  ori         $a0, $v0, 0xCCD0
    ctx->pc = 0x1b1c80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52432);
    // 0x1b1c84: 0x3c023eb3  lui         $v0, 0x3EB3
    ctx->pc = 0x1b1c84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16051 << 16));
    // 0x1b1c88: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x1b1c88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x1b1c8c: 0xe6a001d8  swc1        $f0, 0x1D8($s5)
    ctx->pc = 0x1b1c8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 472), bits); }
    // 0x1b1c90: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x1b1c90u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b1c94: 0x44870800  mtc1        $a3, $f1
    ctx->pc = 0x1b1c94u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b1c98: 0x0  nop
    ctx->pc = 0x1b1c98u;
    // NOP
    // 0x1b1c9c: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1b1c9cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1b1ca0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1b1ca0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1b1ca4: 0xe60001c4  swc1        $f0, 0x1C4($s0)
    ctx->pc = 0x1b1ca4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 452), bits); }
    // 0x1b1ca8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1b1ca8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b1cac: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x1b1cacu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1b1cb0: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1b1cb0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1b1cb4: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1b1cb4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1b1cb8: 0xe60001c8  swc1        $f0, 0x1C8($s0)
    ctx->pc = 0x1b1cb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 456), bits); }
    // 0x1b1cbc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b1cbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b1cc0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1b1cc0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b1cc4: 0x0  nop
    ctx->pc = 0x1b1cc4u;
    // NOP
    // 0x1b1cc8: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1b1cc8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1b1ccc: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1b1cccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1b1cd0: 0xe60001cc  swc1        $f0, 0x1CC($s0)
    ctx->pc = 0x1b1cd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 460), bits); }
label_1b1cd4:
    // 0x1b1cd4: 0x0  nop
    ctx->pc = 0x1b1cd4u;
    // NOP
    // 0x1b1cd8: 0x2a420050  slti        $v0, $s2, 0x50
    ctx->pc = 0x1b1cd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x1b1cdc: 0x1440005e  bnez        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x1B1CDCu;
    {
        const bool branch_taken_0x1b1cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B1CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1CDCu;
        // 0x1b1ce0: 0x2a410056  slti        $at, $s2, 0x56 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)86) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1cdc) {
            ctx->pc = 0x1B1E58u;
            goto label_1b1e58;
        }
    }
    ctx->pc = 0x1B1CE4u;
    // 0x1b1ce4: 0x1020005c  beqz        $at, . + 4 + (0x5C << 2)
    ctx->pc = 0x1B1CE4u;
    {
        const bool branch_taken_0x1b1ce4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1CE4u;
        // 0x1b1ce8: 0x26240006  addiu       $a0, $s1, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1ce4) {
            ctx->pc = 0x1B1E58u;
            goto label_1b1e58;
        }
    }
    ctx->pc = 0x1B1CECu;
    // 0x1b1cec: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1B1CECu;
    SET_GPR_U32(ctx, 31, 0x1B1CF4u);
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1B1CECu, 0x1B1CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1CF4u;
label_1b1cf4:
    // 0x1b1cf4: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1b1cf4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1b1cf8: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1b1cf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1b1cfc: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x1b1cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x1b1d00: 0x8e040170  lw          $a0, 0x170($s0)
    ctx->pc = 0x1b1d00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 368)));
    // 0x1b1d04: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1B1D04u;
    SET_GPR_U32(ctx, 31, 0x1B1D0Cu);
    ctx->pc = 0x1B1D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1D04u;
    // 0x1b1d08: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1B1D04u, 0x1B1D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1D0Cu;
label_1b1d0c:
    // 0x1b1d0c: 0x8e050170  lw          $a1, 0x170($s0)
    ctx->pc = 0x1b1d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 368)));
    // 0x1b1d10: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1b1d10u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1b1d14: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1b1d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1b1d18: 0xc04a608  jal         func_129820
    ctx->pc = 0x1B1D18u;
    SET_GPR_U32(ctx, 31, 0x1B1D20u);
    ctx->pc = 0x1B1D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1D18u;
    // 0x1b1d1c: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1B1D18u, 0x1B1D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1D20u;
label_1b1d20:
    // 0x1b1d20: 0x8e040170  lw          $a0, 0x170($s0)
    ctx->pc = 0x1b1d20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 368)));
    // 0x1b1d24: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x1b1d24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1b1d28: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1B1D28u;
    SET_GPR_U32(ctx, 31, 0x1B1D30u);
    ctx->pc = 0x1B1D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1D28u;
    // 0x1b1d2c: 0x27a600a0  addiu       $a2, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1B1D28u, 0x1B1D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1D30u;
label_1b1d30:
    // 0x1b1d30: 0x8e050170  lw          $a1, 0x170($s0)
    ctx->pc = 0x1b1d30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 368)));
    // 0x1b1d34: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x1b1d34u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x1b1d38: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1b1d38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1b1d3c: 0xc04a608  jal         func_129820
    ctx->pc = 0x1B1D3Cu;
    SET_GPR_U32(ctx, 31, 0x1B1D44u);
    ctx->pc = 0x1B1D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1D3Cu;
    // 0x1b1d40: 0x24060055  addiu       $a2, $zero, 0x55 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1B1D3Cu, 0x1B1D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1D44u;
label_1b1d44:
    // 0x1b1d44: 0x8e040170  lw          $a0, 0x170($s0)
    ctx->pc = 0x1b1d44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 368)));
    // 0x1b1d48: 0x24050055  addiu       $a1, $zero, 0x55
    ctx->pc = 0x1b1d48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x1b1d4c: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1B1D4Cu;
    SET_GPR_U32(ctx, 31, 0x1B1D54u);
    ctx->pc = 0x1B1D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1D4Cu;
    // 0x1b1d50: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1B1D4Cu, 0x1B1D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1D54u;
label_1b1d54:
    // 0x1b1d54: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1b1d54u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b1d58: 0x0  nop
    ctx->pc = 0x1b1d58u;
    // NOP
    // 0x1b1d5c: 0x4500003e  bc1f        . + 4 + (0x3E << 2)
    ctx->pc = 0x1B1D5Cu;
    {
        const bool branch_taken_0x1b1d5c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b1d5c) {
            ctx->pc = 0x1B1E58u;
            goto label_1b1e58;
        }
    }
    ctx->pc = 0x1B1D64u;
    // 0x1b1d64: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x1b1d64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b1d68: 0x0  nop
    ctx->pc = 0x1b1d68u;
    // NOP
    // 0x1b1d6c: 0x4501003a  bc1t        . + 4 + (0x3A << 2)
    ctx->pc = 0x1B1D6Cu;
    {
        const bool branch_taken_0x1b1d6c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b1d6c) {
            ctx->pc = 0x1B1E58u;
            goto label_1b1e58;
        }
    }
    ctx->pc = 0x1B1D74u;
    // 0x1b1d74: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x1b1d74u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x1b1d78: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1b1d78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1b1d7c: 0x4615a501  sub.s       $f20, $f20, $f21
    ctx->pc = 0x1b1d7cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x1b1d80: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x1b1d80u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1b1d84: 0x0  nop
    ctx->pc = 0x1b1d84u;
    // NOP
    // 0x1b1d88: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b1d88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b1d8c: 0x0  nop
    ctx->pc = 0x1b1d8cu;
    // NOP
    // 0x1b1d90: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1b1d90u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b1d94: 0x0  nop
    ctx->pc = 0x1b1d94u;
    // NOP
    // 0x1b1d98: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1B1D98u;
    {
        const bool branch_taken_0x1b1d98 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b1d98) {
            ctx->pc = 0x1B1DA4u;
            goto label_1b1da4;
        }
    }
    ctx->pc = 0x1B1DA0u;
    // 0x1b1da0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1b1da0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_1b1da4:
    // 0x1b1da4: 0x0  nop
    ctx->pc = 0x1b1da4u;
    // NOP
    // 0x1b1da8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b1da8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b1dac: 0x0  nop
    ctx->pc = 0x1b1dacu;
    // NOP
    // 0x1b1db0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1b1db0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b1db4: 0x0  nop
    ctx->pc = 0x1b1db4u;
    // NOP
    // 0x1b1db8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1B1DB8u;
    {
        const bool branch_taken_0x1b1db8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b1db8) {
            ctx->pc = 0x1B1DC4u;
            goto label_1b1dc4;
        }
    }
    ctx->pc = 0x1B1DC0u;
    // 0x1b1dc0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1b1dc0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_1b1dc4:
    // 0x1b1dc4: 0x0  nop
    ctx->pc = 0x1b1dc4u;
    // NOP
    // 0x1b1dc8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1b1dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1b1dcc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b1dccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b1dd0: 0x3c033f7d  lui         $v1, 0x3F7D
    ctx->pc = 0x1b1dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16253 << 16));
    // 0x1b1dd4: 0x346770a4  ori         $a3, $v1, 0x70A4
    ctx->pc = 0x1b1dd4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)28836);
    // 0x1b1dd8: 0x3c053f40  lui         $a1, 0x3F40
    ctx->pc = 0x1b1dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16192 << 16));
    // 0x1b1ddc: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x1b1ddcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x1b1de0: 0x2144021  addu        $t0, $s0, $s4
    ctx->pc = 0x1b1de0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x1b1de4: 0x3c023d0f  lui         $v0, 0x3D0F
    ctx->pc = 0x1b1de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15631 << 16));
    // 0x1b1de8: 0x3c033ee6  lui         $v1, 0x3EE6
    ctx->pc = 0x1b1de8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16102 << 16));
    // 0x1b1dec: 0x34465c30  ori         $a2, $v0, 0x5C30
    ctx->pc = 0x1b1decu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)23600);
    // 0x1b1df0: 0x34646666  ori         $a0, $v1, 0x6666
    ctx->pc = 0x1b1df0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26214);
    // 0x1b1df4: 0x3c02bd4c  lui         $v0, 0xBD4C
    ctx->pc = 0x1b1df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48460 << 16));
    // 0x1b1df8: 0xe500011c  swc1        $f0, 0x11C($t0)
    ctx->pc = 0x1b1df8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 284), bits); }
    // 0x1b1dfc: 0x3443ccd0  ori         $v1, $v0, 0xCCD0
    ctx->pc = 0x1b1dfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52432);
    // 0x1b1e00: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x1b1e00u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b1e04: 0x3c023eb3  lui         $v0, 0x3EB3
    ctx->pc = 0x1b1e04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16051 << 16));
    // 0x1b1e08: 0x44870800  mtc1        $a3, $f1
    ctx->pc = 0x1b1e08u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b1e0c: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x1b1e0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x1b1e10: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1b1e10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1b1e14: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1b1e14u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b1e18: 0xe6a001d8  swc1        $f0, 0x1D8($s5)
    ctx->pc = 0x1b1e18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 472), bits); }
    // 0x1b1e1c: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1b1e1cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b1e20: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b1e20u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b1e24: 0x0  nop
    ctx->pc = 0x1b1e24u;
    // NOP
    // 0x1b1e28: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x1b1e28u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x1b1e2c: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x1b1e2cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1b1e30: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1b1e30u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1b1e34: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1b1e34u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1b1e38: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1b1e38u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1b1e3c: 0xe60101c4  swc1        $f1, 0x1C4($s0)
    ctx->pc = 0x1b1e3cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 452), bits); }
    // 0x1b1e40: 0xe60001c8  swc1        $f0, 0x1C8($s0)
    ctx->pc = 0x1b1e40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 456), bits); }
    // 0x1b1e44: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b1e44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b1e48: 0x0  nop
    ctx->pc = 0x1b1e48u;
    // NOP
    // 0x1b1e4c: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1b1e4cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1b1e50: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1b1e50u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1b1e54: 0xe60001cc  swc1        $f0, 0x1CC($s0)
    ctx->pc = 0x1b1e54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 460), bits); }
label_1b1e58:
    // 0x1b1e58: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x1b1e58u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x1b1e5c: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x1b1e5cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x1b1e60: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1B1E60u;
    SET_GPR_U32(ctx, 31, 0x1B1E68u);
    ctx->pc = 0x1B1E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1E60u;
    // 0x1b1e64: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1B1E60u, 0x1B1E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1E68u;
label_1b1e68:
    // 0x1b1e68: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1b1e68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b1e6c: 0x1440ff15  bnez        $v0, . + 4 + (-0xEB << 2)
    ctx->pc = 0x1B1E6Cu;
    {
        const bool branch_taken_0x1b1e6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b1e6c) {
            ctx->pc = 0x1B1AC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1ac4;
        }
    }
    ctx->pc = 0x1B1E74u;
label_1b1e74:
    // 0x1b1e74: 0x0  nop
    ctx->pc = 0x1b1e74u;
    // NOP
    // 0x1b1e78: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1b1e78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1b1e7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b1e7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1e80: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1B1E80u;
    SET_GPR_U32(ctx, 31, 0x1B1E88u);
    ctx->pc = 0x1B1E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1E80u;
    // 0x1b1e84: 0x24841ec0  addiu       $a0, $a0, 0x1EC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1B1E80u, 0x1B1E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1E88u;
label_1b1e88:
    // 0x1b1e88: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1b1e88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b1e8c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1b1e8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1b1e90: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1b1e90u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b1e94: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1b1e94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b1e98: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1b1e98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b1e9c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b1e9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1ea0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1b1ea0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b1ea4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1b1ea4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b1ea8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1b1ea8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b1eac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b1eacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b1eb0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b1eb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b1eb4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B1EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1EB4u;
        // 0x1b1eb8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1EBCu;
    // 0x1b1ebc: 0x0  nop
    ctx->pc = 0x1b1ebcu;
    // NOP
    ctx->pc = 0x1b1ec0u;
}
