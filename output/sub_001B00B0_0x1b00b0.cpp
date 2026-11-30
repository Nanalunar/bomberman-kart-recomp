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

// Function: sub_001B00B0
// Address: 0x1b00b0 - 0x1b0260
void sub_001B00B0_0x1b00b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B00B0_0x1b00b0");
#endif

    switch (ctx->pc) {
        case 0x1b00f4u: goto label_1b00f4;
        case 0x1b0110u: goto label_1b0110;
        case 0x1b0124u: goto label_1b0124;
        case 0x1b013cu: goto label_1b013c;
        case 0x1b01f4u: goto label_1b01f4;
        case 0x1b020cu: goto label_1b020c;
        default: break;
    }

    ctx->pc = 0x1b00b0u;

    // 0x1b00b0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1b00b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1b00b4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1b00b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1b00b8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1b00b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1b00bc: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1b00bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1b00c0: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x1b00c0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b00c4: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1b00c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1b00c8: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x1b00c8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b00cc: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1b00ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1b00d0: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1b00d0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b00d4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1b00d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1b00d8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1b00d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1b00dc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1b00dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1b00e0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1b00e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b00e4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b00e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b00e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b00e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b00ec: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1b00ecu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1b00f0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1b00f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b00f4:
    // 0x1b00f4: 0x26110001  addiu       $s1, $s0, 0x1
    ctx->pc = 0x1b00f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b00f8: 0x2a210400  slti        $at, $s1, 0x400
    ctx->pc = 0x1b00f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1b00fc: 0x10200036  beqz        $at, . + 4 + (0x36 << 2)
    ctx->pc = 0x1B00FCu;
    {
        const bool branch_taken_0x1b00fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b00fc) {
            ctx->pc = 0x1B01D8u;
            goto label_1b01d8;
        }
    }
    ctx->pc = 0x1B0104u;
    // 0x1b0104: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x1b0104u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1b0108: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1b0108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1b010c: 0x29100  sll         $s2, $v0, 4
    ctx->pc = 0x1b010cu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_1b0110:
    // 0x1b0110: 0x2f3a021  addu        $s4, $s7, $s3
    ctx->pc = 0x1b0110u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 19)));
    // 0x1b0114: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x1b0114u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1b0118: 0x8ec41300  lw          $a0, 0x1300($s6)
    ctx->pc = 0x1b0118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4864)));
    // 0x1b011c: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1B011Cu;
    SET_GPR_U32(ctx, 31, 0x1B0124u);
    ctx->pc = 0x1B0120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B011Cu;
    // 0x1b0120: 0x26860010  addiu       $a2, $s4, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1B011Cu, 0x1B0124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0124u;
label_1b0124:
    // 0x1b0124: 0x2f2a821  addu        $s5, $s7, $s2
    ctx->pc = 0x1b0124u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
    // 0x1b0128: 0x8ec41300  lw          $a0, 0x1300($s6)
    ctx->pc = 0x1b0128u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4864)));
    // 0x1b012c: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x1b012cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1b0130: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1b0130u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1b0134: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1B0134u;
    SET_GPR_U32(ctx, 31, 0x1B013Cu);
    ctx->pc = 0x1B0138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0134u;
    // 0x1b0138: 0x26a60010  addiu       $a2, $s5, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1B0134u, 0x1B013Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B013Cu;
label_1b013c:
    // 0x1b013c: 0x8e840020  lw          $a0, 0x20($s4)
    ctx->pc = 0x1b013cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x1b0140: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1b0140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b0144: 0x14830002  bne         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B0144u;
    {
        const bool branch_taken_0x1b0144 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1B0148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0144u;
        // 0x1b0148: 0x3c0342c8  lui         $v1, 0x42C8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0144) {
            ctx->pc = 0x1B0150u;
            goto label_1b0150;
        }
    }
    ctx->pc = 0x1B014Cu;
    // 0x1b014c: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x1b014cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1b0150:
    // 0x1b0150: 0x8ea40020  lw          $a0, 0x20($s5)
    ctx->pc = 0x1b0150u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x1b0154: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1b0154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b0158: 0x14830002  bne         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B0158u;
    {
        const bool branch_taken_0x1b0158 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1B015Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0158u;
        // 0x1b015c: 0x3c0342c8  lui         $v1, 0x42C8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0158) {
            ctx->pc = 0x1B0164u;
            goto label_1b0164;
        }
    }
    ctx->pc = 0x1B0160u;
    // 0x1b0160: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b0160u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1b0164:
    // 0x1b0164: 0x0  nop
    ctx->pc = 0x1b0164u;
    // NOP
    // 0x1b0168: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1b0168u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b016c: 0x0  nop
    ctx->pc = 0x1b016cu;
    // NOP
    // 0x1b0170: 0x45010014  bc1t        . + 4 + (0x14 << 2)
    ctx->pc = 0x1B0170u;
    {
        const bool branch_taken_0x1b0170 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b0170) {
            ctx->pc = 0x1B01C4u;
            goto label_1b01c4;
        }
    }
    ctx->pc = 0x1B0178u;
    // 0x1b0178: 0x7a850000  lq          $a1, 0x0($s4)
    ctx->pc = 0x1b0178u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1b017c: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x1b017cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1b0180: 0x7a840010  lq          $a0, 0x10($s4)
    ctx->pc = 0x1b0180u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1b0184: 0x7a830020  lq          $v1, 0x20($s4)
    ctx->pc = 0x1b0184u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x1b0188: 0x7cc50000  sq          $a1, 0x0($a2)
    ctx->pc = 0x1b0188u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 5));
    // 0x1b018c: 0x7cc40010  sq          $a0, 0x10($a2)
    ctx->pc = 0x1b018cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 4));
    // 0x1b0190: 0x7cc30020  sq          $v1, 0x20($a2)
    ctx->pc = 0x1b0190u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 32), GPR_VEC(ctx, 3));
    // 0x1b0194: 0x7aa50000  lq          $a1, 0x0($s5)
    ctx->pc = 0x1b0194u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1b0198: 0x7aa40010  lq          $a0, 0x10($s5)
    ctx->pc = 0x1b0198u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x1b019c: 0x7aa30020  lq          $v1, 0x20($s5)
    ctx->pc = 0x1b019cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x1b01a0: 0x7e850000  sq          $a1, 0x0($s4)
    ctx->pc = 0x1b01a0u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 0), GPR_VEC(ctx, 5));
    // 0x1b01a4: 0x7e840010  sq          $a0, 0x10($s4)
    ctx->pc = 0x1b01a4u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 16), GPR_VEC(ctx, 4));
    // 0x1b01a8: 0x7e830020  sq          $v1, 0x20($s4)
    ctx->pc = 0x1b01a8u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 32), GPR_VEC(ctx, 3));
    // 0x1b01ac: 0x78c50000  lq          $a1, 0x0($a2)
    ctx->pc = 0x1b01acu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b01b0: 0x78c40010  lq          $a0, 0x10($a2)
    ctx->pc = 0x1b01b0u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1b01b4: 0x78c30020  lq          $v1, 0x20($a2)
    ctx->pc = 0x1b01b4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x1b01b8: 0x7ea50000  sq          $a1, 0x0($s5)
    ctx->pc = 0x1b01b8u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 0), GPR_VEC(ctx, 5));
    // 0x1b01bc: 0x7ea40010  sq          $a0, 0x10($s5)
    ctx->pc = 0x1b01bcu;
    WRITE128(ADD32(GPR_U32(ctx, 21), 16), GPR_VEC(ctx, 4));
    // 0x1b01c0: 0x7ea30020  sq          $v1, 0x20($s5)
    ctx->pc = 0x1b01c0u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 32), GPR_VEC(ctx, 3));
label_1b01c4:
    // 0x1b01c4: 0x0  nop
    ctx->pc = 0x1b01c4u;
    // NOP
    // 0x1b01c8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b01c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b01cc: 0x2a230400  slti        $v1, $s1, 0x400
    ctx->pc = 0x1b01ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1b01d0: 0x1460ffcf  bnez        $v1, . + 4 + (-0x31 << 2)
    ctx->pc = 0x1B01D0u;
    {
        const bool branch_taken_0x1b01d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B01D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B01D0u;
        // 0x1b01d4: 0x26520030  addiu       $s2, $s2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b01d0) {
            ctx->pc = 0x1B0110u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b0110;
        }
    }
    ctx->pc = 0x1B01D8u;
label_1b01d8:
    // 0x1b01d8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1b01d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b01dc: 0x2a0303ff  slti        $v1, $s0, 0x3FF
    ctx->pc = 0x1b01dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1023) ? 1 : 0);
    // 0x1b01e0: 0x1460ffc4  bnez        $v1, . + 4 + (-0x3C << 2)
    ctx->pc = 0x1B01E0u;
    {
        const bool branch_taken_0x1b01e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B01E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B01E0u;
        // 0x1b01e4: 0x26730030  addiu       $s3, $s3, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b01e0) {
            ctx->pc = 0x1B00F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b00f4;
        }
    }
    ctx->pc = 0x1B01E8u;
    // 0x1b01e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b01e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b01ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b01ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b01f0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1b01f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1b01f4:
    // 0x1b01f4: 0x2e51821  addu        $v1, $s7, $a1
    ctx->pc = 0x1b01f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 5)));
    // 0x1b01f8: 0x8c630020  lw          $v1, 0x20($v1)
    ctx->pc = 0x1b01f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1b01fc: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B01FCu;
    {
        const bool branch_taken_0x1b01fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x1B0200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B01FCu;
        // 0x1b0200: 0x24c30001  addiu       $v1, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b01fc) {
            ctx->pc = 0x1B020Cu;
            goto label_1b020c;
        }
    }
    ctx->pc = 0x1B0204u;
    // 0x1b0204: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B0204u;
    {
        const bool branch_taken_0x1b0204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0204u;
        // 0x1b0208: 0xafc30000  sw          $v1, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0204) {
            ctx->pc = 0x1B021Cu;
            goto label_1b021c;
        }
    }
    ctx->pc = 0x1B020Cu;
label_1b020c:
    // 0x1b020c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1b020cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1b0210: 0x28c30400  slti        $v1, $a2, 0x400
    ctx->pc = 0x1b0210u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1b0214: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1B0214u;
    {
        const bool branch_taken_0x1b0214 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B0218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0214u;
        // 0x1b0218: 0x24a50030  addiu       $a1, $a1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0214) {
            ctx->pc = 0x1B01F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b01f4;
        }
    }
    ctx->pc = 0x1B021Cu;
label_1b021c:
    // 0x1b021c: 0x0  nop
    ctx->pc = 0x1b021cu;
    // NOP
    // 0x1b0220: 0xaec0133c  sw          $zero, 0x133C($s6)
    ctx->pc = 0x1b0220u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4924), GPR_U32(ctx, 0));
    // 0x1b0224: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1b0224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1b0228: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1b0228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b022c: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1b022cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1b0230: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1b0230u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b0234: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1b0234u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b0238: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1b0238u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b023c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1b023cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b0240: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1b0240u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b0244: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1b0244u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b0248: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b0248u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b024c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b024cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b0250: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0250u;
        // 0x1b0254: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0258u;
    // 0x1b0258: 0x0  nop
    ctx->pc = 0x1b0258u;
    // NOP
    // 0x1b025c: 0x0  nop
    ctx->pc = 0x1b025cu;
    // NOP
    ctx->pc = 0x1b0260u;
}
