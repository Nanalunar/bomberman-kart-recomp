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

// Function: sub_0017E3D0
// Address: 0x17e3d0 - 0x17e580
void sub_0017E3D0_0x17e3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017E3D0_0x17e3d0");
#endif

    switch (ctx->pc) {
        case 0x17e3f0u: goto label_17e3f0;
        case 0x17e400u: goto label_17e400;
        case 0x17e408u: goto label_17e408;
        case 0x17e464u: goto label_17e464;
        case 0x17e4e8u: goto label_17e4e8;
        case 0x17e500u: goto label_17e500;
        case 0x17e508u: goto label_17e508;
        case 0x17e510u: goto label_17e510;
        case 0x17e540u: goto label_17e540;
        case 0x17e550u: goto label_17e550;
        case 0x17e558u: goto label_17e558;
        case 0x17e564u: goto label_17e564;
        default: break;
    }

    ctx->pc = 0x17e3d0u;

    // 0x17e3d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17e3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17e3d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x17e3d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17e3d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17e3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17e3dc: 0x8ca40208  lw          $a0, 0x208($a1)
    ctx->pc = 0x17e3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 520)));
    // 0x17e3e0: 0x4800009  bltz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x17E3E0u;
    {
        const bool branch_taken_0x17e3e0 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x17E3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E3E0u;
        // 0x17e3e4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e3e0) {
            ctx->pc = 0x17E408u;
            goto label_17e408;
        }
    }
    ctx->pc = 0x17E3E8u;
    // 0x17e3e8: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x17E3E8u;
    SET_GPR_U32(ctx, 31, 0x17E3F0u);
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x17E3E8u, 0x17E3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E3F0u;
label_17e3f0:
    // 0x17e3f0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x17E3F0u;
    {
        const bool branch_taken_0x17e3f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e3f0) {
            ctx->pc = 0x17E408u;
            goto label_17e408;
        }
    }
    ctx->pc = 0x17E3F8u;
    // 0x17e3f8: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x17E3F8u;
    SET_GPR_U32(ctx, 31, 0x17E400u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x17E3F8u, 0x17E400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E400u;
label_17e400:
    // 0x17e400: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x17E400u;
    {
        const bool branch_taken_0x17e400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17E404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E400u;
        // 0x17e404: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e400) {
            ctx->pc = 0x17E568u;
            goto label_17e568;
        }
    }
    ctx->pc = 0x17E408u;
label_17e408:
    // 0x17e408: 0xc6010258  lwc1        $f1, 0x258($s0)
    ctx->pc = 0x17e408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17e40c: 0xc6000244  lwc1        $f0, 0x244($s0)
    ctx->pc = 0x17e40cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 580)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e410: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x17e410u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x17e414: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x17e414u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x17e418: 0xe6000244  swc1        $f0, 0x244($s0)
    ctx->pc = 0x17e418u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 580), bits); }
    // 0x17e41c: 0xc6010258  lwc1        $f1, 0x258($s0)
    ctx->pc = 0x17e41cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17e420: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x17e420u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17e424: 0x0  nop
    ctx->pc = 0x17e424u;
    // NOP
    // 0x17e428: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x17E428u;
    {
        const bool branch_taken_0x17e428 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x17e428) {
            ctx->pc = 0x17E464u;
            goto label_17e464;
        }
    }
    ctx->pc = 0x17E430u;
    // 0x17e430: 0xc6000244  lwc1        $f0, 0x244($s0)
    ctx->pc = 0x17e430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 580)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e434: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x17e434u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17e438: 0x0  nop
    ctx->pc = 0x17e438u;
    // NOP
    // 0x17e43c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x17E43Cu;
    {
        const bool branch_taken_0x17e43c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x17e43c) {
            ctx->pc = 0x17E464u;
            goto label_17e464;
        }
    }
    ctx->pc = 0x17E444u;
    // 0x17e444: 0xe6020244  swc1        $f2, 0x244($s0)
    ctx->pc = 0x17e444u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 580), bits); }
    // 0x17e448: 0xc6000258  lwc1        $f0, 0x258($s0)
    ctx->pc = 0x17e448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e44c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x17e44cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x17e450: 0xe6000258  swc1        $f0, 0x258($s0)
    ctx->pc = 0x17e450u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 600), bits); }
    // 0x17e454: 0x8e020210  lw          $v0, 0x210($s0)
    ctx->pc = 0x17e454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 528)));
    // 0x17e458: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x17e458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x17e45c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x17E45Cu;
    {
        const bool branch_taken_0x17e45c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17E460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E45Cu;
        // 0x17e460: 0xae020210  sw          $v0, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e45c) {
            ctx->pc = 0x17E4B8u;
            goto label_17e4b8;
        }
    }
    ctx->pc = 0x17E464u;
label_17e464:
    // 0x17e464: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x17e464u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17e468: 0x0  nop
    ctx->pc = 0x17e468u;
    // NOP
    // 0x17e46c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x17e46cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17e470: 0x0  nop
    ctx->pc = 0x17e470u;
    // NOP
    // 0x17e474: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x17E474u;
    {
        const bool branch_taken_0x17e474 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17e474) {
            ctx->pc = 0x17E4B8u;
            goto label_17e4b8;
        }
    }
    ctx->pc = 0x17E47Cu;
    // 0x17e47c: 0xc6000244  lwc1        $f0, 0x244($s0)
    ctx->pc = 0x17e47cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 580)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e480: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17e480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17e484: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x17e484u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17e488: 0x0  nop
    ctx->pc = 0x17e488u;
    // NOP
    // 0x17e48c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x17e48cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17e490: 0x0  nop
    ctx->pc = 0x17e490u;
    // NOP
    // 0x17e494: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x17E494u;
    {
        const bool branch_taken_0x17e494 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17e494) {
            ctx->pc = 0x17E4B8u;
            goto label_17e4b8;
        }
    }
    ctx->pc = 0x17E49Cu;
    // 0x17e49c: 0xe6010244  swc1        $f1, 0x244($s0)
    ctx->pc = 0x17e49cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 580), bits); }
    // 0x17e4a0: 0xc6000258  lwc1        $f0, 0x258($s0)
    ctx->pc = 0x17e4a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e4a4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x17e4a4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x17e4a8: 0xe6000258  swc1        $f0, 0x258($s0)
    ctx->pc = 0x17e4a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 600), bits); }
    // 0x17e4ac: 0x8e020210  lw          $v0, 0x210($s0)
    ctx->pc = 0x17e4acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 528)));
    // 0x17e4b0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x17e4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x17e4b4: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x17e4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
label_17e4b8:
    // 0x17e4b8: 0xc6010254  lwc1        $f1, 0x254($s0)
    ctx->pc = 0x17e4b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 596)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17e4bc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17e4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17e4c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17e4c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17e4c4: 0x0  nop
    ctx->pc = 0x17e4c4u;
    // NOP
    // 0x17e4c8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x17e4c8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x17e4cc: 0xe6000254  swc1        $f0, 0x254($s0)
    ctx->pc = 0x17e4ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 596), bits); }
    // 0x17e4d0: 0x8e020210  lw          $v0, 0x210($s0)
    ctx->pc = 0x17e4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 528)));
    // 0x17e4d4: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x17e4d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17e4d8: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x17E4D8u;
    {
        const bool branch_taken_0x17e4d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17E4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E4D8u;
        // 0x17e4dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e4d8) {
            ctx->pc = 0x17E55Cu;
            goto label_17e55c;
        }
    }
    ctx->pc = 0x17E4E0u;
    // 0x17e4e0: 0xc0626d4  jal         func_189B50
    ctx->pc = 0x17E4E0u;
    SET_GPR_U32(ctx, 31, 0x17E4E8u);
    ctx->pc = 0x17E4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E4E0u;
    // 0x17e4e4: 0x26040190  addiu       $a0, $s0, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189B50u, 0x17E4E0u, 0x17E4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E4E8u;
label_17e4e8:
    // 0x17e4e8: 0x8e060208  lw          $a2, 0x208($s0)
    ctx->pc = 0x17e4e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 520)));
    // 0x17e4ec: 0x4c00006  bltz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x17E4ECu;
    {
        const bool branch_taken_0x17e4ec = (GPR_S64(ctx, 6) < 0);
        ctx->pc = 0x17E4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E4ECu;
        // 0x17e4f0: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e4ec) {
            ctx->pc = 0x17E508u;
            goto label_17e508;
        }
    }
    ctx->pc = 0x17E4F4u;
    // 0x17e4f4: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x17e4f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x17e4f8: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x17E4F8u;
    SET_GPR_U32(ctx, 31, 0x17E500u);
    ctx->pc = 0x17E4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E4F8u;
    // 0x17e4fc: 0x26050190  addiu       $a1, $s0, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x17E4F8u, 0x17E500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E500u;
label_17e500:
    // 0x17e500: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x17E500u;
    {
        const bool branch_taken_0x17e500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17E504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E500u;
        // 0x17e504: 0x8e030204  lw          $v1, 0x204($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 516)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e500) {
            ctx->pc = 0x17E514u;
            goto label_17e514;
        }
    }
    ctx->pc = 0x17E508u;
label_17e508:
    // 0x17e508: 0xc0504c0  jal         func_141300
    ctx->pc = 0x17E508u;
    SET_GPR_U32(ctx, 31, 0x17E510u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x17E508u, 0x17E510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E510u;
label_17e510:
    // 0x17e510: 0x8e030204  lw          $v1, 0x204($s0)
    ctx->pc = 0x17e510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 516)));
label_17e514:
    // 0x17e514: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17e514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17e518: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x17E518u;
    {
        const bool branch_taken_0x17e518 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x17E51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E518u;
        // 0x17e51c: 0x26040190  addiu       $a0, $s0, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e518) {
            ctx->pc = 0x17E544u;
            goto label_17e544;
        }
    }
    ctx->pc = 0x17E520u;
    // 0x17e520: 0x8e040208  lw          $a0, 0x208($s0)
    ctx->pc = 0x17e520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 520)));
    // 0x17e524: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x17E524u;
    {
        const bool branch_taken_0x17e524 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x17e524) {
            ctx->pc = 0x17E540u;
            goto label_17e540;
        }
    }
    ctx->pc = 0x17E52Cu;
    // 0x17e52c: 0x8e05020c  lw          $a1, 0x20C($s0)
    ctx->pc = 0x17e52cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 524)));
    // 0x17e530: 0x26060260  addiu       $a2, $s0, 0x260
    ctx->pc = 0x17e530u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 608));
    // 0x17e534: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x17e534u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17e538: 0xc04deac  jal         func_137AB0
    ctx->pc = 0x17E538u;
    SET_GPR_U32(ctx, 31, 0x17E540u);
    ctx->pc = 0x17E53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E538u;
    // 0x17e53c: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AB0u, 0x17E538u, 0x17E540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E540u;
label_17e540:
    // 0x17e540: 0x26040190  addiu       $a0, $s0, 0x190
    ctx->pc = 0x17e540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 400));
label_17e544:
    // 0x17e544: 0x26050260  addiu       $a1, $s0, 0x260
    ctx->pc = 0x17e544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 608));
    // 0x17e548: 0xc04dd60  jal         func_137580
    ctx->pc = 0x17E548u;
    SET_GPR_U32(ctx, 31, 0x17E550u);
    ctx->pc = 0x17E54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E548u;
    // 0x17e54c: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137580u, 0x17E548u, 0x17E550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E550u;
label_17e550:
    // 0x17e550: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x17E550u;
    SET_GPR_U32(ctx, 31, 0x17E558u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x17E550u, 0x17E558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E558u;
label_17e558:
    // 0x17e558: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17e558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_17e55c:
    // 0x17e55c: 0xc05f7d0  jal         func_17DF40
    ctx->pc = 0x17E55Cu;
    SET_GPR_U32(ctx, 31, 0x17E564u);
    ctx->pc = 0x17DF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DF40u, 0x17E55Cu, 0x17E564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E564u;
label_17e564:
    // 0x17e564: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x17e564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_17e568:
    // 0x17e568: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17e568u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17e56c: 0x3e00008  jr          $ra
    ctx->pc = 0x17E56Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17E570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E56Cu;
        // 0x17e570: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17E56Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17E574u;
    // 0x17e574: 0x0  nop
    ctx->pc = 0x17e574u;
    // NOP
    // 0x17e578: 0x0  nop
    ctx->pc = 0x17e578u;
    // NOP
    // 0x17e57c: 0x0  nop
    ctx->pc = 0x17e57cu;
    // NOP
    ctx->pc = 0x17e580u;
}
