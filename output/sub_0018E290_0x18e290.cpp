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

// Function: sub_0018E290
// Address: 0x18e290 - 0x18e400
void sub_0018E290_0x18e290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018E290_0x18e290");
#endif

    switch (ctx->pc) {
        case 0x18e2c4u: goto label_18e2c4;
        case 0x18e2ccu: goto label_18e2cc;
        case 0x18e328u: goto label_18e328;
        case 0x18e338u: goto label_18e338;
        case 0x18e340u: goto label_18e340;
        case 0x18e3dcu: goto label_18e3dc;
        default: break;
    }

    ctx->pc = 0x18e290u;

    // 0x18e290: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18e290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18e294: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x18e294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x18e298: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18e298u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18e29c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18e29cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18e2a0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18e2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18e2a4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x18e2a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e2a8: 0xc4a10264  lwc1        $f1, 0x264($a1)
    ctx->pc = 0x18e2a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 612)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18e2ac: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x18e2acu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18e2b0: 0x0  nop
    ctx->pc = 0x18e2b0u;
    // NOP
    // 0x18e2b4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x18E2B4u;
    {
        const bool branch_taken_0x18e2b4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18E2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E2B4u;
        // 0x18e2b8: 0x26300240  addiu       $s0, $s1, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e2b4) {
            ctx->pc = 0x18E2CCu;
            goto label_18e2cc;
        }
    }
    ctx->pc = 0x18E2BCu;
    // 0x18e2bc: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x18E2BCu;
    SET_GPR_U32(ctx, 31, 0x18E2C4u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x18E2BCu, 0x18E2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E2C4u;
label_18e2c4:
    // 0x18e2c4: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x18E2C4u;
    {
        const bool branch_taken_0x18e2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E2C4u;
        // 0x18e2c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e2c4) {
            ctx->pc = 0x18E3E0u;
            goto label_18e3e0;
        }
    }
    ctx->pc = 0x18E2CCu;
label_18e2cc:
    // 0x18e2cc: 0x962202e2  lhu         $v0, 0x2E2($s1)
    ctx->pc = 0x18e2ccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 738)));
    // 0x18e2d0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x18e2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x18e2d4: 0xa62202e2  sh          $v0, 0x2E2($s1)
    ctx->pc = 0x18e2d4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 738), (uint16_t)GPR_U32(ctx, 2));
    // 0x18e2d8: 0x962302e2  lhu         $v1, 0x2E2($s1)
    ctx->pc = 0x18e2d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 738)));
    // 0x18e2dc: 0x2861001e  slti        $at, $v1, 0x1E
    ctx->pc = 0x18e2dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x18e2e0: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x18E2E0u;
    {
        const bool branch_taken_0x18e2e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E2E0u;
        // 0x18e2e4: 0x24020025  addiu       $v0, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e2e0) {
            ctx->pc = 0x18E328u;
            goto label_18e328;
        }
    }
    ctx->pc = 0x18E2E8u;
    // 0x18e2e8: 0xc601002c  lwc1        $f1, 0x2C($s0)
    ctx->pc = 0x18e2e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18e2ec: 0x3c023e99  lui         $v0, 0x3E99
    ctx->pc = 0x18e2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
    // 0x18e2f0: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x18e2f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x18e2f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18e2f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18e2f8: 0x0  nop
    ctx->pc = 0x18e2f8u;
    // NOP
    // 0x18e2fc: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x18e2fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x18e300: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x18e300u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x18e304: 0xc6010038  lwc1        $f1, 0x38($s0)
    ctx->pc = 0x18e304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18e308: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x18e308u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18e30c: 0x0  nop
    ctx->pc = 0x18e30cu;
    // NOP
    // 0x18e310: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x18E310u;
    {
        const bool branch_taken_0x18e310 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18e310) {
            ctx->pc = 0x18E31Cu;
            goto label_18e31c;
        }
    }
    ctx->pc = 0x18E318u;
    // 0x18e318: 0xe601002c  swc1        $f1, 0x2C($s0)
    ctx->pc = 0x18e318u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
label_18e31c:
    // 0x18e31c: 0xc600002c  lwc1        $f0, 0x2C($s0)
    ctx->pc = 0x18e31cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e320: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x18E320u;
    {
        const bool branch_taken_0x18e320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E320u;
        // 0x18e324: 0xe600007c  swc1        $f0, 0x7C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 124), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e320) {
            ctx->pc = 0x18E3ACu;
            goto label_18e3ac;
        }
    }
    ctx->pc = 0x18E328u;
label_18e328:
    // 0x18e328: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18E328u;
    {
        const bool branch_taken_0x18e328 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x18E32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E328u;
        // 0x18e32c: 0x28610051  slti        $at, $v1, 0x51 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)81) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e328) {
            ctx->pc = 0x18E340u;
            goto label_18e340;
        }
    }
    ctx->pc = 0x18E330u;
    // 0x18e330: 0xc04e2e0  jal         func_138B80
    ctx->pc = 0x18E330u;
    SET_GPR_U32(ctx, 31, 0x18E338u);
    ctx->pc = 0x18E334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E330u;
    // 0x18e334: 0x862402e0  lh          $a0, 0x2E0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 736)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138B80u, 0x18E330u, 0x18E338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E338u;
label_18e338:
    // 0x18e338: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x18E338u;
    {
        const bool branch_taken_0x18e338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E338u;
        // 0x18e33c: 0x86020040  lh          $v0, 0x40($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e338) {
            ctx->pc = 0x18E3B0u;
            goto label_18e3b0;
        }
    }
    ctx->pc = 0x18E340u;
label_18e340:
    // 0x18e340: 0x1420001a  bnez        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x18E340u;
    {
        const bool branch_taken_0x18e340 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e340) {
            ctx->pc = 0x18E3ACu;
            goto label_18e3ac;
        }
    }
    ctx->pc = 0x18E348u;
    // 0x18e348: 0xc6020004  lwc1        $f2, 0x4($s0)
    ctx->pc = 0x18e348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18e34c: 0x3c023fc0  lui         $v0, 0x3FC0
    ctx->pc = 0x18e34cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16320 << 16));
    // 0x18e350: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18e350u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18e354: 0x3c023f40  lui         $v0, 0x3F40
    ctx->pc = 0x18e354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16192 << 16));
    // 0x18e358: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18e358u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18e35c: 0x0  nop
    ctx->pc = 0x18e35cu;
    // NOP
    // 0x18e360: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x18e360u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x18e364: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x18e364u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x18e368: 0xc6010054  lwc1        $f1, 0x54($s0)
    ctx->pc = 0x18e368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18e36c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x18e36cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x18e370: 0xe6000054  swc1        $f0, 0x54($s0)
    ctx->pc = 0x18e370u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
    // 0x18e374: 0x962202e2  lhu         $v0, 0x2E2($s1)
    ctx->pc = 0x18e374u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 738)));
    // 0x18e378: 0x2841008f  slti        $at, $v0, 0x8F
    ctx->pc = 0x18e378u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)143) ? 1 : 0);
    // 0x18e37c: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x18E37Cu;
    {
        const bool branch_taken_0x18e37c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e37c) {
            ctx->pc = 0x18E3ACu;
            goto label_18e3ac;
        }
    }
    ctx->pc = 0x18E384u;
    // 0x18e384: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x18e384u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e388: 0x3c023da3  lui         $v0, 0x3DA3
    ctx->pc = 0x18e388u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15779 << 16));
    // 0x18e38c: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x18e38cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x18e390: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18e390u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18e394: 0x0  nop
    ctx->pc = 0x18e394u;
    // NOP
    // 0x18e398: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x18e398u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x18e39c: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x18e39cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x18e3a0: 0xc6000074  lwc1        $f0, 0x74($s0)
    ctx->pc = 0x18e3a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e3a4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x18e3a4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x18e3a8: 0xe6000074  swc1        $f0, 0x74($s0)
    ctx->pc = 0x18e3a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 116), bits); }
label_18e3ac:
    // 0x18e3ac: 0x86020040  lh          $v0, 0x40($s0)
    ctx->pc = 0x18e3acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
label_18e3b0:
    // 0x18e3b0: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x18e3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x18e3b4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x18e3b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e3b8: 0x2484e400  addiu       $a0, $a0, -0x1C00
    ctx->pc = 0x18e3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960128));
    // 0x18e3bc: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x18e3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x18e3c0: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x18e3c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x18e3c4: 0xa6020040  sh          $v0, 0x40($s0)
    ctx->pc = 0x18e3c4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 2));
    // 0x18e3c8: 0x86020090  lh          $v0, 0x90($s0)
    ctx->pc = 0x18e3c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x18e3cc: 0x24420ff0  addiu       $v0, $v0, 0xFF0
    ctx->pc = 0x18e3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4080));
    // 0x18e3d0: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x18e3d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x18e3d4: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x18E3D4u;
    SET_GPR_U32(ctx, 31, 0x18E3DCu);
    ctx->pc = 0x18E3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E3D4u;
    // 0x18e3d8: 0xa6020090  sh          $v0, 0x90($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 144), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x18E3D4u, 0x18E3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E3DCu;
label_18e3dc:
    // 0x18e3dc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18e3dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18e3e0:
    // 0x18e3e0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x18e3e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18e3e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18e3e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18e3e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18e3e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18e3ec: 0x3e00008  jr          $ra
    ctx->pc = 0x18E3ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E3ECu;
        // 0x18e3f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E3ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E3F4u;
    // 0x18e3f4: 0x0  nop
    ctx->pc = 0x18e3f4u;
    // NOP
    // 0x18e3f8: 0x0  nop
    ctx->pc = 0x18e3f8u;
    // NOP
    // 0x18e3fc: 0x0  nop
    ctx->pc = 0x18e3fcu;
    // NOP
    ctx->pc = 0x18e400u;
}
