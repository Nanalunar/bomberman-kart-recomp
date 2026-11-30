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

// Function: sub_0012F2A0
// Address: 0x12f2a0 - 0x12f530
void sub_0012F2A0_0x12f2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F2A0_0x12f2a0");
#endif

    switch (ctx->pc) {
        case 0x12f2c4u: goto label_12f2c4;
        case 0x12f2e8u: goto label_12f2e8;
        case 0x12f2f0u: goto label_12f2f0;
        case 0x12f348u: goto label_12f348;
        case 0x12f364u: goto label_12f364;
        case 0x12f36cu: goto label_12f36c;
        case 0x12f3dcu: goto label_12f3dc;
        case 0x12f3f4u: goto label_12f3f4;
        case 0x12f414u: goto label_12f414;
        case 0x12f41cu: goto label_12f41c;
        case 0x12f434u: goto label_12f434;
        case 0x12f454u: goto label_12f454;
        case 0x12f45cu: goto label_12f45c;
        case 0x12f468u: goto label_12f468;
        case 0x12f478u: goto label_12f478;
        case 0x12f490u: goto label_12f490;
        case 0x12f4c8u: goto label_12f4c8;
        case 0x12f4ecu: goto label_12f4ec;
        case 0x12f4f4u: goto label_12f4f4;
        case 0x12f504u: goto label_12f504;
        case 0x12f50cu: goto label_12f50c;
        case 0x12f514u: goto label_12f514;
        default: break;
    }

    ctx->pc = 0x12f2a0u;

    // 0x12f2a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x12f2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x12f2a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x12f2a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x12f2a8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x12f2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x12f2ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x12f2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x12f2b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x12f2b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f2b4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x12f2b4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x12f2b8: 0x8c840a6c  lw          $a0, 0xA6C($a0)
    ctx->pc = 0x12f2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2668)));
    // 0x12f2bc: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x12F2BCu;
    SET_GPR_U32(ctx, 31, 0x12F2C4u);
    ctx->pc = 0x12F2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F2BCu;
    // 0x12f2c0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x12F2BCu, 0x12F2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F2C4u;
label_12f2c4:
    // 0x12f2c4: 0x30430040  andi        $v1, $v0, 0x40
    ctx->pc = 0x12f2c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x12f2c8: 0x14600093  bnez        $v1, . + 4 + (0x93 << 2)
    ctx->pc = 0x12F2C8u;
    {
        const bool branch_taken_0x12f2c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12f2c8) {
            ctx->pc = 0x12F518u;
            goto label_12f518;
        }
    }
    ctx->pc = 0x12F2D0u;
    // 0x12f2d0: 0x8e230ab8  lw          $v1, 0xAB8($s1)
    ctx->pc = 0x12f2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2744)));
    // 0x12f2d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12f2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12f2d8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x12F2D8u;
    {
        const bool branch_taken_0x12f2d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x12f2d8) {
            ctx->pc = 0x12F2F0u;
            goto label_12f2f0;
        }
    }
    ctx->pc = 0x12F2E0u;
    // 0x12f2e0: 0xc0506dc  jal         func_141B70
    ctx->pc = 0x12F2E0u;
    SET_GPR_U32(ctx, 31, 0x12F2E8u);
    ctx->pc = 0x12F2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F2E0u;
    // 0x12f2e4: 0x8e2417fc  lw          $a0, 0x17FC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141B70u, 0x12F2E0u, 0x12F2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F2E8u;
label_12f2e8:
    // 0x12f2e8: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x12F2E8u;
    {
        const bool branch_taken_0x12f2e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F2E8u;
        // 0x12f2ec: 0xae2217fc  sw          $v0, 0x17FC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 6140), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f2e8) {
            ctx->pc = 0x12F518u;
            goto label_12f518;
        }
    }
    ctx->pc = 0x12F2F0u;
label_12f2f0:
    // 0x12f2f0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12f2f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12f2f4: 0x0  nop
    ctx->pc = 0x12f2f4u;
    // NOP
    // 0x12f2f8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x12f2f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12f2fc: 0x0  nop
    ctx->pc = 0x12f2fcu;
    // NOP
    // 0x12f300: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x12F300u;
    {
        const bool branch_taken_0x12f300 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12F304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F300u;
        // 0x12f304: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f300) {
            ctx->pc = 0x12F30Cu;
            goto label_12f30c;
        }
    }
    ctx->pc = 0x12F308u;
    // 0x12f308: 0x4600a507  neg.s       $f20, $f20
    ctx->pc = 0x12f308u;
    ctx->f[20] = FPU_NEG_S(ctx->f[20]);
label_12f30c:
    // 0x12f30c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x12f30cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12f310: 0x0  nop
    ctx->pc = 0x12f310u;
    // NOP
    // 0x12f314: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x12f314u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12f318: 0x0  nop
    ctx->pc = 0x12f318u;
    // NOP
    // 0x12f31c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x12F31Cu;
    {
        const bool branch_taken_0x12f31c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12f31c) {
            ctx->pc = 0x12F328u;
            goto label_12f328;
        }
    }
    ctx->pc = 0x12F324u;
    // 0x12f324: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x12f324u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_12f328:
    // 0x12f328: 0x3c024600  lui         $v0, 0x4600
    ctx->pc = 0x12f328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17920 << 16));
    // 0x12f32c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x12f32cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12f330: 0x0  nop
    ctx->pc = 0x12f330u;
    // NOP
    // 0x12f334: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x12f334u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x12f338: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x12f338u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x12f33c: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x12f33cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x12f340: 0xc049944  jal         func_126510
    ctx->pc = 0x12F340u;
    SET_GPR_U32(ctx, 31, 0x12F348u);
    ctx->pc = 0x12F344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F340u;
    // 0x12f344: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x12F340u, 0x12F348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F348u;
label_12f348:
    // 0x12f348: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x12f348u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f34c: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x12f34cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x12f350: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x12f350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x12f354: 0x27a5004c  addiu       $a1, $sp, 0x4C
    ctx->pc = 0x12f354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x12f358: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x12f358u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x12f35c: 0xc050908  jal         func_142420
    ctx->pc = 0x12F35Cu;
    SET_GPR_U32(ctx, 31, 0x12F364u);
    ctx->pc = 0x12F360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F35Cu;
    // 0x12f360: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x142420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142420u, 0x12F35Cu, 0x12F364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F364u;
label_12f364:
    // 0x12f364: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x12F364u;
    SET_GPR_U32(ctx, 31, 0x12F36Cu);
    ctx->pc = 0x12F368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F364u;
    // 0x12f368: 0x8e240a6c  lw          $a0, 0xA6C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x12F364u, 0x12F36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F36Cu;
label_12f36c:
    // 0x12f36c: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x12f36cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x12f370: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x12F370u;
    {
        const bool branch_taken_0x12f370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f370) {
            ctx->pc = 0x12F3A4u;
            goto label_12f3a4;
        }
    }
    ctx->pc = 0x12F378u;
    // 0x12f378: 0xc7a10048  lwc1        $f1, 0x48($sp)
    ctx->pc = 0x12f378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12f37c: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x12f37cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x12f380: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x12f380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x12f384: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x12f384u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12f388: 0x0  nop
    ctx->pc = 0x12f388u;
    // NOP
    // 0x12f38c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x12f38cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x12f390: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x12f390u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x12f394: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x12f394u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x12f398: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x12f398u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x12f39c: 0x0  nop
    ctx->pc = 0x12f39cu;
    // NOP
    // 0x12f3a0: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x12f3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
label_12f3a4:
    // 0x12f3a4: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x12f3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x12f3a8: 0x1840003a  blez        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x12F3A8u;
    {
        const bool branch_taken_0x12f3a8 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x12f3a8) {
            ctx->pc = 0x12F494u;
            goto label_12f494;
        }
    }
    ctx->pc = 0x12F3B0u;
    // 0x12f3b0: 0x8e230a74  lw          $v1, 0xA74($s1)
    ctx->pc = 0x12f3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2676)));
    // 0x12f3b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12f3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12f3b8: 0x10620029  beq         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x12F3B8u;
    {
        const bool branch_taken_0x12f3b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12F3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F3B8u;
        // 0x12f3bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f3b8) {
            ctx->pc = 0x12F460u;
            goto label_12f460;
        }
    }
    ctx->pc = 0x12F3C0u;
    // 0x12f3c0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x12f3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x12f3c4: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x12F3C4u;
    {
        const bool branch_taken_0x12f3c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12F3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F3C4u;
        // 0x12f3c8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f3c4) {
            ctx->pc = 0x12F41Cu;
            goto label_12f41c;
        }
    }
    ctx->pc = 0x12F3CCu;
    // 0x12f3cc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12F3CCu;
    {
        const bool branch_taken_0x12f3cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x12f3cc) {
            ctx->pc = 0x12F3DCu;
            goto label_12f3dc;
        }
    }
    ctx->pc = 0x12F3D4u;
    // 0x12f3d4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x12F3D4u;
    {
        const bool branch_taken_0x12f3d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f3d4) {
            ctx->pc = 0x12F45Cu;
            goto label_12f45c;
        }
    }
    ctx->pc = 0x12F3DCu;
label_12f3dc:
    // 0x12f3dc: 0x8e2317f4  lw          $v1, 0x17F4($s1)
    ctx->pc = 0x12f3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6132)));
    // 0x12f3e0: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x12f3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x12f3e4: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x12F3E4u;
    {
        const bool branch_taken_0x12f3e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x12f3e4) {
            ctx->pc = 0x12F494u;
            goto label_12f494;
        }
    }
    ctx->pc = 0x12F3ECu;
    // 0x12f3ec: 0xc0506dc  jal         func_141B70
    ctx->pc = 0x12F3ECu;
    SET_GPR_U32(ctx, 31, 0x12F3F4u);
    ctx->pc = 0x12F3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F3ECu;
    // 0x12f3f0: 0x8e2417fc  lw          $a0, 0x17FC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141B70u, 0x12F3ECu, 0x12F3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F3F4u;
label_12f3f4:
    // 0x12f3f4: 0xae2217fc  sw          $v0, 0x17FC($s1)
    ctx->pc = 0x12f3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6140), GPR_U32(ctx, 2));
    // 0x12f3f8: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x12f3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x12f3fc: 0xae2217f4  sw          $v0, 0x17F4($s1)
    ctx->pc = 0x12f3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6132), GPR_U32(ctx, 2));
    // 0x12f400: 0x8e2417f4  lw          $a0, 0x17F4($s1)
    ctx->pc = 0x12f400u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6132)));
    // 0x12f404: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x12f404u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x12f408: 0x8fa6004c  lw          $a2, 0x4C($sp)
    ctx->pc = 0x12f408u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x12f40c: 0xc050540  jal         func_141500
    ctx->pc = 0x12F40Cu;
    SET_GPR_U32(ctx, 31, 0x12F414u);
    ctx->pc = 0x12F410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F40Cu;
    // 0x12f410: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141500u, 0x12F40Cu, 0x12F414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F414u;
label_12f414:
    // 0x12f414: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x12F414u;
    {
        const bool branch_taken_0x12f414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F414u;
        // 0x12f418: 0xae2217fc  sw          $v0, 0x17FC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 6140), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f414) {
            ctx->pc = 0x12F494u;
            goto label_12f494;
        }
    }
    ctx->pc = 0x12F41Cu;
label_12f41c:
    // 0x12f41c: 0x8e2317f4  lw          $v1, 0x17F4($s1)
    ctx->pc = 0x12f41cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6132)));
    // 0x12f420: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x12f420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x12f424: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x12F424u;
    {
        const bool branch_taken_0x12f424 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x12f424) {
            ctx->pc = 0x12F494u;
            goto label_12f494;
        }
    }
    ctx->pc = 0x12F42Cu;
    // 0x12f42c: 0xc0506dc  jal         func_141B70
    ctx->pc = 0x12F42Cu;
    SET_GPR_U32(ctx, 31, 0x12F434u);
    ctx->pc = 0x12F430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F42Cu;
    // 0x12f430: 0x8e2417fc  lw          $a0, 0x17FC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141B70u, 0x12F42Cu, 0x12F434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F434u;
label_12f434:
    // 0x12f434: 0xae2217fc  sw          $v0, 0x17FC($s1)
    ctx->pc = 0x12f434u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6140), GPR_U32(ctx, 2));
    // 0x12f438: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x12f438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x12f43c: 0xae2217f4  sw          $v0, 0x17F4($s1)
    ctx->pc = 0x12f43cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6132), GPR_U32(ctx, 2));
    // 0x12f440: 0x8e2417f4  lw          $a0, 0x17F4($s1)
    ctx->pc = 0x12f440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6132)));
    // 0x12f444: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x12f444u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x12f448: 0x8fa6004c  lw          $a2, 0x4C($sp)
    ctx->pc = 0x12f448u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x12f44c: 0xc050540  jal         func_141500
    ctx->pc = 0x12F44Cu;
    SET_GPR_U32(ctx, 31, 0x12F454u);
    ctx->pc = 0x12F450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F44Cu;
    // 0x12f450: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141500u, 0x12F44Cu, 0x12F454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F454u;
label_12f454:
    // 0x12f454: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x12F454u;
    {
        const bool branch_taken_0x12f454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F454u;
        // 0x12f458: 0xae2217fc  sw          $v0, 0x17FC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 6140), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f454) {
            ctx->pc = 0x12F494u;
            goto label_12f494;
        }
    }
    ctx->pc = 0x12F45Cu;
label_12f45c:
    // 0x12f45c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x12f45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_12f460:
    // 0x12f460: 0xc04bc94  jal         func_12F250
    ctx->pc = 0x12F460u;
    SET_GPR_U32(ctx, 31, 0x12F468u);
    ctx->pc = 0x12F250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F250u, 0x12F460u, 0x12F468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F468u;
label_12f468:
    // 0x12f468: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x12F468u;
    {
        const bool branch_taken_0x12f468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f468) {
            ctx->pc = 0x12F494u;
            goto label_12f494;
        }
    }
    ctx->pc = 0x12F470u;
    // 0x12f470: 0xc0506dc  jal         func_141B70
    ctx->pc = 0x12F470u;
    SET_GPR_U32(ctx, 31, 0x12F478u);
    ctx->pc = 0x12F474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F470u;
    // 0x12f474: 0x8e2417fc  lw          $a0, 0x17FC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141B70u, 0x12F470u, 0x12F478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F478u;
label_12f478:
    // 0x12f478: 0xae2217fc  sw          $v0, 0x17FC($s1)
    ctx->pc = 0x12f478u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6140), GPR_U32(ctx, 2));
    // 0x12f47c: 0x8e2417f4  lw          $a0, 0x17F4($s1)
    ctx->pc = 0x12f47cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6132)));
    // 0x12f480: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x12f480u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x12f484: 0x8fa6004c  lw          $a2, 0x4C($sp)
    ctx->pc = 0x12f484u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x12f488: 0xc050540  jal         func_141500
    ctx->pc = 0x12F488u;
    SET_GPR_U32(ctx, 31, 0x12F490u);
    ctx->pc = 0x12F48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F488u;
    // 0x12f48c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141500u, 0x12F488u, 0x12F490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F490u;
label_12f490:
    // 0x12f490: 0xae2217fc  sw          $v0, 0x17FC($s1)
    ctx->pc = 0x12f490u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6140), GPR_U32(ctx, 2));
label_12f494:
    // 0x12f494: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x12f494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x12f498: 0x1840001c  blez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x12F498u;
    {
        const bool branch_taken_0x12f498 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x12f498) {
            ctx->pc = 0x12F50Cu;
            goto label_12f50c;
        }
    }
    ctx->pc = 0x12F4A0u;
    // 0x12f4a0: 0xc6210a78  lwc1        $f1, 0xA78($s1)
    ctx->pc = 0x12f4a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 2680)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12f4a4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x12f4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x12f4a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x12f4a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12f4ac: 0x0  nop
    ctx->pc = 0x12f4acu;
    // NOP
    // 0x12f4b0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x12f4b0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12f4b4: 0x0  nop
    ctx->pc = 0x12f4b4u;
    // NOP
    // 0x12f4b8: 0x45010014  bc1t        . + 4 + (0x14 << 2)
    ctx->pc = 0x12F4B8u;
    {
        const bool branch_taken_0x12f4b8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12f4b8) {
            ctx->pc = 0x12F50Cu;
            goto label_12f50c;
        }
    }
    ctx->pc = 0x12F4C0u;
    // 0x12f4c0: 0xc0505ac  jal         func_1416B0
    ctx->pc = 0x12F4C0u;
    SET_GPR_U32(ctx, 31, 0x12F4C8u);
    ctx->pc = 0x12F4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F4C0u;
    // 0x12f4c4: 0x8e2417fc  lw          $a0, 0x17FC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1416B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1416B0u, 0x12F4C0u, 0x12F4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F4C8u;
label_12f4c8:
    // 0x12f4c8: 0xae2217fc  sw          $v0, 0x17FC($s1)
    ctx->pc = 0x12f4c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6140), GPR_U32(ctx, 2));
    // 0x12f4cc: 0x8e2417fc  lw          $a0, 0x17FC($s1)
    ctx->pc = 0x12f4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6140)));
    // 0x12f4d0: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x12F4D0u;
    {
        const bool branch_taken_0x12f4d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x12f4d0) {
            ctx->pc = 0x12F4F4u;
            goto label_12f4f4;
        }
    }
    ctx->pc = 0x12F4D8u;
    // 0x12f4d8: 0x8e2417f4  lw          $a0, 0x17F4($s1)
    ctx->pc = 0x12f4d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6132)));
    // 0x12f4dc: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x12f4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x12f4e0: 0x8fa6004c  lw          $a2, 0x4C($sp)
    ctx->pc = 0x12f4e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x12f4e4: 0xc050540  jal         func_141500
    ctx->pc = 0x12F4E4u;
    SET_GPR_U32(ctx, 31, 0x12F4ECu);
    ctx->pc = 0x12F4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F4E4u;
    // 0x12f4e8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141500u, 0x12F4E4u, 0x12F4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F4ECu;
label_12f4ec:
    // 0x12f4ec: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x12F4ECu;
    {
        const bool branch_taken_0x12f4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F4ECu;
        // 0x12f4f0: 0xae2217fc  sw          $v0, 0x17FC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 6140), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f4ec) {
            ctx->pc = 0x12F518u;
            goto label_12f518;
        }
    }
    ctx->pc = 0x12F4F4u;
label_12f4f4:
    // 0x12f4f4: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x12f4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x12f4f8: 0x8fa6004c  lw          $a2, 0x4C($sp)
    ctx->pc = 0x12f4f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x12f4fc: 0xc050610  jal         func_141840
    ctx->pc = 0x12F4FCu;
    SET_GPR_U32(ctx, 31, 0x12F504u);
    ctx->pc = 0x12F500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F4FCu;
    // 0x12f500: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x12F4FCu, 0x12F504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F504u;
label_12f504:
    // 0x12f504: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12F504u;
    {
        const bool branch_taken_0x12f504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F504u;
        // 0x12f508: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f504) {
            ctx->pc = 0x12F51Cu;
            goto label_12f51c;
        }
    }
    ctx->pc = 0x12F50Cu;
label_12f50c:
    // 0x12f50c: 0xc0506dc  jal         func_141B70
    ctx->pc = 0x12F50Cu;
    SET_GPR_U32(ctx, 31, 0x12F514u);
    ctx->pc = 0x12F510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F50Cu;
    // 0x12f510: 0x8e2417fc  lw          $a0, 0x17FC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141B70u, 0x12F50Cu, 0x12F514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F514u;
label_12f514:
    // 0x12f514: 0xae2217fc  sw          $v0, 0x17FC($s1)
    ctx->pc = 0x12f514u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6140), GPR_U32(ctx, 2));
label_12f518:
    // 0x12f518: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x12f518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_12f51c:
    // 0x12f51c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x12f51cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x12f520: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x12f520u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12f524: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x12f524u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12f528: 0x3e00008  jr          $ra
    ctx->pc = 0x12F528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12F52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F528u;
        // 0x12f52c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F530u;
}
