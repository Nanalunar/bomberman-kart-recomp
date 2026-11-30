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

// Function: sub_00136880
// Address: 0x136880 - 0x136a40
void sub_00136880_0x136880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136880_0x136880");
#endif

    switch (ctx->pc) {
        case 0x1368c8u: goto label_1368c8;
        case 0x1368d0u: goto label_1368d0;
        case 0x1368e4u: goto label_1368e4;
        case 0x1368f0u: goto label_1368f0;
        case 0x136900u: goto label_136900;
        case 0x13693cu: goto label_13693c;
        case 0x136990u: goto label_136990;
        case 0x1369bcu: goto label_1369bc;
        default: break;
    }

    ctx->pc = 0x136880u;

    // 0x136880: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x136880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x136884: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x136884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x136888: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x136888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x13688c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x13688cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x136890: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x136890u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136894: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x136894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x136898: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x136898u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13689c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x13689cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1368a0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1368a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1368a4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1368a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1368a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1368a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1368ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1368acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1368b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1368b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1368b4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1368b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1368b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1368b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1368bc: 0xafa500ac  sw          $a1, 0xAC($sp)
    ctx->pc = 0x1368bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 5));
    // 0x1368c0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1368c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1368c4: 0xafa700a8  sw          $a3, 0xA8($sp)
    ctx->pc = 0x1368c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 7));
label_1368c8:
    // 0x1368c8: 0xc0492d8  jal         func_124B60
    ctx->pc = 0x1368C8u;
    SET_GPR_U32(ctx, 31, 0x1368D0u);
    ctx->pc = 0x124B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B60u, 0x1368C8u, 0x1368D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1368D0u;
label_1368d0:
    // 0x1368d0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1368d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1368d4: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1368D4u;
    {
        const bool branch_taken_0x1368d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1368d4) {
            ctx->pc = 0x1368F8u;
            goto label_1368f8;
        }
    }
    ctx->pc = 0x1368DCu;
    // 0x1368dc: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1368DCu;
    SET_GPR_U32(ctx, 31, 0x1368E4u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1368DCu, 0x1368E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1368E4u;
label_1368e4:
    // 0x1368e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1368e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1368e8: 0xc04922c  jal         func_1248B0
    ctx->pc = 0x1368E8u;
    SET_GPR_U32(ctx, 31, 0x1368F0u);
    ctx->pc = 0x1368ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1368E8u;
    // 0x1368ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248B0u, 0x1368E8u, 0x1368F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1368F0u;
label_1368f0:
    // 0x1368f0: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x1368F0u;
    {
        const bool branch_taken_0x1368f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1368f0) {
            ctx->pc = 0x1369F4u;
            goto label_1369f4;
        }
    }
    ctx->pc = 0x1368F8u;
label_1368f8:
    // 0x1368f8: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1368F8u;
    SET_GPR_U32(ctx, 31, 0x136900u);
    ctx->pc = 0x1368FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1368F8u;
    // 0x1368fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1368F8u, 0x136900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136900u;
label_136900:
    // 0x136900: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x136900u;
    {
        const bool branch_taken_0x136900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x136900) {
            ctx->pc = 0x1369F4u;
            goto label_1369f4;
        }
    }
    ctx->pc = 0x136908u;
    // 0x136908: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x136908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x13690c: 0x24425130  addiu       $v0, $v0, 0x5130
    ctx->pc = 0x13690cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20784));
    // 0x136910: 0x55b021  addu        $s6, $v0, $s5
    ctx->pc = 0x136910u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x136914: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x136914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x136918: 0x10800036  beqz        $a0, . + 4 + (0x36 << 2)
    ctx->pc = 0x136918u;
    {
        const bool branch_taken_0x136918 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x136918) {
            ctx->pc = 0x1369F4u;
            goto label_1369f4;
        }
    }
    ctx->pc = 0x136920u;
    // 0x136920: 0x8c830194  lw          $v1, 0x194($a0)
    ctx->pc = 0x136920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 404)));
    // 0x136924: 0x8fa200a8  lw          $v0, 0xA8($sp)
    ctx->pc = 0x136924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x136928: 0x10430032  beq         $v0, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x136928u;
    {
        const bool branch_taken_0x136928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x13692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136928u;
        // 0x13692c: 0x24860170  addiu       $a2, $a0, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136928) {
            ctx->pc = 0x1369F4u;
            goto label_1369f4;
        }
    }
    ctx->pc = 0x136930u;
    // 0x136930: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x136930u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136934: 0xc046044  jal         func_118110
    ctx->pc = 0x136934u;
    SET_GPR_U32(ctx, 31, 0x13693Cu);
    ctx->pc = 0x136938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136934u;
    // 0x136938: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118110u, 0x136934u, 0x13693Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13693Cu;
label_13693c:
    // 0x13693c: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x13693cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x136940: 0xc7c20010  lwc1        $f2, 0x10($fp)
    ctx->pc = 0x136940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x136944: 0xc7a000d0  lwc1        $f0, 0xD0($sp)
    ctx->pc = 0x136944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x136948: 0xc4410180  lwc1        $f1, 0x180($v0)
    ctx->pc = 0x136948u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13694c: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x13694cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x136950: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x136950u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x136954: 0x0  nop
    ctx->pc = 0x136954u;
    // NOP
    // 0x136958: 0x45000026  bc1f        . + 4 + (0x26 << 2)
    ctx->pc = 0x136958u;
    {
        const bool branch_taken_0x136958 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x136958) {
            ctx->pc = 0x1369F4u;
            goto label_1369f4;
        }
    }
    ctx->pc = 0x136960u;
    // 0x136960: 0xc7a000d4  lwc1        $f0, 0xD4($sp)
    ctx->pc = 0x136960u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x136964: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x136964u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x136968: 0x0  nop
    ctx->pc = 0x136968u;
    // NOP
    // 0x13696c: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x13696Cu;
    {
        const bool branch_taken_0x13696c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x13696c) {
            ctx->pc = 0x1369F4u;
            goto label_1369f4;
        }
    }
    ctx->pc = 0x136974u;
    // 0x136974: 0xc7a000d8  lwc1        $f0, 0xD8($sp)
    ctx->pc = 0x136974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x136978: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x136978u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13697c: 0x0  nop
    ctx->pc = 0x13697cu;
    // NOP
    // 0x136980: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
    ctx->pc = 0x136980u;
    {
        const bool branch_taken_0x136980 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x136984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136980u;
        // 0x136984: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136980) {
            ctx->pc = 0x1369F4u;
            goto label_1369f4;
        }
    }
    ctx->pc = 0x136988u;
    // 0x136988: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x136988u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13698c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x13698cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_136990:
    // 0x136990: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x136990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x136994: 0x8fa400ac  lw          $a0, 0xAC($sp)
    ctx->pc = 0x136994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x136998: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x136998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x13699c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x13699cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1369a0: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x1369a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1369a4: 0x78630040  lq          $v1, 0x40($v1)
    ctx->pc = 0x1369a4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 64)));
    // 0x1369a8: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1369a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1369ac: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1369acu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1369b0: 0xc4400184  lwc1        $f0, 0x184($v0)
    ctx->pc = 0x1369b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 388)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1369b4: 0xc04b25c  jal         func_12C970
    ctx->pc = 0x1369B4u;
    SET_GPR_U32(ctx, 31, 0x1369BCu);
    ctx->pc = 0x1369B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1369B4u;
    // 0x1369b8: 0xe7a000c0  swc1        $f0, 0xC0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x12C970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C970u, 0x1369B4u, 0x1369BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1369BCu;
label_1369bc:
    // 0x1369bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1369bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1369c0: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1369C0u;
    {
        const bool branch_taken_0x1369c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1369c0) {
            ctx->pc = 0x1369DCu;
            goto label_1369dc;
        }
    }
    ctx->pc = 0x1369C8u;
    // 0x1369c8: 0x2031004  sllv        $v0, $v1, $s0
    ctx->pc = 0x1369c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 16) & 0x1F));
    // 0x1369cc: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x1369ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1369d0: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x1369d0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x1369d4: 0x8c620194  lw          $v0, 0x194($v1)
    ctx->pc = 0x1369d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 404)));
    // 0x1369d8: 0xaee20000  sw          $v0, 0x0($s7)
    ctx->pc = 0x1369d8u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
label_1369dc:
    // 0x1369dc: 0x0  nop
    ctx->pc = 0x1369dcu;
    // NOP
    // 0x1369e0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1369e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1369e4: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x1369e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1369e8: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x1369e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x1369ec: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1369ECu;
    {
        const bool branch_taken_0x1369ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1369F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1369ECu;
        // 0x1369f0: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1369ec) {
            ctx->pc = 0x136990u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136990;
        }
    }
    ctx->pc = 0x1369F4u;
label_1369f4:
    // 0x1369f4: 0x0  nop
    ctx->pc = 0x1369f4u;
    // NOP
    // 0x1369f8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1369f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1369fc: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x1369fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x136a00: 0x1440ffb1  bnez        $v0, . + 4 + (-0x4F << 2)
    ctx->pc = 0x136A00u;
    {
        const bool branch_taken_0x136a00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x136A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136A00u;
        // 0x136a04: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136a00) {
            ctx->pc = 0x1368C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1368c8;
        }
    }
    ctx->pc = 0x136A08u;
    // 0x136a08: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x136a08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136a0c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x136a0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x136a10: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x136a10u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x136a14: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x136a14u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x136a18: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x136a18u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x136a1c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x136a1cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x136a20: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x136a20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x136a24: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x136a24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x136a28: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x136a28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x136a2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x136a2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x136a30: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x136a30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x136a34: 0x3e00008  jr          $ra
    ctx->pc = 0x136A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x136A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136A34u;
        // 0x136a38: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136A34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136A3Cu;
    // 0x136a3c: 0x0  nop
    ctx->pc = 0x136a3cu;
    // NOP
    ctx->pc = 0x136a40u;
}
