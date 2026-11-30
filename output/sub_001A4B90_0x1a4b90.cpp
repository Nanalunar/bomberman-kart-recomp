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

// Function: sub_001A4B90
// Address: 0x1a4b90 - 0x1a4d20
void sub_001A4B90_0x1a4b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A4B90_0x1a4b90");
#endif

    switch (ctx->pc) {
        case 0x1a4bc0u: goto label_1a4bc0;
        case 0x1a4bc8u: goto label_1a4bc8;
        case 0x1a4bd4u: goto label_1a4bd4;
        case 0x1a4cc8u: goto label_1a4cc8;
        default: break;
    }

    ctx->pc = 0x1a4b90u;

    // 0x1a4b90: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1a4b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1a4b94: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1a4b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1a4b98: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1a4b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1a4b9c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1a4b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1a4ba0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1a4ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1a4ba4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1a4ba4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4ba8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1a4ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1a4bac: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1a4bacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4bb0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1a4bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1a4bb4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1a4bb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4bb8: 0xc046658  jal         func_119960
    ctx->pc = 0x1A4BB8u;
    SET_GPR_U32(ctx, 31, 0x1A4BC0u);
    ctx->pc = 0x1A4BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4BB8u;
    // 0x1a4bbc: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x1A4BB8u, 0x1A4BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4BC0u;
label_1a4bc0:
    // 0x1a4bc0: 0xc04665c  jal         func_119970
    ctx->pc = 0x1A4BC0u;
    SET_GPR_U32(ctx, 31, 0x1A4BC8u);
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x1A4BC0u, 0x1A4BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4BC8u;
label_1a4bc8:
    // 0x1a4bc8: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x1a4bc8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a4bcc: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x1A4BCCu;
    {
        const bool branch_taken_0x1a4bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4BCCu;
        // 0x1a4bd0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4bcc) {
            ctx->pc = 0x1A4CE0u;
            goto label_1a4ce0;
        }
    }
    ctx->pc = 0x1A4BD4u;
label_1a4bd4:
    // 0x1a4bd4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1a4bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1a4bd8: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x1A4BD8u;
    {
        const bool branch_taken_0x1a4bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4bd8) {
            ctx->pc = 0x1A4CCCu;
            goto label_1a4ccc;
        }
    }
    ctx->pc = 0x1A4BE0u;
    // 0x1a4be0: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1a4be0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a4be4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1a4be4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a4be8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1a4be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1a4bec: 0x844215a4  lh          $v0, 0x15A4($v0)
    ctx->pc = 0x1a4becu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 5540)));
    // 0x1a4bf0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1a4bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a4bf4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1a4bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1a4bf8: 0x8c4213d8  lw          $v0, 0x13D8($v0)
    ctx->pc = 0x1a4bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5080)));
    // 0x1a4bfc: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1A4BFCu;
    {
        const bool branch_taken_0x1a4bfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4bfc) {
            ctx->pc = 0x1A4CCCu;
            goto label_1a4ccc;
        }
    }
    ctx->pc = 0x1A4C04u;
    // 0x1a4c04: 0xdc4f0000  ld          $t7, 0x0($v0)
    ctx->pc = 0x1a4c04u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a4c08: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1a4c08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1a4c0c: 0xdc4e0008  ld          $t6, 0x8($v0)
    ctx->pc = 0x1a4c0cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1a4c10: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1a4c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a4c14: 0xdc4d0010  ld          $t5, 0x10($v0)
    ctx->pc = 0x1a4c14u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1a4c18: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1a4c18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1a4c1c: 0xdc4c0018  ld          $t4, 0x18($v0)
    ctx->pc = 0x1a4c1cu;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1a4c20: 0x24080280  addiu       $t0, $zero, 0x280
    ctx->pc = 0x1a4c20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x1a4c24: 0x240901c0  addiu       $t1, $zero, 0x1C0
    ctx->pc = 0x1a4c24u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
    // 0x1a4c28: 0x26640050  addiu       $a0, $s3, 0x50
    ctx->pc = 0x1a4c28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
    // 0x1a4c2c: 0x2406ff20  addiu       $a2, $zero, -0xE0
    ctx->pc = 0x1a4c2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967072));
    // 0x1a4c30: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x1a4c30u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1a4c34: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1a4c34u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4c38: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1a4c38u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4c3c: 0xfe6f0000  sd          $t7, 0x0($s3)
    ctx->pc = 0x1a4c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 15));
    // 0x1a4c40: 0xfe6e0008  sd          $t6, 0x8($s3)
    ctx->pc = 0x1a4c40u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 8), GPR_U64(ctx, 14));
    // 0x1a4c44: 0xfe6d0010  sd          $t5, 0x10($s3)
    ctx->pc = 0x1a4c44u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 16), GPR_U64(ctx, 13));
    // 0x1a4c48: 0xfe6c0018  sd          $t4, 0x18($s3)
    ctx->pc = 0x1a4c48u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 24), GPR_U64(ctx, 12));
    // 0x1a4c4c: 0xdc4f0020  ld          $t7, 0x20($v0)
    ctx->pc = 0x1a4c4cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1a4c50: 0xdc4e0028  ld          $t6, 0x28($v0)
    ctx->pc = 0x1a4c50u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1a4c54: 0xdc4d0030  ld          $t5, 0x30($v0)
    ctx->pc = 0x1a4c54u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1a4c58: 0xdc4c0038  ld          $t4, 0x38($v0)
    ctx->pc = 0x1a4c58u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x1a4c5c: 0xfe6f0020  sd          $t7, 0x20($s3)
    ctx->pc = 0x1a4c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 19), 32), GPR_U64(ctx, 15));
    // 0x1a4c60: 0xfe6e0028  sd          $t6, 0x28($s3)
    ctx->pc = 0x1a4c60u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 40), GPR_U64(ctx, 14));
    // 0x1a4c64: 0xfe6d0030  sd          $t5, 0x30($s3)
    ctx->pc = 0x1a4c64u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 48), GPR_U64(ctx, 13));
    // 0x1a4c68: 0xfe6c0038  sd          $t4, 0x38($s3)
    ctx->pc = 0x1a4c68u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 56), GPR_U64(ctx, 12));
    // 0x1a4c6c: 0xdc4c0040  ld          $t4, 0x40($v0)
    ctx->pc = 0x1a4c6cu;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x1a4c70: 0xdc420048  ld          $v0, 0x48($v0)
    ctx->pc = 0x1a4c70u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x1a4c74: 0xfe6c0040  sd          $t4, 0x40($s3)
    ctx->pc = 0x1a4c74u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 64), GPR_U64(ctx, 12));
    // 0x1a4c78: 0xfe620048  sd          $v0, 0x48($s3)
    ctx->pc = 0x1a4c78u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 72), GPR_U64(ctx, 2));
    // 0x1a4c7c: 0x92420008  lbu         $v0, 0x8($s2)
    ctx->pc = 0x1a4c7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1a4c80: 0xa022d938  sb          $v0, -0x26C8($at)
    ctx->pc = 0x1a4c80u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x1a4c84: 0x92420008  lbu         $v0, 0x8($s2)
    ctx->pc = 0x1a4c84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1a4c88: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1a4c88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1a4c8c: 0xa022d939  sb          $v0, -0x26C7($at)
    ctx->pc = 0x1a4c8cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x1a4c90: 0x92420008  lbu         $v0, 0x8($s2)
    ctx->pc = 0x1a4c90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1a4c94: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1a4c94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1a4c98: 0xa022d93a  sb          $v0, -0x26C6($at)
    ctx->pc = 0x1a4c98u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x1a4c9c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1a4c9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1a4ca0: 0xa025d93b  sb          $a1, -0x26C5($at)
    ctx->pc = 0x1a4ca0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x1a4ca4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1a4ca4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1a4ca8: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x1a4ca8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x1a4cac: 0xffa80000  sd          $t0, 0x0($sp)
    ctx->pc = 0x1a4cacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 8));
    // 0x1a4cb0: 0xffa90008  sd          $t1, 0x8($sp)
    ctx->pc = 0x1a4cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 9));
    // 0x1a4cb4: 0x86420006  lh          $v0, 0x6($s2)
    ctx->pc = 0x1a4cb4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x1a4cb8: 0x2442fec0  addiu       $v0, $v0, -0x140
    ctx->pc = 0x1a4cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966976));
    // 0x1a4cbc: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1a4cbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1a4cc0: 0xc05b630  jal         func_16D8C0
    ctx->pc = 0x1A4CC0u;
    SET_GPR_U32(ctx, 31, 0x1A4CC8u);
    ctx->pc = 0x1A4CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4CC0u;
    // 0x1a4cc4: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D8C0u, 0x1A4CC0u, 0x1A4CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4CC8u;
label_1a4cc8:
    // 0x1a4cc8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1a4cc8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a4ccc:
    // 0x1a4ccc: 0x0  nop
    ctx->pc = 0x1a4cccu;
    // NOP
    // 0x1a4cd0: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x1a4cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1a4cd4: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x1a4cd4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1a4cd8: 0x2652000c  addiu       $s2, $s2, 0xC
    ctx->pc = 0x1a4cd8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x1a4cdc: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x1a4cdcu;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
label_1a4ce0:
    // 0x1a4ce0: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x1a4ce0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
    // 0x1a4ce4: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1a4ce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1a4ce8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1a4ce8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1a4cec: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1a4cecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1a4cf0: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1a4cf0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a4cf4: 0x1440ffb7  bnez        $v0, . + 4 + (-0x49 << 2)
    ctx->pc = 0x1A4CF4u;
    {
        const bool branch_taken_0x1a4cf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A4CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4CF4u;
        // 0x1a4cf8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4cf4) {
            ctx->pc = 0x1A4BD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4bd4;
        }
    }
    ctx->pc = 0x1A4CFCu;
    // 0x1a4cfc: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1a4cfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a4d00: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1a4d00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a4d04: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1a4d04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a4d08: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1a4d08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a4d0c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1a4d0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a4d10: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1a4d10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a4d14: 0x3e00008  jr          $ra
    ctx->pc = 0x1A4D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A4D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4D14u;
        // 0x1a4d18: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4D14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A4D1Cu;
    // 0x1a4d1c: 0x0  nop
    ctx->pc = 0x1a4d1cu;
    // NOP
    ctx->pc = 0x1a4d20u;
}
