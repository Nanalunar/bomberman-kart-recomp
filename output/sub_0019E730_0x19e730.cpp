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

// Function: sub_0019E730
// Address: 0x19e730 - 0x19e9a0
void sub_0019E730_0x19e730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E730_0x19e730");
#endif

    switch (ctx->pc) {
        case 0x19e760u: goto label_19e760;
        case 0x19e770u: goto label_19e770;
        case 0x19e7d8u: goto label_19e7d8;
        case 0x19e808u: goto label_19e808;
        case 0x19e904u: goto label_19e904;
        case 0x19e96cu: goto label_19e96c;
        default: break;
    }

    ctx->pc = 0x19e730u;

    // 0x19e730: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x19e730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x19e734: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x19e734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x19e738: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x19e738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x19e73c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x19e73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x19e740: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x19e740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x19e744: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x19e744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x19e748: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x19e748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x19e74c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19e74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x19e750: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x19e750u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e754: 0x8cb20000  lw          $s2, 0x0($a1)
    ctx->pc = 0x19e754u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x19e758: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x19E758u;
    SET_GPR_U32(ctx, 31, 0x19E760u);
    ctx->pc = 0x19E75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E758u;
    // 0x19e75c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x19E758u, 0x19E760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E760u;
label_19e760:
    // 0x19e760: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x19e760u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e764: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x19e764u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e768: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x19E768u;
    {
        const bool branch_taken_0x19e768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E768u;
        // 0x19e76c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e768) {
            ctx->pc = 0x19E920u;
            goto label_19e920;
        }
    }
    ctx->pc = 0x19E770u;
label_19e770:
    // 0x19e770: 0x9643002a  lhu         $v1, 0x2A($s2)
    ctx->pc = 0x19e770u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 42)));
    // 0x19e774: 0x10600065  beqz        $v1, . + 4 + (0x65 << 2)
    ctx->pc = 0x19E774u;
    {
        const bool branch_taken_0x19e774 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E774u;
        // 0x19e778: 0x2543c  dsll32      $t2, $v0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e774) {
            ctx->pc = 0x19E90Cu;
            goto label_19e90c;
        }
    }
    ctx->pc = 0x19E77Cu;
    // 0x19e77c: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x19e77cu;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x19e780: 0x15400015  bnez        $t2, . + 4 + (0x15 << 2)
    ctx->pc = 0x19E780u;
    {
        const bool branch_taken_0x19e780 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x19e780) {
            ctx->pc = 0x19E7D8u;
            goto label_19e7d8;
        }
    }
    ctx->pc = 0x19E788u;
    // 0x19e788: 0x8e550024  lw          $s5, 0x24($s2)
    ctx->pc = 0x19e788u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x19e78c: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x19e78cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x19e790: 0x7a440010  lq          $a0, 0x10($s2)
    ctx->pc = 0x19e790u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x19e794: 0x27a80080  addiu       $t0, $sp, 0x80
    ctx->pc = 0x19e794u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x19e798: 0x27a300b0  addiu       $v1, $sp, 0xB0
    ctx->pc = 0x19e798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x19e79c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19e79cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19e7a0: 0x7ca40000  sq          $a0, 0x0($a1)
    ctx->pc = 0x19e7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 4));
    // 0x19e7a4: 0x92470000  lbu         $a3, 0x0($s2)
    ctx->pc = 0x19e7a4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x19e7a8: 0x92460001  lbu         $a2, 0x1($s2)
    ctx->pc = 0x19e7a8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x19e7ac: 0x92450002  lbu         $a1, 0x2($s2)
    ctx->pc = 0x19e7acu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x19e7b0: 0x92440003  lbu         $a0, 0x3($s2)
    ctx->pc = 0x19e7b0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x19e7b4: 0xa1070000  sb          $a3, 0x0($t0)
    ctx->pc = 0x19e7b4u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x19e7b8: 0xa1060001  sb          $a2, 0x1($t0)
    ctx->pc = 0x19e7b8u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x19e7bc: 0xa1050002  sb          $a1, 0x2($t0)
    ctx->pc = 0x19e7bcu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x19e7c0: 0xa1040003  sb          $a0, 0x3($t0)
    ctx->pc = 0x19e7c0u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x19e7c4: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x19e7c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19e7c8: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x19e7c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19e7cc: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x19e7ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x19e7d0: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x19E7D0u;
    {
        const bool branch_taken_0x19e7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E7D0u;
        // 0x19e7d4: 0xe4600004  swc1        $f0, 0x4($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e7d0) {
            ctx->pc = 0x19E8C8u;
            goto label_19e8c8;
        }
    }
    ctx->pc = 0x19E7D8u;
label_19e7d8:
    // 0x19e7d8: 0x8e430024  lw          $v1, 0x24($s2)
    ctx->pc = 0x19e7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x19e7dc: 0x12a3001f  beq         $s5, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x19E7DCu;
    {
        const bool branch_taken_0x19e7dc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 3));
        ctx->pc = 0x19E7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E7DCu;
        // 0x19e7e0: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e7dc) {
            ctx->pc = 0x19E85Cu;
            goto label_19e85c;
        }
    }
    ctx->pc = 0x19E7E4u;
    // 0x19e7e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19e7e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e7e8: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x19e7e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x19e7ec: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x19e7ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e7f0: 0xffb50008  sd          $s5, 0x8($sp)
    ctx->pc = 0x19e7f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 21));
    // 0x19e7f4: 0x27a70110  addiu       $a3, $sp, 0x110
    ctx->pc = 0x19e7f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x19e7f8: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x19e7f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x19e7fc: 0x27a80080  addiu       $t0, $sp, 0x80
    ctx->pc = 0x19e7fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x19e800: 0xc056a24  jal         func_15A890
    ctx->pc = 0x19E800u;
    SET_GPR_U32(ctx, 31, 0x19E808u);
    ctx->pc = 0x19E804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E800u;
    // 0x19e804: 0x27a900b0  addiu       $t1, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x19E800u, 0x19E808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E808u;
label_19e808:
    // 0x19e808: 0x8e550024  lw          $s5, 0x24($s2)
    ctx->pc = 0x19e808u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x19e80c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19e80cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e810: 0x7a440010  lq          $a0, 0x10($s2)
    ctx->pc = 0x19e810u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x19e814: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x19e814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x19e818: 0x27a80080  addiu       $t0, $sp, 0x80
    ctx->pc = 0x19e818u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x19e81c: 0x27a300b0  addiu       $v1, $sp, 0xB0
    ctx->pc = 0x19e81cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x19e820: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19e820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19e824: 0x7ca40000  sq          $a0, 0x0($a1)
    ctx->pc = 0x19e824u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 4));
    // 0x19e828: 0x92470000  lbu         $a3, 0x0($s2)
    ctx->pc = 0x19e828u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x19e82c: 0x92460001  lbu         $a2, 0x1($s2)
    ctx->pc = 0x19e82cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x19e830: 0x92450002  lbu         $a1, 0x2($s2)
    ctx->pc = 0x19e830u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x19e834: 0x92440003  lbu         $a0, 0x3($s2)
    ctx->pc = 0x19e834u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x19e838: 0xa1070000  sb          $a3, 0x0($t0)
    ctx->pc = 0x19e838u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x19e83c: 0xa1060001  sb          $a2, 0x1($t0)
    ctx->pc = 0x19e83cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x19e840: 0xa1050002  sb          $a1, 0x2($t0)
    ctx->pc = 0x19e840u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x19e844: 0xa1040003  sb          $a0, 0x3($t0)
    ctx->pc = 0x19e844u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x19e848: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x19e848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19e84c: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x19e84cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19e850: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x19e850u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x19e854: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x19E854u;
    {
        const bool branch_taken_0x19e854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E854u;
        // 0x19e858: 0xe4600004  swc1        $f0, 0x4($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e854) {
            ctx->pc = 0x19E8C8u;
            goto label_19e8c8;
        }
    }
    ctx->pc = 0x19E85Cu;
label_19e85c:
    // 0x19e85c: 0x0  nop
    ctx->pc = 0x19e85cu;
    // NOP
    // 0x19e860: 0x7a450010  lq          $a1, 0x10($s2)
    ctx->pc = 0x19e860u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x19e864: 0xa1900  sll         $v1, $t2, 4
    ctx->pc = 0x19e864u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x19e868: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x19e868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x19e86c: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x19e86cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x19e870: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x19e870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19e874: 0x24660110  addiu       $a2, $v1, 0x110
    ctx->pc = 0x19e874u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 272));
    // 0x19e878: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x19e878u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x19e87c: 0xa1880  sll         $v1, $t2, 2
    ctx->pc = 0x19e87cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x19e880: 0x7d2021  addu        $a0, $v1, $sp
    ctx->pc = 0x19e880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x19e884: 0x7cc50000  sq          $a1, 0x0($a2)
    ctx->pc = 0x19e884u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 5));
    // 0x19e888: 0x24880080  addiu       $t0, $a0, 0x80
    ctx->pc = 0x19e888u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
    // 0x19e88c: 0x92470000  lbu         $a3, 0x0($s2)
    ctx->pc = 0x19e88cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x19e890: 0xa18c0  sll         $v1, $t2, 3
    ctx->pc = 0x19e890u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x19e894: 0x92460001  lbu         $a2, 0x1($s2)
    ctx->pc = 0x19e894u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x19e898: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x19e898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x19e89c: 0x92450002  lbu         $a1, 0x2($s2)
    ctx->pc = 0x19e89cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x19e8a0: 0x246300b0  addiu       $v1, $v1, 0xB0
    ctx->pc = 0x19e8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 176));
    // 0x19e8a4: 0x92440003  lbu         $a0, 0x3($s2)
    ctx->pc = 0x19e8a4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x19e8a8: 0xa1070000  sb          $a3, 0x0($t0)
    ctx->pc = 0x19e8a8u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x19e8ac: 0xa1060001  sb          $a2, 0x1($t0)
    ctx->pc = 0x19e8acu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x19e8b0: 0xa1050002  sb          $a1, 0x2($t0)
    ctx->pc = 0x19e8b0u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x19e8b4: 0xa1040003  sb          $a0, 0x3($t0)
    ctx->pc = 0x19e8b4u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x19e8b8: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x19e8b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19e8bc: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x19e8bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19e8c0: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x19e8c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x19e8c4: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x19e8c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
label_19e8c8:
    // 0x19e8c8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x19e8c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19e8cc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x19e8ccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x19e8d0: 0x2863000b  slti        $v1, $v1, 0xB
    ctx->pc = 0x19e8d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x19e8d4: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x19E8D4u;
    {
        const bool branch_taken_0x19e8d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19E8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E8D4u;
        // 0x19e8d8: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e8d4) {
            ctx->pc = 0x19E90Cu;
            goto label_19e90c;
        }
    }
    ctx->pc = 0x19E8DCu;
    // 0x19e8dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19e8dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e8e0: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x19e8e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x19e8e4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x19e8e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e8e8: 0xffb50008  sd          $s5, 0x8($sp)
    ctx->pc = 0x19e8e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 21));
    // 0x19e8ec: 0x27a70110  addiu       $a3, $sp, 0x110
    ctx->pc = 0x19e8ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x19e8f0: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x19e8f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x19e8f4: 0x27a80080  addiu       $t0, $sp, 0x80
    ctx->pc = 0x19e8f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x19e8f8: 0x27a900b0  addiu       $t1, $sp, 0xB0
    ctx->pc = 0x19e8f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x19e8fc: 0xc056a24  jal         func_15A890
    ctx->pc = 0x19E8FCu;
    SET_GPR_U32(ctx, 31, 0x19E904u);
    ctx->pc = 0x19E900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E8FCu;
    // 0x19e900: 0x240a000b  addiu       $t2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x19E8FCu, 0x19E904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E904u;
label_19e904:
    // 0x19e904: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19e904u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e908: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19e908u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19e90c:
    // 0x19e90c: 0x0  nop
    ctx->pc = 0x19e90cu;
    // NOP
    // 0x19e910: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x19e910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x19e914: 0x3a43c  dsll32      $s4, $v1, 16
    ctx->pc = 0x19e914u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) << (32 + 16));
    // 0x19e918: 0x26520030  addiu       $s2, $s2, 0x30
    ctx->pc = 0x19e918u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    // 0x19e91c: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x19e91cu;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
label_19e920:
    // 0x19e920: 0x8603000c  lh          $v1, 0xC($s0)
    ctx->pc = 0x19e920u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x19e924: 0x14243c  dsll32      $a0, $s4, 16
    ctx->pc = 0x19e924u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) << (32 + 16));
    // 0x19e928: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x19e928u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x19e92c: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x19e92cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x19e930: 0x1460ff8f  bnez        $v1, . + 4 + (-0x71 << 2)
    ctx->pc = 0x19E930u;
    {
        const bool branch_taken_0x19e930 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19E934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E930u;
        // 0x19e934: 0x2543c  dsll32      $t2, $v0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e930) {
            ctx->pc = 0x19E770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19e770;
        }
    }
    ctx->pc = 0x19E938u;
    // 0x19e938: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x19e938u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x19e93c: 0x1940000d  blez        $t2, . + 4 + (0xD << 2)
    ctx->pc = 0x19E93Cu;
    {
        const bool branch_taken_0x19e93c = (GPR_S64(ctx, 10) <= 0);
        ctx->pc = 0x19E940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E93Cu;
        // 0x19e940: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e93c) {
            ctx->pc = 0x19E974u;
            goto label_19e974;
        }
    }
    ctx->pc = 0x19E944u;
    // 0x19e944: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x19e944u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19e948: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19e948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e94c: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x19e94cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x19e950: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x19e950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e954: 0xffb50008  sd          $s5, 0x8($sp)
    ctx->pc = 0x19e954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 21));
    // 0x19e958: 0x27a70110  addiu       $a3, $sp, 0x110
    ctx->pc = 0x19e958u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x19e95c: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x19e95cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x19e960: 0x27a80080  addiu       $t0, $sp, 0x80
    ctx->pc = 0x19e960u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x19e964: 0xc056a24  jal         func_15A890
    ctx->pc = 0x19E964u;
    SET_GPR_U32(ctx, 31, 0x19E96Cu);
    ctx->pc = 0x19E968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E964u;
    // 0x19e968: 0x27a900b0  addiu       $t1, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x19E964u, 0x19E96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E96Cu;
label_19e96c:
    // 0x19e96c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19e96cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e970: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x19e970u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19e974:
    // 0x19e974: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x19e974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x19e978: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x19e978u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19e97c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x19e97cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19e980: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x19e980u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19e984: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x19e984u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19e988: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x19e988u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19e98c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19e98cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19e990: 0x3e00008  jr          $ra
    ctx->pc = 0x19E990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E990u;
        // 0x19e994: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E998u;
    // 0x19e998: 0x0  nop
    ctx->pc = 0x19e998u;
    // NOP
    // 0x19e99c: 0x0  nop
    ctx->pc = 0x19e99cu;
    // NOP
    ctx->pc = 0x19e9a0u;
}
