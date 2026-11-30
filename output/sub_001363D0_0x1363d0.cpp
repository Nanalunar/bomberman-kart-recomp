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

// Function: sub_001363D0
// Address: 0x1363d0 - 0x136880
void sub_001363D0_0x1363d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001363D0_0x1363d0");
#endif

    switch (ctx->pc) {
        case 0x136418u: goto label_136418;
        case 0x136420u: goto label_136420;
        case 0x136434u: goto label_136434;
        case 0x136440u: goto label_136440;
        case 0x136450u: goto label_136450;
        case 0x1364acu: goto label_1364ac;
        case 0x136508u: goto label_136508;
        case 0x136534u: goto label_136534;
        case 0x136550u: goto label_136550;
        case 0x1365a8u: goto label_1365a8;
        case 0x1365b4u: goto label_1365b4;
        case 0x1365ecu: goto label_1365ec;
        case 0x1365f8u: goto label_1365f8;
        case 0x136620u: goto label_136620;
        case 0x136628u: goto label_136628;
        case 0x136634u: goto label_136634;
        case 0x136644u: goto label_136644;
        case 0x136674u: goto label_136674;
        case 0x136684u: goto label_136684;
        case 0x1366b4u: goto label_1366b4;
        case 0x1366ccu: goto label_1366cc;
        case 0x1366e0u: goto label_1366e0;
        case 0x136724u: goto label_136724;
        case 0x13674cu: goto label_13674c;
        case 0x136764u: goto label_136764;
        case 0x136778u: goto label_136778;
        default: break;
    }

    ctx->pc = 0x1363d0u;

    // 0x1363d0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x1363d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x1363d4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1363d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1363d8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1363d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1363dc: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1363dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1363e0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1363e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1363e4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1363e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1363e8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1363e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1363ec: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1363ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1363f0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1363f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1363f4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1363f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1363f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1363f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1363fc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1363fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136400: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x136400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x136404: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x136404u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x136408: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x136408u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x13640c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x13640cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x136410: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x136410u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x136414: 0xafa000f0  sw          $zero, 0xF0($sp)
    ctx->pc = 0x136414u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
label_136418:
    // 0x136418: 0xc0492d8  jal         func_124B60
    ctx->pc = 0x136418u;
    SET_GPR_U32(ctx, 31, 0x136420u);
    ctx->pc = 0x124B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B60u, 0x136418u, 0x136420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136420u;
label_136420:
    // 0x136420: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x136420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x136424: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x136424u;
    {
        const bool branch_taken_0x136424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x136424) {
            ctx->pc = 0x136448u;
            goto label_136448;
        }
    }
    ctx->pc = 0x13642Cu;
    // 0x13642c: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x13642Cu;
    SET_GPR_U32(ctx, 31, 0x136434u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x13642Cu, 0x136434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136434u;
label_136434:
    // 0x136434: 0x8fa500b0  lw          $a1, 0xB0($sp)
    ctx->pc = 0x136434u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x136438: 0xc04922c  jal         func_1248B0
    ctx->pc = 0x136438u;
    SET_GPR_U32(ctx, 31, 0x136440u);
    ctx->pc = 0x13643Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136438u;
    // 0x13643c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248B0u, 0x136438u, 0x136440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136440u;
label_136440:
    // 0x136440: 0x104000f3  beqz        $v0, . + 4 + (0xF3 << 2)
    ctx->pc = 0x136440u;
    {
        const bool branch_taken_0x136440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x136440) {
            ctx->pc = 0x136810u;
            goto label_136810;
        }
    }
    ctx->pc = 0x136448u;
label_136448:
    // 0x136448: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x136448u;
    SET_GPR_U32(ctx, 31, 0x136450u);
    ctx->pc = 0x13644Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136448u;
    // 0x13644c: 0x8fa400b0  lw          $a0, 0xB0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x136448u, 0x136450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136450u;
label_136450:
    // 0x136450: 0x104000ef  beqz        $v0, . + 4 + (0xEF << 2)
    ctx->pc = 0x136450u;
    {
        const bool branch_taken_0x136450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x136450) {
            ctx->pc = 0x136810u;
            goto label_136810;
        }
    }
    ctx->pc = 0x136458u;
    // 0x136458: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x136458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x13645c: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x13645cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x136460: 0x24845130  addiu       $a0, $a0, 0x5130
    ctx->pc = 0x136460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20784));
    // 0x136464: 0x839821  addu        $s3, $a0, $v1
    ctx->pc = 0x136464u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x136468: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x136468u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x13646c: 0x10c000e8  beqz        $a2, . + 4 + (0xE8 << 2)
    ctx->pc = 0x13646Cu;
    {
        const bool branch_taken_0x13646c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x13646c) {
            ctx->pc = 0x136810u;
            goto label_136810;
        }
    }
    ctx->pc = 0x136474u;
    // 0x136474: 0x8ea40194  lw          $a0, 0x194($s5)
    ctx->pc = 0x136474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 404)));
    // 0x136478: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x136478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x13647c: 0x106400e4  beq         $v1, $a0, . + 4 + (0xE4 << 2)
    ctx->pc = 0x13647Cu;
    {
        const bool branch_taken_0x13647c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x13647c) {
            ctx->pc = 0x136810u;
            goto label_136810;
        }
    }
    ctx->pc = 0x136484u;
    // 0x136484: 0x8ea40198  lw          $a0, 0x198($s5)
    ctx->pc = 0x136484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 408)));
    // 0x136488: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x136488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13648c: 0x651804  sllv        $v1, $a1, $v1
    ctx->pc = 0x13648cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 3) & 0x1F));
    // 0x136490: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x136490u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x136494: 0x146000de  bnez        $v1, . + 4 + (0xDE << 2)
    ctx->pc = 0x136494u;
    {
        const bool branch_taken_0x136494 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x136494) {
            ctx->pc = 0x136810u;
            goto label_136810;
        }
    }
    ctx->pc = 0x13649Cu;
    // 0x13649c: 0x24c60170  addiu       $a2, $a2, 0x170
    ctx->pc = 0x13649cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 368));
    // 0x1364a0: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1364a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1364a4: 0xc046044  jal         func_118110
    ctx->pc = 0x1364A4u;
    SET_GPR_U32(ctx, 31, 0x1364ACu);
    ctx->pc = 0x1364A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1364A4u;
    // 0x1364a8: 0x26a50170  addiu       $a1, $s5, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118110u, 0x1364A4u, 0x1364ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1364ACu;
label_1364ac:
    // 0x1364ac: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1364acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1364b0: 0xc6a20180  lwc1        $f2, 0x180($s5)
    ctx->pc = 0x1364b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1364b4: 0xc7a00100  lwc1        $f0, 0x100($sp)
    ctx->pc = 0x1364b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1364b8: 0xc4610180  lwc1        $f1, 0x180($v1)
    ctx->pc = 0x1364b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1364bc: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1364bcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1364c0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1364c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1364c4: 0x0  nop
    ctx->pc = 0x1364c4u;
    // NOP
    // 0x1364c8: 0x450000d1  bc1f        . + 4 + (0xD1 << 2)
    ctx->pc = 0x1364C8u;
    {
        const bool branch_taken_0x1364c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1364CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1364C8u;
        // 0x1364cc: 0x27a30104  addiu       $v1, $sp, 0x104 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1364c8) {
            ctx->pc = 0x136810u;
            goto label_136810;
        }
    }
    ctx->pc = 0x1364D0u;
    // 0x1364d0: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1364d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1364d4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1364d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1364d8: 0x0  nop
    ctx->pc = 0x1364d8u;
    // NOP
    // 0x1364dc: 0x450000cc  bc1f        . + 4 + (0xCC << 2)
    ctx->pc = 0x1364DCu;
    {
        const bool branch_taken_0x1364dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1364dc) {
            ctx->pc = 0x136810u;
            goto label_136810;
        }
    }
    ctx->pc = 0x1364E4u;
    // 0x1364e4: 0x27a30108  addiu       $v1, $sp, 0x108
    ctx->pc = 0x1364e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x1364e8: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1364e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1364ec: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1364ecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1364f0: 0x0  nop
    ctx->pc = 0x1364f0u;
    // NOP
    // 0x1364f4: 0x450000c6  bc1f        . + 4 + (0xC6 << 2)
    ctx->pc = 0x1364F4u;
    {
        const bool branch_taken_0x1364f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1364F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1364F4u;
        // 0x1364f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1364f4) {
            ctx->pc = 0x136810u;
            goto label_136810;
        }
    }
    ctx->pc = 0x1364FCu;
    // 0x1364fc: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x1364fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
    // 0x136500: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x136500u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    // 0x136504: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x136504u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
label_136508:
    // 0x136508: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x136508u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x13650c: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x13650cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x136510: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x136510u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136514: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x136514u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136518: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x136518u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13651c: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x13651cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x136520: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x136520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x136524: 0x247e0040  addiu       $fp, $v1, 0x40
    ctx->pc = 0x136524u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x136528: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x136528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x13652c: 0xc4540184  lwc1        $f20, 0x184($v0)
    ctx->pc = 0x13652cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 388)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x136530: 0x0  nop
    ctx->pc = 0x136530u;
    // NOP
label_136534:
    // 0x136534: 0x0  nop
    ctx->pc = 0x136534u;
    // NOP
    // 0x136538: 0x2b71021  addu        $v0, $s5, $s7
    ctx->pc = 0x136538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
    // 0x13653c: 0x24540040  addiu       $s4, $v0, 0x40
    ctx->pc = 0x13653cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x136540: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x136540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x136544: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x136544u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136548: 0xc046044  jal         func_118110
    ctx->pc = 0x136548u;
    SET_GPR_U32(ctx, 31, 0x136550u);
    ctx->pc = 0x13654Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136548u;
    // 0x13654c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118110u, 0x136548u, 0x136550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136550u;
label_136550:
    // 0x136550: 0x2b11821  addu        $v1, $s5, $s1
    ctx->pc = 0x136550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x136554: 0xc4610184  lwc1        $f1, 0x184($v1)
    ctx->pc = 0x136554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 388)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x136558: 0xc7a00100  lwc1        $f0, 0x100($sp)
    ctx->pc = 0x136558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13655c: 0x46140d40  add.s       $f21, $f1, $f20
    ctx->pc = 0x13655cu;
    ctx->f[21] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x136560: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x136560u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x136564: 0x0  nop
    ctx->pc = 0x136564u;
    // NOP
    // 0x136568: 0x45000097  bc1f        . + 4 + (0x97 << 2)
    ctx->pc = 0x136568u;
    {
        const bool branch_taken_0x136568 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x13656Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136568u;
        // 0x13656c: 0x27a30104  addiu       $v1, $sp, 0x104 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136568) {
            ctx->pc = 0x1367C8u;
            goto label_1367c8;
        }
    }
    ctx->pc = 0x136570u;
    // 0x136570: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x136570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x136574: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x136574u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x136578: 0x0  nop
    ctx->pc = 0x136578u;
    // NOP
    // 0x13657c: 0x45000092  bc1f        . + 4 + (0x92 << 2)
    ctx->pc = 0x13657Cu;
    {
        const bool branch_taken_0x13657c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x13657c) {
            ctx->pc = 0x1367C8u;
            goto label_1367c8;
        }
    }
    ctx->pc = 0x136584u;
    // 0x136584: 0x27a30108  addiu       $v1, $sp, 0x108
    ctx->pc = 0x136584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x136588: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x136588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13658c: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x13658cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x136590: 0x0  nop
    ctx->pc = 0x136590u;
    // NOP
    // 0x136594: 0x4500008c  bc1f        . + 4 + (0x8C << 2)
    ctx->pc = 0x136594u;
    {
        const bool branch_taken_0x136594 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x136598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136594u;
        // 0x136598: 0x27a40100  addiu       $a0, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136594) {
            ctx->pc = 0x1367C8u;
            goto label_1367c8;
        }
    }
    ctx->pc = 0x13659Cu;
    // 0x13659c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x13659cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1365a0: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1365A0u;
    SET_GPR_U32(ctx, 31, 0x1365A8u);
    ctx->pc = 0x1365A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1365A0u;
    // 0x1365a4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1365A0u, 0x1365A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1365A8u;
label_1365a8:
    // 0x1365a8: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1365a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1365ac: 0xc046102  jal         func_118408
    ctx->pc = 0x1365ACu;
    SET_GPR_U32(ctx, 31, 0x1365B4u);
    ctx->pc = 0x1365B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1365ACu;
    // 0x1365b0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1365ACu, 0x1365B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1365B4u;
label_1365b4:
    // 0x1365b4: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x1365b4u;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x1365b8: 0x4615b034  c.lt.s      $f22, $f21
    ctx->pc = 0x1365b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1365bc: 0x0  nop
    ctx->pc = 0x1365bcu;
    // NOP
    // 0x1365c0: 0x45000081  bc1f        . + 4 + (0x81 << 2)
    ctx->pc = 0x1365C0u;
    {
        const bool branch_taken_0x1365c0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1365c0) {
            ctx->pc = 0x1367C8u;
            goto label_1367c8;
        }
    }
    ctx->pc = 0x1365C8u;
    // 0x1365c8: 0x4616a801  sub.s       $f0, $f21, $f22
    ctx->pc = 0x1365c8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[22]);
    // 0x1365cc: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1365ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1365d0: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x1365d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1365d4: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x1365d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1365d8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1365d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1365dc: 0x0  nop
    ctx->pc = 0x1365dcu;
    // NOP
    // 0x1365e0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1365e0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1365e4: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1365E4u;
    SET_GPR_U32(ctx, 31, 0x1365ECu);
    ctx->pc = 0x1365E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1365E4u;
    // 0x1365e8: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1365E4u, 0x1365ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1365ECu;
label_1365ec:
    // 0x1365ec: 0x26a40090  addiu       $a0, $s5, 0x90
    ctx->pc = 0x1365ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 144));
    // 0x1365f0: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x1365F0u;
    SET_GPR_U32(ctx, 31, 0x1365F8u);
    ctx->pc = 0x1365F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1365F0u;
    // 0x1365f4: 0x27a50110  addiu       $a1, $sp, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x1365F0u, 0x1365F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1365F8u;
label_1365f8:
    // 0x1365f8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1365f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1365fc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1365fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x136600: 0x0  nop
    ctx->pc = 0x136600u;
    // NOP
    // 0x136604: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x136604u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x136608: 0x0  nop
    ctx->pc = 0x136608u;
    // NOP
    // 0x13660c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x13660Cu;
    {
        const bool branch_taken_0x13660c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x136610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13660Cu;
        // 0x136610: 0x26a40090  addiu       $a0, $s5, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13660c) {
            ctx->pc = 0x136628u;
            goto label_136628;
        }
    }
    ctx->pc = 0x136614u;
    // 0x136614: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x136614u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x136618: 0xc04604a  jal         func_118128
    ctx->pc = 0x136618u;
    SET_GPR_U32(ctx, 31, 0x136620u);
    ctx->pc = 0x13661Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136618u;
    // 0x13661c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x136618u, 0x136620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136620u;
label_136620:
    // 0x136620: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x136620u;
    {
        const bool branch_taken_0x136620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x136620) {
            ctx->pc = 0x13665Cu;
            goto label_13665c;
        }
    }
    ctx->pc = 0x136628u;
label_136628:
    // 0x136628: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x136628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x13662c: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x13662Cu;
    SET_GPR_U32(ctx, 31, 0x136634u);
    ctx->pc = 0x136630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13662Cu;
    // 0x136630: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x13662Cu, 0x136634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136634u;
label_136634:
    // 0x136634: 0x26a40090  addiu       $a0, $s5, 0x90
    ctx->pc = 0x136634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 144));
    // 0x136638: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x136638u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x13663c: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x13663Cu;
    SET_GPR_U32(ctx, 31, 0x136644u);
    ctx->pc = 0x136640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13663Cu;
    // 0x136640: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x13663Cu, 0x136644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136644u;
label_136644:
    // 0x136644: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x136644u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x136648: 0x0  nop
    ctx->pc = 0x136648u;
    // NOP
    // 0x13664c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x13664Cu;
    {
        const bool branch_taken_0x13664c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x136650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13664Cu;
        // 0x136650: 0x27a20110  addiu       $v0, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13664c) {
            ctx->pc = 0x13665Cu;
            goto label_13665c;
        }
    }
    ctx->pc = 0x136654u;
    // 0x136654: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x136654u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x136658: 0x7ea20090  sq          $v0, 0x90($s5)
    ctx->pc = 0x136658u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 144), GPR_VEC(ctx, 2));
label_13665c:
    // 0x13665c: 0x0  nop
    ctx->pc = 0x13665cu;
    // NOP
    // 0x136660: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x136660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x136664: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x136664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x136668: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x136668u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x13666c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x13666Cu;
    SET_GPR_U32(ctx, 31, 0x136674u);
    ctx->pc = 0x136670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13666Cu;
    // 0x136670: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x13666Cu, 0x136674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136674u;
label_136674:
    // 0x136674: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x136674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x136678: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x136678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x13667c: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x13667Cu;
    SET_GPR_U32(ctx, 31, 0x136684u);
    ctx->pc = 0x136680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13667Cu;
    // 0x136680: 0x24440090  addiu       $a0, $v0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x13667Cu, 0x136684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136684u;
label_136684:
    // 0x136684: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x136684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x136688: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x136688u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x13668c: 0x0  nop
    ctx->pc = 0x13668cu;
    // NOP
    // 0x136690: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x136690u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x136694: 0x0  nop
    ctx->pc = 0x136694u;
    // NOP
    // 0x136698: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x136698u;
    {
        const bool branch_taken_0x136698 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x136698) {
            ctx->pc = 0x1366BCu;
            goto label_1366bc;
        }
    }
    ctx->pc = 0x1366A0u;
    // 0x1366a0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1366a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1366a4: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x1366a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1366a8: 0x24440090  addiu       $a0, $v0, 0x90
    ctx->pc = 0x1366a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x1366ac: 0xc04604a  jal         func_118128
    ctx->pc = 0x1366ACu;
    SET_GPR_U32(ctx, 31, 0x1366B4u);
    ctx->pc = 0x1366B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1366ACu;
    // 0x1366b0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1366ACu, 0x1366B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1366B4u;
label_1366b4:
    // 0x1366b4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1366B4u;
    {
        const bool branch_taken_0x1366b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1366b4) {
            ctx->pc = 0x1366FCu;
            goto label_1366fc;
        }
    }
    ctx->pc = 0x1366BCu;
label_1366bc:
    // 0x1366bc: 0x0  nop
    ctx->pc = 0x1366bcu;
    // NOP
    // 0x1366c0: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x1366c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1366c4: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x1366C4u;
    SET_GPR_U32(ctx, 31, 0x1366CCu);
    ctx->pc = 0x1366C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1366C4u;
    // 0x1366c8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x1366C4u, 0x1366CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1366CCu;
label_1366cc:
    // 0x1366cc: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1366ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1366d0: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x1366d0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x1366d4: 0x24440090  addiu       $a0, $v0, 0x90
    ctx->pc = 0x1366d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x1366d8: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x1366D8u;
    SET_GPR_U32(ctx, 31, 0x1366E0u);
    ctx->pc = 0x1366DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1366D8u;
    // 0x1366dc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x1366D8u, 0x1366E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1366E0u;
label_1366e0:
    // 0x1366e0: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x1366e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1366e4: 0x0  nop
    ctx->pc = 0x1366e4u;
    // NOP
    // 0x1366e8: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x1366E8u;
    {
        const bool branch_taken_0x1366e8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1366ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1366E8u;
        // 0x1366ec: 0x27a20110  addiu       $v0, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1366e8) {
            ctx->pc = 0x1366FCu;
            goto label_1366fc;
        }
    }
    ctx->pc = 0x1366F0u;
    // 0x1366f0: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1366f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1366f4: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1366f4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1366f8: 0x7c620090  sq          $v0, 0x90($v1)
    ctx->pc = 0x1366f8u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 144), GPR_VEC(ctx, 2));
label_1366fc:
    // 0x1366fc: 0x0  nop
    ctx->pc = 0x1366fcu;
    // NOP
    // 0x136700: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x136700u;
    {
        const bool branch_taken_0x136700 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x136704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136700u;
        // 0x136704: 0x2b21021  addu        $v0, $s5, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136700) {
            ctx->pc = 0x13672Cu;
            goto label_13672c;
        }
    }
    ctx->pc = 0x136708u;
    // 0x136708: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x136708u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13670c: 0x244400a0  addiu       $a0, $v0, 0xA0
    ctx->pc = 0x13670cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    // 0x136710: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x136710u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x136714: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x136714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x136718: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x136718u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13671c: 0xc04608c  jal         func_118230
    ctx->pc = 0x13671Cu;
    SET_GPR_U32(ctx, 31, 0x136724u);
    ctx->pc = 0x136720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13671Cu;
    // 0x136720: 0x46160302  mul.s       $f12, $f0, $f22 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x13671Cu, 0x136724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136724u;
label_136724:
    // 0x136724: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x136724u;
    {
        const bool branch_taken_0x136724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x136724) {
            ctx->pc = 0x136778u;
            goto label_136778;
        }
    }
    ctx->pc = 0x13672Cu;
label_13672c:
    // 0x13672c: 0x0  nop
    ctx->pc = 0x13672cu;
    // NOP
    // 0x136730: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x136730u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x136734: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x136734u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136738: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x136738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x13673c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x13673cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136740: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x136740u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136744: 0xc04608c  jal         func_118230
    ctx->pc = 0x136744u;
    SET_GPR_U32(ctx, 31, 0x13674Cu);
    ctx->pc = 0x136748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136744u;
    // 0x136748: 0x46160302  mul.s       $f12, $f0, $f22 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x136744u, 0x13674Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13674Cu;
label_13674c:
    // 0x13674c: 0x2b21021  addu        $v0, $s5, $s2
    ctx->pc = 0x13674cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x136750: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x136750u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x136754: 0x245000a0  addiu       $s0, $v0, 0xA0
    ctx->pc = 0x136754u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    // 0x136758: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x136758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13675c: 0xc04604a  jal         func_118128
    ctx->pc = 0x13675Cu;
    SET_GPR_U32(ctx, 31, 0x136764u);
    ctx->pc = 0x136760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13675Cu;
    // 0x136760: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x13675Cu, 0x136764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136764u;
label_136764:
    // 0x136764: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x136764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x136768: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x136768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13676c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x13676cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x136770: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x136770u;
    SET_GPR_U32(ctx, 31, 0x136778u);
    ctx->pc = 0x136774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136770u;
    // 0x136774: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x136770u, 0x136778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136778u;
label_136778:
    // 0x136778: 0x8ea50194  lw          $a1, 0x194($s5)
    ctx->pc = 0x136778u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 404)));
    // 0x13677c: 0x2b21821  addu        $v1, $s5, $s2
    ctx->pc = 0x13677cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x136780: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x136780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x136784: 0x786300a0  lq          $v1, 0xA0($v1)
    ctx->pc = 0x136784u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 160)));
    // 0x136788: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x136788u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13678c: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x13678cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x136790: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x136790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x136794: 0x7c8300a0  sq          $v1, 0xA0($a0)
    ctx->pc = 0x136794u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 160), GPR_VEC(ctx, 3));
    // 0x136798: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x136798u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x13679c: 0x8ea30198  lw          $v1, 0x198($s5)
    ctx->pc = 0x13679cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 408)));
    // 0x1367a0: 0x8c840194  lw          $a0, 0x194($a0)
    ctx->pc = 0x1367a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 404)));
    // 0x1367a4: 0x902004  sllv        $a0, $s0, $a0
    ctx->pc = 0x1367a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 4) & 0x1F));
    // 0x1367a8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1367a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1367ac: 0xaea30198  sw          $v1, 0x198($s5)
    ctx->pc = 0x1367acu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 408), GPR_U32(ctx, 3));
    // 0x1367b0: 0x8ea30194  lw          $v1, 0x194($s5)
    ctx->pc = 0x1367b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 404)));
    // 0x1367b4: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1367b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1367b8: 0x702804  sllv        $a1, $s0, $v1
    ctx->pc = 0x1367b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 3) & 0x1F));
    // 0x1367bc: 0x8c830198  lw          $v1, 0x198($a0)
    ctx->pc = 0x1367bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 408)));
    // 0x1367c0: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x1367c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x1367c4: 0xac830198  sw          $v1, 0x198($a0)
    ctx->pc = 0x1367c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 408), GPR_U32(ctx, 3));
label_1367c8:
    // 0x1367c8: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1367c8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1367cc: 0x2ac30004  slti        $v1, $s6, 0x4
    ctx->pc = 0x1367ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1367d0: 0x26f70010  addiu       $s7, $s7, 0x10
    ctx->pc = 0x1367d0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
    // 0x1367d4: 0x1460ff57  bnez        $v1, . + 4 + (-0xA9 << 2)
    ctx->pc = 0x1367D4u;
    {
        const bool branch_taken_0x1367d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1367D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1367D4u;
        // 0x1367d8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1367d4) {
            ctx->pc = 0x136534u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136534;
        }
    }
    ctx->pc = 0x1367DCu;
    // 0x1367dc: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x1367dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1367e0: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1367e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1367e4: 0xafa300d0  sw          $v1, 0xD0($sp)
    ctx->pc = 0x1367e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 3));
    // 0x1367e8: 0x8fa300e0  lw          $v1, 0xE0($sp)
    ctx->pc = 0x1367e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1367ec: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x1367ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1367f0: 0xafa300e0  sw          $v1, 0xE0($sp)
    ctx->pc = 0x1367f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 3));
    // 0x1367f4: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x1367f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1367f8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1367f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1367fc: 0xafa300c0  sw          $v1, 0xC0($sp)
    ctx->pc = 0x1367fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 3));
    // 0x136800: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x136800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x136804: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x136804u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x136808: 0x1460ff3f  bnez        $v1, . + 4 + (-0xC1 << 2)
    ctx->pc = 0x136808u;
    {
        const bool branch_taken_0x136808 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x136808) {
            ctx->pc = 0x136508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136508;
        }
    }
    ctx->pc = 0x136810u;
label_136810:
    // 0x136810: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x136810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x136814: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x136814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x136818: 0xafa300f0  sw          $v1, 0xF0($sp)
    ctx->pc = 0x136818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 3));
    // 0x13681c: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x13681cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x136820: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x136820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x136824: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x136824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
    // 0x136828: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x136828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x13682c: 0x2863000c  slti        $v1, $v1, 0xC
    ctx->pc = 0x13682cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x136830: 0x1460fef9  bnez        $v1, . + 4 + (-0x107 << 2)
    ctx->pc = 0x136830u;
    {
        const bool branch_taken_0x136830 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x136834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136830u;
        // 0x136834: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136830) {
            ctx->pc = 0x136418u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136418;
        }
    }
    ctx->pc = 0x136838u;
    // 0x136838: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x136838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x13683c: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x13683cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x136840: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x136840u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x136844: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x136844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x136848: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x136848u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x13684c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x13684cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x136850: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x136850u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x136854: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x136854u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x136858: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x136858u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13685c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x13685cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x136860: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x136860u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x136864: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x136864u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x136868: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x136868u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13686c: 0x3e00008  jr          $ra
    ctx->pc = 0x13686Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x136870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13686Cu;
        // 0x136870: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13686Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136874u;
    // 0x136874: 0x0  nop
    ctx->pc = 0x136874u;
    // NOP
    // 0x136878: 0x0  nop
    ctx->pc = 0x136878u;
    // NOP
    // 0x13687c: 0x0  nop
    ctx->pc = 0x13687cu;
    // NOP
    ctx->pc = 0x136880u;
}
