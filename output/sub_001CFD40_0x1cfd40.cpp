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

// Function: sub_001CFD40
// Address: 0x1cfd40 - 0x1d02d0
void sub_001CFD40_0x1cfd40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CFD40_0x1cfd40");
#endif

    switch (ctx->pc) {
        case 0x1cfdd0u: goto label_1cfdd0;
        case 0x1cfdf0u: goto label_1cfdf0;
        case 0x1cfe80u: goto label_1cfe80;
        case 0x1cfe90u: goto label_1cfe90;
        case 0x1cfe98u: goto label_1cfe98;
        case 0x1cff08u: goto label_1cff08;
        case 0x1cff18u: goto label_1cff18;
        case 0x1cff20u: goto label_1cff20;
        case 0x1cff3cu: goto label_1cff3c;
        case 0x1cff80u: goto label_1cff80;
        case 0x1cffa4u: goto label_1cffa4;
        case 0x1cffb0u: goto label_1cffb0;
        case 0x1cffbcu: goto label_1cffbc;
        case 0x1cffc8u: goto label_1cffc8;
        case 0x1cffd4u: goto label_1cffd4;
        case 0x1cffe8u: goto label_1cffe8;
        case 0x1cfffcu: goto label_1cfffc;
        case 0x1d0004u: goto label_1d0004;
        case 0x1d0038u: goto label_1d0038;
        case 0x1d0048u: goto label_1d0048;
        case 0x1d0050u: goto label_1d0050;
        case 0x1d006cu: goto label_1d006c;
        case 0x1d0080u: goto label_1d0080;
        case 0x1d0088u: goto label_1d0088;
        case 0x1d00a0u: goto label_1d00a0;
        case 0x1d00b8u: goto label_1d00b8;
        case 0x1d00c4u: goto label_1d00c4;
        case 0x1d00d0u: goto label_1d00d0;
        case 0x1d00dcu: goto label_1d00dc;
        case 0x1d00f8u: goto label_1d00f8;
        case 0x1d0114u: goto label_1d0114;
        case 0x1d0120u: goto label_1d0120;
        case 0x1d0134u: goto label_1d0134;
        case 0x1d0204u: goto label_1d0204;
        case 0x1d0210u: goto label_1d0210;
        case 0x1d0220u: goto label_1d0220;
        case 0x1d0228u: goto label_1d0228;
        case 0x1d0244u: goto label_1d0244;
        case 0x1d0258u: goto label_1d0258;
        case 0x1d0264u: goto label_1d0264;
        case 0x1d027cu: goto label_1d027c;
        case 0x1d0288u: goto label_1d0288;
        default: break;
    }

    ctx->pc = 0x1cfd40u;

    // 0x1cfd40: 0x27bdfe00  addiu       $sp, $sp, -0x200
    ctx->pc = 0x1cfd40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966784));
    // 0x1cfd44: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1cfd44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1cfd48: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1cfd48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1cfd4c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1cfd4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1cfd50: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1cfd50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1cfd54: 0x27b700dc  addiu       $s7, $sp, 0xDC
    ctx->pc = 0x1cfd54u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1cfd58: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1cfd58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1cfd5c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1cfd5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1cfd60: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1cfd60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1cfd64: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1cfd64u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfd68: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1cfd68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1cfd6c: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1cfd6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1cfd70: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1cfd70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1cfd74: 0x27b200d8  addiu       $s2, $sp, 0xD8
    ctx->pc = 0x1cfd74u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1cfd78: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1cfd78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1cfd7c: 0x27b100d4  addiu       $s1, $sp, 0xD4
    ctx->pc = 0x1cfd7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1cfd80: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1cfd80u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1cfd84: 0x27b000d0  addiu       $s0, $sp, 0xD0
    ctx->pc = 0x1cfd84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1cfd88: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1cfd88u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1cfd8c: 0x78a80160  lq          $t0, 0x160($a1)
    ctx->pc = 0x1cfd8cu;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 352)));
    // 0x1cfd90: 0x78a70170  lq          $a3, 0x170($a1)
    ctx->pc = 0x1cfd90u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 5), 368)));
    // 0x1cfd94: 0x78a60180  lq          $a2, 0x180($a1)
    ctx->pc = 0x1cfd94u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 5), 384)));
    // 0x1cfd98: 0x78a30190  lq          $v1, 0x190($a1)
    ctx->pc = 0x1cfd98u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 400)));
    // 0x1cfd9c: 0x7c880000  sq          $t0, 0x0($a0)
    ctx->pc = 0x1cfd9cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 8));
    // 0x1cfda0: 0x7c870010  sq          $a3, 0x10($a0)
    ctx->pc = 0x1cfda0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 7));
    // 0x1cfda4: 0x7c860020  sq          $a2, 0x20($a0)
    ctx->pc = 0x1cfda4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), GPR_VEC(ctx, 6));
    // 0x1cfda8: 0x7c830030  sq          $v1, 0x30($a0)
    ctx->pc = 0x1cfda8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), GPR_VEC(ctx, 3));
    // 0x1cfdac: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1cfdacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1cfdb0: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x1cfdb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x1cfdb4: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x1cfdb4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x1cfdb8: 0xaee20000  sw          $v0, 0x0($s7)
    ctx->pc = 0x1cfdb8u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
    // 0x1cfdbc: 0xc4ac01b0  lwc1        $f12, 0x1B0($a1)
    ctx->pc = 0x1cfdbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1cfdc0: 0xc4ad01b4  lwc1        $f13, 0x1B4($a1)
    ctx->pc = 0x1cfdc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1cfdc4: 0xc4ae01b8  lwc1        $f14, 0x1B8($a1)
    ctx->pc = 0x1cfdc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1cfdc8: 0xc0460e2  jal         func_118388
    ctx->pc = 0x1CFDC8u;
    SET_GPR_U32(ctx, 31, 0x1CFDD0u);
    ctx->pc = 0x1CFDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFDC8u;
    // 0x1cfdcc: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118388u, 0x1CFDC8u, 0x1CFDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFDD0u;
label_1cfdd0:
    // 0x1cfdd0: 0x7a6301a0  lq          $v1, 0x1A0($s3)
    ctx->pc = 0x1cfdd0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 19), 416)));
    // 0x1cfdd4: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1cfdd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1cfdd8: 0x3c02bdcc  lui         $v0, 0xBDCC
    ctx->pc = 0x1cfdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48588 << 16));
    // 0x1cfddc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1cfddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfde0: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1cfde0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1cfde4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1cfde4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1cfde8: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1CFDE8u;
    SET_GPR_U32(ctx, 31, 0x1CFDF0u);
    ctx->pc = 0x1CFDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFDE8u;
    // 0x1cfdec: 0x7c830000  sq          $v1, 0x0($a0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1CFDE8u, 0x1CFDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFDF0u;
label_1cfdf0:
    // 0x1cfdf0: 0xc6600070  lwc1        $f0, 0x70($s3)
    ctx->pc = 0x1cfdf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cfdf4: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1cfdf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x1cfdf8: 0x27a301f8  addiu       $v1, $sp, 0x1F8
    ctx->pc = 0x1cfdf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 504));
    // 0x1cfdfc: 0x27b601b4  addiu       $s6, $sp, 0x1B4
    ctx->pc = 0x1cfdfcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 436));
    // 0x1cfe00: 0x27b501b8  addiu       $s5, $sp, 0x1B8
    ctx->pc = 0x1cfe00u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 440));
    // 0x1cfe04: 0x4484a000  mtc1        $a0, $f20
    ctx->pc = 0x1cfe04u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1cfe08: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x1cfe08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1cfe0c: 0xc6600074  lwc1        $f0, 0x74($s3)
    ctx->pc = 0x1cfe0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cfe10: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1cfe10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1cfe14: 0xc6600078  lwc1        $f0, 0x78($s3)
    ctx->pc = 0x1cfe14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cfe18: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1cfe18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1cfe1c: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1cfe1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cfe20: 0xc7a00120  lwc1        $f0, 0x120($sp)
    ctx->pc = 0x1cfe20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cfe24: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1cfe24u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1cfe28: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x1cfe28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1cfe2c: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x1cfe2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cfe30: 0xc7a00124  lwc1        $f0, 0x124($sp)
    ctx->pc = 0x1cfe30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cfe34: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1cfe34u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1cfe38: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1cfe38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1cfe3c: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x1cfe3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cfe40: 0xc7a00128  lwc1        $f0, 0x128($sp)
    ctx->pc = 0x1cfe40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cfe44: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1cfe44u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1cfe48: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1cfe48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1cfe4c: 0xaee40000  sw          $a0, 0x0($s7)
    ctx->pc = 0x1cfe4cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 4));
    // 0x1cfe50: 0xdf829248  ld          $v0, -0x6DB8($gp)
    ctx->pc = 0x1cfe50u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 4294939208)));
    // 0x1cfe54: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x1cfe54u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x1cfe58: 0xafa401b0  sw          $a0, 0x1B0($sp)
    ctx->pc = 0x1cfe58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 4));
    // 0x1cfe5c: 0xaec40000  sw          $a0, 0x0($s6)
    ctx->pc = 0x1cfe5cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 4));
    // 0x1cfe60: 0xaea40000  sw          $a0, 0x0($s5)
    ctx->pc = 0x1cfe60u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 4));
    // 0x1cfe64: 0xafa401bc  sw          $a0, 0x1BC($sp)
    ctx->pc = 0x1cfe64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 444), GPR_U32(ctx, 4));
    // 0x1cfe68: 0x8e6405d8  lw          $a0, 0x5D8($s3)
    ctx->pc = 0x1cfe68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1496)));
    // 0x1cfe6c: 0x28810801  slti        $at, $a0, 0x801
    ctx->pc = 0x1cfe6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2049) ? 1 : 0);
    // 0x1cfe70: 0x1420001f  bnez        $at, . + 4 + (0x1F << 2)
    ctx->pc = 0x1CFE70u;
    {
        const bool branch_taken_0x1cfe70 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cfe70) {
            ctx->pc = 0x1CFEF0u;
            goto label_1cfef0;
        }
    }
    ctx->pc = 0x1CFE78u;
    // 0x1cfe78: 0xc044436  jal         func_1110D8
    ctx->pc = 0x1CFE78u;
    SET_GPR_U32(ctx, 31, 0x1CFE80u);
    ctx->pc = 0x1110D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1110D8u, 0x1CFE78u, 0x1CFE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFE80u;
label_1cfe80:
    // 0x1cfe80: 0x3c0340a0  lui         $v1, 0x40A0
    ctx->pc = 0x1cfe80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
    // 0x1cfe84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cfe84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfe88: 0xc0442ce  jal         func_110B38
    ctx->pc = 0x1CFE88u;
    SET_GPR_U32(ctx, 31, 0x1CFE90u);
    ctx->pc = 0x1CFE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFE88u;
    // 0x1cfe8c: 0x3283c  dsll32      $a1, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B38u, 0x1CFE88u, 0x1CFE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFE90u;
label_1cfe90:
    // 0x1cfe90: 0xc044498  jal         func_111260
    ctx->pc = 0x1CFE90u;
    SET_GPR_U32(ctx, 31, 0x1CFE98u);
    ctx->pc = 0x1CFE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFE90u;
    // 0x1cfe94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1CFE90u, 0x1CFE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFE98u;
label_1cfe98:
    // 0x1cfe98: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x1cfe98u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1cfe9c: 0x3c024480  lui         $v0, 0x4480
    ctx->pc = 0x1cfe9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17536 << 16));
    // 0x1cfea0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1cfea0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1cfea4: 0xc6c10000  lwc1        $f1, 0x0($s6)
    ctx->pc = 0x1cfea4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cfea8: 0x4602a503  div.s       $f20, $f20, $f2
    ctx->pc = 0x1cfea8u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[2]); }
    // 0x1cfeac: 0x46140841  sub.s       $f1, $f1, $f20
    ctx->pc = 0x1cfeacu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x1cfeb0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1cfeb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cfeb4: 0x0  nop
    ctx->pc = 0x1cfeb4u;
    // NOP
    // 0x1cfeb8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1cfeb8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cfebc: 0x0  nop
    ctx->pc = 0x1cfebcu;
    // NOP
    // 0x1cfec0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1CFEC0u;
    {
        const bool branch_taken_0x1cfec0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1CFEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFEC0u;
        // 0x1cfec4: 0xe6c10000  swc1        $f1, 0x0($s6) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfec0) {
            ctx->pc = 0x1CFECCu;
            goto label_1cfecc;
        }
    }
    ctx->pc = 0x1CFEC8u;
    // 0x1cfec8: 0xe6c00000  swc1        $f0, 0x0($s6)
    ctx->pc = 0x1cfec8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
label_1cfecc:
    // 0x1cfecc: 0xc6a10000  lwc1        $f1, 0x0($s5)
    ctx->pc = 0x1cfeccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cfed0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1cfed0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cfed4: 0x0  nop
    ctx->pc = 0x1cfed4u;
    // NOP
    // 0x1cfed8: 0x46140841  sub.s       $f1, $f1, $f20
    ctx->pc = 0x1cfed8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x1cfedc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1cfedcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cfee0: 0x0  nop
    ctx->pc = 0x1cfee0u;
    // NOP
    // 0x1cfee4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1CFEE4u;
    {
        const bool branch_taken_0x1cfee4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1CFEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFEE4u;
        // 0x1cfee8: 0xe6a10000  swc1        $f1, 0x0($s5) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfee4) {
            ctx->pc = 0x1CFEF0u;
            goto label_1cfef0;
        }
    }
    ctx->pc = 0x1CFEECu;
    // 0x1cfeec: 0xe6a00000  swc1        $f0, 0x0($s5)
    ctx->pc = 0x1cfeecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
label_1cfef0:
    // 0x1cfef0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cfef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfef4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1cfef4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfef8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1cfef8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfefc: 0x27a701f8  addiu       $a3, $sp, 0x1F8
    ctx->pc = 0x1cfefcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 504));
    // 0x1cff00: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1CFF00u;
    SET_GPR_U32(ctx, 31, 0x1CFF08u);
    ctx->pc = 0x1CFF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFF00u;
    // 0x1cff04: 0x27a801b0  addiu       $t0, $sp, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1CFF00u, 0x1CFF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFF08u;
label_1cff08:
    // 0x1cff08: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1cff08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cff0c: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1cff0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1cff10: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1CFF10u;
    SET_GPR_U32(ctx, 31, 0x1CFF18u);
    ctx->pc = 0x1CFF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFF10u;
    // 0x1cff14: 0x266602c0  addiu       $a2, $s3, 0x2C0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1CFF10u, 0x1CFF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFF18u;
label_1cff18:
    // 0x1cff18: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1CFF18u;
    SET_GPR_U32(ctx, 31, 0x1CFF20u);
    ctx->pc = 0x1CFF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFF18u;
    // 0x1cff1c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1CFF18u, 0x1CFF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFF20u;
label_1cff20:
    // 0x1cff20: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1cff20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cff24: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1cff24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1cff28: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1cff28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1cff2c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1cff2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cff30: 0x266802c0  addiu       $t0, $s3, 0x2C0
    ctx->pc = 0x1cff30u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 19), 704));
    // 0x1cff34: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1CFF34u;
    SET_GPR_U32(ctx, 31, 0x1CFF3Cu);
    ctx->pc = 0x1CFF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFF34u;
    // 0x1cff38: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1CFF34u, 0x1CFF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFF3Cu;
label_1cff3c:
    // 0x1cff3c: 0xc6740074  lwc1        $f20, 0x74($s3)
    ctx->pc = 0x1cff3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1cff40: 0x3c03c1c0  lui         $v1, 0xC1C0
    ctx->pc = 0x1cff40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49600 << 16));
    // 0x1cff44: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1cff44u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cff48: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1cff48u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cff4c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1cff4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1cff50: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cff50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cff54: 0x0  nop
    ctx->pc = 0x1cff54u;
    // NOP
    // 0x1cff58: 0x4601a503  div.s       $f20, $f20, $f1
    ctx->pc = 0x1cff58u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[1]); }
    // 0x1cff5c: 0x0  nop
    ctx->pc = 0x1cff5cu;
    // NOP
    // 0x1cff60: 0x0  nop
    ctx->pc = 0x1cff60u;
    // NOP
    // 0x1cff64: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1cff64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cff68: 0x0  nop
    ctx->pc = 0x1cff68u;
    // NOP
    // 0x1cff6c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1CFF6Cu;
    {
        const bool branch_taken_0x1cff6c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1CFF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFF6Cu;
        // 0x1cff70: 0x27a400e0  addiu       $a0, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cff6c) {
            ctx->pc = 0x1CFF78u;
            goto label_1cff78;
        }
    }
    ctx->pc = 0x1CFF74u;
    // 0x1cff74: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1cff74u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_1cff78:
    // 0x1cff78: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1CFF78u;
    SET_GPR_U32(ctx, 31, 0x1CFF80u);
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1CFF78u, 0x1CFF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFF80u;
label_1cff80:
    // 0x1cff80: 0x3c024009  lui         $v0, 0x4009
    ctx->pc = 0x1cff80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16393 << 16));
    // 0x1cff84: 0x34439999  ori         $v1, $v0, 0x9999
    ctx->pc = 0x1cff84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39321);
    // 0x1cff88: 0x34029999  ori         $v0, $zero, 0x9999
    ctx->pc = 0x1cff88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39321);
    // 0x1cff8c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1cff8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1cff90: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1cff90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1cff94: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x1cff94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x1cff98: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1cff98u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1cff9c: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1CFF9Cu;
    SET_GPR_U32(ctx, 31, 0x1CFFA4u);
    ctx->pc = 0x1CFFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFF9Cu;
    // 0x1cffa0: 0x43a825  or          $s5, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1CFF9Cu, 0x1CFFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFFA4u;
label_1cffa4:
    // 0x1cffa4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1cffa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cffa8: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1CFFA8u;
    SET_GPR_U32(ctx, 31, 0x1CFFB0u);
    ctx->pc = 0x1CFFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFFA8u;
    // 0x1cffac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1CFFA8u, 0x1CFFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFFB0u;
label_1cffb0:
    // 0x1cffb0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1cffb0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cffb4: 0xc044498  jal         func_111260
    ctx->pc = 0x1CFFB4u;
    SET_GPR_U32(ctx, 31, 0x1CFFBCu);
    ctx->pc = 0x1CFFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFFB4u;
    // 0x1cffb8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1CFFB4u, 0x1CFFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFFBCu;
label_1cffbc:
    // 0x1cffbc: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x1cffbcu;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x1cffc0: 0xc044498  jal         func_111260
    ctx->pc = 0x1CFFC0u;
    SET_GPR_U32(ctx, 31, 0x1CFFC8u);
    ctx->pc = 0x1CFFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFFC0u;
    // 0x1cffc4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1CFFC0u, 0x1CFFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFFC8u;
label_1cffc8:
    // 0x1cffc8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1cffc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cffcc: 0xc044498  jal         func_111260
    ctx->pc = 0x1CFFCCu;
    SET_GPR_U32(ctx, 31, 0x1CFFD4u);
    ctx->pc = 0x1CFFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFFCCu;
    // 0x1cffd0: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1CFFCCu, 0x1CFFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFFD4u;
label_1cffd4:
    // 0x1cffd4: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1cffd4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1cffd8: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1cffd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1cffdc: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x1cffdcu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x1cffe0: 0xc0460e2  jal         func_118388
    ctx->pc = 0x1CFFE0u;
    SET_GPR_U32(ctx, 31, 0x1CFFE8u);
    ctx->pc = 0x1CFFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFFE0u;
    // 0x1cffe4: 0x46000386  mov.s       $f14, $f0 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118388u, 0x1CFFE0u, 0x1CFFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFFE8u;
label_1cffe8:
    // 0x1cffe8: 0xc66c01b0  lwc1        $f12, 0x1B0($s3)
    ctx->pc = 0x1cffe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1cffec: 0xc66d01b4  lwc1        $f13, 0x1B4($s3)
    ctx->pc = 0x1cffecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1cfff0: 0xc66e01b8  lwc1        $f14, 0x1B8($s3)
    ctx->pc = 0x1cfff0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1cfff4: 0xc0460e2  jal         func_118388
    ctx->pc = 0x1CFFF4u;
    SET_GPR_U32(ctx, 31, 0x1CFFFCu);
    ctx->pc = 0x1CFFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFFF4u;
    // 0x1cfff8: 0x27a400e0  addiu       $a0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118388u, 0x1CFFF4u, 0x1CFFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFFFCu;
label_1cfffc:
    // 0x1cfffc: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1CFFFCu;
    SET_GPR_U32(ctx, 31, 0x1D0004u);
    ctx->pc = 0x1D0000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFFFCu;
    // 0x1d0000: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1CFFFCu, 0x1D0004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0004u;
label_1d0004:
    // 0x1d0004: 0xc6600070  lwc1        $f0, 0x70($s3)
    ctx->pc = 0x1d0004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d0008: 0x3c02bdcc  lui         $v0, 0xBDCC
    ctx->pc = 0x1d0008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48588 << 16));
    // 0x1d000c: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x1d000cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1d0010: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1d0010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d0014: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d0014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d0018: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x1d0018u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1d001c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1d001cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0020: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x1d0020u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1d0024: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x1d0024u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x1d0028: 0xc6600078  lwc1        $f0, 0x78($s3)
    ctx->pc = 0x1d0028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d002c: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1d002cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1d0030: 0xc046094  jal         func_118250
    ctx->pc = 0x1D0030u;
    SET_GPR_U32(ctx, 31, 0x1D0038u);
    ctx->pc = 0x1D0034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0030u;
    // 0x1d0034: 0xaee20000  sw          $v0, 0x0($s7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1D0030u, 0x1D0038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0038u;
label_1d0038:
    // 0x1d0038: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1d0038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d003c: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1d003cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d0040: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1D0040u;
    SET_GPR_U32(ctx, 31, 0x1D0048u);
    ctx->pc = 0x1D0044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0040u;
    // 0x1d0044: 0x266601c0  addiu       $a2, $s3, 0x1C0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1D0040u, 0x1D0048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0048u;
label_1d0048:
    // 0x1d0048: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1D0048u;
    SET_GPR_U32(ctx, 31, 0x1D0050u);
    ctx->pc = 0x1D004Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0048u;
    // 0x1d004c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1D0048u, 0x1D0050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0050u;
label_1d0050:
    // 0x1d0050: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d0050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0054: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1d0054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1d0058: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1d0058u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1d005c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1d005cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0060: 0x266801c0  addiu       $t0, $s3, 0x1C0
    ctx->pc = 0x1d0060u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 19), 448));
    // 0x1d0064: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1D0064u;
    SET_GPR_U32(ctx, 31, 0x1D006Cu);
    ctx->pc = 0x1D0068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0064u;
    // 0x1d0068: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1D0064u, 0x1D006Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D006Cu;
label_1d006c:
    // 0x1d006c: 0x8e630780  lw          $v1, 0x780($s3)
    ctx->pc = 0x1d006cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1920)));
    // 0x1d0070: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D0070u;
    {
        const bool branch_taken_0x1d0070 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0070u;
        // 0x1d0074: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0070) {
            ctx->pc = 0x1D0080u;
            goto label_1d0080;
        }
    }
    ctx->pc = 0x1D0078u;
    // 0x1d0078: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x1D0078u;
    {
        const bool branch_taken_0x1d0078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D007Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0078u;
        // 0x1d007c: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0078) {
            ctx->pc = 0x1D02A0u;
            goto label_1d02a0;
        }
    }
    ctx->pc = 0x1D0080u;
label_1d0080:
    // 0x1d0080: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d0080u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0084: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d0084u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d0088:
    // 0x1d0088: 0x23d1821  addu        $v1, $s1, $sp
    ctx->pc = 0x1d0088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1d008c: 0x2711021  addu        $v0, $s3, $s1
    ctx->pc = 0x1d008cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x1d0090: 0x24640130  addiu       $a0, $v1, 0x130
    ctx->pc = 0x1d0090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 304));
    // 0x1d0094: 0x244500d0  addiu       $a1, $v0, 0xD0
    ctx->pc = 0x1d0094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 208));
    // 0x1d0098: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D0098u;
    SET_GPR_U32(ctx, 31, 0x1D00A0u);
    ctx->pc = 0x1D009Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0098u;
    // 0x1d009c: 0x26660070  addiu       $a2, $s3, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D0098u, 0x1D00A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D00A0u;
label_1d00a0:
    // 0x1d00a0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1d00a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1d00a4: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x1d00a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1d00a8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1D00A8u;
    {
        const bool branch_taken_0x1d00a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D00ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D00A8u;
        // 0x1d00ac: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d00a8) {
            ctx->pc = 0x1D0088u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d0088;
        }
    }
    ctx->pc = 0x1D00B0u;
    // 0x1d00b0: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1D00B0u;
    SET_GPR_U32(ctx, 31, 0x1D00B8u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1D00B0u, 0x1D00B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D00B8u;
label_1d00b8:
    // 0x1d00b8: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x1d00b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1d00bc: 0xc047f68  jal         func_11FDA0
    ctx->pc = 0x1D00BCu;
    SET_GPR_U32(ctx, 31, 0x1D00C4u);
    ctx->pc = 0x1D00C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D00BCu;
    // 0x1d00c0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FDA0u, 0x1D00BCu, 0x1D00C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D00C4u;
label_1d00c4:
    // 0x1d00c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1d00c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d00c8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D00C8u;
    SET_GPR_U32(ctx, 31, 0x1D00D0u);
    ctx->pc = 0x1D00CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D00C8u;
    // 0x1d00cc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D00C8u, 0x1D00D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D00D0u;
label_1d00d0:
    // 0x1d00d0: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d00d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d00d4: 0x1020006f  beqz        $at, . + 4 + (0x6F << 2)
    ctx->pc = 0x1D00D4u;
    {
        const bool branch_taken_0x1d00d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d00d4) {
            ctx->pc = 0x1D0294u;
            goto label_1d0294;
        }
    }
    ctx->pc = 0x1D00DCu;
label_1d00dc:
    // 0x1d00dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d00dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d00e0: 0x2021004  sllv        $v0, $v0, $s0
    ctx->pc = 0x1d00e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 16) & 0x1F));
    // 0x1d00e4: 0x2221024  and         $v0, $s1, $v0
    ctx->pc = 0x1d00e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x1d00e8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D00E8u;
    {
        const bool branch_taken_0x1d00e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D00ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D00E8u;
        // 0x1d00ec: 0x2701021  addu        $v0, $s3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d00e8) {
            ctx->pc = 0x1D00F8u;
            goto label_1d00f8;
        }
    }
    ctx->pc = 0x1D00F0u;
    // 0x1d00f0: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x1D00F0u;
    {
        const bool branch_taken_0x1d00f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D00F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D00F0u;
        // 0x1d00f4: 0xa0400778  sb          $zero, 0x778($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 1912), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d00f0) {
            ctx->pc = 0x1D027Cu;
            goto label_1d027c;
        }
    }
    ctx->pc = 0x1D00F8u;
label_1d00f8:
    // 0x1d00f8: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x1d00f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x1d00fc: 0x90420778  lbu         $v0, 0x778($v0)
    ctx->pc = 0x1d00fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1912)));
    // 0x1d0100: 0x28410081  slti        $at, $v0, 0x81
    ctx->pc = 0x1d0100u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)129) ? 1 : 0);
    // 0x1d0104: 0x1020005d  beqz        $at, . + 4 + (0x5D << 2)
    ctx->pc = 0x1D0104u;
    {
        const bool branch_taken_0x1d0104 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0104u;
        // 0x1d0108: 0x26040006  addiu       $a0, $s0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0104) {
            ctx->pc = 0x1D027Cu;
            goto label_1d027c;
        }
    }
    ctx->pc = 0x1D010Cu;
    // 0x1d010c: 0xc04672c  jal         func_119CB0
    ctx->pc = 0x1D010Cu;
    SET_GPR_U32(ctx, 31, 0x1D0114u);
    ctx->pc = 0x119CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119CB0u, 0x1D010Cu, 0x1D0114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0114u;
label_1d0114:
    // 0x1d0114: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d0114u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0118: 0xc046740  jal         func_119D00
    ctx->pc = 0x1D0118u;
    SET_GPR_U32(ctx, 31, 0x1D0120u);
    ctx->pc = 0x1D011Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0118u;
    // 0x1d011c: 0x26040006  addiu       $a0, $s0, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D00u, 0x1D0118u, 0x1D0120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0120u;
label_1d0120:
    // 0x1d0120: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1d0120u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0124: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1d0124u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0128: 0x27a401c0  addiu       $a0, $sp, 0x1C0
    ctx->pc = 0x1d0128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x1d012c: 0xc04646e  jal         func_1191B8
    ctx->pc = 0x1D012Cu;
    SET_GPR_U32(ctx, 31, 0x1D0134u);
    ctx->pc = 0x1D0130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D012Cu;
    // 0x1d0130: 0x26650070  addiu       $a1, $s3, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1191B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1191B8u, 0x1D012Cu, 0x1D0134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0134u;
label_1d0134:
    // 0x1d0134: 0xc7a101c0  lwc1        $f1, 0x1C0($sp)
    ctx->pc = 0x1d0134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d0138: 0x3407fe00  ori         $a3, $zero, 0xFE00
    ctx->pc = 0x1d0138u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65024);
    // 0x1d013c: 0xc7a001c4  lwc1        $f0, 0x1C4($sp)
    ctx->pc = 0x1d013cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 452)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d0140: 0x3406ff00  ori         $a2, $zero, 0xFF00
    ctx->pc = 0x1d0140u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65280);
    // 0x1d0144: 0x30eaffff  andi        $t2, $a3, 0xFFFF
    ctx->pc = 0x1d0144u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x1d0148: 0xafa001d4  sw          $zero, 0x1D4($sp)
    ctx->pc = 0x1d0148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 468), GPR_U32(ctx, 0));
    // 0x1d014c: 0x27a901d8  addiu       $t1, $sp, 0x1D8
    ctx->pc = 0x1d014cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 472));
    // 0x1d0150: 0x27a201da  addiu       $v0, $sp, 0x1DA
    ctx->pc = 0x1d0150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 474));
    // 0x1d0154: 0x27a301e2  addiu       $v1, $sp, 0x1E2
    ctx->pc = 0x1d0154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 482));
    // 0x1d0158: 0x27a501ea  addiu       $a1, $sp, 0x1EA
    ctx->pc = 0x1d0158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 490));
    // 0x1d015c: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x1d015cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1d0160: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d0160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0164: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1d0164u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1d0168: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x1d0168u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x1d016c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1d016cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1d0170: 0x74100  sll         $t0, $a3, 4
    ctx->pc = 0x1d0170u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1d0174: 0xa7a801d0  sh          $t0, 0x1D0($sp)
    ctx->pc = 0x1d0174u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 464), (uint16_t)GPR_U32(ctx, 8));
    // 0x1d0178: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x1d0178u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x1d017c: 0x0  nop
    ctx->pc = 0x1d017cu;
    // NOP
    // 0x1d0180: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x1d0180u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1d0184: 0xa7a701d2  sh          $a3, 0x1D2($sp)
    ctx->pc = 0x1d0184u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 466), (uint16_t)GPR_U32(ctx, 7));
    // 0x1d0188: 0xa5280000  sh          $t0, 0x0($t1)
    ctx->pc = 0x1d0188u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x1d018c: 0xa4470000  sh          $a3, 0x0($v0)
    ctx->pc = 0x1d018cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 7));
    // 0x1d0190: 0xafa001dc  sw          $zero, 0x1DC($sp)
    ctx->pc = 0x1d0190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 476), GPR_U32(ctx, 0));
    // 0x1d0194: 0xa7a801e0  sh          $t0, 0x1E0($sp)
    ctx->pc = 0x1d0194u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 480), (uint16_t)GPR_U32(ctx, 8));
    // 0x1d0198: 0xa4670000  sh          $a3, 0x0($v1)
    ctx->pc = 0x1d0198u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 7));
    // 0x1d019c: 0xa7a801e8  sh          $t0, 0x1E8($sp)
    ctx->pc = 0x1d019cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 488), (uint16_t)GPR_U32(ctx, 8));
    // 0x1d01a0: 0xafa001e4  sw          $zero, 0x1E4($sp)
    ctx->pc = 0x1d01a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 0));
    // 0x1d01a4: 0xa4a70000  sh          $a3, 0x0($a1)
    ctx->pc = 0x1d01a4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 7));
    // 0x1d01a8: 0x97a701d0  lhu         $a3, 0x1D0($sp)
    ctx->pc = 0x1d01a8u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x1d01ac: 0xafa001ec  sw          $zero, 0x1EC($sp)
    ctx->pc = 0x1d01acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 0));
    // 0x1d01b0: 0x24e77fff  addiu       $a3, $a3, 0x7FFF
    ctx->pc = 0x1d01b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32767));
    // 0x1d01b4: 0x24e77f41  addiu       $a3, $a3, 0x7F41
    ctx->pc = 0x1d01b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32577));
    // 0x1d01b8: 0xa7a701d0  sh          $a3, 0x1D0($sp)
    ctx->pc = 0x1d01b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 464), (uint16_t)GPR_U32(ctx, 7));
    // 0x1d01bc: 0x95270000  lhu         $a3, 0x0($t1)
    ctx->pc = 0x1d01bcu;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1d01c0: 0x24e700c0  addiu       $a3, $a3, 0xC0
    ctx->pc = 0x1d01c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 192));
    // 0x1d01c4: 0xa5270000  sh          $a3, 0x0($t1)
    ctx->pc = 0x1d01c4u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 7));
    // 0x1d01c8: 0x97a701d2  lhu         $a3, 0x1D2($sp)
    ctx->pc = 0x1d01c8u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 466)));
    // 0x1d01cc: 0xea3821  addu        $a3, $a3, $t2
    ctx->pc = 0x1d01ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x1d01d0: 0xa7a701d2  sh          $a3, 0x1D2($sp)
    ctx->pc = 0x1d01d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 466), (uint16_t)GPR_U32(ctx, 7));
    // 0x1d01d4: 0x94470000  lhu         $a3, 0x0($v0)
    ctx->pc = 0x1d01d4u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d01d8: 0x24e77fff  addiu       $a3, $a3, 0x7FFF
    ctx->pc = 0x1d01d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32767));
    // 0x1d01dc: 0x24e77e01  addiu       $a3, $a3, 0x7E01
    ctx->pc = 0x1d01dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32257));
    // 0x1d01e0: 0xa4470000  sh          $a3, 0x0($v0)
    ctx->pc = 0x1d01e0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 7));
    // 0x1d01e4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x1d01e4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d01e8: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1d01e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1d01ec: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x1d01ecu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1d01f0: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x1d01f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d01f4: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x1d01f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x1d01f8: 0x24427f01  addiu       $v0, $v0, 0x7F01
    ctx->pc = 0x1d01f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32513));
    // 0x1d01fc: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1D01FCu;
    SET_GPR_U32(ctx, 31, 0x1D0204u);
    ctx->pc = 0x1D0200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D01FCu;
    // 0x1d0200: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1D01FCu, 0x1D0204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0204u;
label_1d0204:
    // 0x1d0204: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d0204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0208: 0xc047600  jal         func_11D800
    ctx->pc = 0x1D0208u;
    SET_GPR_U32(ctx, 31, 0x1D0210u);
    ctx->pc = 0x1D020Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0208u;
    // 0x1d020c: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1D0208u, 0x1D0210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0210u;
label_1d0210:
    // 0x1d0210: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d0210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0214: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1d0214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1d0218: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1D0218u;
    SET_GPR_U32(ctx, 31, 0x1D0220u);
    ctx->pc = 0x1D021Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0218u;
    // 0x1d021c: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1D0218u, 0x1D0220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0220u;
label_1d0220:
    // 0x1d0220: 0xc046650  jal         func_119940
    ctx->pc = 0x1D0220u;
    SET_GPR_U32(ctx, 31, 0x1D0228u);
    ctx->pc = 0x1D0224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0220u;
    // 0x1d0224: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1D0220u, 0x1D0228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0228u;
label_1d0228:
    // 0x1d0228: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1d0228u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1d022c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d022cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0230: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d0230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d0234: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1d0234u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1d0238: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1d0238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1d023c: 0xc047618  jal         func_11D860
    ctx->pc = 0x1D023Cu;
    SET_GPR_U32(ctx, 31, 0x1D0244u);
    ctx->pc = 0x1D0240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D023Cu;
    // 0x1d0240: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1D023Cu, 0x1D0244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0244u;
label_1d0244:
    // 0x1d0244: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x1d0244u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
    // 0x1d0248: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d0248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d024c: 0x27a501d0  addiu       $a1, $sp, 0x1D0
    ctx->pc = 0x1d024cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x1d0250: 0xc050e34  jal         func_1438D0
    ctx->pc = 0x1D0250u;
    SET_GPR_U32(ctx, 31, 0x1D0258u);
    ctx->pc = 0x1D0254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0250u;
    // 0x1d0254: 0x24c6a390  addiu       $a2, $a2, -0x5C70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1438D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1438D0u, 0x1D0250u, 0x1D0258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0258u;
label_1d0258:
    // 0x1d0258: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d0258u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d025c: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1D025Cu;
    SET_GPR_U32(ctx, 31, 0x1D0264u);
    ctx->pc = 0x1D0260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D025Cu;
    // 0x1d0260: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1D025Cu, 0x1D0264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0264u;
label_1d0264:
    // 0x1d0264: 0x26030016  addiu       $v1, $s0, 0x16
    ctx->pc = 0x1d0264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 22));
    // 0x1d0268: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1d0268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1d026c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1d026cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1d0270: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1d0270u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0274: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1D0274u;
    SET_GPR_U32(ctx, 31, 0x1D027Cu);
    ctx->pc = 0x1D0278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0274u;
    // 0x1d0278: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1D0274u, 0x1D027Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D027Cu;
label_1d027c:
    // 0x1d027c: 0x0  nop
    ctx->pc = 0x1d027cu;
    // NOP
    // 0x1d0280: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D0280u;
    SET_GPR_U32(ctx, 31, 0x1D0288u);
    ctx->pc = 0x1D0284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0280u;
    // 0x1d0284: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D0280u, 0x1D0288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0288u;
label_1d0288:
    // 0x1d0288: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1d0288u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d028c: 0x1440ff93  bnez        $v0, . + 4 + (-0x6D << 2)
    ctx->pc = 0x1D028Cu;
    {
        const bool branch_taken_0x1d028c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d028c) {
            ctx->pc = 0x1D00DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d00dc;
        }
    }
    ctx->pc = 0x1D0294u;
label_1d0294:
    // 0x1d0294: 0x0  nop
    ctx->pc = 0x1d0294u;
    // NOP
    // 0x1d0298: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1d0298u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d029c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1d029cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1d02a0:
    // 0x1d02a0: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1d02a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1d02a4: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1d02a4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d02a8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d02a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d02ac: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1d02acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d02b0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1d02b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d02b4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1d02b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d02b8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1d02b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d02bc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1d02bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d02c0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1d02c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d02c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d02c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d02c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D02C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D02CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D02C8u;
        // 0x1d02cc: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D02C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D02D0u;
}
