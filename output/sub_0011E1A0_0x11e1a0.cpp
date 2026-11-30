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

// Function: sub_0011E1A0
// Address: 0x11e1a0 - 0x11e530
void sub_0011E1A0_0x11e1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011E1A0_0x11e1a0");
#endif

    switch (ctx->pc) {
        case 0x11e1e8u: goto label_11e1e8;
        case 0x11e4bcu: goto label_11e4bc;
        default: break;
    }

    ctx->pc = 0x11e1a0u;

    // 0x11e1a0: 0x8ca2002c  lw          $v0, 0x2C($a1)
    ctx->pc = 0x11e1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x11e1a4: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x11e1a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x11e1a8: 0x104000de  beqz        $v0, . + 4 + (0xDE << 2)
    ctx->pc = 0x11E1A8u;
    {
        const bool branch_taken_0x11e1a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e1a8) {
            ctx->pc = 0x11E524u;
            goto label_11e524;
        }
    }
    ctx->pc = 0x11E1B0u;
    // 0x11e1b0: 0x8ca60030  lw          $a2, 0x30($a1)
    ctx->pc = 0x11e1b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x11e1b4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x11e1b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e1b8: 0xaca40008  sw          $a0, 0x8($a1)
    ctx->pc = 0x11e1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
    // 0x11e1bc: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x11e1bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x11e1c0: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x11e1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e1c4: 0x62100  sll         $a0, $a2, 4
    ctx->pc = 0x11e1c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x11e1c8: 0x102000d6  beqz        $at, . + 4 + (0xD6 << 2)
    ctx->pc = 0x11E1C8u;
    {
        const bool branch_taken_0x11e1c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E1C8u;
        // 0x11e1cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e1c8) {
            ctx->pc = 0x11E524u;
            goto label_11e524;
        }
    }
    ctx->pc = 0x11E1D0u;
    // 0x11e1d0: 0x28c10009  slti        $at, $a2, 0x9
    ctx->pc = 0x11e1d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x11e1d4: 0x142000b1  bnez        $at, . + 4 + (0xB1 << 2)
    ctx->pc = 0x11E1D4u;
    {
        const bool branch_taken_0x11e1d4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E1D4u;
        // 0x11e1d8: 0x24c7fff8  addiu       $a3, $a2, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e1d4) {
            ctx->pc = 0x11E49Cu;
            goto label_11e49c;
        }
    }
    ctx->pc = 0x11E1DCu;
    // 0x11e1dc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x11e1dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e1e0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x11e1e0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e1e4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x11e1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_11e1e8:
    // 0x11e1e8: 0x8cac0004  lw          $t4, 0x4($a1)
    ctx->pc = 0x11e1e8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11e1ec: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x11e1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x11e1f0: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x11e1f0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e1f4: 0x67502a  slt         $t2, $v1, $a3
    ctx->pc = 0x11e1f4u;
    SET_GPR_U64(ctx, 10, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x11e1f8: 0x1886021  addu        $t4, $t4, $t0
    ctx->pc = 0x11e1f8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
    // 0x11e1fc: 0xc5800000  lwc1        $f0, 0x0($t4)
    ctx->pc = 0x11e1fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e200: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x11e200u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x11e204: 0xe5600000  swc1        $f0, 0x0($t3)
    ctx->pc = 0x11e204u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 0), bits); }
    // 0x11e208: 0x8cac0004  lw          $t4, 0x4($a1)
    ctx->pc = 0x11e208u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11e20c: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x11e20cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e210: 0x1886021  addu        $t4, $t4, $t0
    ctx->pc = 0x11e210u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
    // 0x11e214: 0xc5800010  lwc1        $f0, 0x10($t4)
    ctx->pc = 0x11e214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e218: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x11e218u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x11e21c: 0xe5600004  swc1        $f0, 0x4($t3)
    ctx->pc = 0x11e21cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 4), bits); }
    // 0x11e220: 0x8cac0004  lw          $t4, 0x4($a1)
    ctx->pc = 0x11e220u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11e224: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x11e224u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e228: 0x1886021  addu        $t4, $t4, $t0
    ctx->pc = 0x11e228u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
    // 0x11e22c: 0xc5800020  lwc1        $f0, 0x20($t4)
    ctx->pc = 0x11e22cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e230: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x11e230u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x11e234: 0xe5600008  swc1        $f0, 0x8($t3)
    ctx->pc = 0x11e234u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 8), bits); }
    // 0x11e238: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x11e238u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e23c: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x11e23cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x11e240: 0xad62000c  sw          $v0, 0xC($t3)
    ctx->pc = 0x11e240u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 2));
    // 0x11e244: 0x8cac0004  lw          $t4, 0x4($a1)
    ctx->pc = 0x11e244u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11e248: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x11e248u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e24c: 0x1886021  addu        $t4, $t4, $t0
    ctx->pc = 0x11e24cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
    // 0x11e250: 0xc5800030  lwc1        $f0, 0x30($t4)
    ctx->pc = 0x11e250u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e254: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x11e254u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x11e258: 0xe5600010  swc1        $f0, 0x10($t3)
    ctx->pc = 0x11e258u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 16), bits); }
    // 0x11e25c: 0x8cac0004  lw          $t4, 0x4($a1)
    ctx->pc = 0x11e25cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11e260: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x11e260u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e264: 0x1886021  addu        $t4, $t4, $t0
    ctx->pc = 0x11e264u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
    // 0x11e268: 0xc5800040  lwc1        $f0, 0x40($t4)
    ctx->pc = 0x11e268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e26c: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x11e26cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x11e270: 0xe5600014  swc1        $f0, 0x14($t3)
    ctx->pc = 0x11e270u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 20), bits); }
    // 0x11e274: 0x8cac0004  lw          $t4, 0x4($a1)
    ctx->pc = 0x11e274u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11e278: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x11e278u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e27c: 0x1886021  addu        $t4, $t4, $t0
    ctx->pc = 0x11e27cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
    // 0x11e280: 0xc5800050  lwc1        $f0, 0x50($t4)
    ctx->pc = 0x11e280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e284: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x11e284u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x11e288: 0xe5600018  swc1        $f0, 0x18($t3)
    ctx->pc = 0x11e288u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 24), bits); }
    // 0x11e28c: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x11e28cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e290: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x11e290u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x11e294: 0xad62001c  sw          $v0, 0x1C($t3)
    ctx->pc = 0x11e294u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 28), GPR_U32(ctx, 2));
    // 0x11e298: 0x8cac0004  lw          $t4, 0x4($a1)
    ctx->pc = 0x11e298u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11e29c: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x11e29cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e2a0: 0x1886021  addu        $t4, $t4, $t0
    ctx->pc = 0x11e2a0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
    // 0x11e2a4: 0xc5800060  lwc1        $f0, 0x60($t4)
    ctx->pc = 0x11e2a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e2a8: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x11e2a8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x11e2ac: 0xe5600020  swc1        $f0, 0x20($t3)
    ctx->pc = 0x11e2acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 32), bits); }
    // 0x11e2b0: 0x8cac0004  lw          $t4, 0x4($a1)
    ctx->pc = 0x11e2b0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11e2b4: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x11e2b4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e2b8: 0x1886021  addu        $t4, $t4, $t0
    ctx->pc = 0x11e2b8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
    // 0x11e2bc: 0xc5800070  lwc1        $f0, 0x70($t4)
    ctx->pc = 0x11e2bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e2c0: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x11e2c0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x11e2c4: 0xe5600024  swc1        $f0, 0x24($t3)
    ctx->pc = 0x11e2c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 36), bits); }
    // 0x11e2c8: 0x8cac0004  lw          $t4, 0x4($a1)
    ctx->pc = 0x11e2c8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11e2cc: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x11e2ccu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e2d0: 0x1886021  addu        $t4, $t4, $t0
    ctx->pc = 0x11e2d0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
    // 0x11e2d4: 0xc5800080  lwc1        $f0, 0x80($t4)
    ctx->pc = 0x11e2d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e2d8: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x11e2d8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x11e2dc: 0xe5600028  swc1        $f0, 0x28($t3)
    ctx->pc = 0x11e2dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 40), bits); }
    // 0x11e2e0: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x11e2e0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e2e4: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x11e2e4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x11e2e8: 0xad62002c  sw          $v0, 0x2C($t3)
    ctx->pc = 0x11e2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 44), GPR_U32(ctx, 2));
    // 0x11e2ec: 0x8cac0004  lw          $t4, 0x4($a1)
    ctx->pc = 0x11e2ecu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11e2f0: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x11e2f0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e2f4: 0x1886021  addu        $t4, $t4, $t0
    ctx->pc = 0x11e2f4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
    // 0x11e2f8: 0xc5800090  lwc1        $f0, 0x90($t4)
    ctx->pc = 0x11e2f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e2fc: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x11e2fcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x11e300: 0xe5600030  swc1        $f0, 0x30($t3)
    ctx->pc = 0x11e300u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 48), bits); }
    // 0x11e304: 0x8cac0004  lw          $t4, 0x4($a1)
    ctx->pc = 0x11e304u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11e308: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x11e308u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e30c: 0x1886021  addu        $t4, $t4, $t0
    ctx->pc = 0x11e30cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
    // 0x11e310: 0xc58000a0  lwc1        $f0, 0xA0($t4)
    ctx->pc = 0x11e310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e314: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x11e314u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x11e318: 0xe5600034  swc1        $f0, 0x34($t3)
    ctx->pc = 0x11e318u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 52), bits); }
    // 0x11e31c: 0x8cac0004  lw          $t4, 0x4($a1)
    ctx->pc = 0x11e31cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11e320: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x11e320u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e324: 0x1886021  addu        $t4, $t4, $t0
    ctx->pc = 0x11e324u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
    // 0x11e328: 0xc58000b0  lwc1        $f0, 0xB0($t4)
    ctx->pc = 0x11e328u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e32c: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x11e32cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x11e330: 0xe5600038  swc1        $f0, 0x38($t3)
    ctx->pc = 0x11e330u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 56), bits); }
    // 0x11e334: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x11e334u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e338: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x11e338u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x11e33c: 0xad62003c  sw          $v0, 0x3C($t3)
    ctx->pc = 0x11e33cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 60), GPR_U32(ctx, 2));
    // 0x11e340: 0x8cac0004  lw          $t4, 0x4($a1)
    ctx->pc = 0x11e340u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11e344: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x11e344u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e348: 0x1886021  addu        $t4, $t4, $t0
    ctx->pc = 0x11e348u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
    // 0x11e34c: 0xc58000c0  lwc1        $f0, 0xC0($t4)
    ctx->pc = 0x11e34cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e350: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x11e350u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x11e354: 0xe5600040  swc1        $f0, 0x40($t3)
    ctx->pc = 0x11e354u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 64), bits); }
    // 0x11e358: 0x8cac0004  lw          $t4, 0x4($a1)
    ctx->pc = 0x11e358u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11e35c: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x11e35cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e360: 0x1886021  addu        $t4, $t4, $t0
    ctx->pc = 0x11e360u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
    // 0x11e364: 0xc58000d0  lwc1        $f0, 0xD0($t4)
    ctx->pc = 0x11e364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e368: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x11e368u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x11e36c: 0xe5600044  swc1        $f0, 0x44($t3)
    ctx->pc = 0x11e36cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 68), bits); }
    // 0x11e370: 0x8cac0004  lw          $t4, 0x4($a1)
    ctx->pc = 0x11e370u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11e374: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x11e374u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e378: 0x1886021  addu        $t4, $t4, $t0
    ctx->pc = 0x11e378u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
    // 0x11e37c: 0xc58000e0  lwc1        $f0, 0xE0($t4)
    ctx->pc = 0x11e37cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e380: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x11e380u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x11e384: 0xe5600048  swc1        $f0, 0x48($t3)
    ctx->pc = 0x11e384u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 72), bits); }
    // 0x11e388: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x11e388u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e38c: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x11e38cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x11e390: 0xad62004c  sw          $v0, 0x4C($t3)
    ctx->pc = 0x11e390u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 76), GPR_U32(ctx, 2));
    // 0x11e394: 0x8cac0004  lw          $t4, 0x4($a1)
    ctx->pc = 0x11e394u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11e398: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x11e398u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e39c: 0x1886021  addu        $t4, $t4, $t0
    ctx->pc = 0x11e39cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
    // 0x11e3a0: 0xc58000f0  lwc1        $f0, 0xF0($t4)
    ctx->pc = 0x11e3a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e3a4: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x11e3a4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x11e3a8: 0xe5600050  swc1        $f0, 0x50($t3)
    ctx->pc = 0x11e3a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 80), bits); }
    // 0x11e3ac: 0x8cac0004  lw          $t4, 0x4($a1)
    ctx->pc = 0x11e3acu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11e3b0: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x11e3b0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e3b4: 0x1886021  addu        $t4, $t4, $t0
    ctx->pc = 0x11e3b4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
    // 0x11e3b8: 0xc5800100  lwc1        $f0, 0x100($t4)
    ctx->pc = 0x11e3b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e3bc: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x11e3bcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x11e3c0: 0xe5600054  swc1        $f0, 0x54($t3)
    ctx->pc = 0x11e3c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 84), bits); }
    // 0x11e3c4: 0x8cac0004  lw          $t4, 0x4($a1)
    ctx->pc = 0x11e3c4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11e3c8: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x11e3c8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e3cc: 0x1886021  addu        $t4, $t4, $t0
    ctx->pc = 0x11e3ccu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
    // 0x11e3d0: 0xc5800110  lwc1        $f0, 0x110($t4)
    ctx->pc = 0x11e3d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e3d4: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x11e3d4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x11e3d8: 0xe5600058  swc1        $f0, 0x58($t3)
    ctx->pc = 0x11e3d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 88), bits); }
    // 0x11e3dc: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x11e3dcu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e3e0: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x11e3e0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x11e3e4: 0xad62005c  sw          $v0, 0x5C($t3)
    ctx->pc = 0x11e3e4u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 92), GPR_U32(ctx, 2));
    // 0x11e3e8: 0x8cac0004  lw          $t4, 0x4($a1)
    ctx->pc = 0x11e3e8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11e3ec: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x11e3ecu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e3f0: 0x1886021  addu        $t4, $t4, $t0
    ctx->pc = 0x11e3f0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
    // 0x11e3f4: 0xc5800120  lwc1        $f0, 0x120($t4)
    ctx->pc = 0x11e3f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e3f8: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x11e3f8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x11e3fc: 0xe5600060  swc1        $f0, 0x60($t3)
    ctx->pc = 0x11e3fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 96), bits); }
    // 0x11e400: 0x8cac0004  lw          $t4, 0x4($a1)
    ctx->pc = 0x11e400u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11e404: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x11e404u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e408: 0x1886021  addu        $t4, $t4, $t0
    ctx->pc = 0x11e408u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
    // 0x11e40c: 0xc5800130  lwc1        $f0, 0x130($t4)
    ctx->pc = 0x11e40cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e410: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x11e410u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x11e414: 0xe5600064  swc1        $f0, 0x64($t3)
    ctx->pc = 0x11e414u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 100), bits); }
    // 0x11e418: 0x8cac0004  lw          $t4, 0x4($a1)
    ctx->pc = 0x11e418u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11e41c: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x11e41cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e420: 0x1886021  addu        $t4, $t4, $t0
    ctx->pc = 0x11e420u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
    // 0x11e424: 0xc5800140  lwc1        $f0, 0x140($t4)
    ctx->pc = 0x11e424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e428: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x11e428u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x11e42c: 0xe5600068  swc1        $f0, 0x68($t3)
    ctx->pc = 0x11e42cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 104), bits); }
    // 0x11e430: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x11e430u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e434: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x11e434u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x11e438: 0xad62006c  sw          $v0, 0x6C($t3)
    ctx->pc = 0x11e438u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 108), GPR_U32(ctx, 2));
    // 0x11e43c: 0x8cac0004  lw          $t4, 0x4($a1)
    ctx->pc = 0x11e43cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11e440: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x11e440u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e444: 0x1886021  addu        $t4, $t4, $t0
    ctx->pc = 0x11e444u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
    // 0x11e448: 0xc5800150  lwc1        $f0, 0x150($t4)
    ctx->pc = 0x11e448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e44c: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x11e44cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x11e450: 0xe5600070  swc1        $f0, 0x70($t3)
    ctx->pc = 0x11e450u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 112), bits); }
    // 0x11e454: 0x8cac0004  lw          $t4, 0x4($a1)
    ctx->pc = 0x11e454u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11e458: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x11e458u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e45c: 0x1886021  addu        $t4, $t4, $t0
    ctx->pc = 0x11e45cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
    // 0x11e460: 0xc5800160  lwc1        $f0, 0x160($t4)
    ctx->pc = 0x11e460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e464: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x11e464u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x11e468: 0xe5600074  swc1        $f0, 0x74($t3)
    ctx->pc = 0x11e468u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 116), bits); }
    // 0x11e46c: 0x8cac0004  lw          $t4, 0x4($a1)
    ctx->pc = 0x11e46cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11e470: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x11e470u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e474: 0x1886021  addu        $t4, $t4, $t0
    ctx->pc = 0x11e474u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
    // 0x11e478: 0xc5800170  lwc1        $f0, 0x170($t4)
    ctx->pc = 0x11e478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e47c: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x11e47cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x11e480: 0x25080180  addiu       $t0, $t0, 0x180
    ctx->pc = 0x11e480u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 384));
    // 0x11e484: 0xe5600078  swc1        $f0, 0x78($t3)
    ctx->pc = 0x11e484u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 120), bits); }
    // 0x11e488: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x11e488u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e48c: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x11e48cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x11e490: 0xad62007c  sw          $v0, 0x7C($t3)
    ctx->pc = 0x11e490u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 124), GPR_U32(ctx, 2));
    // 0x11e494: 0x1540ff54  bnez        $t2, . + 4 + (-0xAC << 2)
    ctx->pc = 0x11E494u;
    {
        const bool branch_taken_0x11e494 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E494u;
        // 0x11e498: 0x25290080  addiu       $t1, $t1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e494) {
            ctx->pc = 0x11E1E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e1e8;
        }
    }
    ctx->pc = 0x11E49Cu;
label_11e49c:
    // 0x11e49c: 0x0  nop
    ctx->pc = 0x11e49cu;
    // NOP
    // 0x11e4a0: 0x66082a  slt         $at, $v1, $a2
    ctx->pc = 0x11e4a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x11e4a4: 0x1020001f  beqz        $at, . + 4 + (0x1F << 2)
    ctx->pc = 0x11E4A4u;
    {
        const bool branch_taken_0x11e4a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E4A4u;
        // 0x11e4a8: 0x31040  sll         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e4a4) {
            ctx->pc = 0x11E524u;
            goto label_11e524;
        }
    }
    ctx->pc = 0x11E4ACu;
    // 0x11e4ac: 0x35900  sll         $t3, $v1, 4
    ctx->pc = 0x11e4acu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x11e4b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11e4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11e4b4: 0x25100  sll         $t2, $v0, 4
    ctx->pc = 0x11e4b4u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x11e4b8: 0x3c083f80  lui         $t0, 0x3F80
    ctx->pc = 0x11e4b8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16256 << 16));
label_11e4bc:
    // 0x11e4bc: 0x8ca90004  lw          $t1, 0x4($a1)
    ctx->pc = 0x11e4bcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11e4c0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x11e4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x11e4c4: 0x8ca70008  lw          $a3, 0x8($a1)
    ctx->pc = 0x11e4c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e4c8: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x11e4c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x11e4cc: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x11e4ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x11e4d0: 0xc5200000  lwc1        $f0, 0x0($t1)
    ctx->pc = 0x11e4d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e4d4: 0xeb3821  addu        $a3, $a3, $t3
    ctx->pc = 0x11e4d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
    // 0x11e4d8: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x11e4d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x11e4dc: 0x8ca90004  lw          $t1, 0x4($a1)
    ctx->pc = 0x11e4dcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11e4e0: 0x8ca70008  lw          $a3, 0x8($a1)
    ctx->pc = 0x11e4e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e4e4: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x11e4e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x11e4e8: 0xc5200010  lwc1        $f0, 0x10($t1)
    ctx->pc = 0x11e4e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e4ec: 0xeb3821  addu        $a3, $a3, $t3
    ctx->pc = 0x11e4ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
    // 0x11e4f0: 0xe4e00004  swc1        $f0, 0x4($a3)
    ctx->pc = 0x11e4f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x11e4f4: 0x8ca90004  lw          $t1, 0x4($a1)
    ctx->pc = 0x11e4f4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11e4f8: 0x8ca70008  lw          $a3, 0x8($a1)
    ctx->pc = 0x11e4f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e4fc: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x11e4fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x11e500: 0xc5200020  lwc1        $f0, 0x20($t1)
    ctx->pc = 0x11e500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e504: 0xeb3821  addu        $a3, $a3, $t3
    ctx->pc = 0x11e504u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
    // 0x11e508: 0x254a0030  addiu       $t2, $t2, 0x30
    ctx->pc = 0x11e508u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 48));
    // 0x11e50c: 0xe4e00008  swc1        $f0, 0x8($a3)
    ctx->pc = 0x11e50cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
    // 0x11e510: 0x8ca70008  lw          $a3, 0x8($a1)
    ctx->pc = 0x11e510u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11e514: 0xeb3821  addu        $a3, $a3, $t3
    ctx->pc = 0x11e514u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
    // 0x11e518: 0xace8000c  sw          $t0, 0xC($a3)
    ctx->pc = 0x11e518u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 8));
    // 0x11e51c: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x11E51Cu;
    {
        const bool branch_taken_0x11e51c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E51Cu;
        // 0x11e520: 0x256b0010  addiu       $t3, $t3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e51c) {
            ctx->pc = 0x11E4BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e4bc;
        }
    }
    ctx->pc = 0x11E524u;
label_11e524:
    // 0x11e524: 0x0  nop
    ctx->pc = 0x11e524u;
    // NOP
    // 0x11e528: 0x3e00008  jr          $ra
    ctx->pc = 0x11E528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11E52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E528u;
        // 0x11e52c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11E528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11E530u;
}
