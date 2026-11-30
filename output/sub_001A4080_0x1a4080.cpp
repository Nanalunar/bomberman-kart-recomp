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

// Function: sub_001A4080
// Address: 0x1a4080 - 0x1a41d0
void sub_001A4080_0x1a4080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A4080_0x1a4080");
#endif

    switch (ctx->pc) {
        case 0x1a40c4u: goto label_1a40c4;
        case 0x1a40f0u: goto label_1a40f0;
        case 0x1a4108u: goto label_1a4108;
        case 0x1a411cu: goto label_1a411c;
        case 0x1a414cu: goto label_1a414c;
        case 0x1a417cu: goto label_1a417c;
        default: break;
    }

    ctx->pc = 0x1a4080u;

    // 0x1a4080: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1a4080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1a4084: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1a4084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1a4088: 0x27a30088  addiu       $v1, $sp, 0x88
    ctx->pc = 0x1a4088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x1a408c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1a408cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1a4090: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1a4090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1a4094: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1a4094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1a4098: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1a4098u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a409c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1a409cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1a40a0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1a40a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a40a4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1a40a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1a40a8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1a40a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a40ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1a40acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1a40b0: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1a40b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a40b4: 0xdf8282a8  ld          $v0, -0x7D58($gp)
    ctx->pc = 0x1a40b4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 4294935208)));
    // 0x1a40b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a40b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a40bc: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x1A40BCu;
    {
        const bool branch_taken_0x1a40bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A40C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A40BCu;
        // 0x1a40c0: 0xfc620000  sd          $v0, 0x0($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a40bc) {
            ctx->pc = 0x1A4190u;
            goto label_1a4190;
        }
    }
    ctx->pc = 0x1A40C4u;
label_1a40c4:
    // 0x1a40c4: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1a40c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1a40c8: 0x1080002c  beqz        $a0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1A40C8u;
    {
        const bool branch_taken_0x1a40c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a40c8) {
            ctx->pc = 0x1A417Cu;
            goto label_1a417c;
        }
    }
    ctx->pc = 0x1A40D0u;
    // 0x1a40d0: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x1a40d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a40d4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A40D4u;
    {
        const bool branch_taken_0x1a40d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A40D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A40D4u;
        // 0x1a40d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a40d4) {
            ctx->pc = 0x1A40E4u;
            goto label_1a40e4;
        }
    }
    ctx->pc = 0x1A40DCu;
    // 0x1a40dc: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A40DCu;
    {
        const bool branch_taken_0x1a40dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a40dc) {
            ctx->pc = 0x1A40F0u;
            goto label_1a40f0;
        }
    }
    ctx->pc = 0x1A40E4u;
label_1a40e4:
    // 0x1a40e4: 0x0  nop
    ctx->pc = 0x1a40e4u;
    // NOP
    // 0x1a40e8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1A40E8u;
    {
        const bool branch_taken_0x1a40e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A40ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A40E8u;
        // 0x1a40ec: 0x24150002  addiu       $s5, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a40e8) {
            ctx->pc = 0x1A410Cu;
            goto label_1a410c;
        }
    }
    ctx->pc = 0x1A40F0u;
label_1a40f0:
    // 0x1a40f0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A40F0u;
    {
        const bool branch_taken_0x1a40f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a40f0) {
            ctx->pc = 0x1A4100u;
            goto label_1a4100;
        }
    }
    ctx->pc = 0x1A40F8u;
    // 0x1a40f8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A40F8u;
    {
        const bool branch_taken_0x1a40f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a40f8) {
            ctx->pc = 0x1A4108u;
            goto label_1a4108;
        }
    }
    ctx->pc = 0x1A4100u;
label_1a4100:
    // 0x1a4100: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A4100u;
    {
        const bool branch_taken_0x1a4100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4100u;
        // 0x1a4104: 0x24150004  addiu       $s5, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4100) {
            ctx->pc = 0x1A410Cu;
            goto label_1a410c;
        }
    }
    ctx->pc = 0x1A4108u;
label_1a4108:
    // 0x1a4108: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1a4108u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a410c:
    // 0x1a410c: 0x0  nop
    ctx->pc = 0x1a410cu;
    // NOP
    // 0x1a4110: 0x84850002  lh          $a1, 0x2($a0)
    ctx->pc = 0x1a4110u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x1a4114: 0xc06982c  jal         func_1A60B0
    ctx->pc = 0x1A4114u;
    SET_GPR_U32(ctx, 31, 0x1A411Cu);
    ctx->pc = 0x1A4118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4114u;
    // 0x1a4118: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A60B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A60B0u, 0x1A4114u, 0x1A411Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A411Cu;
label_1a411c:
    // 0x1a411c: 0x151c3c  dsll32      $v1, $s5, 16
    ctx->pc = 0x1a411cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) << (32 + 16));
    // 0x1a4120: 0x87a50088  lh          $a1, 0x88($sp)
    ctx->pc = 0x1a4120u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1a4124: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1a4124u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1a4128: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a4128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a412c: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x1a412cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a4130: 0x87a3008c  lh          $v1, 0x8C($sp)
    ctx->pc = 0x1a4130u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x1a4134: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1a4134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1a4138: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1a4138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1a413c: 0x84450002  lh          $a1, 0x2($v0)
    ctx->pc = 0x1a413cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a4140: 0x2463fff8  addiu       $v1, $v1, -0x8
    ctx->pc = 0x1a4140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
    // 0x1a4144: 0xc069820  jal         func_1A6080
    ctx->pc = 0x1A4144u;
    SET_GPR_U32(ctx, 31, 0x1A414Cu);
    ctx->pc = 0x1A4148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4144u;
    // 0x1a4148: 0x66a818  mult        $s5, $v1, $a2 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 21, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6080u, 0x1A4144u, 0x1A414Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A414Cu;
label_1a414c:
    // 0x1a414c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1a414cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4150: 0x151842  srl         $v1, $s5, 1
    ctx->pc = 0x1a4150u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 21), 1));
    // 0x1a4154: 0x27a20088  addiu       $v0, $sp, 0x88
    ctx->pc = 0x1a4154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x1a4158: 0x32023  negu        $a0, $v1
    ctx->pc = 0x1a4158u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x1a415c: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x1a415cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x1a4160: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a4160u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4164: 0x86650008  lh          $a1, 0x8($s3)
    ctx->pc = 0x1a4164u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1a4168: 0x2409001a  addiu       $t1, $zero, 0x1A
    ctx->pc = 0x1a4168u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1a416c: 0x8668000a  lh          $t0, 0xA($s3)
    ctx->pc = 0x1a416cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x1a4170: 0x240a000a  addiu       $t2, $zero, 0xA
    ctx->pc = 0x1a4170u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1a4174: 0xc069678  jal         func_1A59E0
    ctx->pc = 0x1A4174u;
    SET_GPR_U32(ctx, 31, 0x1A417Cu);
    ctx->pc = 0x1A4178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4174u;
    // 0x1a4178: 0x240bff80  addiu       $t3, $zero, -0x80 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A59E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A59E0u, 0x1A4174u, 0x1A417Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A417Cu;
label_1a417c:
    // 0x1a417c: 0x0  nop
    ctx->pc = 0x1a417cu;
    // NOP
    // 0x1a4180: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1a4180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a4184: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1a4184u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1a4188: 0x2673000c  addiu       $s3, $s3, 0xC
    ctx->pc = 0x1a4188u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
    // 0x1a418c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1a418cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1a4190:
    // 0x1a4190: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1a4190u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1a4194: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x1a4194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1a4198: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1a4198u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1a419c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1a419cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1a41a0: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1a41a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a41a4: 0x1440ffc7  bnez        $v0, . + 4 + (-0x39 << 2)
    ctx->pc = 0x1A41A4u;
    {
        const bool branch_taken_0x1a41a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A41A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A41A4u;
        // 0x1a41a8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a41a4) {
            ctx->pc = 0x1A40C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a40c4;
        }
    }
    ctx->pc = 0x1A41ACu;
    // 0x1a41ac: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1a41acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a41b0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1a41b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a41b4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1a41b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a41b8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1a41b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a41bc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1a41bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a41c0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1a41c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a41c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1a41c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a41c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A41C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A41CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A41C8u;
        // 0x1a41cc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A41C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A41D0u;
}
