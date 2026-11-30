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

// Function: sub_001F3FE0
// Address: 0x1f3fe0 - 0x1f4330
void sub_001F3FE0_0x1f3fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F3FE0_0x1f3fe0");
#endif

    switch (ctx->pc) {
        case 0x1f4048u: goto label_1f4048;
        case 0x1f4088u: goto label_1f4088;
        case 0x1f4124u: goto label_1f4124;
        case 0x1f412cu: goto label_1f412c;
        case 0x1f4148u: goto label_1f4148;
        case 0x1f415cu: goto label_1f415c;
        case 0x1f41e4u: goto label_1f41e4;
        case 0x1f4208u: goto label_1f4208;
        case 0x1f4210u: goto label_1f4210;
        case 0x1f422cu: goto label_1f422c;
        case 0x1f4240u: goto label_1f4240;
        case 0x1f4248u: goto label_1f4248;
        case 0x1f4264u: goto label_1f4264;
        case 0x1f4280u: goto label_1f4280;
        case 0x1f4288u: goto label_1f4288;
        case 0x1f42a4u: goto label_1f42a4;
        case 0x1f42bcu: goto label_1f42bc;
        case 0x1f42c4u: goto label_1f42c4;
        case 0x1f42e0u: goto label_1f42e0;
        default: break;
    }

    ctx->pc = 0x1f3fe0u;

    // 0x1f3fe0: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x1f3fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x1f3fe4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1f3fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1f3fe8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1f3fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1f3fec: 0x2442d100  addiu       $v0, $v0, -0x2F00
    ctx->pc = 0x1f3fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955264));
    // 0x1f3ff0: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1f3ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1f3ff4: 0x27a60130  addiu       $a2, $sp, 0x130
    ctx->pc = 0x1f3ff4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1f3ff8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1f3ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1f3ffc: 0x27a30148  addiu       $v1, $sp, 0x148
    ctx->pc = 0x1f3ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
    // 0x1f4000: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1f4000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1f4004: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1f4004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1f4008: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1f4008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1f400c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f400cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f4010: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f4010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f4014: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f4014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f4018: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f4018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f401c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1f401cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4020: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1f4020u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x26D100u));
    // 0x1f4024: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1f4024u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4028: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x1f4028u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x1f402c: 0xdf828560  ld          $v0, -0x7AA0($gp)
    ctx->pc = 0x1f402cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 4294935904)));
    // 0x1f4030: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x1f4030u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x1f4034: 0x84a5001c  lh          $a1, 0x1C($a1)
    ctx->pc = 0x1f4034u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x1f4038: 0x86060020  lh          $a2, 0x20($s0)
    ctx->pc = 0x1f4038u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1f403c: 0x86070024  lh          $a3, 0x24($s0)
    ctx->pc = 0x1f403cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x1f4040: 0xc045e42  jal         func_117908
    ctx->pc = 0x1F4040u;
    SET_GPR_U32(ctx, 31, 0x1F4048u);
    ctx->pc = 0x1F4044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4040u;
    // 0x1f4044: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x1F4040u, 0x1F4048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4048u;
label_1f4048:
    // 0x1f4048: 0x3c02bf00  lui         $v0, 0xBF00
    ctx->pc = 0x1f4048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48896 << 16));
    // 0x1f404c: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1f404cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1f4050: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f4050u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f4054: 0x7a070080  lq          $a3, 0x80($s0)
    ctx->pc = 0x1f4054u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x1f4058: 0x7a060090  lq          $a2, 0x90($s0)
    ctx->pc = 0x1f4058u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x1f405c: 0x27a800a0  addiu       $t0, $sp, 0xA0
    ctx->pc = 0x1f405cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1f4060: 0x7a0300a0  lq          $v1, 0xA0($s0)
    ctx->pc = 0x1f4060u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 160)));
    // 0x1f4064: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1f4064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4068: 0x7a0200b0  lq          $v0, 0xB0($s0)
    ctx->pc = 0x1f4068u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x1f406c: 0x7d070000  sq          $a3, 0x0($t0)
    ctx->pc = 0x1f406cu;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), GPR_VEC(ctx, 7));
    // 0x1f4070: 0x7d060010  sq          $a2, 0x10($t0)
    ctx->pc = 0x1f4070u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 16), GPR_VEC(ctx, 6));
    // 0x1f4074: 0x7d030020  sq          $v1, 0x20($t0)
    ctx->pc = 0x1f4074u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 32), GPR_VEC(ctx, 3));
    // 0x1f4078: 0x7d020030  sq          $v0, 0x30($t0)
    ctx->pc = 0x1f4078u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 48), GPR_VEC(ctx, 2));
    // 0x1f407c: 0x7a0200c0  lq          $v0, 0xC0($s0)
    ctx->pc = 0x1f407cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 192)));
    // 0x1f4080: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1F4080u;
    SET_GPR_U32(ctx, 31, 0x1F4088u);
    ctx->pc = 0x1F4084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4080u;
    // 0x1f4084: 0x7c820000  sq          $v0, 0x0($a0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1F4080u, 0x1F4088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4088u;
label_1f4088:
    // 0x1f4088: 0xc6000030  lwc1        $f0, 0x30($s0)
    ctx->pc = 0x1f4088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f408c: 0x27a200d0  addiu       $v0, $sp, 0xD0
    ctx->pc = 0x1f408cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1f4090: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f4090u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f4094: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1f4094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1f4098: 0x27a900e0  addiu       $t1, $sp, 0xE0
    ctx->pc = 0x1f4098u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1f409c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f409cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f40a0: 0x260600d0  addiu       $a2, $s0, 0xD0
    ctx->pc = 0x1f40a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 208));
    // 0x1f40a4: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1f40a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1f40a8: 0xc6000034  lwc1        $f0, 0x34($s0)
    ctx->pc = 0x1f40a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f40ac: 0x27a200d4  addiu       $v0, $sp, 0xD4
    ctx->pc = 0x1f40acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1f40b0: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1f40b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1f40b4: 0xc6000038  lwc1        $f0, 0x38($s0)
    ctx->pc = 0x1f40b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f40b8: 0x27a200d8  addiu       $v0, $sp, 0xD8
    ctx->pc = 0x1f40b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1f40bc: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1f40bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1f40c0: 0x27a200d0  addiu       $v0, $sp, 0xD0
    ctx->pc = 0x1f40c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1f40c4: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1f40c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f40c8: 0xc7a00120  lwc1        $f0, 0x120($sp)
    ctx->pc = 0x1f40c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f40cc: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1f40ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1f40d0: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1f40d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1f40d4: 0x27a200d4  addiu       $v0, $sp, 0xD4
    ctx->pc = 0x1f40d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1f40d8: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1f40d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f40dc: 0xc7a00124  lwc1        $f0, 0x124($sp)
    ctx->pc = 0x1f40dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f40e0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1f40e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1f40e4: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1f40e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1f40e8: 0x27a200d8  addiu       $v0, $sp, 0xD8
    ctx->pc = 0x1f40e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1f40ec: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1f40ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f40f0: 0xc7a00128  lwc1        $f0, 0x128($sp)
    ctx->pc = 0x1f40f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f40f4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1f40f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1f40f8: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1f40f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1f40fc: 0xafa300dc  sw          $v1, 0xDC($sp)
    ctx->pc = 0x1f40fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 3));
    // 0x1f4100: 0x78a80000  lq          $t0, 0x0($a1)
    ctx->pc = 0x1f4100u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1f4104: 0x78a70010  lq          $a3, 0x10($a1)
    ctx->pc = 0x1f4104u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1f4108: 0x78a30020  lq          $v1, 0x20($a1)
    ctx->pc = 0x1f4108u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1f410c: 0x78a20030  lq          $v0, 0x30($a1)
    ctx->pc = 0x1f410cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1f4110: 0x7d280000  sq          $t0, 0x0($t1)
    ctx->pc = 0x1f4110u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), GPR_VEC(ctx, 8));
    // 0x1f4114: 0x7d270010  sq          $a3, 0x10($t1)
    ctx->pc = 0x1f4114u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 16), GPR_VEC(ctx, 7));
    // 0x1f4118: 0x7d230020  sq          $v1, 0x20($t1)
    ctx->pc = 0x1f4118u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 32), GPR_VEC(ctx, 3));
    // 0x1f411c: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1F411Cu;
    SET_GPR_U32(ctx, 31, 0x1F4124u);
    ctx->pc = 0x1F4120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F411Cu;
    // 0x1f4120: 0x7d220030  sq          $v0, 0x30($t1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 9), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1F411Cu, 0x1F4124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4124u;
label_1f4124:
    // 0x1f4124: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1F4124u;
    SET_GPR_U32(ctx, 31, 0x1F412Cu);
    ctx->pc = 0x1F4128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4124u;
    // 0x1f4128: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1F4124u, 0x1F412Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F412Cu;
label_1f412c:
    // 0x1f412c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f412cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4130: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1f4130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1f4134: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1f4134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1f4138: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1f4138u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f413c: 0x260800d0  addiu       $t0, $s0, 0xD0
    ctx->pc = 0x1f413cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 208));
    // 0x1f4140: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1F4140u;
    SET_GPR_U32(ctx, 31, 0x1F4148u);
    ctx->pc = 0x1F4144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4140u;
    // 0x1f4144: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1F4140u, 0x1F4148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4148u;
label_1f4148:
    // 0x1f4148: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1f4148u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f414c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1f414cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4150: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f4150u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4154: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1f4154u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4158: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1f4158u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f415c:
    // 0x1f415c: 0x27a300e0  addiu       $v1, $sp, 0xE0
    ctx->pc = 0x1f415cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1f4160: 0x211a021  addu        $s4, $s0, $s1
    ctx->pc = 0x1f4160u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1f4164: 0x78690000  lq          $t1, 0x0($v1)
    ctx->pc = 0x1f4164u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f4168: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x1f4168u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1f416c: 0x78680010  lq          $t0, 0x10($v1)
    ctx->pc = 0x1f416cu;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1f4170: 0x2165021  addu        $t2, $s0, $s6
    ctx->pc = 0x1f4170u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
    // 0x1f4174: 0x78670020  lq          $a3, 0x20($v1)
    ctx->pc = 0x1f4174u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1f4178: 0x78650030  lq          $a1, 0x30($v1)
    ctx->pc = 0x1f4178u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x1f417c: 0x7cc90000  sq          $t1, 0x0($a2)
    ctx->pc = 0x1f417cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 9));
    // 0x1f4180: 0x2121821  addu        $v1, $s0, $s2
    ctx->pc = 0x1f4180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1f4184: 0x7cc80010  sq          $t0, 0x10($a2)
    ctx->pc = 0x1f4184u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 8));
    // 0x1f4188: 0x24640f50  addiu       $a0, $v1, 0xF50
    ctx->pc = 0x1f4188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 3920));
    // 0x1f418c: 0x7cc70020  sq          $a3, 0x20($a2)
    ctx->pc = 0x1f418cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 32), GPR_VEC(ctx, 7));
    // 0x1f4190: 0x27a300d0  addiu       $v1, $sp, 0xD0
    ctx->pc = 0x1f4190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1f4194: 0x7cc50030  sq          $a1, 0x30($a2)
    ctx->pc = 0x1f4194u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 48), GPR_VEC(ctx, 5));
    // 0x1f4198: 0xc5410040  lwc1        $f1, 0x40($t2)
    ctx->pc = 0x1f4198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f419c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1f419cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f41a0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f41a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f41a4: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1f41a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1f41a8: 0x27a300d4  addiu       $v1, $sp, 0xD4
    ctx->pc = 0x1f41a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1f41ac: 0xc5410044  lwc1        $f1, 0x44($t2)
    ctx->pc = 0x1f41acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f41b0: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1f41b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f41b4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f41b4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f41b8: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1f41b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1f41bc: 0x27a300d8  addiu       $v1, $sp, 0xD8
    ctx->pc = 0x1f41bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1f41c0: 0xc5410048  lwc1        $f1, 0x48($t2)
    ctx->pc = 0x1f41c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f41c4: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1f41c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f41c8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f41c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f41cc: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1f41ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1f41d0: 0x8e9e0200  lw          $fp, 0x200($s4)
    ctx->pc = 0x1f41d0u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 512)));
    // 0x1f41d4: 0xae8201d0  sw          $v0, 0x1D0($s4)
    ctx->pc = 0x1f41d4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 464), GPR_U32(ctx, 2));
    // 0x1f41d8: 0x8e8501d0  lw          $a1, 0x1D0($s4)
    ctx->pc = 0x1f41d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 464)));
    // 0x1f41dc: 0xc051a20  jal         func_146880
    ctx->pc = 0x1F41DCu;
    SET_GPR_U32(ctx, 31, 0x1F41E4u);
    ctx->pc = 0x1F41E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F41DCu;
    // 0x1f41e0: 0x269501d0  addiu       $s5, $s4, 0x1D0 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146880u, 0x1F41DCu, 0x1F41E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F41E4u;
label_1f41e4:
    // 0x1f41e4: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1f41e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1f41e8: 0x1e1980  sll         $v1, $fp, 6
    ctx->pc = 0x1f41e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 30), 6));
    // 0x1f41ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f41ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f41f0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1f41f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f41f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f41f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f41f8: 0x27a70148  addiu       $a3, $sp, 0x148
    ctx->pc = 0x1f41f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
    // 0x1f41fc: 0x27a80130  addiu       $t0, $sp, 0x130
    ctx->pc = 0x1f41fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1f4200: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1F4200u;
    SET_GPR_U32(ctx, 31, 0x1F4208u);
    ctx->pc = 0x1F4204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4200u;
    // 0x1f4204: 0x43a821  addu        $s5, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1F4200u, 0x1F4208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4208u;
label_1f4208:
    // 0x1f4208: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1F4208u;
    SET_GPR_U32(ctx, 31, 0x1F4210u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1F4208u, 0x1F4210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4210u;
label_1f4210:
    // 0x1f4210: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1f4210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4214: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1f4214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1f4218: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1f4218u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1f421c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1f421cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4220: 0x268801d0  addiu       $t0, $s4, 0x1D0
    ctx->pc = 0x1f4220u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 464));
    // 0x1f4224: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1F4224u;
    SET_GPR_U32(ctx, 31, 0x1F422Cu);
    ctx->pc = 0x1F4228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4224u;
    // 0x1f4228: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1F4224u, 0x1F422Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F422Cu;
label_1f422c:
    // 0x1f422c: 0x269504d0  addiu       $s5, $s4, 0x4D0
    ctx->pc = 0x1f422cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 1232));
    // 0x1f4230: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f4230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4234: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1f4234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1f4238: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1F4238u;
    SET_GPR_U32(ctx, 31, 0x1F4240u);
    ctx->pc = 0x1F423Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4238u;
    // 0x1f423c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1F4238u, 0x1F4240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4240u;
label_1f4240:
    // 0x1f4240: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1F4240u;
    SET_GPR_U32(ctx, 31, 0x1F4248u);
    ctx->pc = 0x1F4244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4240u;
    // 0x1f4244: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1F4240u, 0x1F4248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4248u;
label_1f4248:
    // 0x1f4248: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1f4248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f424c: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1f424cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4250: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1f4250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1f4254: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1f4254u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1f4258: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1f4258u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f425c: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1F425Cu;
    SET_GPR_U32(ctx, 31, 0x1F4264u);
    ctx->pc = 0x1F4260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F425Cu;
    // 0x1f4260: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1F425Cu, 0x1F4264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4264u;
label_1f4264:
    // 0x1f4264: 0xae8207d0  sw          $v0, 0x7D0($s4)
    ctx->pc = 0x1f4264u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 2000), GPR_U32(ctx, 2));
    // 0x1f4268: 0x213a821  addu        $s5, $s0, $s3
    ctx->pc = 0x1f4268u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x1f426c: 0x8e8407d0  lw          $a0, 0x7D0($s4)
    ctx->pc = 0x1f426cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2000)));
    // 0x1f4270: 0x26a50ad0  addiu       $a1, $s5, 0xAD0
    ctx->pc = 0x1f4270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 2768));
    // 0x1f4274: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x1f4274u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1f4278: 0xc046094  jal         func_118250
    ctx->pc = 0x1F4278u;
    SET_GPR_U32(ctx, 31, 0x1F4280u);
    ctx->pc = 0x1F427Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4278u;
    // 0x1f427c: 0x249e0040  addiu       $fp, $a0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1F4278u, 0x1F4280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4280u;
label_1f4280:
    // 0x1f4280: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1F4280u;
    SET_GPR_U32(ctx, 31, 0x1F4288u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1F4280u, 0x1F4288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4288u;
label_1f4288:
    // 0x1f4288: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1f4288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f428c: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1f428cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1f4290: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1f4290u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1f4294: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1f4294u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4298: 0x268807d0  addiu       $t0, $s4, 0x7D0
    ctx->pc = 0x1f4298u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 2000));
    // 0x1f429c: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1F429Cu;
    SET_GPR_U32(ctx, 31, 0x1F42A4u);
    ctx->pc = 0x1F42A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F429Cu;
    // 0x1f42a0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1F429Cu, 0x1F42A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F42A4u;
label_1f42a4:
    // 0x1f42a4: 0xae820b90  sw          $v0, 0xB90($s4)
    ctx->pc = 0x1f42a4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 2960), GPR_U32(ctx, 2));
    // 0x1f42a8: 0x26a50e90  addiu       $a1, $s5, 0xE90
    ctx->pc = 0x1f42a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 3728));
    // 0x1f42ac: 0x8e840b90  lw          $a0, 0xB90($s4)
    ctx->pc = 0x1f42acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2960)));
    // 0x1f42b0: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x1f42b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1f42b4: 0xc046094  jal         func_118250
    ctx->pc = 0x1F42B4u;
    SET_GPR_U32(ctx, 31, 0x1F42BCu);
    ctx->pc = 0x1F42B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F42B4u;
    // 0x1f42b8: 0x24950040  addiu       $s5, $a0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1F42B4u, 0x1F42BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F42BCu;
label_1f42bc:
    // 0x1f42bc: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1F42BCu;
    SET_GPR_U32(ctx, 31, 0x1F42C4u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1F42BCu, 0x1F42C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F42C4u;
label_1f42c4:
    // 0x1f42c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1f42c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f42c8: 0x26880b90  addiu       $t0, $s4, 0xB90
    ctx->pc = 0x1f42c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 2960));
    // 0x1f42cc: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1f42ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1f42d0: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1f42d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1f42d4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1f42d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f42d8: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1F42D8u;
    SET_GPR_U32(ctx, 31, 0x1F42E0u);
    ctx->pc = 0x1F42DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F42D8u;
    // 0x1f42dc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1F42D8u, 0x1F42E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F42E0u;
label_1f42e0:
    // 0x1f42e0: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x1f42e0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x1f42e4: 0x26d60010  addiu       $s6, $s6, 0x10
    ctx->pc = 0x1f42e4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
    // 0x1f42e8: 0x26310100  addiu       $s1, $s1, 0x100
    ctx->pc = 0x1f42e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 256));
    // 0x1f42ec: 0x2652005c  addiu       $s2, $s2, 0x5C
    ctx->pc = 0x1f42ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 92));
    // 0x1f42f0: 0x1ae0ff9a  blez        $s7, . + 4 + (-0x66 << 2)
    ctx->pc = 0x1F42F0u;
    {
        const bool branch_taken_0x1f42f0 = (GPR_S64(ctx, 23) <= 0);
        ctx->pc = 0x1F42F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F42F0u;
        // 0x1f42f4: 0x26730040  addiu       $s3, $s3, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f42f0) {
            ctx->pc = 0x1F415Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f415c;
        }
    }
    ctx->pc = 0x1F42F8u;
    // 0x1f42f8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1f42f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f42fc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1f42fcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f4300: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1f4300u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f4304: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1f4304u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f4308: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1f4308u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f430c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1f430cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f4310: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f4310u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f4314: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f4314u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f4318: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f4318u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f431c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f431cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f4320: 0x3e00008  jr          $ra
    ctx->pc = 0x1F4320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F4324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4320u;
        // 0x1f4324: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F4320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F4328u;
    // 0x1f4328: 0x0  nop
    ctx->pc = 0x1f4328u;
    // NOP
    // 0x1f432c: 0x0  nop
    ctx->pc = 0x1f432cu;
    // NOP
    ctx->pc = 0x1f4330u;
}
