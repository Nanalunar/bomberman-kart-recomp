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

// Function: sub_00173510
// Address: 0x173510 - 0x173710
void sub_00173510_0x173510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00173510_0x173510");
#endif

    switch (ctx->pc) {
        case 0x173550u: goto label_173550;
        case 0x173570u: goto label_173570;
        case 0x173580u: goto label_173580;
        case 0x1735c4u: goto label_1735c4;
        case 0x1735d4u: goto label_1735d4;
        case 0x1735e8u: goto label_1735e8;
        case 0x173608u: goto label_173608;
        case 0x173618u: goto label_173618;
        case 0x173680u: goto label_173680;
        case 0x17369cu: goto label_17369c;
        case 0x1736b8u: goto label_1736b8;
        default: break;
    }

    ctx->pc = 0x173510u;

    // 0x173510: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x173510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x173514: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x173514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x173518: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x173518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x17351c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x17351cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x173520: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x173520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x173524: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x173524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x173528: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x173528u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17352c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17352cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x173530: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x173530u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173534: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x173534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x173538: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x173538u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17353c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17353cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x173540: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x173540u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173544: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x173544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x173548: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x173548u;
    {
        const bool branch_taken_0x173548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17354Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173548u;
        // 0x17354c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173548) {
            ctx->pc = 0x1736CCu;
            goto label_1736cc;
        }
    }
    ctx->pc = 0x173550u;
label_173550:
    // 0x173550: 0x8e830300  lw          $v1, 0x300($s4)
    ctx->pc = 0x173550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 768)));
    // 0x173554: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x173554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x173558: 0x728021  addu        $s0, $v1, $s2
    ctx->pc = 0x173558u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17355c: 0x96030084  lhu         $v1, 0x84($s0)
    ctx->pc = 0x17355cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 132)));
    // 0x173560: 0x10620056  beq         $v1, $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x173560u;
    {
        const bool branch_taken_0x173560 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x173564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173560u;
        // 0x173564: 0x8e1700d8  lw          $s7, 0xD8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 216)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173560) {
            ctx->pc = 0x1736BCu;
            goto label_1736bc;
        }
    }
    ctx->pc = 0x173568u;
    // 0x173568: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x173568u;
    SET_GPR_U32(ctx, 31, 0x173570u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x173568u, 0x173570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173570u;
label_173570:
    // 0x173570: 0x8e83030c  lw          $v1, 0x30C($s4)
    ctx->pc = 0x173570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 780)));
    // 0x173574: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x173574u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173578: 0xc047f68  jal         func_11FDA0
    ctx->pc = 0x173578u;
    SET_GPR_U32(ctx, 31, 0x173580u);
    ctx->pc = 0x17357Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173578u;
    // 0x17357c: 0x732021  addu        $a0, $v1, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FDA0u, 0x173578u, 0x173580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173580u;
label_173580:
    // 0x173580: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x173580u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173584: 0x12c0004d  beqz        $s6, . + 4 + (0x4D << 2)
    ctx->pc = 0x173584u;
    {
        const bool branch_taken_0x173584 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x173584) {
            ctx->pc = 0x1736BCu;
            goto label_1736bc;
        }
    }
    ctx->pc = 0x17358Cu;
    // 0x17358c: 0x7a080000  lq          $t0, 0x0($s0)
    ctx->pc = 0x17358cu;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x173590: 0x27a90090  addiu       $t1, $sp, 0x90
    ctx->pc = 0x173590u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x173594: 0x7a060010  lq          $a2, 0x10($s0)
    ctx->pc = 0x173594u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x173598: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x173598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x17359c: 0x7a030020  lq          $v1, 0x20($s0)
    ctx->pc = 0x17359cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1735a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1735a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1735a4: 0x7a020030  lq          $v0, 0x30($s0)
    ctx->pc = 0x1735a4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1735a8: 0x7d280000  sq          $t0, 0x0($t1)
    ctx->pc = 0x1735a8u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), GPR_VEC(ctx, 8));
    // 0x1735ac: 0x7d260010  sq          $a2, 0x10($t1)
    ctx->pc = 0x1735acu;
    WRITE128(ADD32(GPR_U32(ctx, 9), 16), GPR_VEC(ctx, 6));
    // 0x1735b0: 0x7d230020  sq          $v1, 0x20($t1)
    ctx->pc = 0x1735b0u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 32), GPR_VEC(ctx, 3));
    // 0x1735b4: 0x7d220030  sq          $v0, 0x30($t1)
    ctx->pc = 0x1735b4u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 48), GPR_VEC(ctx, 2));
    // 0x1735b8: 0x8606011e  lh          $a2, 0x11E($s0)
    ctx->pc = 0x1735b8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 286)));
    // 0x1735bc: 0xc045e42  jal         func_117908
    ctx->pc = 0x1735BCu;
    SET_GPR_U32(ctx, 31, 0x1735C4u);
    ctx->pc = 0x1735C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1735BCu;
    // 0x1735c0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x1735BCu, 0x1735C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1735C4u;
label_1735c4:
    // 0x1735c4: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1735c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1735c8: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1735c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1735cc: 0xc0460a6  jal         func_118298
    ctx->pc = 0x1735CCu;
    SET_GPR_U32(ctx, 31, 0x1735D4u);
    ctx->pc = 0x1735D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1735CCu;
    // 0x1735d0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x1735CCu, 0x1735D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1735D4u;
label_1735d4:
    // 0x1735d4: 0xc60c008c  lwc1        $f12, 0x8C($s0)
    ctx->pc = 0x1735d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1735d8: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1735d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1735dc: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1735dcu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1735e0: 0xc0460e2  jal         func_118388
    ctx->pc = 0x1735E0u;
    SET_GPR_U32(ctx, 31, 0x1735E8u);
    ctx->pc = 0x1735E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1735E0u;
    // 0x1735e4: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118388u, 0x1735E0u, 0x1735E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1735E8u;
label_1735e8:
    // 0x1735e8: 0x96020084  lhu         $v0, 0x84($s0)
    ctx->pc = 0x1735e8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 132)));
    // 0x1735ec: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1735ECu;
    {
        const bool branch_taken_0x1735ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1735ec) {
            ctx->pc = 0x173608u;
            goto label_173608;
        }
    }
    ctx->pc = 0x1735F4u;
    // 0x1735f4: 0xc60100a4  lwc1        $f1, 0xA4($s0)
    ctx->pc = 0x1735f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1735f8: 0xc7a000c4  lwc1        $f0, 0xC4($sp)
    ctx->pc = 0x1735f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1735fc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1735fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x173600: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x173600u;
    {
        const bool branch_taken_0x173600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x173604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173600u;
        // 0x173604: 0xe7a000c4  swc1        $f0, 0xC4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x173600) {
            ctx->pc = 0x173648u;
            goto label_173648;
        }
    }
    ctx->pc = 0x173608u;
label_173608:
    // 0x173608: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x173608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x17360c: 0x260500a0  addiu       $a1, $s0, 0xA0
    ctx->pc = 0x17360cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    // 0x173610: 0xc0460c2  jal         func_118308
    ctx->pc = 0x173610u;
    SET_GPR_U32(ctx, 31, 0x173618u);
    ctx->pc = 0x173614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173610u;
    // 0x173614: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x173610u, 0x173618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173618u;
label_173618:
    // 0x173618: 0xc7a500c0  lwc1        $f5, 0xC0($sp)
    ctx->pc = 0x173618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x17361c: 0xc7a40110  lwc1        $f4, 0x110($sp)
    ctx->pc = 0x17361cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x173620: 0xc7a300c4  lwc1        $f3, 0xC4($sp)
    ctx->pc = 0x173620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x173624: 0xc7a20114  lwc1        $f2, 0x114($sp)
    ctx->pc = 0x173624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x173628: 0xc7a100c8  lwc1        $f1, 0xC8($sp)
    ctx->pc = 0x173628u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17362c: 0xc7a00118  lwc1        $f0, 0x118($sp)
    ctx->pc = 0x17362cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x173630: 0x46042900  add.s       $f4, $f5, $f4
    ctx->pc = 0x173630u;
    ctx->f[4] = FPU_ADD_S(ctx->f[5], ctx->f[4]);
    // 0x173634: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x173634u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x173638: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x173638u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x17363c: 0xe7a400c0  swc1        $f4, 0xC0($sp)
    ctx->pc = 0x17363cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x173640: 0xe7a200c4  swc1        $f2, 0xC4($sp)
    ctx->pc = 0x173640u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    // 0x173644: 0xe7a000c8  swc1        $f0, 0xC8($sp)
    ctx->pc = 0x173644u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
label_173648:
    // 0x173648: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x173648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x17364c: 0x78a60000  lq          $a2, 0x0($a1)
    ctx->pc = 0x17364cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x173650: 0x78a40010  lq          $a0, 0x10($a1)
    ctx->pc = 0x173650u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x173654: 0x78a30020  lq          $v1, 0x20($a1)
    ctx->pc = 0x173654u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x173658: 0x78a20030  lq          $v0, 0x30($a1)
    ctx->pc = 0x173658u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x17365c: 0x7e060040  sq          $a2, 0x40($s0)
    ctx->pc = 0x17365cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 64), GPR_VEC(ctx, 6));
    // 0x173660: 0x7e040050  sq          $a0, 0x50($s0)
    ctx->pc = 0x173660u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 80), GPR_VEC(ctx, 4));
    // 0x173664: 0x7e030060  sq          $v1, 0x60($s0)
    ctx->pc = 0x173664u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 96), GPR_VEC(ctx, 3));
    // 0x173668: 0x7e020070  sq          $v0, 0x70($s0)
    ctx->pc = 0x173668u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 112), GPR_VEC(ctx, 2));
    // 0x17366c: 0x9202011a  lbu         $v0, 0x11A($s0)
    ctx->pc = 0x17366cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 282)));
    // 0x173670: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x173670u;
    {
        const bool branch_taken_0x173670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x173674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173670u;
        // 0x173674: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173670) {
            ctx->pc = 0x1736BCu;
            goto label_1736bc;
        }
    }
    ctx->pc = 0x173678u;
    // 0x173678: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x173678u;
    SET_GPR_U32(ctx, 31, 0x173680u);
    ctx->pc = 0x17367Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173678u;
    // 0x17367c: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x173678u, 0x173680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173680u;
label_173680:
    // 0x173680: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x173680u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173684: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x173684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173688: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x173688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17368c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x17368cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173690: 0x260700f8  addiu       $a3, $s0, 0xF8
    ctx->pc = 0x173690u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 248));
    // 0x173694: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x173694u;
    SET_GPR_U32(ctx, 31, 0x17369Cu);
    ctx->pc = 0x173698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173694u;
    // 0x173698: 0x26080100  addiu       $t0, $s0, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x173694u, 0x17369Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17369Cu;
label_17369c:
    // 0x17369c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x17369cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1736a0: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x1736a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1736a4: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x1736a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1736a8: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1736a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1736ac: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1736acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1736b0: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1736B0u;
    SET_GPR_U32(ctx, 31, 0x1736B8u);
    ctx->pc = 0x1736B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1736B0u;
    // 0x1736b4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1736B0u, 0x1736B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1736B8u;
label_1736b8:
    // 0x1736b8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1736b8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1736bc:
    // 0x1736bc: 0x0  nop
    ctx->pc = 0x1736bcu;
    // NOP
    // 0x1736c0: 0x26520130  addiu       $s2, $s2, 0x130
    ctx->pc = 0x1736c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 304));
    // 0x1736c4: 0x26730080  addiu       $s3, $s3, 0x80
    ctx->pc = 0x1736c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 128));
    // 0x1736c8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1736c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1736cc:
    // 0x1736cc: 0x0  nop
    ctx->pc = 0x1736ccu;
    // NOP
    // 0x1736d0: 0x8e820308  lw          $v0, 0x308($s4)
    ctx->pc = 0x1736d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 776)));
    // 0x1736d4: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1736d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1736d8: 0x1440ff9d  bnez        $v0, . + 4 + (-0x63 << 2)
    ctx->pc = 0x1736D8u;
    {
        const bool branch_taken_0x1736d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1736DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1736D8u;
        // 0x1736dc: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1736d8) {
            ctx->pc = 0x173550u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_173550;
        }
    }
    ctx->pc = 0x1736E0u;
    // 0x1736e0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1736e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1736e4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1736e4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1736e8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1736e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1736ec: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1736ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1736f0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1736f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1736f4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1736f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1736f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1736f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1736fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1736fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x173700: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x173700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173704: 0x3e00008  jr          $ra
    ctx->pc = 0x173704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173704u;
        // 0x173708: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17370Cu;
    // 0x17370c: 0x0  nop
    ctx->pc = 0x17370cu;
    // NOP
    ctx->pc = 0x173710u;
}
