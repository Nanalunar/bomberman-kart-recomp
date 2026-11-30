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

// Function: sub_0017E6A0
// Address: 0x17e6a0 - 0x17ebb0
void sub_0017E6A0_0x17e6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017E6A0_0x17e6a0");
#endif

    switch (ctx->pc) {
        case 0x17e718u: goto label_17e718;
        case 0x17e720u: goto label_17e720;
        case 0x17e728u: goto label_17e728;
        case 0x17e730u: goto label_17e730;
        case 0x17e790u: goto label_17e790;
        case 0x17e7a4u: goto label_17e7a4;
        case 0x17e7d8u: goto label_17e7d8;
        case 0x17e804u: goto label_17e804;
        case 0x17e80cu: goto label_17e80c;
        case 0x17e81cu: goto label_17e81c;
        case 0x17e82cu: goto label_17e82c;
        case 0x17e858u: goto label_17e858;
        case 0x17e890u: goto label_17e890;
        case 0x17e8e4u: goto label_17e8e4;
        case 0x17e8f0u: goto label_17e8f0;
        case 0x17e8f8u: goto label_17e8f8;
        case 0x17e914u: goto label_17e914;
        case 0x17e928u: goto label_17e928;
        case 0x17e9a0u: goto label_17e9a0;
        case 0x17e9bcu: goto label_17e9bc;
        case 0x17e9d4u: goto label_17e9d4;
        case 0x17e9e4u: goto label_17e9e4;
        case 0x17ea2cu: goto label_17ea2c;
        case 0x17ea54u: goto label_17ea54;
        case 0x17ea84u: goto label_17ea84;
        case 0x17eaa8u: goto label_17eaa8;
        case 0x17eac0u: goto label_17eac0;
        case 0x17eafcu: goto label_17eafc;
        case 0x17eb04u: goto label_17eb04;
        case 0x17eb0cu: goto label_17eb0c;
        case 0x17eb14u: goto label_17eb14;
        case 0x17eb40u: goto label_17eb40;
        case 0x17eb5cu: goto label_17eb5c;
        case 0x17eb94u: goto label_17eb94;
        default: break;
    }

    ctx->pc = 0x17e6a0u;

    // 0x17e6a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x17e6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x17e6a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x17e6a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17e6a8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x17e6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x17e6ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x17e6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x17e6b0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x17e6b0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x17e6b4: 0x94a2045e  lhu         $v0, 0x45E($a1)
    ctx->pc = 0x17e6b4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 1118)));
    // 0x17e6b8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x17E6B8u;
    {
        const bool branch_taken_0x17e6b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17E6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E6B8u;
        // 0x17e6bc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e6b8) {
            ctx->pc = 0x17E6DCu;
            goto label_17e6dc;
        }
    }
    ctx->pc = 0x17E6C0u;
    // 0x17e6c0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x17e6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x17e6c4: 0xa622045e  sh          $v0, 0x45E($s1)
    ctx->pc = 0x17e6c4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 1118), (uint16_t)GPR_U32(ctx, 2));
    // 0x17e6c8: 0x9622045e  lhu         $v0, 0x45E($s1)
    ctx->pc = 0x17e6c8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1118)));
    // 0x17e6cc: 0x2841003d  slti        $at, $v0, 0x3D
    ctx->pc = 0x17e6ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x17e6d0: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x17E6D0u;
    {
        const bool branch_taken_0x17e6d0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e6d0) {
            ctx->pc = 0x17E6DCu;
            goto label_17e6dc;
        }
    }
    ctx->pc = 0x17E6D8u;
    // 0x17e6d8: 0xae200210  sw          $zero, 0x210($s1)
    ctx->pc = 0x17e6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 0));
label_17e6dc:
    // 0x17e6dc: 0x8e220210  lw          $v0, 0x210($s1)
    ctx->pc = 0x17e6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 528)));
    // 0x17e6e0: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x17E6E0u;
    {
        const bool branch_taken_0x17e6e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e6e0) {
            ctx->pc = 0x17E730u;
            goto label_17e730;
        }
    }
    ctx->pc = 0x17E6E8u;
    // 0x17e6e8: 0x9222045d  lbu         $v0, 0x45D($s1)
    ctx->pc = 0x17e6e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1117)));
    // 0x17e6ec: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x17E6ECu;
    {
        const bool branch_taken_0x17e6ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e6ec) {
            ctx->pc = 0x17E720u;
            goto label_17e720;
        }
    }
    ctx->pc = 0x17E6F4u;
    // 0x17e6f4: 0xae200210  sw          $zero, 0x210($s1)
    ctx->pc = 0x17e6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 0));
    // 0x17e6f8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17e6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17e6fc: 0xae220244  sw          $v0, 0x244($s1)
    ctx->pc = 0x17e6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 580), GPR_U32(ctx, 2));
    // 0x17e700: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17e700u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17e704: 0x3c02bf00  lui         $v0, 0xBF00
    ctx->pc = 0x17e704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48896 << 16));
    // 0x17e708: 0xae200254  sw          $zero, 0x254($s1)
    ctx->pc = 0x17e708u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 596), GPR_U32(ctx, 0));
    // 0x17e70c: 0x2484e580  addiu       $a0, $a0, -0x1A80
    ctx->pc = 0x17e70cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960512));
    // 0x17e710: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x17E710u;
    SET_GPR_U32(ctx, 31, 0x17E718u);
    ctx->pc = 0x17E714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E710u;
    // 0x17e714: 0xae220258  sw          $v0, 0x258($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 600), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x17E710u, 0x17E718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E718u;
label_17e718:
    // 0x17e718: 0x1000011f  b           . + 4 + (0x11F << 2)
    ctx->pc = 0x17E718u;
    {
        const bool branch_taken_0x17e718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17E71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E718u;
        // 0x17e71c: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e718) {
            ctx->pc = 0x17EB98u;
            goto label_17eb98;
        }
    }
    ctx->pc = 0x17E720u;
label_17e720:
    // 0x17e720: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x17E720u;
    SET_GPR_U32(ctx, 31, 0x17E728u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x17E720u, 0x17E728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E728u;
label_17e728:
    // 0x17e728: 0x1000011a  b           . + 4 + (0x11A << 2)
    ctx->pc = 0x17E728u;
    {
        const bool branch_taken_0x17e728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e728) {
            ctx->pc = 0x17EB94u;
            goto label_17eb94;
        }
    }
    ctx->pc = 0x17E730u;
label_17e730:
    // 0x17e730: 0x9622045e  lhu         $v0, 0x45E($s1)
    ctx->pc = 0x17e730u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1118)));
    // 0x17e734: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x17E734u;
    {
        const bool branch_taken_0x17e734 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17E738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E734u;
        // 0x17e738: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e734) {
            ctx->pc = 0x17E7A4u;
            goto label_17e7a4;
        }
    }
    ctx->pc = 0x17E73Cu;
    // 0x17e73c: 0x8622045a  lh          $v0, 0x45A($s1)
    ctx->pc = 0x17e73cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 1114)));
    // 0x17e740: 0x18400013  blez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x17E740u;
    {
        const bool branch_taken_0x17e740 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x17E744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E740u;
        // 0x17e744: 0x2443ffff  addiu       $v1, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e740) {
            ctx->pc = 0x17E790u;
            goto label_17e790;
        }
    }
    ctx->pc = 0x17E748u;
    // 0x17e748: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x17e748u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e74c: 0xa623045a  sh          $v1, 0x45A($s1)
    ctx->pc = 0x17e74cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 1114), (uint16_t)GPR_U32(ctx, 3));
    // 0x17e750: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x17e750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x17e754: 0xc6210228  lwc1        $f1, 0x228($s1)
    ctx->pc = 0x17e754u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17e758: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x17e758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x17e75c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17e75cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17e760: 0x0  nop
    ctx->pc = 0x17e760u;
    // NOP
    // 0x17e764: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x17e764u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x17e768: 0xe6200228  swc1        $f0, 0x228($s1)
    ctx->pc = 0x17e768u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 552), bits); }
    // 0x17e76c: 0xc62101f0  lwc1        $f1, 0x1F0($s1)
    ctx->pc = 0x17e76cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17e770: 0xc6200190  lwc1        $f0, 0x190($s1)
    ctx->pc = 0x17e770u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e774: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x17e774u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x17e778: 0xe6200190  swc1        $f0, 0x190($s1)
    ctx->pc = 0x17e778u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 400), bits); }
    // 0x17e77c: 0xc62101f8  lwc1        $f1, 0x1F8($s1)
    ctx->pc = 0x17e77cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17e780: 0xc6200198  lwc1        $f0, 0x198($s1)
    ctx->pc = 0x17e780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 408)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e784: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x17e784u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x17e788: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x17E788u;
    {
        const bool branch_taken_0x17e788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17E78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E788u;
        // 0x17e78c: 0xe6200198  swc1        $f0, 0x198($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 408), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e788) {
            ctx->pc = 0x17E7ACu;
            goto label_17e7ac;
        }
    }
    ctx->pc = 0x17E790u;
label_17e790:
    // 0x17e790: 0x3c023ecc  lui         $v0, 0x3ECC
    ctx->pc = 0x17e790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
    // 0x17e794: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x17e794u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17e798: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x17e798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x17e79c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x17E79Cu;
    {
        const bool branch_taken_0x17e79c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17E7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E79Cu;
        // 0x17e7a0: 0xae220228  sw          $v0, 0x228($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 552), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e79c) {
            ctx->pc = 0x17E7ACu;
            goto label_17e7ac;
        }
    }
    ctx->pc = 0x17E7A4u;
label_17e7a4:
    // 0x17e7a4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x17e7a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e7a8: 0xae220204  sw          $v0, 0x204($s1)
    ctx->pc = 0x17e7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 516), GPR_U32(ctx, 2));
label_17e7ac:
    // 0x17e7ac: 0x8e230204  lw          $v1, 0x204($s1)
    ctx->pc = 0x17e7acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 516)));
    // 0x17e7b0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x17e7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x17e7b4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x17E7B4u;
    {
        const bool branch_taken_0x17e7b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x17E7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E7B4u;
        // 0x17e7b8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e7b4) {
            ctx->pc = 0x17E7D8u;
            goto label_17e7d8;
        }
    }
    ctx->pc = 0x17E7BCu;
    // 0x17e7bc: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x17E7BCu;
    {
        const bool branch_taken_0x17e7bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x17e7bc) {
            ctx->pc = 0x17E7D8u;
            goto label_17e7d8;
        }
    }
    ctx->pc = 0x17E7C4u;
    // 0x17e7c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17e7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17e7c8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17E7C8u;
    {
        const bool branch_taken_0x17e7c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x17e7c8) {
            ctx->pc = 0x17E7D8u;
            goto label_17e7d8;
        }
    }
    ctx->pc = 0x17E7D0u;
    // 0x17e7d0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x17E7D0u;
    {
        const bool branch_taken_0x17e7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17E7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E7D0u;
        // 0x17e7d4: 0x27a4005c  addiu       $a0, $sp, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e7d0) {
            ctx->pc = 0x17E80Cu;
            goto label_17e80c;
        }
    }
    ctx->pc = 0x17E7D8u;
label_17e7d8:
    // 0x17e7d8: 0xae200210  sw          $zero, 0x210($s1)
    ctx->pc = 0x17e7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 0));
    // 0x17e7dc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17e7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17e7e0: 0xae220244  sw          $v0, 0x244($s1)
    ctx->pc = 0x17e7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 580), GPR_U32(ctx, 2));
    // 0x17e7e4: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17e7e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17e7e8: 0x3c02bf00  lui         $v0, 0xBF00
    ctx->pc = 0x17e7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48896 << 16));
    // 0x17e7ec: 0xae200254  sw          $zero, 0x254($s1)
    ctx->pc = 0x17e7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 596), GPR_U32(ctx, 0));
    // 0x17e7f0: 0xae220258  sw          $v0, 0x258($s1)
    ctx->pc = 0x17e7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 600), GPR_U32(ctx, 2));
    // 0x17e7f4: 0x2484e3d0  addiu       $a0, $a0, -0x1C30
    ctx->pc = 0x17e7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960080));
    // 0x17e7f8: 0x7a220190  lq          $v0, 0x190($s1)
    ctx->pc = 0x17e7f8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 400)));
    // 0x17e7fc: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x17E7FCu;
    SET_GPR_U32(ctx, 31, 0x17E804u);
    ctx->pc = 0x17E800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E7FCu;
    // 0x17e800: 0x7e220260  sq          $v0, 0x260($s1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 17), 608), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x17E7FCu, 0x17E804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E804u;
label_17e804:
    // 0x17e804: 0x100000e3  b           . + 4 + (0xE3 << 2)
    ctx->pc = 0x17E804u;
    {
        const bool branch_taken_0x17e804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e804) {
            ctx->pc = 0x17EB94u;
            goto label_17eb94;
        }
    }
    ctx->pc = 0x17E80Cu;
label_17e80c:
    // 0x17e80c: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x17e80cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17e810: 0x26260190  addiu       $a2, $s1, 0x190
    ctx->pc = 0x17e810u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 400));
    // 0x17e814: 0xc04da20  jal         func_136880
    ctx->pc = 0x17E814u;
    SET_GPR_U32(ctx, 31, 0x17E81Cu);
    ctx->pc = 0x17E818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E814u;
    // 0x17e818: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136880u, 0x17E814u, 0x17E81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E81Cu;
label_17e81c:
    // 0x17e81c: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x17E81Cu;
    {
        const bool branch_taken_0x17e81c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e81c) {
            ctx->pc = 0x17E8F8u;
            goto label_17e8f8;
        }
    }
    ctx->pc = 0x17E824u;
    // 0x17e824: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x17E824u;
    SET_GPR_U32(ctx, 31, 0x17E82Cu);
    ctx->pc = 0x17E828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E824u;
    // 0x17e828: 0x8fa4005c  lw          $a0, 0x5C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x17E824u, 0x17E82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E82Cu;
label_17e82c:
    // 0x17e82c: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x17E82Cu;
    {
        const bool branch_taken_0x17e82c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e82c) {
            ctx->pc = 0x17E8F8u;
            goto label_17e8f8;
        }
    }
    ctx->pc = 0x17E834u;
    // 0x17e834: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17e834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17e838: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x17E838u;
    {
        const bool branch_taken_0x17e838 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x17e838) {
            ctx->pc = 0x17E850u;
            goto label_17e850;
        }
    }
    ctx->pc = 0x17E840u;
    // 0x17e840: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x17e840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x17e844: 0x8e22020c  lw          $v0, 0x20C($s1)
    ctx->pc = 0x17e844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 524)));
    // 0x17e848: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x17E848u;
    {
        const bool branch_taken_0x17e848 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x17e848) {
            ctx->pc = 0x17E8F8u;
            goto label_17e8f8;
        }
    }
    ctx->pc = 0x17E850u;
label_17e850:
    // 0x17e850: 0xc04df88  jal         func_137E20
    ctx->pc = 0x17E850u;
    SET_GPR_U32(ctx, 31, 0x17E858u);
    ctx->pc = 0x17E854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E850u;
    // 0x17e854: 0x8fa4005c  lw          $a0, 0x5C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E20u, 0x17E850u, 0x17E858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E858u;
label_17e858:
    // 0x17e858: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x17E858u;
    {
        const bool branch_taken_0x17e858 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e858) {
            ctx->pc = 0x17E8F8u;
            goto label_17e8f8;
        }
    }
    ctx->pc = 0x17E860u;
    // 0x17e860: 0x8e23020c  lw          $v1, 0x20C($s1)
    ctx->pc = 0x17e860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 524)));
    // 0x17e864: 0x460000a  bltz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x17E864u;
    {
        const bool branch_taken_0x17e864 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x17e864) {
            ctx->pc = 0x17E890u;
            goto label_17e890;
        }
    }
    ctx->pc = 0x17E86Cu;
    // 0x17e86c: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x17e86cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x17e870: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x17E870u;
    {
        const bool branch_taken_0x17e870 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x17e870) {
            ctx->pc = 0x17E890u;
            goto label_17e890;
        }
    }
    ctx->pc = 0x17E878u;
    // 0x17e878: 0x8e220210  lw          $v0, 0x210($s1)
    ctx->pc = 0x17e878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 528)));
    // 0x17e87c: 0x28411a41  slti        $at, $v0, 0x1A41
    ctx->pc = 0x17e87cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6721) ? 1 : 0);
    // 0x17e880: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x17E880u;
    {
        const bool branch_taken_0x17e880 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x17E884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E880u;
        // 0x17e884: 0x3243c  dsll32      $a0, $v1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e880) {
            ctx->pc = 0x17E890u;
            goto label_17e890;
        }
    }
    ctx->pc = 0x17E888u;
    // 0x17e888: 0xc0646d8  jal         func_191B60
    ctx->pc = 0x17E888u;
    SET_GPR_U32(ctx, 31, 0x17E890u);
    ctx->pc = 0x17E88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E888u;
    // 0x17e88c: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191B60u, 0x17E888u, 0x17E890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E890u;
label_17e890:
    // 0x17e890: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x17e890u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x17e894: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x17e894u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x17e898: 0x3c03bf00  lui         $v1, 0xBF00
    ctx->pc = 0x17e898u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48896 << 16));
    // 0x17e89c: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x17e89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17e8a0: 0xae250208  sw          $a1, 0x208($s1)
    ctx->pc = 0x17e8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 5));
    // 0x17e8a4: 0xae200210  sw          $zero, 0x210($s1)
    ctx->pc = 0x17e8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 0));
    // 0x17e8a8: 0xae240244  sw          $a0, 0x244($s1)
    ctx->pc = 0x17e8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 580), GPR_U32(ctx, 4));
    // 0x17e8ac: 0xae200254  sw          $zero, 0x254($s1)
    ctx->pc = 0x17e8acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 596), GPR_U32(ctx, 0));
    // 0x17e8b0: 0xae230258  sw          $v1, 0x258($s1)
    ctx->pc = 0x17e8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 600), GPR_U32(ctx, 3));
    // 0x17e8b4: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x17e8b4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17e8b8: 0x7e220260  sq          $v0, 0x260($s1)
    ctx->pc = 0x17e8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 608), GPR_VEC(ctx, 2));
    // 0x17e8bc: 0x8e240208  lw          $a0, 0x208($s1)
    ctx->pc = 0x17e8bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 520)));
    // 0x17e8c0: 0x4800008  bltz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x17E8C0u;
    {
        const bool branch_taken_0x17e8c0 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x17e8c0) {
            ctx->pc = 0x17E8E4u;
            goto label_17e8e4;
        }
    }
    ctx->pc = 0x17E8C8u;
    // 0x17e8c8: 0x9223045d  lbu         $v1, 0x45D($s1)
    ctx->pc = 0x17e8c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1117)));
    // 0x17e8cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17e8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17e8d0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x17E8D0u;
    {
        const bool branch_taken_0x17e8d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x17E8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E8D0u;
        // 0x17e8d4: 0x42c3c  dsll32      $a1, $a0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e8d0) {
            ctx->pc = 0x17E8E4u;
            goto label_17e8e4;
        }
    }
    ctx->pc = 0x17E8D8u;
    // 0x17e8d8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x17e8d8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x17e8dc: 0xc05f208  jal         func_17C820
    ctx->pc = 0x17E8DCu;
    SET_GPR_U32(ctx, 31, 0x17E8E4u);
    ctx->pc = 0x17E8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E8DCu;
    // 0x17e8e0: 0x2784920c  addiu       $a0, $gp, -0x6DF4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C820u, 0x17E8DCu, 0x17E8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E8E4u;
label_17e8e4:
    // 0x17e8e4: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17e8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17e8e8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x17E8E8u;
    SET_GPR_U32(ctx, 31, 0x17E8F0u);
    ctx->pc = 0x17E8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E8E8u;
    // 0x17e8ec: 0x2484e3d0  addiu       $a0, $a0, -0x1C30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x17E8E8u, 0x17E8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E8F0u;
label_17e8f0:
    // 0x17e8f0: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x17E8F0u;
    {
        const bool branch_taken_0x17e8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e8f0) {
            ctx->pc = 0x17EB94u;
            goto label_17eb94;
        }
    }
    ctx->pc = 0x17E8F8u;
label_17e8f8:
    // 0x17e8f8: 0x7a220190  lq          $v0, 0x190($s1)
    ctx->pc = 0x17e8f8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 400)));
    // 0x17e8fc: 0x7e2201b0  sq          $v0, 0x1B0($s1)
    ctx->pc = 0x17e8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 432), GPR_VEC(ctx, 2));
    // 0x17e900: 0x9622045e  lhu         $v0, 0x45E($s1)
    ctx->pc = 0x17e900u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1118)));
    // 0x17e904: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x17E904u;
    {
        const bool branch_taken_0x17e904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17E908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E904u;
        // 0x17e908: 0x26250190  addiu       $a1, $s1, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e904) {
            ctx->pc = 0x17E9BCu;
            goto label_17e9bc;
        }
    }
    ctx->pc = 0x17E90Cu;
    // 0x17e90c: 0xc0517a4  jal         func_145E90
    ctx->pc = 0x17E90Cu;
    SET_GPR_U32(ctx, 31, 0x17E914u);
    ctx->pc = 0x17E910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E90Cu;
    // 0x17e910: 0x8e240214  lw          $a0, 0x214($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 532)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145E90u, 0x17E90Cu, 0x17E914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E914u;
label_17e914:
    // 0x17e914: 0xae220214  sw          $v0, 0x214($s1)
    ctx->pc = 0x17e914u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 532), GPR_U32(ctx, 2));
    // 0x17e918: 0x26250190  addiu       $a1, $s1, 0x190
    ctx->pc = 0x17e918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 400));
    // 0x17e91c: 0x8e240214  lw          $a0, 0x214($s1)
    ctx->pc = 0x17e91cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 532)));
    // 0x17e920: 0xc051634  jal         func_1458D0
    ctx->pc = 0x17E920u;
    SET_GPR_U32(ctx, 31, 0x17E928u);
    ctx->pc = 0x17E924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E920u;
    // 0x17e924: 0x26260218  addiu       $a2, $s1, 0x218 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x17E920u, 0x17E928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E928u;
label_17e928:
    // 0x17e928: 0xc6210200  lwc1        $f1, 0x200($s1)
    ctx->pc = 0x17e928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 512)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17e92c: 0xc6220194  lwc1        $f2, 0x194($s1)
    ctx->pc = 0x17e92cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 404)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17e930: 0x46000d00  add.s       $f20, $f1, $f0
    ctx->pc = 0x17e930u;
    ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x17e934: 0x46141034  c.lt.s      $f2, $f20
    ctx->pc = 0x17e934u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17e938: 0x0  nop
    ctx->pc = 0x17e938u;
    // NOP
    // 0x17e93c: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x17E93Cu;
    {
        const bool branch_taken_0x17e93c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x17e93c) {
            ctx->pc = 0x17E96Cu;
            goto label_17e96c;
        }
    }
    ctx->pc = 0x17E944u;
    // 0x17e944: 0xc62101d4  lwc1        $f1, 0x1D4($s1)
    ctx->pc = 0x17e944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 468)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17e948: 0x3c023d4c  lui         $v0, 0x3D4C
    ctx->pc = 0x17e948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15692 << 16));
    // 0x17e94c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x17e94cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x17e950: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17e950u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17e954: 0x0  nop
    ctx->pc = 0x17e954u;
    // NOP
    // 0x17e958: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x17e958u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x17e95c: 0xe6210194  swc1        $f1, 0x194($s1)
    ctx->pc = 0x17e95cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 404), bits); }
    // 0x17e960: 0xc62101d4  lwc1        $f1, 0x1D4($s1)
    ctx->pc = 0x17e960u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 468)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17e964: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x17e964u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x17e968: 0xe62001d4  swc1        $f0, 0x1D4($s1)
    ctx->pc = 0x17e968u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 468), bits); }
label_17e96c:
    // 0x17e96c: 0xc6200194  lwc1        $f0, 0x194($s1)
    ctx->pc = 0x17e96cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 404)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e970: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x17e970u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17e974: 0x0  nop
    ctx->pc = 0x17e974u;
    // NOP
    // 0x17e978: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x17E978u;
    {
        const bool branch_taken_0x17e978 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17e978) {
            ctx->pc = 0x17E988u;
            goto label_17e988;
        }
    }
    ctx->pc = 0x17E980u;
    // 0x17e980: 0xe6340194  swc1        $f20, 0x194($s1)
    ctx->pc = 0x17e980u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 404), bits); }
    // 0x17e984: 0xae2001d4  sw          $zero, 0x1D4($s1)
    ctx->pc = 0x17e984u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 468), GPR_U32(ctx, 0));
label_17e988:
    // 0x17e988: 0x8e250214  lw          $a1, 0x214($s1)
    ctx->pc = 0x17e988u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 532)));
    // 0x17e98c: 0xc62c01a0  lwc1        $f12, 0x1A0($s1)
    ctx->pc = 0x17e98cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x17e990: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x17e990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17e994: 0x262601b0  addiu       $a2, $s1, 0x1B0
    ctx->pc = 0x17e994u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x17e998: 0xc0516ac  jal         func_145AB0
    ctx->pc = 0x17E998u;
    SET_GPR_U32(ctx, 31, 0x17E9A0u);
    ctx->pc = 0x17E99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E998u;
    // 0x17e99c: 0x26270190  addiu       $a3, $s1, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145AB0u, 0x17E998u, 0x17E9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E9A0u;
label_17e9a0:
    // 0x17e9a0: 0xae22021c  sw          $v0, 0x21C($s1)
    ctx->pc = 0x17e9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 540), GPR_U32(ctx, 2));
    // 0x17e9a4: 0x8e22021c  lw          $v0, 0x21C($s1)
    ctx->pc = 0x17e9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 540)));
    // 0x17e9a8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x17E9A8u;
    {
        const bool branch_taken_0x17e9a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17E9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E9A8u;
        // 0x17e9ac: 0x26240190  addiu       $a0, $s1, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e9a8) {
            ctx->pc = 0x17E9BCu;
            goto label_17e9bc;
        }
    }
    ctx->pc = 0x17E9B0u;
    // 0x17e9b0: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x17e9b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17e9b4: 0xc04604a  jal         func_118128
    ctx->pc = 0x17E9B4u;
    SET_GPR_U32(ctx, 31, 0x17E9BCu);
    ctx->pc = 0x17E9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E9B4u;
    // 0x17e9b8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x17E9B4u, 0x17E9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E9BCu;
label_17e9bc:
    // 0x17e9bc: 0x9223045c  lbu         $v1, 0x45C($s1)
    ctx->pc = 0x17e9bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1116)));
    // 0x17e9c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17e9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17e9c4: 0x14620053  bne         $v1, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x17E9C4u;
    {
        const bool branch_taken_0x17e9c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17e9c4) {
            ctx->pc = 0x17EB14u;
            goto label_17eb14;
        }
    }
    ctx->pc = 0x17E9CCu;
    // 0x17e9cc: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x17E9CCu;
    SET_GPR_U32(ctx, 31, 0x17E9D4u);
    ctx->pc = 0x17E9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E9CCu;
    // 0x17e9d0: 0x8e24020c  lw          $a0, 0x20C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 524)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x17E9CCu, 0x17E9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E9D4u;
label_17e9d4:
    // 0x17e9d4: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x17E9D4u;
    {
        const bool branch_taken_0x17e9d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17E9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E9D4u;
        // 0x17e9d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e9d4) {
            ctx->pc = 0x17EB14u;
            goto label_17eb14;
        }
    }
    ctx->pc = 0x17E9DCu;
    // 0x17e9dc: 0xc05f8e0  jal         func_17E380
    ctx->pc = 0x17E9DCu;
    SET_GPR_U32(ctx, 31, 0x17E9E4u);
    ctx->pc = 0x17E380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E380u, 0x17E9DCu, 0x17E9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E9E4u;
label_17e9e4:
    // 0x17e9e4: 0xc6210194  lwc1        $f1, 0x194($s1)
    ctx->pc = 0x17e9e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 404)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17e9e8: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x17e9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x17e9ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17e9ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17e9f0: 0x0  nop
    ctx->pc = 0x17e9f0u;
    // NOP
    // 0x17e9f4: 0x46140841  sub.s       $f1, $f1, $f20
    ctx->pc = 0x17e9f4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x17e9f8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x17e9f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17e9fc: 0x0  nop
    ctx->pc = 0x17e9fcu;
    // NOP
    // 0x17ea00: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x17EA00u;
    {
        const bool branch_taken_0x17ea00 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x17EA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EA00u;
        // 0x17ea04: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ea00) {
            ctx->pc = 0x17EA30u;
            goto label_17ea30;
        }
    }
    ctx->pc = 0x17EA08u;
    // 0x17ea08: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x17ea08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x17ea0c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17ea0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17ea10: 0x0  nop
    ctx->pc = 0x17ea10u;
    // NOP
    // 0x17ea14: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x17ea14u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17ea18: 0x0  nop
    ctx->pc = 0x17ea18u;
    // NOP
    // 0x17ea1c: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x17EA1Cu;
    {
        const bool branch_taken_0x17ea1c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17ea1c) {
            ctx->pc = 0x17EA30u;
            goto label_17ea30;
        }
    }
    ctx->pc = 0x17EA24u;
    // 0x17ea24: 0xc04df88  jal         func_137E20
    ctx->pc = 0x17EA24u;
    SET_GPR_U32(ctx, 31, 0x17EA2Cu);
    ctx->pc = 0x17EA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EA24u;
    // 0x17ea28: 0x8e24020c  lw          $a0, 0x20C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 524)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E20u, 0x17EA24u, 0x17EA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EA2Cu;
label_17ea2c:
    // 0x17ea2c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17ea2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_17ea30:
    // 0x17ea30: 0xc6200194  lwc1        $f0, 0x194($s1)
    ctx->pc = 0x17ea30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 404)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17ea34: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x17ea34u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17ea38: 0x0  nop
    ctx->pc = 0x17ea38u;
    // NOP
    // 0x17ea3c: 0x4501001a  bc1t        . + 4 + (0x1A << 2)
    ctx->pc = 0x17EA3Cu;
    {
        const bool branch_taken_0x17ea3c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17ea3c) {
            ctx->pc = 0x17EAA8u;
            goto label_17eaa8;
        }
    }
    ctx->pc = 0x17EA44u;
    // 0x17ea44: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x17EA44u;
    {
        const bool branch_taken_0x17ea44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17ea44) {
            ctx->pc = 0x17EAA8u;
            goto label_17eaa8;
        }
    }
    ctx->pc = 0x17EA4Cu;
    // 0x17ea4c: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x17EA4Cu;
    SET_GPR_U32(ctx, 31, 0x17EA54u);
    ctx->pc = 0x17EA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EA4Cu;
    // 0x17ea50: 0x8e24020c  lw          $a0, 0x20C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 524)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x17EA4Cu, 0x17EA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EA54u;
label_17ea54:
    // 0x17ea54: 0x78480000  lq          $t0, 0x0($v0)
    ctx->pc = 0x17ea54u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17ea58: 0x26260100  addiu       $a2, $s1, 0x100
    ctx->pc = 0x17ea58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 256));
    // 0x17ea5c: 0x78470010  lq          $a3, 0x10($v0)
    ctx->pc = 0x17ea5cu;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x17ea60: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x17ea60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17ea64: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x17ea64u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x17ea68: 0x262501e0  addiu       $a1, $s1, 0x1E0
    ctx->pc = 0x17ea68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 480));
    // 0x17ea6c: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x17ea6cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x17ea70: 0x7e280100  sq          $t0, 0x100($s1)
    ctx->pc = 0x17ea70u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 256), GPR_VEC(ctx, 8));
    // 0x17ea74: 0x7e270110  sq          $a3, 0x110($s1)
    ctx->pc = 0x17ea74u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 272), GPR_VEC(ctx, 7));
    // 0x17ea78: 0x7e230120  sq          $v1, 0x120($s1)
    ctx->pc = 0x17ea78u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 288), GPR_VEC(ctx, 3));
    // 0x17ea7c: 0xc0460c2  jal         func_118308
    ctx->pc = 0x17EA7Cu;
    SET_GPR_U32(ctx, 31, 0x17EA84u);
    ctx->pc = 0x17EA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EA7Cu;
    // 0x17ea80: 0x7e220130  sq          $v0, 0x130($s1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 17), 304), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x17EA7Cu, 0x17EA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EA84u;
label_17ea84:
    // 0x17ea84: 0xc6210130  lwc1        $f1, 0x130($s1)
    ctx->pc = 0x17ea84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17ea88: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x17ea88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17ea8c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x17ea8cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x17ea90: 0xe6200190  swc1        $f0, 0x190($s1)
    ctx->pc = 0x17ea90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 400), bits); }
    // 0x17ea94: 0xc6210138  lwc1        $f1, 0x138($s1)
    ctx->pc = 0x17ea94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17ea98: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x17ea98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17ea9c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x17ea9cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x17eaa0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x17EAA0u;
    {
        const bool branch_taken_0x17eaa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17EAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EAA0u;
        // 0x17eaa4: 0xe6200198  swc1        $f0, 0x198($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 408), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17eaa0) {
            ctx->pc = 0x17EB14u;
            goto label_17eb14;
        }
    }
    ctx->pc = 0x17EAA8u;
label_17eaa8:
    // 0x17eaa8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x17EAA8u;
    {
        const bool branch_taken_0x17eaa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x17EAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EAA8u;
        // 0x17eaac: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17eaa8) {
            ctx->pc = 0x17EAC0u;
            goto label_17eac0;
        }
    }
    ctx->pc = 0x17EAB0u;
    // 0x17eab0: 0xae220208  sw          $v0, 0x208($s1)
    ctx->pc = 0x17eab0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 2));
    // 0x17eab4: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x17eab4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
    // 0x17eab8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x17EAB8u;
    {
        const bool branch_taken_0x17eab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17EABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EAB8u;
        // 0x17eabc: 0xa220045c  sb          $zero, 0x45C($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 1116), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17eab8) {
            ctx->pc = 0x17EB14u;
            goto label_17eb14;
        }
    }
    ctx->pc = 0x17EAC0u;
label_17eac0:
    // 0x17eac0: 0x8e24020c  lw          $a0, 0x20C($s1)
    ctx->pc = 0x17eac0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 524)));
    // 0x17eac4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x17eac4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x17eac8: 0x3c02bf00  lui         $v0, 0xBF00
    ctx->pc = 0x17eac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48896 << 16));
    // 0x17eacc: 0xae240208  sw          $a0, 0x208($s1)
    ctx->pc = 0x17eaccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 4));
    // 0x17ead0: 0xae200210  sw          $zero, 0x210($s1)
    ctx->pc = 0x17ead0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 0));
    // 0x17ead4: 0xae230244  sw          $v1, 0x244($s1)
    ctx->pc = 0x17ead4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 580), GPR_U32(ctx, 3));
    // 0x17ead8: 0xae200254  sw          $zero, 0x254($s1)
    ctx->pc = 0x17ead8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 596), GPR_U32(ctx, 0));
    // 0x17eadc: 0xae220258  sw          $v0, 0x258($s1)
    ctx->pc = 0x17eadcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 600), GPR_U32(ctx, 2));
    // 0x17eae0: 0x7a220190  lq          $v0, 0x190($s1)
    ctx->pc = 0x17eae0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 400)));
    // 0x17eae4: 0x7e220260  sq          $v0, 0x260($s1)
    ctx->pc = 0x17eae4u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 608), GPR_VEC(ctx, 2));
    // 0x17eae8: 0x92220464  lbu         $v0, 0x464($s1)
    ctx->pc = 0x17eae8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1124)));
    // 0x17eaec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x17EAECu;
    {
        const bool branch_taken_0x17eaec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17EAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EAECu;
        // 0x17eaf0: 0x3c040018  lui         $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17eaec) {
            ctx->pc = 0x17EB04u;
            goto label_17eb04;
        }
    }
    ctx->pc = 0x17EAF4u;
    // 0x17eaf4: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x17EAF4u;
    SET_GPR_U32(ctx, 31, 0x17EAFCu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x17EAF4u, 0x17EAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EAFCu;
label_17eafc:
    // 0x17eafc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x17EAFCu;
    {
        const bool branch_taken_0x17eafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17eafc) {
            ctx->pc = 0x17EB0Cu;
            goto label_17eb0c;
        }
    }
    ctx->pc = 0x17EB04u;
label_17eb04:
    // 0x17eb04: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x17EB04u;
    SET_GPR_U32(ctx, 31, 0x17EB0Cu);
    ctx->pc = 0x17EB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EB04u;
    // 0x17eb08: 0x2484e3d0  addiu       $a0, $a0, -0x1C30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x17EB04u, 0x17EB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EB0Cu;
label_17eb0c:
    // 0x17eb0c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x17EB0Cu;
    {
        const bool branch_taken_0x17eb0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17eb0c) {
            ctx->pc = 0x17EB94u;
            goto label_17eb94;
        }
    }
    ctx->pc = 0x17EB14u;
label_17eb14:
    // 0x17eb14: 0xc6200190  lwc1        $f0, 0x190($s1)
    ctx->pc = 0x17eb14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17eb18: 0xe6200130  swc1        $f0, 0x130($s1)
    ctx->pc = 0x17eb18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 304), bits); }
    // 0x17eb1c: 0xc6200194  lwc1        $f0, 0x194($s1)
    ctx->pc = 0x17eb1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 404)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17eb20: 0xe6200134  swc1        $f0, 0x134($s1)
    ctx->pc = 0x17eb20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 308), bits); }
    // 0x17eb24: 0xc6200198  lwc1        $f0, 0x198($s1)
    ctx->pc = 0x17eb24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 408)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17eb28: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x17EB28u;
    {
        const bool branch_taken_0x17eb28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x17EB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EB28u;
        // 0x17eb2c: 0xe6200138  swc1        $f0, 0x138($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 312), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17eb28) {
            ctx->pc = 0x17EB5Cu;
            goto label_17eb5c;
        }
    }
    ctx->pc = 0x17EB30u;
    // 0x17eb30: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17eb30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17eb34: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x17eb34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17eb38: 0xc04d830  jal         func_1360C0
    ctx->pc = 0x17EB38u;
    SET_GPR_U32(ctx, 31, 0x17EB40u);
    ctx->pc = 0x17EB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EB38u;
    // 0x17eb3c: 0x2484dd00  addiu       $a0, $a0, -0x2300 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1360C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1360C0u, 0x17EB38u, 0x17EB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EB40u;
label_17eb40:
    // 0x17eb40: 0x7a220190  lq          $v0, 0x190($s1)
    ctx->pc = 0x17eb40u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 400)));
    // 0x17eb44: 0x26240140  addiu       $a0, $s1, 0x140
    ctx->pc = 0x17eb44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 320));
    // 0x17eb48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17eb48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17eb4c: 0x7e220140  sq          $v0, 0x140($s1)
    ctx->pc = 0x17eb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 320), GPR_VEC(ctx, 2));
    // 0x17eb50: 0xc62001a0  lwc1        $f0, 0x1A0($s1)
    ctx->pc = 0x17eb50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17eb54: 0xc04dc40  jal         func_137100
    ctx->pc = 0x17EB54u;
    SET_GPR_U32(ctx, 31, 0x17EB5Cu);
    ctx->pc = 0x17EB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EB54u;
    // 0x17eb58: 0xe620017c  swc1        $f0, 0x17C($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 380), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137100u, 0x17EB54u, 0x17EB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EB5Cu;
label_17eb5c:
    // 0x17eb5c: 0x8e220210  lw          $v0, 0x210($s1)
    ctx->pc = 0x17eb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 528)));
    // 0x17eb60: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17EB60u;
    {
        const bool branch_taken_0x17eb60 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x17eb60) {
            ctx->pc = 0x17EB70u;
            goto label_17eb70;
        }
    }
    ctx->pc = 0x17EB68u;
    // 0x17eb68: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x17eb68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x17eb6c: 0xae220210  sw          $v0, 0x210($s1)
    ctx->pc = 0x17eb6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
label_17eb70:
    // 0x17eb70: 0x9223045d  lbu         $v1, 0x45D($s1)
    ctx->pc = 0x17eb70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1117)));
    // 0x17eb74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17eb74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17eb78: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x17EB78u;
    {
        const bool branch_taken_0x17eb78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x17EB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EB78u;
        // 0x17eb7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17eb78) {
            ctx->pc = 0x17EB8Cu;
            goto label_17eb8c;
        }
    }
    ctx->pc = 0x17EB80u;
    // 0x17eb80: 0xc7809204  lwc1        $f0, -0x6DFC($gp)
    ctx->pc = 0x17eb80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294939140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17eb84: 0xe6200244  swc1        $f0, 0x244($s1)
    ctx->pc = 0x17eb84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 580), bits); }
    // 0x17eb88: 0xae200254  sw          $zero, 0x254($s1)
    ctx->pc = 0x17eb88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 596), GPR_U32(ctx, 0));
label_17eb8c:
    // 0x17eb8c: 0xc05f7d0  jal         func_17DF40
    ctx->pc = 0x17EB8Cu;
    SET_GPR_U32(ctx, 31, 0x17EB94u);
    ctx->pc = 0x17DF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DF40u, 0x17EB8Cu, 0x17EB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EB94u;
label_17eb94:
    // 0x17eb94: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x17eb94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_17eb98:
    // 0x17eb98: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x17eb98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x17eb9c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x17eb9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17eba0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x17eba0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17eba4: 0x3e00008  jr          $ra
    ctx->pc = 0x17EBA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17EBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EBA4u;
        // 0x17eba8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17EBA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17EBACu;
    // 0x17ebac: 0x0  nop
    ctx->pc = 0x17ebacu;
    // NOP
    ctx->pc = 0x17ebb0u;
}
