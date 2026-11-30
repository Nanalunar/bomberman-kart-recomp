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

// Function: sub_001347D0
// Address: 0x1347d0 - 0x134b00
void sub_001347D0_0x1347d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001347D0_0x1347d0");
#endif

    switch (ctx->pc) {
        case 0x1347f0u: goto label_1347f0;
        case 0x134804u: goto label_134804;
        case 0x134874u: goto label_134874;
        case 0x134894u: goto label_134894;
        case 0x1348c4u: goto label_1348c4;
        case 0x1348e4u: goto label_1348e4;
        case 0x134914u: goto label_134914;
        case 0x13491cu: goto label_13491c;
        case 0x134938u: goto label_134938;
        case 0x134944u: goto label_134944;
        case 0x134964u: goto label_134964;
        case 0x13496cu: goto label_13496c;
        case 0x13499cu: goto label_13499c;
        case 0x1349a4u: goto label_1349a4;
        case 0x1349d8u: goto label_1349d8;
        case 0x1349ecu: goto label_1349ec;
        case 0x134a38u: goto label_134a38;
        case 0x134a88u: goto label_134a88;
        case 0x134a94u: goto label_134a94;
        case 0x134abcu: goto label_134abc;
        case 0x134ac8u: goto label_134ac8;
        case 0x134ad4u: goto label_134ad4;
        case 0x134ae0u: goto label_134ae0;
        default: break;
    }

    ctx->pc = 0x1347d0u;

    // 0x1347d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1347d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1347d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1347d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1347d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1347d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1347dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1347dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1347e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1347e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1347e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1347e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1347e8: 0xc049944  jal         func_126510
    ctx->pc = 0x1347E8u;
    SET_GPR_U32(ctx, 31, 0x1347F0u);
    ctx->pc = 0x1347ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1347E8u;
    // 0x1347ec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x1347E8u, 0x1347F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1347F0u;
label_1347f0:
    // 0x1347f0: 0x8e240a70  lw          $a0, 0xA70($s1)
    ctx->pc = 0x1347f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2672)));
    // 0x1347f4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1347f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1347f8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1347f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1347fc: 0xc051634  jal         func_1458D0
    ctx->pc = 0x1347FCu;
    SET_GPR_U32(ctx, 31, 0x134804u);
    ctx->pc = 0x134800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1347FCu;
    // 0x134800: 0x26260a74  addiu       $a2, $s1, 0xA74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 2676));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x1347FCu, 0x134804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134804u;
label_134804:
    // 0x134804: 0x8e220a74  lw          $v0, 0xA74($s1)
    ctx->pc = 0x134804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2676)));
    // 0x134808: 0x21102  srl         $v0, $v0, 4
    ctx->pc = 0x134808u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x13480c: 0xae220b14  sw          $v0, 0xB14($s1)
    ctx->pc = 0x13480cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2836), GPR_U32(ctx, 2));
    // 0x134810: 0x8e220a74  lw          $v0, 0xA74($s1)
    ctx->pc = 0x134810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2676)));
    // 0x134814: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x134814u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x134818: 0xae220a74  sw          $v0, 0xA74($s1)
    ctx->pc = 0x134818u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2676), GPR_U32(ctx, 2));
    // 0x13481c: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x13481cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x134820: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x134820u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x134824: 0x0  nop
    ctx->pc = 0x134824u;
    // NOP
    // 0x134828: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x134828u;
    {
        const bool branch_taken_0x134828 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x134828) {
            ctx->pc = 0x134834u;
            goto label_134834;
        }
    }
    ctx->pc = 0x134830u;
    // 0x134830: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x134830u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_134834:
    // 0x134834: 0x8e2709d0  lw          $a3, 0x9D0($s1)
    ctx->pc = 0x134834u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2512)));
    // 0x134838: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x134838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x13483c: 0x8e2609d4  lw          $a2, 0x9D4($s1)
    ctx->pc = 0x13483cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2516)));
    // 0x134840: 0x8e2509d8  lw          $a1, 0x9D8($s1)
    ctx->pc = 0x134840u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2520)));
    // 0x134844: 0x8e2409dc  lw          $a0, 0x9DC($s1)
    ctx->pc = 0x134844u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2524)));
    // 0x134848: 0x8e230a74  lw          $v1, 0xA74($s1)
    ctx->pc = 0x134848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2676)));
    // 0x13484c: 0x2078025  or          $s0, $s0, $a3
    ctx->pc = 0x13484cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 7));
    // 0x134850: 0x2068025  or          $s0, $s0, $a2
    ctx->pc = 0x134850u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 6));
    // 0x134854: 0x2058025  or          $s0, $s0, $a1
    ctx->pc = 0x134854u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 5));
    // 0x134858: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x134858u;
    {
        const bool branch_taken_0x134858 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x13485Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134858u;
        // 0x13485c: 0x2048025  or          $s0, $s0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134858) {
            ctx->pc = 0x1348C4u;
            goto label_1348c4;
        }
    }
    ctx->pc = 0x134860u;
    // 0x134860: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x134860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x134864: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x134864u;
    {
        const bool branch_taken_0x134864 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x134864) {
            ctx->pc = 0x134874u;
            goto label_134874;
        }
    }
    ctx->pc = 0x13486Cu;
    // 0x13486c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x13486Cu;
    {
        const bool branch_taken_0x13486c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13486Cu;
        // 0x134870: 0x26240140  addiu       $a0, $s1, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13486c) {
            ctx->pc = 0x134914u;
            goto label_134914;
        }
    }
    ctx->pc = 0x134874u;
label_134874:
    // 0x134874: 0x8e230ab8  lw          $v1, 0xAB8($s1)
    ctx->pc = 0x134874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2744)));
    // 0x134878: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x134878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13487c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13487Cu;
    {
        const bool branch_taken_0x13487c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x134880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13487Cu;
        // 0x134880: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13487c) {
            ctx->pc = 0x13488Cu;
            goto label_13488c;
        }
    }
    ctx->pc = 0x134884u;
    // 0x134884: 0x1600002d  bnez        $s0, . + 4 + (0x2D << 2)
    ctx->pc = 0x134884u;
    {
        const bool branch_taken_0x134884 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x134884) {
            ctx->pc = 0x13493Cu;
            goto label_13493c;
        }
    }
    ctx->pc = 0x13488Cu;
label_13488c:
    // 0x13488c: 0xc049944  jal         func_126510
    ctx->pc = 0x13488Cu;
    SET_GPR_U32(ctx, 31, 0x134894u);
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x13488Cu, 0x134894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134894u;
label_134894:
    // 0x134894: 0x78440000  lq          $a0, 0x0($v0)
    ctx->pc = 0x134894u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x134898: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x134898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x13489c: 0x7e240ae0  sq          $a0, 0xAE0($s1)
    ctx->pc = 0x13489cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 2784), GPR_VEC(ctx, 4));
    // 0x1348a0: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1348a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1348a4: 0xc6210ae4  lwc1        $f1, 0xAE4($s1)
    ctx->pc = 0x1348a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 2788)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1348a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1348a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1348ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1348acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1348b0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1348b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1348b4: 0xe6200ae4  swc1        $f0, 0xAE4($s1)
    ctx->pc = 0x1348b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 2788), bits); }
    // 0x1348b8: 0xae230b2c  sw          $v1, 0xB2C($s1)
    ctx->pc = 0x1348b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2860), GPR_U32(ctx, 3));
    // 0x1348bc: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1348BCu;
    {
        const bool branch_taken_0x1348bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1348C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1348BCu;
        // 0x1348c0: 0xae220ab0  sw          $v0, 0xAB0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2736), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1348bc) {
            ctx->pc = 0x13493Cu;
            goto label_13493c;
        }
    }
    ctx->pc = 0x1348C4u;
label_1348c4:
    // 0x1348c4: 0x8e230ab8  lw          $v1, 0xAB8($s1)
    ctx->pc = 0x1348c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2744)));
    // 0x1348c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1348c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1348cc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1348CCu;
    {
        const bool branch_taken_0x1348cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1348D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1348CCu;
        // 0x1348d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1348cc) {
            ctx->pc = 0x1348DCu;
            goto label_1348dc;
        }
    }
    ctx->pc = 0x1348D4u;
    // 0x1348d4: 0x16000019  bnez        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1348D4u;
    {
        const bool branch_taken_0x1348d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1348d4) {
            ctx->pc = 0x13493Cu;
            goto label_13493c;
        }
    }
    ctx->pc = 0x1348DCu;
label_1348dc:
    // 0x1348dc: 0xc049944  jal         func_126510
    ctx->pc = 0x1348DCu;
    SET_GPR_U32(ctx, 31, 0x1348E4u);
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x1348DCu, 0x1348E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1348E4u;
label_1348e4:
    // 0x1348e4: 0x78440000  lq          $a0, 0x0($v0)
    ctx->pc = 0x1348e4u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1348e8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1348e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1348ec: 0x7e240ae0  sq          $a0, 0xAE0($s1)
    ctx->pc = 0x1348ecu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 2784), GPR_VEC(ctx, 4));
    // 0x1348f0: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1348f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1348f4: 0xc6210ae4  lwc1        $f1, 0xAE4($s1)
    ctx->pc = 0x1348f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 2788)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1348f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1348f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1348fc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1348fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x134900: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x134900u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x134904: 0xe6200ae4  swc1        $f0, 0xAE4($s1)
    ctx->pc = 0x134904u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 2788), bits); }
    // 0x134908: 0xae230b2c  sw          $v1, 0xB2C($s1)
    ctx->pc = 0x134908u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2860), GPR_U32(ctx, 3));
    // 0x13490c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x13490Cu;
    {
        const bool branch_taken_0x13490c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13490Cu;
        // 0x134910: 0xae220ab0  sw          $v0, 0xAB0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2736), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13490c) {
            ctx->pc = 0x13493Cu;
            goto label_13493c;
        }
    }
    ctx->pc = 0x134914u;
label_134914:
    // 0x134914: 0xc049b08  jal         func_126C20
    ctx->pc = 0x134914u;
    SET_GPR_U32(ctx, 31, 0x13491Cu);
    ctx->pc = 0x126C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126C20u, 0x134914u, 0x13491Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13491Cu;
label_13491c:
    // 0x13491c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x13491Cu;
    {
        const bool branch_taken_0x13491c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13491c) {
            ctx->pc = 0x134938u;
            goto label_134938;
        }
    }
    ctx->pc = 0x134924u;
    // 0x134924: 0xa2200b54  sb          $zero, 0xB54($s1)
    ctx->pc = 0x134924u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2900), (uint8_t)GPR_U32(ctx, 0));
    // 0x134928: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x134928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13492c: 0xa2200b52  sb          $zero, 0xB52($s1)
    ctx->pc = 0x13492cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2898), (uint8_t)GPR_U32(ctx, 0));
    // 0x134930: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x134930u;
    {
        const bool branch_taken_0x134930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134930u;
        // 0x134934: 0xae220ab0  sw          $v0, 0xAB0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2736), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134930) {
            ctx->pc = 0x13493Cu;
            goto label_13493c;
        }
    }
    ctx->pc = 0x134938u;
label_134938:
    // 0x134938: 0xae200ab0  sw          $zero, 0xAB0($s1)
    ctx->pc = 0x134938u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2736), GPR_U32(ctx, 0));
label_13493c:
    // 0x13493c: 0xc049af0  jal         func_126BC0
    ctx->pc = 0x13493Cu;
    SET_GPR_U32(ctx, 31, 0x134944u);
    ctx->pc = 0x134940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13493Cu;
    // 0x134940: 0x26240140  addiu       $a0, $s1, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126BC0u, 0x13493Cu, 0x134944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134944u;
label_134944:
    // 0x134944: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x134944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x134948: 0x10430014  beq         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x134948u;
    {
        const bool branch_taken_0x134948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x13494Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134948u;
        // 0x13494c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134948) {
            ctx->pc = 0x13499Cu;
            goto label_13499c;
        }
    }
    ctx->pc = 0x134950u;
    // 0x134950: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x134950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x134954: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x134954u;
    {
        const bool branch_taken_0x134954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x134958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134954u;
        // 0x134958: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134954) {
            ctx->pc = 0x134964u;
            goto label_134964;
        }
    }
    ctx->pc = 0x13495Cu;
    // 0x13495c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x13495Cu;
    {
        const bool branch_taken_0x13495c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13495c) {
            ctx->pc = 0x1349D0u;
            goto label_1349d0;
        }
    }
    ctx->pc = 0x134964u;
label_134964:
    // 0x134964: 0xc049944  jal         func_126510
    ctx->pc = 0x134964u;
    SET_GPR_U32(ctx, 31, 0x13496Cu);
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x134964u, 0x13496Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13496Cu;
label_13496c:
    // 0x13496c: 0x78440000  lq          $a0, 0x0($v0)
    ctx->pc = 0x13496cu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x134970: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x134970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x134974: 0x7e240ae0  sq          $a0, 0xAE0($s1)
    ctx->pc = 0x134974u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 2784), GPR_VEC(ctx, 4));
    // 0x134978: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x134978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x13497c: 0xc6210ae4  lwc1        $f1, 0xAE4($s1)
    ctx->pc = 0x13497cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 2788)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x134980: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x134980u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x134984: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x134984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x134988: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x134988u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x13498c: 0xe6200ae4  swc1        $f0, 0xAE4($s1)
    ctx->pc = 0x13498cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 2788), bits); }
    // 0x134990: 0xae230b2c  sw          $v1, 0xB2C($s1)
    ctx->pc = 0x134990u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2860), GPR_U32(ctx, 3));
    // 0x134994: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x134994u;
    {
        const bool branch_taken_0x134994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134994u;
        // 0x134998: 0xae220ab0  sw          $v0, 0xAB0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2736), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134994) {
            ctx->pc = 0x1349D0u;
            goto label_1349d0;
        }
    }
    ctx->pc = 0x13499Cu;
label_13499c:
    // 0x13499c: 0xc049944  jal         func_126510
    ctx->pc = 0x13499Cu;
    SET_GPR_U32(ctx, 31, 0x1349A4u);
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x13499Cu, 0x1349A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1349A4u;
label_1349a4:
    // 0x1349a4: 0x78440000  lq          $a0, 0x0($v0)
    ctx->pc = 0x1349a4u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1349a8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1349a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1349ac: 0x7e240ae0  sq          $a0, 0xAE0($s1)
    ctx->pc = 0x1349acu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 2784), GPR_VEC(ctx, 4));
    // 0x1349b0: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1349b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1349b4: 0xc6210ae4  lwc1        $f1, 0xAE4($s1)
    ctx->pc = 0x1349b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 2788)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1349b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1349b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1349bc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1349bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1349c0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1349c0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1349c4: 0xe6200ae4  swc1        $f0, 0xAE4($s1)
    ctx->pc = 0x1349c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 2788), bits); }
    // 0x1349c8: 0xae230b2c  sw          $v1, 0xB2C($s1)
    ctx->pc = 0x1349c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2860), GPR_U32(ctx, 3));
    // 0x1349cc: 0xae220ab0  sw          $v0, 0xAB0($s1)
    ctx->pc = 0x1349ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2736), GPR_U32(ctx, 2));
label_1349d0:
    // 0x1349d0: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1349D0u;
    SET_GPR_U32(ctx, 31, 0x1349D8u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1349D0u, 0x1349D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1349D8u;
label_1349d8:
    // 0x1349d8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1349d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1349dc: 0x1043001c  beq         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1349DCu;
    {
        const bool branch_taken_0x1349dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1349dc) {
            ctx->pc = 0x134A50u;
            goto label_134a50;
        }
    }
    ctx->pc = 0x1349E4u;
    // 0x1349e4: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1349E4u;
    SET_GPR_U32(ctx, 31, 0x1349ECu);
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1349E4u, 0x1349ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1349ECu;
label_1349ec:
    // 0x1349ec: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x1349ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1349f0: 0x14430017  bne         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1349F0u;
    {
        const bool branch_taken_0x1349f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1349f0) {
            ctx->pc = 0x134A50u;
            goto label_134a50;
        }
    }
    ctx->pc = 0x1349F8u;
    // 0x1349f8: 0x8e230ab0  lw          $v1, 0xAB0($s1)
    ctx->pc = 0x1349f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2736)));
    // 0x1349fc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1349FCu;
    {
        const bool branch_taken_0x1349fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1349fc) {
            ctx->pc = 0x134A18u;
            goto label_134a18;
        }
    }
    ctx->pc = 0x134A04u;
    // 0x134a04: 0x8e240a74  lw          $a0, 0xA74($s1)
    ctx->pc = 0x134a04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2676)));
    // 0x134a08: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x134a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x134a0c: 0x14830002  bne         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x134A0Cu;
    {
        const bool branch_taken_0x134a0c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x134A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134A0Cu;
        // 0x134a10: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134a0c) {
            ctx->pc = 0x134A18u;
            goto label_134a18;
        }
    }
    ctx->pc = 0x134A14u;
    // 0x134a14: 0xae230ab0  sw          $v1, 0xAB0($s1)
    ctx->pc = 0x134a14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2736), GPR_U32(ctx, 3));
label_134a18:
    // 0x134a18: 0x8e230a74  lw          $v1, 0xA74($s1)
    ctx->pc = 0x134a18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2676)));
    // 0x134a1c: 0x28630005  slti        $v1, $v1, 0x5
    ctx->pc = 0x134a1cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x134a20: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x134A20u;
    {
        const bool branch_taken_0x134a20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x134a20) {
            ctx->pc = 0x134A38u;
            goto label_134a38;
        }
    }
    ctx->pc = 0x134A28u;
    // 0x134a28: 0x8e230ab4  lw          $v1, 0xAB4($s1)
    ctx->pc = 0x134a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2740)));
    // 0x134a2c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x134a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x134a30: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x134A30u;
    {
        const bool branch_taken_0x134a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134A30u;
        // 0x134a34: 0xae230ab4  sw          $v1, 0xAB4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2740), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134a30) {
            ctx->pc = 0x134A3Cu;
            goto label_134a3c;
        }
    }
    ctx->pc = 0x134A38u;
label_134a38:
    // 0x134a38: 0xae200ab4  sw          $zero, 0xAB4($s1)
    ctx->pc = 0x134a38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2740), GPR_U32(ctx, 0));
label_134a3c:
    // 0x134a3c: 0x8e230ab4  lw          $v1, 0xAB4($s1)
    ctx->pc = 0x134a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2740)));
    // 0x134a40: 0x286100b5  slti        $at, $v1, 0xB5
    ctx->pc = 0x134a40u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)181) ? 1 : 0);
    // 0x134a44: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x134A44u;
    {
        const bool branch_taken_0x134a44 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x134A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134A44u;
        // 0x134a48: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134a44) {
            ctx->pc = 0x134A50u;
            goto label_134a50;
        }
    }
    ctx->pc = 0x134A4Cu;
    // 0x134a4c: 0xae230ab0  sw          $v1, 0xAB0($s1)
    ctx->pc = 0x134a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2736), GPR_U32(ctx, 3));
label_134a50:
    // 0x134a50: 0x8e240ab8  lw          $a0, 0xAB8($s1)
    ctx->pc = 0x134a50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2744)));
    // 0x134a54: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x134a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x134a58: 0x10830021  beq         $a0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x134A58u;
    {
        const bool branch_taken_0x134a58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x134a58) {
            ctx->pc = 0x134AE0u;
            goto label_134ae0;
        }
    }
    ctx->pc = 0x134A60u;
    // 0x134a60: 0x8e240a74  lw          $a0, 0xA74($s1)
    ctx->pc = 0x134a60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2676)));
    // 0x134a64: 0x1083001b  beq         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x134A64u;
    {
        const bool branch_taken_0x134a64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x134a64) {
            ctx->pc = 0x134AD4u;
            goto label_134ad4;
        }
    }
    ctx->pc = 0x134A6Cu;
    // 0x134a6c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x134a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x134a70: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x134A70u;
    {
        const bool branch_taken_0x134a70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x134A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134A70u;
        // 0x134a74: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134a70) {
            ctx->pc = 0x134A94u;
            goto label_134a94;
        }
    }
    ctx->pc = 0x134A78u;
    // 0x134a78: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x134A78u;
    {
        const bool branch_taken_0x134a78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x134a78) {
            ctx->pc = 0x134A88u;
            goto label_134a88;
        }
    }
    ctx->pc = 0x134A80u;
    // 0x134a80: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x134A80u;
    {
        const bool branch_taken_0x134a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134A80u;
        // 0x134a84: 0x3c033f80  lui         $v1, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134a80) {
            ctx->pc = 0x134AD8u;
            goto label_134ad8;
        }
    }
    ctx->pc = 0x134A88u;
label_134a88:
    // 0x134a88: 0x3c034080  lui         $v1, 0x4080
    ctx->pc = 0x134a88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
    // 0x134a8c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x134A8Cu;
    {
        const bool branch_taken_0x134a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134A8Cu;
        // 0x134a90: 0xae230a54  sw          $v1, 0xA54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2644), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134a8c) {
            ctx->pc = 0x134AE8u;
            goto label_134ae8;
        }
    }
    ctx->pc = 0x134A94u;
label_134a94:
    // 0x134a94: 0xc6210a78  lwc1        $f1, 0xA78($s1)
    ctx->pc = 0x134a94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 2680)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x134a98: 0x3c034040  lui         $v1, 0x4040
    ctx->pc = 0x134a98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16448 << 16));
    // 0x134a9c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x134a9cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x134aa0: 0x0  nop
    ctx->pc = 0x134aa0u;
    // NOP
    // 0x134aa4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x134aa4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x134aa8: 0x0  nop
    ctx->pc = 0x134aa8u;
    // NOP
    // 0x134aac: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x134AACu;
    {
        const bool branch_taken_0x134aac = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x134AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134AACu;
        // 0x134ab0: 0x3c034100  lui         $v1, 0x4100 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16640 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134aac) {
            ctx->pc = 0x134ACCu;
            goto label_134acc;
        }
    }
    ctx->pc = 0x134AB4u;
    // 0x134ab4: 0xc051b20  jal         func_146C80
    ctx->pc = 0x134AB4u;
    SET_GPR_U32(ctx, 31, 0x134ABCu);
    ctx->pc = 0x134AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134AB4u;
    // 0x134ab8: 0x8e240a6c  lw          $a0, 0xA6C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x134AB4u, 0x134ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134ABCu;
label_134abc:
    // 0x134abc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x134abcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x134ac0: 0xc04bb5c  jal         func_12ED70
    ctx->pc = 0x134AC0u;
    SET_GPR_U32(ctx, 31, 0x134AC8u);
    ctx->pc = 0x134AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134AC0u;
    // 0x134ac4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12ED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12ED70u, 0x134AC0u, 0x134AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134AC8u;
label_134ac8:
    // 0x134ac8: 0x3c034100  lui         $v1, 0x4100
    ctx->pc = 0x134ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16640 << 16));
label_134acc:
    // 0x134acc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x134ACCu;
    {
        const bool branch_taken_0x134acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134ACCu;
        // 0x134ad0: 0xae230a54  sw          $v1, 0xA54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2644), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134acc) {
            ctx->pc = 0x134AE8u;
            goto label_134ae8;
        }
    }
    ctx->pc = 0x134AD4u;
label_134ad4:
    // 0x134ad4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x134ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_134ad8:
    // 0x134ad8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x134AD8u;
    {
        const bool branch_taken_0x134ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134AD8u;
        // 0x134adc: 0xae230a54  sw          $v1, 0xA54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2644), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134ad8) {
            ctx->pc = 0x134AE8u;
            goto label_134ae8;
        }
    }
    ctx->pc = 0x134AE0u;
label_134ae0:
    // 0x134ae0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x134ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x134ae4: 0xae230a54  sw          $v1, 0xA54($s1)
    ctx->pc = 0x134ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2644), GPR_U32(ctx, 3));
label_134ae8:
    // 0x134ae8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x134ae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x134aec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x134aecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x134af0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x134af0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x134af4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x134af4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x134af8: 0x3e00008  jr          $ra
    ctx->pc = 0x134AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x134AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134AF8u;
        // 0x134afc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x134AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x134B00u;
}
