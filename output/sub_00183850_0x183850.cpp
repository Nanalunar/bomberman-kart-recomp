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

// Function: sub_00183850
// Address: 0x183850 - 0x1839d0
void sub_00183850_0x183850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183850_0x183850");
#endif

    switch (ctx->pc) {
        case 0x1838a4u: goto label_1838a4;
        case 0x183910u: goto label_183910;
        case 0x183984u: goto label_183984;
        case 0x18399cu: goto label_18399c;
        case 0x1839a4u: goto label_1839a4;
        default: break;
    }

    ctx->pc = 0x183850u;

    // 0x183850: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x183850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x183854: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x183854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x183858: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x183858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x18385c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x18385cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x183860: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x183860u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183864: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x183864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x183868: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x183868u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18386c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18386cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x183870: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x183870u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183874: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x183874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x183878: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x183878u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18387c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x18387cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183880: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x183880u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x183884: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x183884u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x183888: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x183888u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18388c: 0x24843720  addiu       $a0, $a0, 0x3720
    ctx->pc = 0x18388cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14112));
    // 0x183890: 0x24060380  addiu       $a2, $zero, 0x380
    ctx->pc = 0x183890u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 896));
    // 0x183894: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x183894u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x183898: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x183898u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18389c: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x18389Cu;
    SET_GPR_U32(ctx, 31, 0x1838A4u);
    ctx->pc = 0x1838A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18389Cu;
    // 0x1838a0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x18389Cu, 0x1838A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1838A4u;
label_1838a4:
    // 0x1838a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1838a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1838a8: 0x12000040  beqz        $s0, . + 4 + (0x40 << 2)
    ctx->pc = 0x1838A8u;
    {
        const bool branch_taken_0x1838a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1838a8) {
            ctx->pc = 0x1839ACu;
            goto label_1839ac;
        }
    }
    ctx->pc = 0x1838B0u;
    // 0x1838b0: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1838b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1838b4: 0x118c3c  dsll32      $s1, $s1, 16
    ctx->pc = 0x1838b4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1838b8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1838b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1838bc: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1838bcu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1838c0: 0x7aa80000  lq          $t0, 0x0($s5)
    ctx->pc = 0x1838c0u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1838c4: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x1838c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1838c8: 0x7aa70010  lq          $a3, 0x10($s5)
    ctx->pc = 0x1838c8u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x1838cc: 0x26040200  addiu       $a0, $s0, 0x200
    ctx->pc = 0x1838ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 512));
    // 0x1838d0: 0x7aa30020  lq          $v1, 0x20($s5)
    ctx->pc = 0x1838d0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x1838d4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1838d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1838d8: 0x7aa20030  lq          $v0, 0x30($s5)
    ctx->pc = 0x1838d8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x1838dc: 0x7e080200  sq          $t0, 0x200($s0)
    ctx->pc = 0x1838dcu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 512), GPR_VEC(ctx, 8));
    // 0x1838e0: 0x7e070210  sq          $a3, 0x210($s0)
    ctx->pc = 0x1838e0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 528), GPR_VEC(ctx, 7));
    // 0x1838e4: 0x7e030220  sq          $v1, 0x220($s0)
    ctx->pc = 0x1838e4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 544), GPR_VEC(ctx, 3));
    // 0x1838e8: 0x7e020230  sq          $v0, 0x230($s0)
    ctx->pc = 0x1838e8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 560), GPR_VEC(ctx, 2));
    // 0x1838ec: 0x7a080200  lq          $t0, 0x200($s0)
    ctx->pc = 0x1838ecu;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 16), 512)));
    // 0x1838f0: 0x7a070210  lq          $a3, 0x210($s0)
    ctx->pc = 0x1838f0u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 16), 528)));
    // 0x1838f4: 0x7a030220  lq          $v1, 0x220($s0)
    ctx->pc = 0x1838f4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 544)));
    // 0x1838f8: 0x7a020230  lq          $v0, 0x230($s0)
    ctx->pc = 0x1838f8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 560)));
    // 0x1838fc: 0x7ca80000  sq          $t0, 0x0($a1)
    ctx->pc = 0x1838fcu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 8));
    // 0x183900: 0x7ca70010  sq          $a3, 0x10($a1)
    ctx->pc = 0x183900u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 7));
    // 0x183904: 0x7ca30020  sq          $v1, 0x20($a1)
    ctx->pc = 0x183904u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 32), GPR_VEC(ctx, 3));
    // 0x183908: 0xc074b50  jal         func_1D2D40
    ctx->pc = 0x183908u;
    SET_GPR_U32(ctx, 31, 0x183910u);
    ctx->pc = 0x18390Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183908u;
    // 0x18390c: 0x7ca20030  sq          $v0, 0x30($a1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 5), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2D40u, 0x183908u, 0x183910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183910u;
label_183910:
    // 0x183910: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x183910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x183914: 0x3c063f80  lui         $a2, 0x3F80
    ctx->pc = 0x183914u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16256 << 16));
    // 0x183918: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x183918u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18391c: 0x3c0541a0  lui         $a1, 0x41A0
    ctx->pc = 0x18391cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16800 << 16));
    // 0x183920: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x183920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x183924: 0x3c0240b0  lui         $v0, 0x40B0
    ctx->pc = 0x183924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16560 << 16));
    // 0x183928: 0x26040280  addiu       $a0, $s0, 0x280
    ctx->pc = 0x183928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 640));
    // 0x18392c: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x18392cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x183930: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x183930u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x183934: 0xe6000230  swc1        $f0, 0x230($s0)
    ctx->pc = 0x183934u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 560), bits); }
    // 0x183938: 0xc7a000a4  lwc1        $f0, 0xA4($sp)
    ctx->pc = 0x183938u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18393c: 0xe6000234  swc1        $f0, 0x234($s0)
    ctx->pc = 0x18393cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 564), bits); }
    // 0x183940: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x183940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x183944: 0xe6000238  swc1        $f0, 0x238($s0)
    ctx->pc = 0x183944u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 568), bits); }
    // 0x183948: 0xae06023c  sw          $a2, 0x23C($s0)
    ctx->pc = 0x183948u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 6));
    // 0x18394c: 0xae050368  sw          $a1, 0x368($s0)
    ctx->pc = 0x18394cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 872), GPR_U32(ctx, 5));
    // 0x183950: 0xae00036c  sw          $zero, 0x36C($s0)
    ctx->pc = 0x183950u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 876), GPR_U32(ctx, 0));
    // 0x183954: 0xae000370  sw          $zero, 0x370($s0)
    ctx->pc = 0x183954u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 880), GPR_U32(ctx, 0));
    // 0x183958: 0xa2000367  sb          $zero, 0x367($s0)
    ctx->pc = 0x183958u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 871), (uint8_t)GPR_U32(ctx, 0));
    // 0x18395c: 0xae14031c  sw          $s4, 0x31C($s0)
    ctx->pc = 0x18395cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 796), GPR_U32(ctx, 20));
    // 0x183960: 0xae030320  sw          $v1, 0x320($s0)
    ctx->pc = 0x183960u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 800), GPR_U32(ctx, 3));
    // 0x183964: 0xae030324  sw          $v1, 0x324($s0)
    ctx->pc = 0x183964u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 804), GPR_U32(ctx, 3));
    // 0x183968: 0xae130328  sw          $s3, 0x328($s0)
    ctx->pc = 0x183968u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 808), GPR_U32(ctx, 19));
    // 0x18396c: 0xae12032c  sw          $s2, 0x32C($s0)
    ctx->pc = 0x18396cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 812), GPR_U32(ctx, 18));
    // 0x183970: 0xae0202f0  sw          $v0, 0x2F0($s0)
    ctx->pc = 0x183970u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 752), GPR_U32(ctx, 2));
    // 0x183974: 0xae000318  sw          $zero, 0x318($s0)
    ctx->pc = 0x183974u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 792), GPR_U32(ctx, 0));
    // 0x183978: 0xae110330  sw          $s1, 0x330($s0)
    ctx->pc = 0x183978u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 816), GPR_U32(ctx, 17));
    // 0x18397c: 0xc046384  jal         func_118E10
    ctx->pc = 0x18397Cu;
    SET_GPR_U32(ctx, 31, 0x183984u);
    ctx->pc = 0x183980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18397Cu;
    // 0x183980: 0xae000334  sw          $zero, 0x334($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 820), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x18397Cu, 0x183984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183984u;
label_183984:
    // 0x183984: 0x3c02bf00  lui         $v0, 0xBF00
    ctx->pc = 0x183984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48896 << 16));
    // 0x183988: 0xae020314  sw          $v0, 0x314($s0)
    ctx->pc = 0x183988u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 788), GPR_U32(ctx, 2));
    // 0x18398c: 0x7a020230  lq          $v0, 0x230($s0)
    ctx->pc = 0x18398cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 560)));
    // 0x183990: 0x7e0202e0  sq          $v0, 0x2E0($s0)
    ctx->pc = 0x183990u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 736), GPR_VEC(ctx, 2));
    // 0x183994: 0xc051a90  jal         func_146A40
    ctx->pc = 0x183994u;
    SET_GPR_U32(ctx, 31, 0x18399Cu);
    ctx->pc = 0x183998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183994u;
    // 0x183998: 0x7e020300  sq          $v0, 0x300($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 768), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x183994u, 0x18399Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18399Cu;
label_18399c:
    // 0x18399c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x18399Cu;
    SET_GPR_U32(ctx, 31, 0x1839A4u);
    ctx->pc = 0x1839A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18399Cu;
    // 0x1839a0: 0xae02033c  sw          $v0, 0x33C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 828), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x18399Cu, 0x1839A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1839A4u;
label_1839a4:
    // 0x1839a4: 0xae020340  sw          $v0, 0x340($s0)
    ctx->pc = 0x1839a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 832), GPR_U32(ctx, 2));
    // 0x1839a8: 0xa6000362  sh          $zero, 0x362($s0)
    ctx->pc = 0x1839a8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 866), (uint16_t)GPR_U32(ctx, 0));
label_1839ac:
    // 0x1839ac: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1839acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1839b0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1839b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1839b4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1839b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1839b8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1839b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1839bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1839bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1839c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1839c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1839c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1839c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1839c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1839C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1839CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1839C8u;
        // 0x1839cc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1839C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1839D0u;
}
