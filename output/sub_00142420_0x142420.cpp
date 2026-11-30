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

// Function: sub_00142420
// Address: 0x142420 - 0x142a40
void sub_00142420_0x142420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00142420_0x142420");
#endif

    switch (ctx->pc) {
        case 0x142478u: goto label_142478;
        case 0x142488u: goto label_142488;
        case 0x1424a0u: goto label_1424a0;
        case 0x1424b8u: goto label_1424b8;
        case 0x1424ccu: goto label_1424cc;
        case 0x142600u: goto label_142600;
        case 0x1427e4u: goto label_1427e4;
        case 0x142804u: goto label_142804;
        case 0x14283cu: goto label_14283c;
        case 0x142874u: goto label_142874;
        case 0x1428fcu: goto label_1428fc;
        case 0x14291cu: goto label_14291c;
        case 0x142970u: goto label_142970;
        case 0x1429b0u: goto label_1429b0;
        case 0x1429d0u: goto label_1429d0;
        default: break;
    }

    ctx->pc = 0x142420u;

    // 0x142420: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x142420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x142424: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x142424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x142428: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x142428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x14242c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14242cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x142430: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x142430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x142434: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x142434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x142438: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x142438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14243c: 0xafa40080  sw          $a0, 0x80($sp)
    ctx->pc = 0x14243cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 4));
    // 0x142440: 0xafa50090  sw          $a1, 0x90($sp)
    ctx->pc = 0x142440u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 5));
    // 0x142444: 0xafa600a0  sw          $a2, 0xA0($sp)
    ctx->pc = 0x142444u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 6));
    // 0x142448: 0xe7ac00b0  swc1        $f12, 0xB0($sp)
    ctx->pc = 0x142448u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x14244c: 0xe7ad00c0  swc1        $f13, 0xC0($sp)
    ctx->pc = 0x14244cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x142450: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x142450u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x142454: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x142454u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142458: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x142458u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14245c: 0x0  nop
    ctx->pc = 0x14245cu;
    // NOP
    // 0x142460: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x142460u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x142464: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x142464u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x142468: 0x0  nop
    ctx->pc = 0x142468u;
    // NOP
    // 0x14246c: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x14246cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x142470: 0xc0508fc  jal         func_1423F0
    ctx->pc = 0x142470u;
    SET_GPR_U32(ctx, 31, 0x142478u);
    ctx->pc = 0x1423F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1423F0u, 0x142470u, 0x142478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142478u;
label_142478:
    // 0x142478: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x142478u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14247c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14247cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142480: 0x100000ad  b           . + 4 + (0xAD << 2)
    ctx->pc = 0x142480u;
    {
        const bool branch_taken_0x142480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x142480) {
            ctx->pc = 0x142738u;
            goto label_142738;
        }
    }
    ctx->pc = 0x142488u;
label_142488:
    // 0x142488: 0x2921824  and         $v1, $s4, $s2
    ctx->pc = 0x142488u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & GPR_U64(ctx, 18));
    // 0x14248c: 0x106000a8  beqz        $v1, . + 4 + (0xA8 << 2)
    ctx->pc = 0x14248Cu;
    {
        const bool branch_taken_0x14248c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x14248c) {
            ctx->pc = 0x142730u;
            goto label_142730;
        }
    }
    ctx->pc = 0x142494u;
    // 0x142494: 0x26040006  addiu       $a0, $s0, 0x6
    ctx->pc = 0x142494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    // 0x142498: 0xc04698c  jal         func_11A630
    ctx->pc = 0x142498u;
    SET_GPR_U32(ctx, 31, 0x1424A0u);
    ctx->pc = 0x11A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A630u, 0x142498u, 0x1424A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1424A0u;
label_1424a0:
    // 0x1424a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1424a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1424a4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1424a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1424a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1424a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1424ac: 0x8fa500a0  lw          $a1, 0xA0($sp)
    ctx->pc = 0x1424acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1424b0: 0xc045cd8  jal         func_117360
    ctx->pc = 0x1424B0u;
    SET_GPR_U32(ctx, 31, 0x1424B8u);
    ctx->pc = 0x117360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117360u, 0x1424B0u, 0x1424B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1424B8u;
label_1424b8:
    // 0x1424b8: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x1424b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x1424bc: 0x26240010  addiu       $a0, $s1, 0x10
    ctx->pc = 0x1424bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1424c0: 0x8fa500a0  lw          $a1, 0xA0($sp)
    ctx->pc = 0x1424c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1424c4: 0xc045cd8  jal         func_117360
    ctx->pc = 0x1424C4u;
    SET_GPR_U32(ctx, 31, 0x1424CCu);
    ctx->pc = 0x117360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117360u, 0x1424C4u, 0x1424CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1424CCu;
label_1424cc:
    // 0x1424cc: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x1424ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x1424d0: 0xc7a10074  lwc1        $f1, 0x74($sp)
    ctx->pc = 0x1424d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1424d4: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x1424d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1424d8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1424d8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1424dc: 0x0  nop
    ctx->pc = 0x1424dcu;
    // NOP
    // 0x1424e0: 0x45010047  bc1t        . + 4 + (0x47 << 2)
    ctx->pc = 0x1424E0u;
    {
        const bool branch_taken_0x1424e0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1424e0) {
            ctx->pc = 0x142600u;
            goto label_142600;
        }
    }
    ctx->pc = 0x1424E8u;
    // 0x1424e8: 0xc7a10078  lwc1        $f1, 0x78($sp)
    ctx->pc = 0x1424e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1424ec: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x1424ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1424f0: 0x46000882  mul.s       $f2, $f1, $f0
    ctx->pc = 0x1424f0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1424f4: 0xc7a10074  lwc1        $f1, 0x74($sp)
    ctx->pc = 0x1424f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1424f8: 0xc7a00074  lwc1        $f0, 0x74($sp)
    ctx->pc = 0x1424f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1424fc: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1424fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x142500: 0x46001003  div.s       $f0, $f2, $f0
    ctx->pc = 0x142500u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x142504: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x142504u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x142508: 0xc7a10078  lwc1        $f1, 0x78($sp)
    ctx->pc = 0x142508u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14250c: 0xc7a000b0  lwc1        $f0, 0xB0($sp)
    ctx->pc = 0x14250cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x142510: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x142510u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x142514: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x142514u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x142518: 0xc7a10078  lwc1        $f1, 0x78($sp)
    ctx->pc = 0x142518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14251c: 0xc7a000c0  lwc1        $f0, 0xC0($sp)
    ctx->pc = 0x14251cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x142520: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x142520u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x142524: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x142524u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x142528: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x142528u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14252c: 0x0  nop
    ctx->pc = 0x14252cu;
    // NOP
    // 0x142530: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x142530u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x142534: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x142534u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x142538: 0xc7a10078  lwc1        $f1, 0x78($sp)
    ctx->pc = 0x142538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14253c: 0xc7a0007c  lwc1        $f0, 0x7C($sp)
    ctx->pc = 0x14253cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x142540: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x142540u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x142544: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x142544u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x142548: 0xc7a10074  lwc1        $f1, 0x74($sp)
    ctx->pc = 0x142548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14254c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14254cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x142550: 0x0  nop
    ctx->pc = 0x142550u;
    // NOP
    // 0x142554: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x142554u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x142558: 0x0  nop
    ctx->pc = 0x142558u;
    // NOP
    // 0x14255c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x14255Cu;
    {
        const bool branch_taken_0x14255c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x14255c) {
            ctx->pc = 0x142570u;
            goto label_142570;
        }
    }
    ctx->pc = 0x142564u;
    // 0x142564: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x142564u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x142568: 0x0  nop
    ctx->pc = 0x142568u;
    // NOP
    // 0x14256c: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x14256cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
label_142570:
    // 0x142570: 0xc7a10078  lwc1        $f1, 0x78($sp)
    ctx->pc = 0x142570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x142574: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x142574u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x142578: 0x0  nop
    ctx->pc = 0x142578u;
    // NOP
    // 0x14257c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x14257cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x142580: 0x0  nop
    ctx->pc = 0x142580u;
    // NOP
    // 0x142584: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x142584u;
    {
        const bool branch_taken_0x142584 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x142584) {
            ctx->pc = 0x142598u;
            goto label_142598;
        }
    }
    ctx->pc = 0x14258Cu;
    // 0x14258c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14258cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x142590: 0x0  nop
    ctx->pc = 0x142590u;
    // NOP
    // 0x142594: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x142594u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
label_142598:
    // 0x142598: 0xc7a10074  lwc1        $f1, 0x74($sp)
    ctx->pc = 0x142598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14259c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x14259cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1425a0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1425a0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1425a4: 0x0  nop
    ctx->pc = 0x1425a4u;
    // NOP
    // 0x1425a8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1425a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1425ac: 0x0  nop
    ctx->pc = 0x1425acu;
    // NOP
    // 0x1425b0: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1425B0u;
    {
        const bool branch_taken_0x1425b0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1425b0) {
            ctx->pc = 0x1425C8u;
            goto label_1425c8;
        }
    }
    ctx->pc = 0x1425B8u;
    // 0x1425b8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1425b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1425bc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1425bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1425c0: 0x0  nop
    ctx->pc = 0x1425c0u;
    // NOP
    // 0x1425c4: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x1425c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
label_1425c8:
    // 0x1425c8: 0xc7a10078  lwc1        $f1, 0x78($sp)
    ctx->pc = 0x1425c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1425cc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1425ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1425d0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1425d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1425d4: 0x0  nop
    ctx->pc = 0x1425d4u;
    // NOP
    // 0x1425d8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1425d8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1425dc: 0x0  nop
    ctx->pc = 0x1425dcu;
    // NOP
    // 0x1425e0: 0x4501004b  bc1t        . + 4 + (0x4B << 2)
    ctx->pc = 0x1425E0u;
    {
        const bool branch_taken_0x1425e0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1425e0) {
            ctx->pc = 0x142710u;
            goto label_142710;
        }
    }
    ctx->pc = 0x1425E8u;
    // 0x1425e8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1425e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1425ec: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1425ecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1425f0: 0x0  nop
    ctx->pc = 0x1425f0u;
    // NOP
    // 0x1425f4: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x1425f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x1425f8: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x1425F8u;
    {
        const bool branch_taken_0x1425f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1425f8) {
            ctx->pc = 0x142710u;
            goto label_142710;
        }
    }
    ctx->pc = 0x142600u;
label_142600:
    // 0x142600: 0xc7a10074  lwc1        $f1, 0x74($sp)
    ctx->pc = 0x142600u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x142604: 0xc7a00074  lwc1        $f0, 0x74($sp)
    ctx->pc = 0x142604u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x142608: 0x46000882  mul.s       $f2, $f1, $f0
    ctx->pc = 0x142608u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x14260c: 0xc7a10078  lwc1        $f1, 0x78($sp)
    ctx->pc = 0x14260cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x142610: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x142610u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x142614: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x142614u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x142618: 0x46001003  div.s       $f0, $f2, $f0
    ctx->pc = 0x142618u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x14261c: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x14261cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x142620: 0xc7a10074  lwc1        $f1, 0x74($sp)
    ctx->pc = 0x142620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x142624: 0xc7a000b0  lwc1        $f0, 0xB0($sp)
    ctx->pc = 0x142624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x142628: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x142628u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x14262c: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x14262cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x142630: 0xc7a10074  lwc1        $f1, 0x74($sp)
    ctx->pc = 0x142630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x142634: 0xc7a000c0  lwc1        $f0, 0xC0($sp)
    ctx->pc = 0x142634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x142638: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x142638u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x14263c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x14263cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x142640: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x142640u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x142644: 0x0  nop
    ctx->pc = 0x142644u;
    // NOP
    // 0x142648: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x142648u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x14264c: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x14264cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x142650: 0xc7a10074  lwc1        $f1, 0x74($sp)
    ctx->pc = 0x142650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x142654: 0xc7a0007c  lwc1        $f0, 0x7C($sp)
    ctx->pc = 0x142654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x142658: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x142658u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x14265c: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x14265cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x142660: 0xc7a10074  lwc1        $f1, 0x74($sp)
    ctx->pc = 0x142660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x142664: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x142664u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x142668: 0x0  nop
    ctx->pc = 0x142668u;
    // NOP
    // 0x14266c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x14266cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x142670: 0x0  nop
    ctx->pc = 0x142670u;
    // NOP
    // 0x142674: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x142674u;
    {
        const bool branch_taken_0x142674 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x142674) {
            ctx->pc = 0x142688u;
            goto label_142688;
        }
    }
    ctx->pc = 0x14267Cu;
    // 0x14267c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14267cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x142680: 0x0  nop
    ctx->pc = 0x142680u;
    // NOP
    // 0x142684: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x142684u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
label_142688:
    // 0x142688: 0xc7a10078  lwc1        $f1, 0x78($sp)
    ctx->pc = 0x142688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14268c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14268cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x142690: 0x0  nop
    ctx->pc = 0x142690u;
    // NOP
    // 0x142694: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x142694u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x142698: 0x0  nop
    ctx->pc = 0x142698u;
    // NOP
    // 0x14269c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x14269Cu;
    {
        const bool branch_taken_0x14269c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x14269c) {
            ctx->pc = 0x1426B0u;
            goto label_1426b0;
        }
    }
    ctx->pc = 0x1426A4u;
    // 0x1426a4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1426a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1426a8: 0x0  nop
    ctx->pc = 0x1426a8u;
    // NOP
    // 0x1426ac: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x1426acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
label_1426b0:
    // 0x1426b0: 0xc7a10074  lwc1        $f1, 0x74($sp)
    ctx->pc = 0x1426b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1426b4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1426b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1426b8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1426b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1426bc: 0x0  nop
    ctx->pc = 0x1426bcu;
    // NOP
    // 0x1426c0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1426c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1426c4: 0x0  nop
    ctx->pc = 0x1426c4u;
    // NOP
    // 0x1426c8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1426C8u;
    {
        const bool branch_taken_0x1426c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1426c8) {
            ctx->pc = 0x1426E0u;
            goto label_1426e0;
        }
    }
    ctx->pc = 0x1426D0u;
    // 0x1426d0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1426d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1426d4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1426d4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1426d8: 0x0  nop
    ctx->pc = 0x1426d8u;
    // NOP
    // 0x1426dc: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x1426dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
label_1426e0:
    // 0x1426e0: 0xc7a10078  lwc1        $f1, 0x78($sp)
    ctx->pc = 0x1426e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1426e4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1426e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1426e8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1426e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1426ec: 0x0  nop
    ctx->pc = 0x1426ecu;
    // NOP
    // 0x1426f0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1426f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1426f4: 0x0  nop
    ctx->pc = 0x1426f4u;
    // NOP
    // 0x1426f8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1426F8u;
    {
        const bool branch_taken_0x1426f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1426f8) {
            ctx->pc = 0x142710u;
            goto label_142710;
        }
    }
    ctx->pc = 0x142700u;
    // 0x142700: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x142700u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x142704: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x142704u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x142708: 0x0  nop
    ctx->pc = 0x142708u;
    // NOP
    // 0x14270c: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x14270cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
label_142710:
    // 0x142710: 0xc7a1006c  lwc1        $f1, 0x6C($sp)
    ctx->pc = 0x142710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x142714: 0xc7a00074  lwc1        $f0, 0x74($sp)
    ctx->pc = 0x142714u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x142718: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x142718u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x14271c: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x14271cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x142720: 0xc7a10070  lwc1        $f1, 0x70($sp)
    ctx->pc = 0x142720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x142724: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x142724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x142728: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x142728u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x14272c: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x14272cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
label_142730:
    // 0x142730: 0x129040  sll         $s2, $s2, 1
    ctx->pc = 0x142730u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x142734: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x142734u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_142738:
    // 0x142738: 0x2a030004  slti        $v1, $s0, 0x4
    ctx->pc = 0x142738u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x14273c: 0x1460ff52  bnez        $v1, . + 4 + (-0xAE << 2)
    ctx->pc = 0x14273Cu;
    {
        const bool branch_taken_0x14273c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14273c) {
            ctx->pc = 0x142488u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142488;
        }
    }
    ctx->pc = 0x142744u;
    // 0x142744: 0xc7a1006c  lwc1        $f1, 0x6C($sp)
    ctx->pc = 0x142744u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x142748: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x142748u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x14274c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x14274cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x142750: 0x0  nop
    ctx->pc = 0x142750u;
    // NOP
    // 0x142754: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x142754u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x142758: 0x0  nop
    ctx->pc = 0x142758u;
    // NOP
    // 0x14275c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x14275Cu;
    {
        const bool branch_taken_0x14275c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x14275c) {
            ctx->pc = 0x142774u;
            goto label_142774;
        }
    }
    ctx->pc = 0x142764u;
    // 0x142764: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x142764u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x142768: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x142768u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14276c: 0x0  nop
    ctx->pc = 0x14276cu;
    // NOP
    // 0x142770: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x142770u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
label_142774:
    // 0x142774: 0xc7a10070  lwc1        $f1, 0x70($sp)
    ctx->pc = 0x142774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x142778: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x142778u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x14277c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x14277cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x142780: 0x0  nop
    ctx->pc = 0x142780u;
    // NOP
    // 0x142784: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x142784u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x142788: 0x0  nop
    ctx->pc = 0x142788u;
    // NOP
    // 0x14278c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x14278Cu;
    {
        const bool branch_taken_0x14278c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x14278c) {
            ctx->pc = 0x1427A4u;
            goto label_1427a4;
        }
    }
    ctx->pc = 0x142794u;
    // 0x142794: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x142794u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x142798: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x142798u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14279c: 0x0  nop
    ctx->pc = 0x14279cu;
    // NOP
    // 0x1427a0: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x1427a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
label_1427a4:
    // 0x1427a4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1427a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1427a8: 0x12630032  beq         $s3, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x1427A8u;
    {
        const bool branch_taken_0x1427a8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x1427a8) {
            ctx->pc = 0x142874u;
            goto label_142874;
        }
    }
    ctx->pc = 0x1427B0u;
    // 0x1427b0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1427b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1427b4: 0x12630021  beq         $s3, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1427B4u;
    {
        const bool branch_taken_0x1427b4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x1427b4) {
            ctx->pc = 0x14283Cu;
            goto label_14283c;
        }
    }
    ctx->pc = 0x1427BCu;
    // 0x1427bc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1427bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1427c0: 0x12630010  beq         $s3, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1427C0u;
    {
        const bool branch_taken_0x1427c0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x1427c0) {
            ctx->pc = 0x142804u;
            goto label_142804;
        }
    }
    ctx->pc = 0x1427C8u;
    // 0x1427c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1427c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1427cc: 0x12630035  beq         $s3, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x1427CCu;
    {
        const bool branch_taken_0x1427cc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x1427cc) {
            ctx->pc = 0x1428A4u;
            goto label_1428a4;
        }
    }
    ctx->pc = 0x1427D4u;
    // 0x1427d4: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1427D4u;
    {
        const bool branch_taken_0x1427d4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1427d4) {
            ctx->pc = 0x1427E4u;
            goto label_1427e4;
        }
    }
    ctx->pc = 0x1427DCu;
    // 0x1427dc: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x1427DCu;
    {
        const bool branch_taken_0x1427dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1427dc) {
            ctx->pc = 0x1428A4u;
            goto label_1428a4;
        }
    }
    ctx->pc = 0x1427E4u;
label_1427e4:
    // 0x1427e4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1427e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1427e8: 0x0  nop
    ctx->pc = 0x1427e8u;
    // NOP
    // 0x1427ec: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x1427ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x1427f0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1427f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1427f4: 0x0  nop
    ctx->pc = 0x1427f4u;
    // NOP
    // 0x1427f8: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x1427f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x1427fc: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1427FCu;
    {
        const bool branch_taken_0x1427fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1427fc) {
            ctx->pc = 0x1428A4u;
            goto label_1428a4;
        }
    }
    ctx->pc = 0x142804u;
label_142804:
    // 0x142804: 0x3c033f66  lui         $v1, 0x3F66
    ctx->pc = 0x142804u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16230 << 16));
    // 0x142808: 0x34636666  ori         $v1, $v1, 0x6666
    ctx->pc = 0x142808u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26214);
    // 0x14280c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x14280cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x142810: 0xc7a0006c  lwc1        $f0, 0x6C($sp)
    ctx->pc = 0x142810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x142814: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x142814u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x142818: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x142818u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x14281c: 0x3c033f66  lui         $v1, 0x3F66
    ctx->pc = 0x14281cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16230 << 16));
    // 0x142820: 0x34636666  ori         $v1, $v1, 0x6666
    ctx->pc = 0x142820u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26214);
    // 0x142824: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x142824u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x142828: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x142828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14282c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x14282cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x142830: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x142830u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x142834: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x142834u;
    {
        const bool branch_taken_0x142834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x142834) {
            ctx->pc = 0x1428A4u;
            goto label_1428a4;
        }
    }
    ctx->pc = 0x14283Cu;
label_14283c:
    // 0x14283c: 0x3c033f4c  lui         $v1, 0x3F4C
    ctx->pc = 0x14283cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16204 << 16));
    // 0x142840: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x142840u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x142844: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x142844u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x142848: 0xc7a0006c  lwc1        $f0, 0x6C($sp)
    ctx->pc = 0x142848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14284c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x14284cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x142850: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x142850u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x142854: 0x3c033f4c  lui         $v1, 0x3F4C
    ctx->pc = 0x142854u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16204 << 16));
    // 0x142858: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x142858u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x14285c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x14285cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x142860: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x142860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x142864: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x142864u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x142868: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x142868u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x14286c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x14286Cu;
    {
        const bool branch_taken_0x14286c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14286c) {
            ctx->pc = 0x1428A4u;
            goto label_1428a4;
        }
    }
    ctx->pc = 0x142874u;
label_142874:
    // 0x142874: 0x3c033f19  lui         $v1, 0x3F19
    ctx->pc = 0x142874u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16153 << 16));
    // 0x142878: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x142878u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x14287c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x14287cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x142880: 0xc7a0006c  lwc1        $f0, 0x6C($sp)
    ctx->pc = 0x142880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x142884: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x142884u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x142888: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x142888u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x14288c: 0x3c033f19  lui         $v1, 0x3F19
    ctx->pc = 0x14288cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16153 << 16));
    // 0x142890: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x142890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x142894: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x142894u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x142898: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x142898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14289c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x14289cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1428a0: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x1428a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
label_1428a4:
    // 0x1428a4: 0xc7a1006c  lwc1        $f1, 0x6C($sp)
    ctx->pc = 0x1428a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1428a8: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x1428a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1428ac: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1428acu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1428b0: 0x0  nop
    ctx->pc = 0x1428b0u;
    // NOP
    // 0x1428b4: 0x4501002e  bc1t        . + 4 + (0x2E << 2)
    ctx->pc = 0x1428B4u;
    {
        const bool branch_taken_0x1428b4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1428b4) {
            ctx->pc = 0x142970u;
            goto label_142970;
        }
    }
    ctx->pc = 0x1428BCu;
    // 0x1428bc: 0x3c0342fe  lui         $v1, 0x42FE
    ctx->pc = 0x1428bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17150 << 16));
    // 0x1428c0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1428c0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1428c4: 0xc7a0006c  lwc1        $f0, 0x6C($sp)
    ctx->pc = 0x1428c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1428c8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1428c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1428cc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1428ccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1428d0: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1428d0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1428d4: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x1428d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1428d8: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1428d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1428dc: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x1428dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1428e0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1428e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1428e4: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1428E4u;
    {
        const bool branch_taken_0x1428e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1428e4) {
            ctx->pc = 0x1428FCu;
            goto label_1428fc;
        }
    }
    ctx->pc = 0x1428ECu;
    // 0x1428ec: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x1428ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1428f0: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1428f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1428f4: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x1428F4u;
    {
        const bool branch_taken_0x1428f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1428f4) {
            ctx->pc = 0x142A14u;
            goto label_142a14;
        }
    }
    ctx->pc = 0x1428FCu;
label_1428fc:
    // 0x1428fc: 0xc7a10070  lwc1        $f1, 0x70($sp)
    ctx->pc = 0x1428fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x142900: 0xc7a0006c  lwc1        $f0, 0x6C($sp)
    ctx->pc = 0x142900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x142904: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x142904u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x142908: 0x0  nop
    ctx->pc = 0x142908u;
    // NOP
    // 0x14290c: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x14290cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x142910: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x142910u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142914: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x142914u;
    {
        const bool branch_taken_0x142914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x142914) {
            ctx->pc = 0x142930u;
            goto label_142930;
        }
    }
    ctx->pc = 0x14291Cu;
label_14291c:
    // 0x14291c: 0xc7a1007c  lwc1        $f1, 0x7C($sp)
    ctx->pc = 0x14291cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x142920: 0xc7a0007c  lwc1        $f0, 0x7C($sp)
    ctx->pc = 0x142920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x142924: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x142924u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x142928: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x142928u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x14292c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x14292cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_142930:
    // 0x142930: 0x2a030002  slti        $v1, $s0, 0x2
    ctx->pc = 0x142930u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x142934: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x142934u;
    {
        const bool branch_taken_0x142934 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x142934) {
            ctx->pc = 0x14291Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14291c;
        }
    }
    ctx->pc = 0x14293Cu;
    // 0x14293c: 0x3c0342fe  lui         $v1, 0x42FE
    ctx->pc = 0x14293cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17150 << 16));
    // 0x142940: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x142940u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x142944: 0x3c034280  lui         $v1, 0x4280
    ctx->pc = 0x142944u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17024 << 16));
    // 0x142948: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x142948u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x14294c: 0xc7a0007c  lwc1        $f0, 0x7C($sp)
    ctx->pc = 0x14294cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x142950: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x142950u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x142954: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x142954u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x142958: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x142958u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x14295c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x14295cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x142960: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x142960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x142964: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x142964u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x142968: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x142968u;
    {
        const bool branch_taken_0x142968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x142968) {
            ctx->pc = 0x142A14u;
            goto label_142a14;
        }
    }
    ctx->pc = 0x142970u;
label_142970:
    // 0x142970: 0x3c0342fe  lui         $v1, 0x42FE
    ctx->pc = 0x142970u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17150 << 16));
    // 0x142974: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x142974u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x142978: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x142978u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14297c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x14297cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x142980: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x142980u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x142984: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x142984u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x142988: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x142988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x14298c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x14298cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x142990: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x142990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x142994: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x142994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x142998: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x142998u;
    {
        const bool branch_taken_0x142998 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x142998) {
            ctx->pc = 0x1429B0u;
            goto label_1429b0;
        }
    }
    ctx->pc = 0x1429A0u;
    // 0x1429a0: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x1429a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1429a4: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1429a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1429a8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1429A8u;
    {
        const bool branch_taken_0x1429a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1429a8) {
            ctx->pc = 0x142A14u;
            goto label_142a14;
        }
    }
    ctx->pc = 0x1429B0u;
label_1429b0:
    // 0x1429b0: 0xc7a1006c  lwc1        $f1, 0x6C($sp)
    ctx->pc = 0x1429b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1429b4: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x1429b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1429b8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1429b8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1429bc: 0x0  nop
    ctx->pc = 0x1429bcu;
    // NOP
    // 0x1429c0: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x1429c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x1429c4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1429c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1429c8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1429C8u;
    {
        const bool branch_taken_0x1429c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1429c8) {
            ctx->pc = 0x1429E4u;
            goto label_1429e4;
        }
    }
    ctx->pc = 0x1429D0u;
label_1429d0:
    // 0x1429d0: 0xc7a1007c  lwc1        $f1, 0x7C($sp)
    ctx->pc = 0x1429d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1429d4: 0xc7a0007c  lwc1        $f0, 0x7C($sp)
    ctx->pc = 0x1429d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1429d8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1429d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1429dc: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x1429dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x1429e0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1429e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1429e4:
    // 0x1429e4: 0x0  nop
    ctx->pc = 0x1429e4u;
    // NOP
    // 0x1429e8: 0x2a030002  slti        $v1, $s0, 0x2
    ctx->pc = 0x1429e8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1429ec: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1429ECu;
    {
        const bool branch_taken_0x1429ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1429ec) {
            ctx->pc = 0x1429D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1429d0;
        }
    }
    ctx->pc = 0x1429F4u;
    // 0x1429f4: 0x3c034280  lui         $v1, 0x4280
    ctx->pc = 0x1429f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17024 << 16));
    // 0x1429f8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1429f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1429fc: 0xc7a0007c  lwc1        $f0, 0x7C($sp)
    ctx->pc = 0x1429fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x142a00: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x142a00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x142a04: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x142a04u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x142a08: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x142a08u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x142a0c: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x142a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x142a10: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x142a10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_142a14:
    // 0x142a14: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x142a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x142a18: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x142a18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x142a1c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x142a1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x142a20: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x142a20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x142a24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x142a24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x142a28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x142a28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x142a2c: 0x27bd00d0  addiu       $sp, $sp, 0xD0
    ctx->pc = 0x142a2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x142a30: 0x3e00008  jr          $ra
    ctx->pc = 0x142A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x142A38u;
    // 0x142a38: 0x0  nop
    ctx->pc = 0x142a38u;
    // NOP
    // 0x142a3c: 0x0  nop
    ctx->pc = 0x142a3cu;
    // NOP
    ctx->pc = 0x142a40u;
}
