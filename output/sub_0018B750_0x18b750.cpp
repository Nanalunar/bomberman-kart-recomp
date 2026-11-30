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

// Function: sub_0018B750
// Address: 0x18b750 - 0x18ba20
void sub_0018B750_0x18b750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018B750_0x18b750");
#endif

    switch (ctx->pc) {
        case 0x18b798u: goto label_18b798;
        case 0x18b7c0u: goto label_18b7c0;
        case 0x18b7dcu: goto label_18b7dc;
        case 0x18b7e4u: goto label_18b7e4;
        case 0x18b800u: goto label_18b800;
        case 0x18b848u: goto label_18b848;
        case 0x18b8a0u: goto label_18b8a0;
        case 0x18b8c0u: goto label_18b8c0;
        case 0x18b8e0u: goto label_18b8e0;
        case 0x18b900u: goto label_18b900;
        case 0x18b930u: goto label_18b930;
        case 0x18b958u: goto label_18b958;
        case 0x18b96cu: goto label_18b96c;
        case 0x18b990u: goto label_18b990;
        case 0x18b99cu: goto label_18b99c;
        case 0x18b9c0u: goto label_18b9c0;
        default: break;
    }

    ctx->pc = 0x18b750u;

    // 0x18b750: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x18b750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x18b754: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x18b754u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x18b758: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x18b758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x18b75c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x18b75cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18b760: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x18b760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x18b764: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x18b764u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b768: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18b768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18b76c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x18b76cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b770: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18b770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18b774: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x18b774u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b778: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x18b778u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b77c: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x18b77cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x18b780: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x18b780u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x18b784: 0x2484b640  addiu       $a0, $a0, -0x49C0
    ctx->pc = 0x18b784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948416));
    // 0x18b788: 0x24a5b4d0  addiu       $a1, $a1, -0x4B30
    ctx->pc = 0x18b788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948048));
    // 0x18b78c: 0x24060318  addiu       $a2, $zero, 0x318
    ctx->pc = 0x18b78cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
    // 0x18b790: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x18B790u;
    SET_GPR_U32(ctx, 31, 0x18B798u);
    ctx->pc = 0x18B794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B790u;
    // 0x18b794: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x18B790u, 0x18B798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B798u;
label_18b798:
    // 0x18b798: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18b798u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b79c: 0x12000098  beqz        $s0, . + 4 + (0x98 << 2)
    ctx->pc = 0x18B79Cu;
    {
        const bool branch_taken_0x18b79c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b79c) {
            ctx->pc = 0x18BA00u;
            goto label_18ba00;
        }
    }
    ctx->pc = 0x18B7A4u;
    // 0x18b7a4: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x18b7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x18b7a8: 0xae120304  sw          $s2, 0x304($s0)
    ctx->pc = 0x18b7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 772), GPR_U32(ctx, 18));
    // 0x18b7ac: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x18b7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x18b7b0: 0xae110310  sw          $s1, 0x310($s0)
    ctx->pc = 0x18b7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 784), GPR_U32(ctx, 17));
    // 0x18b7b4: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x18b7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x18b7b8: 0xc0500c4  jal         func_140310
    ctx->pc = 0x18B7B8u;
    SET_GPR_U32(ctx, 31, 0x18B7C0u);
    ctx->pc = 0x18B7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B7B8u;
    // 0x18b7bc: 0xa2000314  sb          $zero, 0x314($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 788), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x18B7B8u, 0x18B7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B7C0u;
label_18b7c0:
    // 0x18b7c0: 0xae020300  sw          $v0, 0x300($s0)
    ctx->pc = 0x18b7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 768), GPR_U32(ctx, 2));
    // 0x18b7c4: 0x8e120300  lw          $s2, 0x300($s0)
    ctx->pc = 0x18b7c4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x18b7c8: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x18B7C8u;
    {
        const bool branch_taken_0x18b7c8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x18B7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B7C8u;
        // 0x18b7cc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b7c8) {
            ctx->pc = 0x18B7DCu;
            goto label_18b7dc;
        }
    }
    ctx->pc = 0x18B7D0u;
    // 0x18b7d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18b7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18b7d4: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x18B7D4u;
    {
        const bool branch_taken_0x18b7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B7D4u;
        // 0x18b7d8: 0xa2030314  sb          $v1, 0x314($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 788), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b7d4) {
            ctx->pc = 0x18BA00u;
            goto label_18ba00;
        }
    }
    ctx->pc = 0x18B7DCu;
label_18b7dc:
    // 0x18b7dc: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x18B7DCu;
    {
        const bool branch_taken_0x18b7dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b7dc) {
            ctx->pc = 0x18B9E8u;
            goto label_18b9e8;
        }
    }
    ctx->pc = 0x18B7E4u;
label_18b7e4:
    // 0x18b7e4: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x18b7e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b7e8: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x18b7e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x18b7ec: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x18b7ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b7f0: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x18b7f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x18b7f4: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x18b7f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b7f8: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18B7F8u;
    SET_GPR_U32(ctx, 31, 0x18B800u);
    ctx->pc = 0x18B7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B7F8u;
    // 0x18b7fc: 0xe6400008  swc1        $f0, 0x8($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18B7F8u, 0x18B800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B800u;
label_18b800:
    // 0x18b800: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18b800u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18b804: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x18b804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18b808: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x18b808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x18b80c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18b80cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18b810: 0x3c033e4c  lui         $v1, 0x3E4C
    ctx->pc = 0x18b810u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15948 << 16));
    // 0x18b814: 0x3c02bf19  lui         $v0, 0xBF19
    ctx->pc = 0x18b814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48921 << 16));
    // 0x18b818: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x18b818u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x18b81c: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x18b81cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x18b820: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x18b820u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18b824: 0x1810  mfhi        $v1
    ctx->pc = 0x18b824u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x18b828: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x18b828u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x18b82c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18b82cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18b830: 0x0  nop
    ctx->pc = 0x18b830u;
    // NOP
    // 0x18b834: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18b834u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18b838: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x18b838u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18b83c: 0xe6400010  swc1        $f0, 0x10($s2)
    ctx->pc = 0x18b83cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x18b840: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18B840u;
    SET_GPR_U32(ctx, 31, 0x18B848u);
    ctx->pc = 0x18B844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B840u;
    // 0x18b844: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18B840u, 0x18B848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B848u;
label_18b848:
    // 0x18b848: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18b848u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18b84c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x18b84cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18b850: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x18b850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x18b854: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18b854u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18b858: 0x3c033e4c  lui         $v1, 0x3E4C
    ctx->pc = 0x18b858u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15948 << 16));
    // 0x18b85c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x18b85cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x18b860: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x18b860u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x18b864: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18b864u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18b868: 0x1810  mfhi        $v1
    ctx->pc = 0x18b868u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x18b86c: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x18b86cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x18b870: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x18b870u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18b874: 0x0  nop
    ctx->pc = 0x18b874u;
    // NOP
    // 0x18b878: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x18b878u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18b87c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18b87cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18b880: 0xe6400018  swc1        $f0, 0x18($s2)
    ctx->pc = 0x18b880u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
    // 0x18b884: 0xae400020  sw          $zero, 0x20($s2)
    ctx->pc = 0x18b884u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 0));
    // 0x18b888: 0xae400024  sw          $zero, 0x24($s2)
    ctx->pc = 0x18b888u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 0));
    // 0x18b88c: 0xae420028  sw          $v0, 0x28($s2)
    ctx->pc = 0x18b88cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
    // 0x18b890: 0xae42002c  sw          $v0, 0x2C($s2)
    ctx->pc = 0x18b890u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 2));
    // 0x18b894: 0xae420030  sw          $v0, 0x30($s2)
    ctx->pc = 0x18b894u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 2));
    // 0x18b898: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18B898u;
    SET_GPR_U32(ctx, 31, 0x18B8A0u);
    ctx->pc = 0x18B89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B898u;
    // 0x18b89c: 0xae420034  sw          $v0, 0x34($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18B898u, 0x18B8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B8A0u;
label_18b8a0:
    // 0x18b8a0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18b8a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18b8a4: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x18B8A4u;
    {
        const bool branch_taken_0x18b8a4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x18B8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B8A4u;
        // 0x18b8a8: 0x30620fff  andi        $v0, $v1, 0xFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4095);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b8a4) {
            ctx->pc = 0x18B8B8u;
            goto label_18b8b8;
        }
    }
    ctx->pc = 0x18B8ACu;
    // 0x18b8ac: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x18B8ACu;
    {
        const bool branch_taken_0x18b8ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b8ac) {
            ctx->pc = 0x18B8B8u;
            goto label_18b8b8;
        }
    }
    ctx->pc = 0x18B8B4u;
    // 0x18b8b4: 0x2442f000  addiu       $v0, $v0, -0x1000
    ctx->pc = 0x18b8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963200));
label_18b8b8:
    // 0x18b8b8: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18B8B8u;
    SET_GPR_U32(ctx, 31, 0x18B8C0u);
    ctx->pc = 0x18B8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B8B8u;
    // 0x18b8bc: 0xa6420038  sh          $v0, 0x38($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 56), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18B8B8u, 0x18B8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B8C0u;
label_18b8c0:
    // 0x18b8c0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18b8c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18b8c4: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x18B8C4u;
    {
        const bool branch_taken_0x18b8c4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x18B8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B8C4u;
        // 0x18b8c8: 0x30620fff  andi        $v0, $v1, 0xFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4095);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b8c4) {
            ctx->pc = 0x18B8D8u;
            goto label_18b8d8;
        }
    }
    ctx->pc = 0x18B8CCu;
    // 0x18b8cc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x18B8CCu;
    {
        const bool branch_taken_0x18b8cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b8cc) {
            ctx->pc = 0x18B8D8u;
            goto label_18b8d8;
        }
    }
    ctx->pc = 0x18B8D4u;
    // 0x18b8d4: 0x2442f000  addiu       $v0, $v0, -0x1000
    ctx->pc = 0x18b8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963200));
label_18b8d8:
    // 0x18b8d8: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18B8D8u;
    SET_GPR_U32(ctx, 31, 0x18B8E0u);
    ctx->pc = 0x18B8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B8D8u;
    // 0x18b8dc: 0xa642003a  sh          $v0, 0x3A($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 58), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18B8D8u, 0x18B8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B8E0u;
label_18b8e0:
    // 0x18b8e0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18b8e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18b8e4: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x18B8E4u;
    {
        const bool branch_taken_0x18b8e4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x18B8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B8E4u;
        // 0x18b8e8: 0x30620fff  andi        $v0, $v1, 0xFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4095);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b8e4) {
            ctx->pc = 0x18B8F8u;
            goto label_18b8f8;
        }
    }
    ctx->pc = 0x18B8ECu;
    // 0x18b8ec: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x18B8ECu;
    {
        const bool branch_taken_0x18b8ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b8ec) {
            ctx->pc = 0x18B8F8u;
            goto label_18b8f8;
        }
    }
    ctx->pc = 0x18B8F4u;
    // 0x18b8f4: 0x2442f000  addiu       $v0, $v0, -0x1000
    ctx->pc = 0x18b8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963200));
label_18b8f8:
    // 0x18b8f8: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18B8F8u;
    SET_GPR_U32(ctx, 31, 0x18B900u);
    ctx->pc = 0x18B8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B8F8u;
    // 0x18b8fc: 0xa642003c  sh          $v0, 0x3C($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 60), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18B8F8u, 0x18B900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B900u;
label_18b900:
    // 0x18b900: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18b900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18b904: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x18b904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18b908: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18b908u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18b90c: 0x0  nop
    ctx->pc = 0x18b90cu;
    // NOP
    // 0x18b910: 0x0  nop
    ctx->pc = 0x18b910u;
    // NOP
    // 0x18b914: 0x1010  mfhi        $v0
    ctx->pc = 0x18b914u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18b918: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x18b918u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18b91c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18b91cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18b920: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x18B920u;
    {
        const bool branch_taken_0x18b920 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18b920) {
            ctx->pc = 0x18B958u;
            goto label_18b958;
        }
    }
    ctx->pc = 0x18B928u;
    // 0x18b928: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18B928u;
    SET_GPR_U32(ctx, 31, 0x18B930u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18B928u, 0x18B930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B930u;
label_18b930:
    // 0x18b930: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18b930u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18b934: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x18B934u;
    {
        const bool branch_taken_0x18b934 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x18B938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B934u;
        // 0x18b938: 0x3062007f  andi        $v0, $v1, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b934) {
            ctx->pc = 0x18B948u;
            goto label_18b948;
        }
    }
    ctx->pc = 0x18B93Cu;
    // 0x18b93c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x18B93Cu;
    {
        const bool branch_taken_0x18b93c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b93c) {
            ctx->pc = 0x18B948u;
            goto label_18b948;
        }
    }
    ctx->pc = 0x18B944u;
    // 0x18b944: 0x2442ff80  addiu       $v0, $v0, -0x80
    ctx->pc = 0x18b944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967168));
label_18b948:
    // 0x18b948: 0xa642003e  sh          $v0, 0x3E($s2)
    ctx->pc = 0x18b948u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 62), (uint16_t)GPR_U32(ctx, 2));
    // 0x18b94c: 0xa6400040  sh          $zero, 0x40($s2)
    ctx->pc = 0x18b94cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 64), (uint16_t)GPR_U32(ctx, 0));
    // 0x18b950: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x18B950u;
    {
        const bool branch_taken_0x18b950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B950u;
        // 0x18b954: 0xa6400042  sh          $zero, 0x42($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 66), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b950) {
            ctx->pc = 0x18B9B8u;
            goto label_18b9b8;
        }
    }
    ctx->pc = 0x18B958u;
label_18b958:
    // 0x18b958: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18b958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18b95c: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x18B95Cu;
    {
        const bool branch_taken_0x18b95c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18b95c) {
            ctx->pc = 0x18B990u;
            goto label_18b990;
        }
    }
    ctx->pc = 0x18B964u;
    // 0x18b964: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18B964u;
    SET_GPR_U32(ctx, 31, 0x18B96Cu);
    ctx->pc = 0x18B968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B964u;
    // 0x18b968: 0xa640003e  sh          $zero, 0x3E($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 62), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18B964u, 0x18B96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B96Cu;
label_18b96c:
    // 0x18b96c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18b96cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18b970: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x18B970u;
    {
        const bool branch_taken_0x18b970 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x18B974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B970u;
        // 0x18b974: 0x3062007f  andi        $v0, $v1, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b970) {
            ctx->pc = 0x18B984u;
            goto label_18b984;
        }
    }
    ctx->pc = 0x18B978u;
    // 0x18b978: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x18B978u;
    {
        const bool branch_taken_0x18b978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b978) {
            ctx->pc = 0x18B984u;
            goto label_18b984;
        }
    }
    ctx->pc = 0x18B980u;
    // 0x18b980: 0x2442ff80  addiu       $v0, $v0, -0x80
    ctx->pc = 0x18b980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967168));
label_18b984:
    // 0x18b984: 0xa6420040  sh          $v0, 0x40($s2)
    ctx->pc = 0x18b984u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 64), (uint16_t)GPR_U32(ctx, 2));
    // 0x18b988: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x18B988u;
    {
        const bool branch_taken_0x18b988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B988u;
        // 0x18b98c: 0xa6400042  sh          $zero, 0x42($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 66), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b988) {
            ctx->pc = 0x18B9B8u;
            goto label_18b9b8;
        }
    }
    ctx->pc = 0x18B990u;
label_18b990:
    // 0x18b990: 0xa640003e  sh          $zero, 0x3E($s2)
    ctx->pc = 0x18b990u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 62), (uint16_t)GPR_U32(ctx, 0));
    // 0x18b994: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18B994u;
    SET_GPR_U32(ctx, 31, 0x18B99Cu);
    ctx->pc = 0x18B998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B994u;
    // 0x18b998: 0xa6400040  sh          $zero, 0x40($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 64), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18B994u, 0x18B99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B99Cu;
label_18b99c:
    // 0x18b99c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18b99cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18b9a0: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x18B9A0u;
    {
        const bool branch_taken_0x18b9a0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x18B9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B9A0u;
        // 0x18b9a4: 0x3062007f  andi        $v0, $v1, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b9a0) {
            ctx->pc = 0x18B9B4u;
            goto label_18b9b4;
        }
    }
    ctx->pc = 0x18B9A8u;
    // 0x18b9a8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x18B9A8u;
    {
        const bool branch_taken_0x18b9a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b9a8) {
            ctx->pc = 0x18B9B4u;
            goto label_18b9b4;
        }
    }
    ctx->pc = 0x18B9B0u;
    // 0x18b9b0: 0x2442ff80  addiu       $v0, $v0, -0x80
    ctx->pc = 0x18b9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967168));
label_18b9b4:
    // 0x18b9b4: 0xa6420042  sh          $v0, 0x42($s2)
    ctx->pc = 0x18b9b4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 66), (uint16_t)GPR_U32(ctx, 2));
label_18b9b8:
    // 0x18b9b8: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18B9B8u;
    SET_GPR_U32(ctx, 31, 0x18B9C0u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18B9B8u, 0x18B9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B9C0u;
label_18b9c0:
    // 0x18b9c0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x18b9c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18b9c4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x18b9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18b9c8: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x18b9c8u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18b9cc: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x18b9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x18b9d0: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x18b9d0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18b9d4: 0x1810  mfhi        $v1
    ctx->pc = 0x18b9d4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x18b9d8: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x18b9d8u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x18b9dc: 0xa6430044  sh          $v1, 0x44($s2)
    ctx->pc = 0x18b9dcu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 68), (uint16_t)GPR_U32(ctx, 3));
    // 0x18b9e0: 0xa6400046  sh          $zero, 0x46($s2)
    ctx->pc = 0x18b9e0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 70), (uint16_t)GPR_U32(ctx, 0));
    // 0x18b9e4: 0x26520050  addiu       $s2, $s2, 0x50
    ctx->pc = 0x18b9e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
label_18b9e8:
    // 0x18b9e8: 0x8e030310  lw          $v1, 0x310($s0)
    ctx->pc = 0x18b9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 784)));
    // 0x18b9ec: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x18b9ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x18b9f0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x18b9f0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x18b9f4: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x18b9f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x18b9f8: 0x1460ff7a  bnez        $v1, . + 4 + (-0x86 << 2)
    ctx->pc = 0x18B9F8u;
    {
        const bool branch_taken_0x18b9f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18b9f8) {
            ctx->pc = 0x18B7E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b7e4;
        }
    }
    ctx->pc = 0x18BA00u;
label_18ba00:
    // 0x18ba00: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x18ba00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18ba04: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x18ba04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18ba08: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18ba08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18ba0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18ba0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18ba10: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18ba10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18ba14: 0x3e00008  jr          $ra
    ctx->pc = 0x18BA14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18BA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BA14u;
        // 0x18ba18: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18BA14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18BA1Cu;
    // 0x18ba1c: 0x0  nop
    ctx->pc = 0x18ba1cu;
    // NOP
    ctx->pc = 0x18ba20u;
}
