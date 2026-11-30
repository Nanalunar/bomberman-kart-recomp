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

// Function: sub_0020E730
// Address: 0x20e730 - 0x20e920
void sub_0020E730_0x20e730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020E730_0x20e730");
#endif

    switch (ctx->pc) {
        case 0x20e758u: goto label_20e758;
        case 0x20e8e0u: goto label_20e8e0;
        case 0x20e900u: goto label_20e900;
        default: break;
    }

    ctx->pc = 0x20e730u;

    // 0x20e730: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x20e730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x20e734: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x20e734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x20e738: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20e738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20e73c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20e73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20e740: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x20e740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x20e744: 0x3c100028  lui         $s0, 0x28
    ctx->pc = 0x20e744u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)40 << 16));
    // 0x20e748: 0x2610da50  addiu       $s0, $s0, -0x25B0
    ctx->pc = 0x20e748u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957648));
    // 0x20e74c: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x20e74cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20e750: 0xc0838a8  jal         func_20E2A0
    ctx->pc = 0x20E750u;
    SET_GPR_U32(ctx, 31, 0x20E758u);
    ctx->pc = 0x20E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E2A0u, 0x20E750u, 0x20E758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E758u;
label_20e758:
    // 0x20e758: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x20e758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20e75c: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x20e75cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x20e760: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x20e760u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x20e764: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x20e764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20e768: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x20e768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20e76c: 0xe6030000  swc1        $f3, 0x0($s0)
    ctx->pc = 0x20e76cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x20e770: 0xe6020004  swc1        $f2, 0x4($s0)
    ctx->pc = 0x20e770u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x20e774: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x20e774u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x20e778: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x20e778u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x20e77c: 0xc4630010  lwc1        $f3, 0x10($v1)
    ctx->pc = 0x20e77cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x20e780: 0xc4620014  lwc1        $f2, 0x14($v1)
    ctx->pc = 0x20e780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x20e784: 0xc4610018  lwc1        $f1, 0x18($v1)
    ctx->pc = 0x20e784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20e788: 0xc460001c  lwc1        $f0, 0x1C($v1)
    ctx->pc = 0x20e788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20e78c: 0xe6030010  swc1        $f3, 0x10($s0)
    ctx->pc = 0x20e78cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x20e790: 0xe6020014  swc1        $f2, 0x14($s0)
    ctx->pc = 0x20e790u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x20e794: 0xe6010018  swc1        $f1, 0x18($s0)
    ctx->pc = 0x20e794u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x20e798: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x20e798u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x20e79c: 0xc4600020  lwc1        $f0, 0x20($v1)
    ctx->pc = 0x20e79cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20e7a0: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x20e7a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x20e7a4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x20e7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20e7a8: 0x86040008  lh          $a0, 0x8($s0)
    ctx->pc = 0x20e7a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x20e7ac: 0x84630438  lh          $v1, 0x438($v1)
    ctx->pc = 0x20e7acu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1080)));
    // 0x20e7b0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20e7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20e7b4: 0xa6030008  sh          $v1, 0x8($s0)
    ctx->pc = 0x20e7b4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x20e7b8: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x20e7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20e7bc: 0x86040010  lh          $a0, 0x10($s0)
    ctx->pc = 0x20e7bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x20e7c0: 0x84630438  lh          $v1, 0x438($v1)
    ctx->pc = 0x20e7c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1080)));
    // 0x20e7c4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20e7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20e7c8: 0xa6030010  sh          $v1, 0x10($s0)
    ctx->pc = 0x20e7c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x20e7cc: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x20e7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20e7d0: 0x86040018  lh          $a0, 0x18($s0)
    ctx->pc = 0x20e7d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x20e7d4: 0x84630438  lh          $v1, 0x438($v1)
    ctx->pc = 0x20e7d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1080)));
    // 0x20e7d8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20e7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20e7dc: 0xa6030018  sh          $v1, 0x18($s0)
    ctx->pc = 0x20e7dcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 3));
    // 0x20e7e0: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x20e7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20e7e4: 0x86040020  lh          $a0, 0x20($s0)
    ctx->pc = 0x20e7e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x20e7e8: 0x84630438  lh          $v1, 0x438($v1)
    ctx->pc = 0x20e7e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1080)));
    // 0x20e7ec: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20e7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20e7f0: 0xa6030020  sh          $v1, 0x20($s0)
    ctx->pc = 0x20e7f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 3));
    // 0x20e7f4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x20e7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20e7f8: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x20e7f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x20e7fc: 0x8463043a  lh          $v1, 0x43A($v1)
    ctx->pc = 0x20e7fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1082)));
    // 0x20e800: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20e800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20e804: 0xa603000a  sh          $v1, 0xA($s0)
    ctx->pc = 0x20e804u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x20e808: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x20e808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20e80c: 0x86040012  lh          $a0, 0x12($s0)
    ctx->pc = 0x20e80cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x20e810: 0x8463043a  lh          $v1, 0x43A($v1)
    ctx->pc = 0x20e810u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1082)));
    // 0x20e814: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20e814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20e818: 0xa6030012  sh          $v1, 0x12($s0)
    ctx->pc = 0x20e818u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x20e81c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x20e81cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20e820: 0x8604001a  lh          $a0, 0x1A($s0)
    ctx->pc = 0x20e820u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x20e824: 0x8463043a  lh          $v1, 0x43A($v1)
    ctx->pc = 0x20e824u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1082)));
    // 0x20e828: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20e828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20e82c: 0xa603001a  sh          $v1, 0x1A($s0)
    ctx->pc = 0x20e82cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 3));
    // 0x20e830: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x20e830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20e834: 0x86040022  lh          $a0, 0x22($s0)
    ctx->pc = 0x20e834u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x20e838: 0x8463043a  lh          $v1, 0x43A($v1)
    ctx->pc = 0x20e838u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1082)));
    // 0x20e83c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20e83cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20e840: 0xa6030022  sh          $v1, 0x22($s0)
    ctx->pc = 0x20e840u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 3));
    // 0x20e844: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x20e844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20e848: 0x24710024  addiu       $s1, $v1, 0x24
    ctx->pc = 0x20e848u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
    // 0x20e84c: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x20e84cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x20e850: 0xa2030004  sb          $v1, 0x4($s0)
    ctx->pc = 0x20e850u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x20e854: 0x92230003  lbu         $v1, 0x3($s1)
    ctx->pc = 0x20e854u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x20e858: 0xa203000c  sb          $v1, 0xC($s0)
    ctx->pc = 0x20e858u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x20e85c: 0x92230006  lbu         $v1, 0x6($s1)
    ctx->pc = 0x20e85cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x20e860: 0xa2030014  sb          $v1, 0x14($s0)
    ctx->pc = 0x20e860u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 3));
    // 0x20e864: 0x92230009  lbu         $v1, 0x9($s1)
    ctx->pc = 0x20e864u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x20e868: 0xa203001c  sb          $v1, 0x1C($s0)
    ctx->pc = 0x20e868u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 3));
    // 0x20e86c: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x20e86cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x20e870: 0xa2030005  sb          $v1, 0x5($s0)
    ctx->pc = 0x20e870u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x20e874: 0x92230004  lbu         $v1, 0x4($s1)
    ctx->pc = 0x20e874u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x20e878: 0xa203000d  sb          $v1, 0xD($s0)
    ctx->pc = 0x20e878u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x20e87c: 0x92230007  lbu         $v1, 0x7($s1)
    ctx->pc = 0x20e87cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x20e880: 0xa2030015  sb          $v1, 0x15($s0)
    ctx->pc = 0x20e880u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 3));
    // 0x20e884: 0x9223000a  lbu         $v1, 0xA($s1)
    ctx->pc = 0x20e884u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x20e888: 0xa203001d  sb          $v1, 0x1D($s0)
    ctx->pc = 0x20e888u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 29), (uint8_t)GPR_U32(ctx, 3));
    // 0x20e88c: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x20e88cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x20e890: 0xa2030006  sb          $v1, 0x6($s0)
    ctx->pc = 0x20e890u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x20e894: 0x92230005  lbu         $v1, 0x5($s1)
    ctx->pc = 0x20e894u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x20e898: 0xa203000e  sb          $v1, 0xE($s0)
    ctx->pc = 0x20e898u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 14), (uint8_t)GPR_U32(ctx, 3));
    // 0x20e89c: 0x92230008  lbu         $v1, 0x8($s1)
    ctx->pc = 0x20e89cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x20e8a0: 0xa2030016  sb          $v1, 0x16($s0)
    ctx->pc = 0x20e8a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 3));
    // 0x20e8a4: 0x9223000b  lbu         $v1, 0xB($s1)
    ctx->pc = 0x20e8a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 11)));
    // 0x20e8a8: 0xa203001e  sb          $v1, 0x1E($s0)
    ctx->pc = 0x20e8a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 30), (uint8_t)GPR_U32(ctx, 3));
    // 0x20e8ac: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x20e8acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20e8b0: 0x90630473  lbu         $v1, 0x473($v1)
    ctx->pc = 0x20e8b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1139)));
    // 0x20e8b4: 0x31f3c  dsll32      $v1, $v1, 28
    ctx->pc = 0x20e8b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 28));
    // 0x20e8b8: 0x31fbe  dsrl32      $v1, $v1, 30
    ctx->pc = 0x20e8b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 30));
    // 0x20e8bc: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x20E8BCu;
    {
        const bool branch_taken_0x20e8bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20e8bc) {
            ctx->pc = 0x20E900u;
            goto label_20e900;
        }
    }
    ctx->pc = 0x20E8C4u;
    // 0x20e8c4: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x20e8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20e8c8: 0x8442044c  lh          $v0, 0x44C($v0)
    ctx->pc = 0x20e8c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 1100)));
    // 0x20e8cc: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x20e8ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x20e8d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20e8d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e8d4: 0x8f859350  lw          $a1, -0x6CB0($gp)
    ctx->pc = 0x20e8d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939472)));
    // 0x20e8d8: 0xc081770  jal         func_205DC0
    ctx->pc = 0x20E8D8u;
    SET_GPR_U32(ctx, 31, 0x20E8E0u);
    ctx->pc = 0x205DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205DC0u, 0x20E8D8u, 0x20E8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E8E0u;
label_20e8e0:
    // 0x20e8e0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x20e8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20e8e4: 0x8442044c  lh          $v0, 0x44C($v0)
    ctx->pc = 0x20e8e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 1100)));
    // 0x20e8e8: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x20e8e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x20e8ec: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x20e8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x20e8f0: 0x2484e870  addiu       $a0, $a0, -0x1790
    ctx->pc = 0x20e8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961264));
    // 0x20e8f4: 0x8f859350  lw          $a1, -0x6CB0($gp)
    ctx->pc = 0x20e8f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939472)));
    // 0x20e8f8: 0xc081770  jal         func_205DC0
    ctx->pc = 0x20E8F8u;
    SET_GPR_U32(ctx, 31, 0x20E900u);
    ctx->pc = 0x205DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205DC0u, 0x20E8F8u, 0x20E900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E900u;
label_20e900:
    // 0x20e900: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x20e900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20e904: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20e904u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20e908: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20e908u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20e90c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x20e90cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x20e910: 0x3e00008  jr          $ra
    ctx->pc = 0x20E910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20E910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20E918u;
    // 0x20e918: 0x0  nop
    ctx->pc = 0x20e918u;
    // NOP
    // 0x20e91c: 0x0  nop
    ctx->pc = 0x20e91cu;
    // NOP
    ctx->pc = 0x20e920u;
}
