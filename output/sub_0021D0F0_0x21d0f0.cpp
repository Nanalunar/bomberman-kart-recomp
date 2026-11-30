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

// Function: sub_0021D0F0
// Address: 0x21d0f0 - 0x21f040
void sub_0021D0F0_0x21d0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021D0F0_0x21d0f0");
#endif

    switch (ctx->pc) {
        case 0x21d18cu: goto label_21d18c;
        case 0x21d1f0u: goto label_21d1f0;
        case 0x21d258u: goto label_21d258;
        case 0x21d278u: goto label_21d278;
        case 0x21d2a4u: goto label_21d2a4;
        case 0x21d2c0u: goto label_21d2c0;
        case 0x21d3b4u: goto label_21d3b4;
        case 0x21d3dcu: goto label_21d3dc;
        case 0x21d448u: goto label_21d448;
        case 0x21d4a8u: goto label_21d4a8;
        case 0x21d500u: goto label_21d500;
        case 0x21d514u: goto label_21d514;
        case 0x21d568u: goto label_21d568;
        case 0x21d5c8u: goto label_21d5c8;
        case 0x21d61cu: goto label_21d61c;
        case 0x21d644u: goto label_21d644;
        case 0x21d6e4u: goto label_21d6e4;
        case 0x21d730u: goto label_21d730;
        case 0x21d778u: goto label_21d778;
        case 0x21d7d8u: goto label_21d7d8;
        case 0x21d830u: goto label_21d830;
        case 0x21d874u: goto label_21d874;
        case 0x21d8d0u: goto label_21d8d0;
        case 0x21d8f4u: goto label_21d8f4;
        case 0x21d91cu: goto label_21d91c;
        case 0x21d93cu: goto label_21d93c;
        case 0x21da38u: goto label_21da38;
        case 0x21da60u: goto label_21da60;
        case 0x21dac8u: goto label_21dac8;
        case 0x21db2cu: goto label_21db2c;
        case 0x21db84u: goto label_21db84;
        case 0x21db98u: goto label_21db98;
        case 0x21dbf0u: goto label_21dbf0;
        case 0x21dc50u: goto label_21dc50;
        case 0x21dca4u: goto label_21dca4;
        case 0x21dcc8u: goto label_21dcc8;
        case 0x21dd70u: goto label_21dd70;
        case 0x21ddc0u: goto label_21ddc0;
        case 0x21de08u: goto label_21de08;
        case 0x21de74u: goto label_21de74;
        case 0x21dec0u: goto label_21dec0;
        case 0x21df54u: goto label_21df54;
        case 0x21df78u: goto label_21df78;
        case 0x21dfa0u: goto label_21dfa0;
        case 0x21dfc0u: goto label_21dfc0;
        case 0x21e0b8u: goto label_21e0b8;
        case 0x21e0ecu: goto label_21e0ec;
        case 0x21e164u: goto label_21e164;
        case 0x21e1c8u: goto label_21e1c8;
        case 0x21e224u: goto label_21e224;
        case 0x21e238u: goto label_21e238;
        case 0x21e294u: goto label_21e294;
        case 0x21e2f4u: goto label_21e2f4;
        case 0x21e348u: goto label_21e348;
        case 0x21e370u: goto label_21e370;
        case 0x21e420u: goto label_21e420;
        case 0x21e474u: goto label_21e474;
        case 0x21e4bcu: goto label_21e4bc;
        case 0x21e520u: goto label_21e520;
        case 0x21e57cu: goto label_21e57c;
        case 0x21e5c8u: goto label_21e5c8;
        case 0x21e624u: goto label_21e624;
        case 0x21e648u: goto label_21e648;
        case 0x21e674u: goto label_21e674;
        case 0x21e698u: goto label_21e698;
        case 0x21e78cu: goto label_21e78c;
        case 0x21e7c0u: goto label_21e7c0;
        case 0x21e838u: goto label_21e838;
        case 0x21e8a4u: goto label_21e8a4;
        case 0x21e900u: goto label_21e900;
        case 0x21e914u: goto label_21e914;
        case 0x21e970u: goto label_21e970;
        case 0x21e9d0u: goto label_21e9d0;
        case 0x21ea28u: goto label_21ea28;
        case 0x21ea4cu: goto label_21ea4c;
        case 0x21eae8u: goto label_21eae8;
        case 0x21eb40u: goto label_21eb40;
        case 0x21eb88u: goto label_21eb88;
        case 0x21ebfcu: goto label_21ebfc;
        case 0x21ec5cu: goto label_21ec5c;
        case 0x21ed84u: goto label_21ed84;
        case 0x21ed94u: goto label_21ed94;
        case 0x21edf0u: goto label_21edf0;
        case 0x21edfcu: goto label_21edfc;
        case 0x21ee14u: goto label_21ee14;
        case 0x21ee70u: goto label_21ee70;
        case 0x21ee90u: goto label_21ee90;
        case 0x21eeb0u: goto label_21eeb0;
        case 0x21eed0u: goto label_21eed0;
        case 0x21ef60u: goto label_21ef60;
        case 0x21f010u: goto label_21f010;
        default: break;
    }

    ctx->pc = 0x21d0f0u;

    // 0x21d0f0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x21d0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x21d0f4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x21d0f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x21d0f8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x21d0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x21d0fc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x21d0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x21d100: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x21d100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x21d104: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21d104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21d108: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21d108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21d10c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21d10cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21d110: 0xafa400f0  sw          $a0, 0xF0($sp)
    ctx->pc = 0x21d110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 4));
    // 0x21d114: 0xa7a50100  sh          $a1, 0x100($sp)
    ctx->pc = 0x21d114u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 256), (uint16_t)GPR_U32(ctx, 5));
    // 0x21d118: 0xafa000e4  sw          $zero, 0xE4($sp)
    ctx->pc = 0x21d118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 0));
    // 0x21d11c: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x21d11cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
    // 0x21d120: 0xafa000dc  sw          $zero, 0xDC($sp)
    ctx->pc = 0x21d120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 0));
    // 0x21d124: 0xafa000d8  sw          $zero, 0xD8($sp)
    ctx->pc = 0x21d124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
    // 0x21d128: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x21d128u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d12c: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x21d12cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d130: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21d130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d134: 0x24630030  addiu       $v1, $v1, 0x30
    ctx->pc = 0x21d134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x21d138: 0x24420038  addiu       $v0, $v0, 0x38
    ctx->pc = 0x21d138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
    // 0x21d13c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x21d13cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21d140: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x21d140u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x21d144: 0x8fa800f0  lw          $t0, 0xF0($sp)
    ctx->pc = 0x21d144u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d148: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x21d148u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d14c: 0x25020034  addiu       $v0, $t0, 0x34
    ctx->pc = 0x21d14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 52));
    // 0x21d150: 0x24c3003c  addiu       $v1, $a2, 0x3C
    ctx->pc = 0x21d150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 60));
    // 0x21d154: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x21d154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21d158: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x21d158u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x21d15c: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x21d15cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d160: 0x84e20032  lh          $v0, 0x32($a3)
    ctx->pc = 0x21d160u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 50)));
    // 0x21d164: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x21d164u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d168: 0xa4a20002  sh          $v0, 0x2($a1)
    ctx->pc = 0x21d168u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x21d16c: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21d16cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d170: 0x84500036  lh          $s0, 0x36($v0)
    ctx->pc = 0x21d170u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 54)));
    // 0x21d174: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21d174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d178: 0xa4500004  sh          $s0, 0x4($v0)
    ctx->pc = 0x21d178u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 16));
    // 0x21d17c: 0x27a400ec  addiu       $a0, $sp, 0xEC
    ctx->pc = 0x21d17cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x21d180: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x21d180u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d184: 0xc086560  jal         func_219580
    ctx->pc = 0x21D184u;
    SET_GPR_U32(ctx, 31, 0x21D18Cu);
    ctx->pc = 0x219580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219580u, 0x21D184u, 0x21D18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D18Cu;
label_21d18c:
    // 0x21d18c: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21d18cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d190: 0x8446000a  lh          $a2, 0xA($v0)
    ctx->pc = 0x21d190u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x21d194: 0xa7a60078  sh          $a2, 0x78($sp)
    ctx->pc = 0x21d194u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 120), (uint16_t)GPR_U32(ctx, 6));
    // 0x21d198: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21d198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d19c: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x21d19cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x21d1a0: 0xa7a2007a  sh          $v0, 0x7A($sp)
    ctx->pc = 0x21d1a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 122), (uint16_t)GPR_U32(ctx, 2));
    // 0x21d1a4: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x21d1a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d1a8: 0x8ce40010  lw          $a0, 0x10($a3)
    ctx->pc = 0x21d1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x21d1ac: 0xafa4007c  sw          $a0, 0x7C($sp)
    ctx->pc = 0x21d1acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 4));
    // 0x21d1b0: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x21d1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d1b4: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x21d1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x21d1b8: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x21d1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x21d1bc: 0x8fb000f0  lw          $s0, 0xF0($sp)
    ctx->pc = 0x21d1bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d1c0: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x21d1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d1c4: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21d1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d1c8: 0x90420059  lbu         $v0, 0x59($v0)
    ctx->pc = 0x21d1c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 89)));
    // 0x21d1cc: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x21d1ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21d1d0: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21d1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d1d4: 0x9048005a  lbu         $t0, 0x5A($v0)
    ctx->pc = 0x21d1d4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 90)));
    // 0x21d1d8: 0x310700ff  andi        $a3, $t0, 0xFF
    ctx->pc = 0x21d1d8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x21d1dc: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x21d1dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x21d1e0: 0x8463000c  lh          $v1, 0xC($v1)
    ctx->pc = 0x21d1e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x21d1e4: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x21d1e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d1e8: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21D1E8u;
    SET_GPR_U32(ctx, 31, 0x21D1F0u);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21D1E8u, 0x21D1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D1F0u;
label_21d1f0:
    // 0x21d1f0: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x21d1f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21d1f4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x21d1f4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x21d1f8: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x21d1f8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d1fc: 0x97a20100  lhu         $v0, 0x100($sp)
    ctx->pc = 0x21d1fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x21d200: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x21d200u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21d204: 0x32021000  andi        $v0, $s0, 0x1000
    ctx->pc = 0x21d204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4096);
    // 0x21d208: 0x1040019a  beqz        $v0, . + 4 + (0x19A << 2)
    ctx->pc = 0x21D208u;
    {
        const bool branch_taken_0x21d208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d208) {
            ctx->pc = 0x21D874u;
            goto label_21d874;
        }
    }
    ctx->pc = 0x21D210u;
    // 0x21d210: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21d210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d214: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21d214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d218: 0xa4430028  sh          $v1, 0x28($v0)
    ctx->pc = 0x21d218u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 40), (uint16_t)GPR_U32(ctx, 3));
    // 0x21d21c: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21d21cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d220: 0x8c420030  lw          $v0, 0x30($v0)
    ctx->pc = 0x21d220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x21d224: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x21d224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x21d228: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x21d228u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d22c: 0x8cc30034  lw          $v1, 0x34($a2)
    ctx->pc = 0x21d22cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
    // 0x21d230: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21d230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d234: 0x8c47002c  lw          $a3, 0x2C($v0)
    ctx->pc = 0x21d234u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x21d238: 0x672023  subu        $a0, $v1, $a3
    ctx->pc = 0x21d238u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x21d23c: 0xafa400d4  sw          $a0, 0xD4($sp)
    ctx->pc = 0x21d23cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 4));
    // 0x21d240: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x21d240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x21d244: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x21d244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d248: 0x8fa500d0  lw          $a1, 0xD0($sp)
    ctx->pc = 0x21d248u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x21d24c: 0x8fa600d4  lw          $a2, 0xD4($sp)
    ctx->pc = 0x21d24cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x21d250: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x21D250u;
    SET_GPR_U32(ctx, 31, 0x21D258u);
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x21D250u, 0x21D258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D258u;
label_21d258:
    // 0x21d258: 0x87a200d6  lh          $v0, 0xD6($sp)
    ctx->pc = 0x21d258u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 214)));
    // 0x21d25c: 0x2450fff8  addiu       $s0, $v0, -0x8
    ctx->pc = 0x21d25cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x21d260: 0xa7b000d6  sh          $s0, 0xD6($sp)
    ctx->pc = 0x21d260u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 214), (uint16_t)GPR_U32(ctx, 16));
    // 0x21d264: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x21d264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x21d268: 0x8fa500d0  lw          $a1, 0xD0($sp)
    ctx->pc = 0x21d268u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x21d26c: 0x8fa600d4  lw          $a2, 0xD4($sp)
    ctx->pc = 0x21d26cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x21d270: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x21D270u;
    SET_GPR_U32(ctx, 31, 0x21D278u);
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x21D270u, 0x21D278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D278u;
label_21d278:
    // 0x21d278: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21d278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d27c: 0x90430059  lbu         $v1, 0x59($v0)
    ctx->pc = 0x21d27cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 89)));
    // 0x21d280: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x21d280u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21d284: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21d284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d288: 0x9048005a  lbu         $t0, 0x5A($v0)
    ctx->pc = 0x21d288u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 90)));
    // 0x21d28c: 0x310700ff  andi        $a3, $t0, 0xFF
    ctx->pc = 0x21d28cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x21d290: 0x87a400b8  lh          $a0, 0xB8($sp)
    ctx->pc = 0x21d290u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21d294: 0x87a300ba  lh          $v1, 0xBA($sp)
    ctx->pc = 0x21d294u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21d298: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x21d298u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d29c: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21D29Cu;
    SET_GPR_U32(ctx, 31, 0x21D2A4u);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21D29Cu, 0x21D2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D2A4u;
label_21d2a4:
    // 0x21d2a4: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x21d2a4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21d2a8: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x21d2a8u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x21d2ac: 0x87a400b8  lh          $a0, 0xB8($sp)
    ctx->pc = 0x21d2acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21d2b0: 0x87a600ba  lh          $a2, 0xBA($sp)
    ctx->pc = 0x21d2b0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21d2b4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x21d2b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d2b8: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x21D2B8u;
    SET_GPR_U32(ctx, 31, 0x21D2C0u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x21D2B8u, 0x21D2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D2C0u;
label_21d2c0:
    // 0x21d2c0: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x21d2c0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21d2c4: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x21d2c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d2c8: 0x90e4005a  lbu         $a0, 0x5A($a3)
    ctx->pc = 0x21d2c8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 90)));
    // 0x21d2cc: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x21d2ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x21d2d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21d2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d2d4: 0x14a20007  bne         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21D2D4u;
    {
        const bool branch_taken_0x21d2d4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x21d2d4) {
            ctx->pc = 0x21D2F4u;
            goto label_21d2f4;
        }
    }
    ctx->pc = 0x21D2DCu;
    // 0x21d2dc: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x21d2dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x21d2e0: 0x30840004  andi        $a0, $a0, 0x4
    ctx->pc = 0x21d2e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x21d2e4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D2E4u;
    {
        const bool branch_taken_0x21d2e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d2e4) {
            ctx->pc = 0x21D2F4u;
            goto label_21d2f4;
        }
    }
    ctx->pc = 0x21D2ECu;
    // 0x21d2ec: 0x326700fb  andi        $a3, $s3, 0xFB
    ctx->pc = 0x21d2ecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)251);
    // 0x21d2f0: 0x30f300ff  andi        $s3, $a3, 0xFF
    ctx->pc = 0x21d2f0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_21d2f4:
    // 0x21d2f4: 0x36330008  ori         $s3, $s1, 0x8
    ctx->pc = 0x21d2f4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8);
    // 0x21d2f8: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x21d2f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x21d2fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x21d2fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d300: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x21d300u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d304: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x21d304u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d308: 0x84c30018  lh          $v1, 0x18($a2)
    ctx->pc = 0x21d308u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x21d30c: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x21d30cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21d310: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21d310u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21d314: 0x87a700b8  lh          $a3, 0xB8($sp)
    ctx->pc = 0x21d314u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21d318: 0x7243c  dsll32      $a0, $a3, 16
    ctx->pc = 0x21d318u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (32 + 16));
    // 0x21d31c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21d31cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21d320: 0x14440013  bne         $v0, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x21D320u;
    {
        const bool branch_taken_0x21d320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x21d320) {
            ctx->pc = 0x21D370u;
            goto label_21d370;
        }
    }
    ctx->pc = 0x21D328u;
    // 0x21d328: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x21d328u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d32c: 0x84b3001a  lh          $s3, 0x1A($a1)
    ctx->pc = 0x21d32cu;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 26)));
    // 0x21d330: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x21d330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x21d334: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21d334u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21d338: 0x87a400ba  lh          $a0, 0xBA($sp)
    ctx->pc = 0x21d338u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21d33c: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x21d33cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x21d340: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x21d340u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x21d344: 0x1445000a  bne         $v0, $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x21D344u;
    {
        const bool branch_taken_0x21d344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x21d344) {
            ctx->pc = 0x21D370u;
            goto label_21d370;
        }
    }
    ctx->pc = 0x21D34Cu;
    // 0x21d34c: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x21d34cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x21d350: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21d350u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21d354: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x21d354u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x21d358: 0x14530005  bne         $v0, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x21D358u;
    {
        const bool branch_taken_0x21d358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x21d358) {
            ctx->pc = 0x21D370u;
            goto label_21d370;
        }
    }
    ctx->pc = 0x21D360u;
    // 0x21d360: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21d360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d364: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x21d364u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21d368: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x21d368u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x21d36c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x21d36cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_21d370:
    // 0x21d370: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x21d370u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x21d374: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21d374u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21d378: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x21D378u;
    {
        const bool branch_taken_0x21d378 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d378) {
            ctx->pc = 0x21D394u;
            goto label_21d394;
        }
    }
    ctx->pc = 0x21D380u;
    // 0x21d380: 0x14143c  dsll32      $v0, $s4, 16
    ctx->pc = 0x21d380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 16));
    // 0x21d384: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21d384u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21d388: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x21d388u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d38c: 0x144700ad  bne         $v0, $a3, . + 4 + (0xAD << 2)
    ctx->pc = 0x21D38Cu;
    {
        const bool branch_taken_0x21d38c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x21d38c) {
            ctx->pc = 0x21D644u;
            goto label_21d644;
        }
    }
    ctx->pc = 0x21D394u;
label_21d394:
    // 0x21d394: 0x87a200d6  lh          $v0, 0xD6($sp)
    ctx->pc = 0x21d394u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 214)));
    // 0x21d398: 0x2445fff8  addiu       $a1, $v0, -0x8
    ctx->pc = 0x21d398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x21d39c: 0xa7a500d6  sh          $a1, 0xD6($sp)
    ctx->pc = 0x21d39cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 214), (uint16_t)GPR_U32(ctx, 5));
    // 0x21d3a0: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x21d3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x21d3a4: 0x8fa500d0  lw          $a1, 0xD0($sp)
    ctx->pc = 0x21d3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x21d3a8: 0x8fa600d4  lw          $a2, 0xD4($sp)
    ctx->pc = 0x21d3a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x21d3ac: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x21D3ACu;
    SET_GPR_U32(ctx, 31, 0x21D3B4u);
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x21D3ACu, 0x21D3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D3B4u;
label_21d3b4:
    // 0x21d3b4: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21d3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d3b8: 0x90440059  lbu         $a0, 0x59($v0)
    ctx->pc = 0x21d3b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 89)));
    // 0x21d3bc: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x21d3bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x21d3c0: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21d3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d3c4: 0x9053005a  lbu         $s3, 0x5A($v0)
    ctx->pc = 0x21d3c4u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 90)));
    // 0x21d3c8: 0x326700ff  andi        $a3, $s3, 0xFF
    ctx->pc = 0x21d3c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x21d3cc: 0x87a400b8  lh          $a0, 0xB8($sp)
    ctx->pc = 0x21d3ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21d3d0: 0x87a500ba  lh          $a1, 0xBA($sp)
    ctx->pc = 0x21d3d0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21d3d4: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21D3D4u;
    SET_GPR_U32(ctx, 31, 0x21D3DCu);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21D3D4u, 0x21D3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D3DCu;
label_21d3dc:
    // 0x21d3dc: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21d3dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21d3e0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21d3e0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21d3e4: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21d3e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21d3e8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21d3e8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21d3ec: 0x1440008f  bnez        $v0, . + 4 + (0x8F << 2)
    ctx->pc = 0x21D3ECu;
    {
        const bool branch_taken_0x21d3ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21d3ec) {
            ctx->pc = 0x21D62Cu;
            goto label_21d62c;
        }
    }
    ctx->pc = 0x21D3F4u;
    // 0x21d3f4: 0x87a6009e  lh          $a2, 0x9E($sp)
    ctx->pc = 0x21d3f4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 158)));
    // 0x21d3f8: 0x69c3c  dsll32      $s3, $a2, 16
    ctx->pc = 0x21d3f8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) << (32 + 16));
    // 0x21d3fc: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x21d3fcu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x21d400: 0x6610044  bgez        $s3, . + 4 + (0x44 << 2)
    ctx->pc = 0x21D400u;
    {
        const bool branch_taken_0x21d400 = (GPR_S64(ctx, 19) >= 0);
        if (branch_taken_0x21d400) {
            ctx->pc = 0x21D514u;
            goto label_21d514;
        }
    }
    ctx->pc = 0x21D408u;
    // 0x21d408: 0x87a20098  lh          $v0, 0x98($sp)
    ctx->pc = 0x21d408u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x21d40c: 0x23c3c  dsll32      $a3, $v0, 16
    ctx->pc = 0x21d40cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21d410: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x21d410u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x21d414: 0x24e4ffff  addiu       $a0, $a3, -0x1
    ctx->pc = 0x21d414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x21d418: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x21d418u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x21d41c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x21d41cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x21d420: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21d420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d424: 0x90500059  lbu         $s0, 0x59($v0)
    ctx->pc = 0x21d424u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 89)));
    // 0x21d428: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x21d428u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21d42c: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21d42cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d430: 0x9044005a  lbu         $a0, 0x5A($v0)
    ctx->pc = 0x21d430u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 90)));
    // 0x21d434: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x21d434u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x21d438: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x21d438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d43c: 0x87a5009a  lh          $a1, 0x9A($sp)
    ctx->pc = 0x21d43cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 154)));
    // 0x21d440: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21D440u;
    SET_GPR_U32(ctx, 31, 0x21D448u);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21D440u, 0x21D448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D448u;
label_21d448:
    // 0x21d448: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x21d448u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21d44c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21d44cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21d450: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x21d450u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d454: 0x87a30098  lh          $v1, 0x98($sp)
    ctx->pc = 0x21d454u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x21d458: 0x33c3c  dsll32      $a3, $v1, 16
    ctx->pc = 0x21d458u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21d45c: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x21d45cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x21d460: 0x24e6ffff  addiu       $a2, $a3, -0x1
    ctx->pc = 0x21d460u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x21d464: 0x64c3c  dsll32      $t1, $a2, 16
    ctx->pc = 0x21d464u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 6) << (32 + 16));
    // 0x21d468: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x21d468u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x21d46c: 0x87a2009a  lh          $v0, 0x9A($sp)
    ctx->pc = 0x21d46cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 154)));
    // 0x21d470: 0x23c3c  dsll32      $a3, $v0, 16
    ctx->pc = 0x21d470u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21d474: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x21d474u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x21d478: 0x24e5ffff  addiu       $a1, $a3, -0x1
    ctx->pc = 0x21d478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x21d47c: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x21d47cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x21d480: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x21d480u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x21d484: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x21d484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d488: 0x90820059  lbu         $v0, 0x59($a0)
    ctx->pc = 0x21d488u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 89)));
    // 0x21d48c: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x21d48cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21d490: 0x8fa800f0  lw          $t0, 0xF0($sp)
    ctx->pc = 0x21d490u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d494: 0x9103005a  lbu         $v1, 0x5A($t0)
    ctx->pc = 0x21d494u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 90)));
    // 0x21d498: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x21d498u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21d49c: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x21d49cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d4a0: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21D4A0u;
    SET_GPR_U32(ctx, 31, 0x21D4A8u);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21D4A0u, 0x21D4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D4A8u;
label_21d4a8:
    // 0x21d4a8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21d4a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21d4ac: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21d4acu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21d4b0: 0x122c3c  dsll32      $a1, $s2, 16
    ctx->pc = 0x21d4b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) << (32 + 16));
    // 0x21d4b4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x21d4b4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x21d4b8: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x21D4B8u;
    {
        const bool branch_taken_0x21d4b8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x21d4b8) {
            ctx->pc = 0x21D4D0u;
            goto label_21d4d0;
        }
    }
    ctx->pc = 0x21D4C0u;
    // 0x21d4c0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21d4c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21d4c4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21d4c4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21d4c8: 0x10400058  beqz        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x21D4C8u;
    {
        const bool branch_taken_0x21d4c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d4c8) {
            ctx->pc = 0x21D62Cu;
            goto label_21d62c;
        }
    }
    ctx->pc = 0x21D4D0u;
label_21d4d0:
    // 0x21d4d0: 0x8fa7009c  lw          $a3, 0x9C($sp)
    ctx->pc = 0x21d4d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x21d4d4: 0x73023  negu        $a2, $a3
    ctx->pc = 0x21d4d4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
    // 0x21d4d8: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21d4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d4dc: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x21d4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x21d4e0: 0xc2082b  sltu        $at, $a2, $v0
    ctx->pc = 0x21d4e0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x21d4e4: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x21D4E4u;
    {
        const bool branch_taken_0x21d4e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d4e4) {
            ctx->pc = 0x21D500u;
            goto label_21d500;
        }
    }
    ctx->pc = 0x21D4ECu;
    // 0x21d4ec: 0x8fa7009c  lw          $a3, 0x9C($sp)
    ctx->pc = 0x21d4ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x21d4f0: 0x71023  negu        $v0, $a3
    ctx->pc = 0x21d4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
    // 0x21d4f4: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x21d4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x21d4f8: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x21D4F8u;
    {
        const bool branch_taken_0x21d4f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d4f8) {
            ctx->pc = 0x21D62Cu;
            goto label_21d62c;
        }
    }
    ctx->pc = 0x21D500u;
label_21d500:
    // 0x21d500: 0x8fb000f0  lw          $s0, 0xF0($sp)
    ctx->pc = 0x21d500u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d504: 0x8e09002c  lw          $t1, 0x2C($s0)
    ctx->pc = 0x21d504u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x21d508: 0xafa900e0  sw          $t1, 0xE0($sp)
    ctx->pc = 0x21d508u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 9));
    // 0x21d50c: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x21D50Cu;
    {
        const bool branch_taken_0x21d50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d50c) {
            ctx->pc = 0x21D62Cu;
            goto label_21d62c;
        }
    }
    ctx->pc = 0x21D514u;
label_21d514:
    // 0x21d514: 0x87a3009e  lh          $v1, 0x9E($sp)
    ctx->pc = 0x21d514u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 158)));
    // 0x21d518: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x21d518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21d51c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21d51cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21d520: 0x18400042  blez        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x21D520u;
    {
        const bool branch_taken_0x21d520 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x21d520) {
            ctx->pc = 0x21D62Cu;
            goto label_21d62c;
        }
    }
    ctx->pc = 0x21D528u;
    // 0x21d528: 0x87a60098  lh          $a2, 0x98($sp)
    ctx->pc = 0x21d528u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x21d52c: 0x62c3c  dsll32      $a1, $a2, 16
    ctx->pc = 0x21d52cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) << (32 + 16));
    // 0x21d530: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x21d530u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x21d534: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x21d534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x21d538: 0x2443c  dsll32      $t0, $v0, 16
    ctx->pc = 0x21d538u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21d53c: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x21d53cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x21d540: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x21d540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d544: 0x90620059  lbu         $v0, 0x59($v1)
    ctx->pc = 0x21d544u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 89)));
    // 0x21d548: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x21d548u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21d54c: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x21d54cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d550: 0x90e2005a  lbu         $v0, 0x5A($a3)
    ctx->pc = 0x21d550u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 90)));
    // 0x21d554: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x21d554u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21d558: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x21d558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d55c: 0x87a5009a  lh          $a1, 0x9A($sp)
    ctx->pc = 0x21d55cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 154)));
    // 0x21d560: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21D560u;
    SET_GPR_U32(ctx, 31, 0x21D568u);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21D560u, 0x21D568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D568u;
label_21d568:
    // 0x21d568: 0x24c3c  dsll32      $t1, $v0, 16
    ctx->pc = 0x21d568u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21d56c: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x21d56cu;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x21d570: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x21d570u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d574: 0x87a20098  lh          $v0, 0x98($sp)
    ctx->pc = 0x21d574u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x21d578: 0x2443c  dsll32      $t0, $v0, 16
    ctx->pc = 0x21d578u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21d57c: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x21d57cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x21d580: 0x25060001  addiu       $a2, $t0, 0x1
    ctx->pc = 0x21d580u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x21d584: 0x6243c  dsll32      $a0, $a2, 16
    ctx->pc = 0x21d584u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 16));
    // 0x21d588: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21d588u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21d58c: 0x87a3009a  lh          $v1, 0x9A($sp)
    ctx->pc = 0x21d58cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 154)));
    // 0x21d590: 0x33c3c  dsll32      $a3, $v1, 16
    ctx->pc = 0x21d590u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21d594: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x21d594u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x21d598: 0x24e2ffff  addiu       $v0, $a3, -0x1
    ctx->pc = 0x21d598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x21d59c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21d59cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21d5a0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21d5a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21d5a4: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x21d5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d5a8: 0x90700059  lbu         $s0, 0x59($v1)
    ctx->pc = 0x21d5a8u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 89)));
    // 0x21d5ac: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x21d5acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21d5b0: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x21d5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d5b4: 0x9063005a  lbu         $v1, 0x5A($v1)
    ctx->pc = 0x21d5b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 90)));
    // 0x21d5b8: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x21d5b8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21d5bc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x21d5bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d5c0: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21D5C0u;
    SET_GPR_U32(ctx, 31, 0x21D5C8u);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21D5C0u, 0x21D5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D5C8u;
label_21d5c8:
    // 0x21d5c8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21d5c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21d5cc: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21d5ccu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21d5d0: 0x122c3c  dsll32      $a1, $s2, 16
    ctx->pc = 0x21d5d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) << (32 + 16));
    // 0x21d5d4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x21d5d4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x21d5d8: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x21D5D8u;
    {
        const bool branch_taken_0x21d5d8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x21d5d8) {
            ctx->pc = 0x21D5F0u;
            goto label_21d5f0;
        }
    }
    ctx->pc = 0x21D5E0u;
    // 0x21d5e0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21d5e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21d5e4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21d5e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21d5e8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x21D5E8u;
    {
        const bool branch_taken_0x21d5e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d5e8) {
            ctx->pc = 0x21D62Cu;
            goto label_21d62c;
        }
    }
    ctx->pc = 0x21D5F0u;
label_21d5f0:
    // 0x21d5f0: 0x8fa7009c  lw          $a3, 0x9C($sp)
    ctx->pc = 0x21d5f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x21d5f4: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x21d5f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d5f8: 0x8cc2002c  lw          $v0, 0x2C($a2)
    ctx->pc = 0x21d5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 44)));
    // 0x21d5fc: 0xe2082b  sltu        $at, $a3, $v0
    ctx->pc = 0x21d5fcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x21d600: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x21D600u;
    {
        const bool branch_taken_0x21d600 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d600) {
            ctx->pc = 0x21D61Cu;
            goto label_21d61c;
        }
    }
    ctx->pc = 0x21D608u;
    // 0x21d608: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x21d608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x21d60c: 0x23823  negu        $a3, $v0
    ctx->pc = 0x21d60cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x21d610: 0xafa700e0  sw          $a3, 0xE0($sp)
    ctx->pc = 0x21d610u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 7));
    // 0x21d614: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21D614u;
    {
        const bool branch_taken_0x21d614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d614) {
            ctx->pc = 0x21D62Cu;
            goto label_21d62c;
        }
    }
    ctx->pc = 0x21D61Cu;
label_21d61c:
    // 0x21d61c: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21d61cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d620: 0x8c50002c  lw          $s0, 0x2C($v0)
    ctx->pc = 0x21d620u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x21d624: 0x104023  negu        $t0, $s0
    ctx->pc = 0x21d624u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    // 0x21d628: 0xafa800e0  sw          $t0, 0xE0($sp)
    ctx->pc = 0x21d628u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 8));
label_21d62c:
    // 0x21d62c: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21d62cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d630: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x21d630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x21d634: 0x21823  negu        $v1, $v0
    ctx->pc = 0x21d634u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x21d638: 0xafa300dc  sw          $v1, 0xDC($sp)
    ctx->pc = 0x21d638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 3));
    // 0x21d63c: 0x1000022f  b           . + 4 + (0x22F << 2)
    ctx->pc = 0x21D63Cu;
    {
        const bool branch_taken_0x21d63c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d63c) {
            ctx->pc = 0x21DEFCu;
            goto label_21defc;
        }
    }
    ctx->pc = 0x21D644u;
label_21d644:
    // 0x21d644: 0x87a50082  lh          $a1, 0x82($sp)
    ctx->pc = 0x21d644u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 130)));
    // 0x21d648: 0x5143c  dsll32      $v0, $a1, 16
    ctx->pc = 0x21d648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 16));
    // 0x21d64c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21d64cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21d650: 0x1840000b  blez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x21D650u;
    {
        const bool branch_taken_0x21d650 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x21d650) {
            ctx->pc = 0x21D680u;
            goto label_21d680;
        }
    }
    ctx->pc = 0x21D658u;
    // 0x21d658: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x21d658u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d65c: 0x84e6001c  lh          $a2, 0x1C($a3)
    ctx->pc = 0x21d65cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x21d660: 0x6143c  dsll32      $v0, $a2, 16
    ctx->pc = 0x21d660u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 16));
    // 0x21d664: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21d664u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21d668: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x21d668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21d66c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x21D66Cu;
    {
        const bool branch_taken_0x21d66c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21d66c) {
            ctx->pc = 0x21D680u;
            goto label_21d680;
        }
    }
    ctx->pc = 0x21D674u;
    // 0x21d674: 0x87a70082  lh          $a3, 0x82($sp)
    ctx->pc = 0x21d674u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 130)));
    // 0x21d678: 0x71023  negu        $v0, $a3
    ctx->pc = 0x21d678u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
    // 0x21d67c: 0xa7a200e6  sh          $v0, 0xE6($sp)
    ctx->pc = 0x21d67cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 230), (uint16_t)GPR_U32(ctx, 2));
label_21d680:
    // 0x21d680: 0x87b0009e  lh          $s0, 0x9E($sp)
    ctx->pc = 0x21d680u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 158)));
    // 0x21d684: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21d684u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21d688: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21d688u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21d68c: 0x481003a  bgez        $a0, . + 4 + (0x3A << 2)
    ctx->pc = 0x21D68Cu;
    {
        const bool branch_taken_0x21d68c = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x21d68c) {
            ctx->pc = 0x21D778u;
            goto label_21d778;
        }
    }
    ctx->pc = 0x21D694u;
    // 0x21d694: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21d694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d698: 0x8443001c  lh          $v1, 0x1C($v0)
    ctx->pc = 0x21d698u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x21d69c: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x21d69cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21d6a0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21d6a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21d6a4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21d6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d6a8: 0x14450033  bne         $v0, $a1, . + 4 + (0x33 << 2)
    ctx->pc = 0x21D6A8u;
    {
        const bool branch_taken_0x21d6a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x21d6a8) {
            ctx->pc = 0x21D778u;
            goto label_21d778;
        }
    }
    ctx->pc = 0x21D6B0u;
    // 0x21d6b0: 0x87a200b8  lh          $v0, 0xB8($sp)
    ctx->pc = 0x21d6b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21d6b4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x21d6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x21d6b8: 0xa7a200b8  sh          $v0, 0xB8($sp)
    ctx->pc = 0x21d6b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 184), (uint16_t)GPR_U32(ctx, 2));
    // 0x21d6bc: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x21d6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d6c0: 0x90620059  lbu         $v0, 0x59($v1)
    ctx->pc = 0x21d6c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 89)));
    // 0x21d6c4: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x21d6c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21d6c8: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x21d6c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d6cc: 0x90e2005a  lbu         $v0, 0x5A($a3)
    ctx->pc = 0x21d6ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 90)));
    // 0x21d6d0: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x21d6d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21d6d4: 0x87a400b8  lh          $a0, 0xB8($sp)
    ctx->pc = 0x21d6d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21d6d8: 0x87a500ba  lh          $a1, 0xBA($sp)
    ctx->pc = 0x21d6d8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21d6dc: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21D6DCu;
    SET_GPR_U32(ctx, 31, 0x21D6E4u);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21D6DCu, 0x21D6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D6E4u;
label_21d6e4:
    // 0x21d6e4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21d6e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21d6e8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21d6e8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21d6ec: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21d6ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21d6f0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21d6f0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21d6f4: 0x14600201  bnez        $v1, . + 4 + (0x201 << 2)
    ctx->pc = 0x21D6F4u;
    {
        const bool branch_taken_0x21d6f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21d6f4) {
            ctx->pc = 0x21DEFCu;
            goto label_21defc;
        }
    }
    ctx->pc = 0x21D6FCu;
    // 0x21d6fc: 0x87a200ba  lh          $v0, 0xBA($sp)
    ctx->pc = 0x21d6fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21d700: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x21d700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x21d704: 0xa7a200ba  sh          $v0, 0xBA($sp)
    ctx->pc = 0x21d704u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 186), (uint16_t)GPR_U32(ctx, 2));
    // 0x21d708: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x21d708u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d70c: 0x90e40059  lbu         $a0, 0x59($a3)
    ctx->pc = 0x21d70cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 89)));
    // 0x21d710: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x21d710u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x21d714: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21d714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d718: 0x9050005a  lbu         $s0, 0x5A($v0)
    ctx->pc = 0x21d718u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 90)));
    // 0x21d71c: 0x320700ff  andi        $a3, $s0, 0xFF
    ctx->pc = 0x21d71cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21d720: 0x87a400b8  lh          $a0, 0xB8($sp)
    ctx->pc = 0x21d720u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21d724: 0x87a500ba  lh          $a1, 0xBA($sp)
    ctx->pc = 0x21d724u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21d728: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21D728u;
    SET_GPR_U32(ctx, 31, 0x21D730u);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21D728u, 0x21D730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D730u;
label_21d730:
    // 0x21d730: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21d730u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21d734: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21d734u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21d738: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21d738u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21d73c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21d73cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21d740: 0x146001ee  bnez        $v1, . + 4 + (0x1EE << 2)
    ctx->pc = 0x21D740u;
    {
        const bool branch_taken_0x21d740 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21d740) {
            ctx->pc = 0x21DEFCu;
            goto label_21defc;
        }
    }
    ctx->pc = 0x21D748u;
    // 0x21d748: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21d748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d74c: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x21d74cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x21d750: 0x31023  negu        $v0, $v1
    ctx->pc = 0x21d750u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x21d754: 0xafa200d8  sw          $v0, 0xD8($sp)
    ctx->pc = 0x21d754u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 2));
    // 0x21d758: 0x322800f7  andi        $t0, $s1, 0xF7
    ctx->pc = 0x21d758u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)247);
    // 0x21d75c: 0x310600ff  andi        $a2, $t0, 0xFF
    ctx->pc = 0x21d75cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x21d760: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x21d760u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d764: 0x36220002  ori         $v0, $s1, 0x2
    ctx->pc = 0x21d764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
    // 0x21d768: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21d768u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21d76c: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x21d76cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d770: 0x100001e2  b           . + 4 + (0x1E2 << 2)
    ctx->pc = 0x21D770u;
    {
        const bool branch_taken_0x21d770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d770) {
            ctx->pc = 0x21DEFCu;
            goto label_21defc;
        }
    }
    ctx->pc = 0x21D778u;
label_21d778:
    // 0x21d778: 0x87a7009e  lh          $a3, 0x9E($sp)
    ctx->pc = 0x21d778u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 158)));
    // 0x21d77c: 0x7143c  dsll32      $v0, $a3, 16
    ctx->pc = 0x21d77cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 16));
    // 0x21d780: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21d780u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21d784: 0x184001dd  blez        $v0, . + 4 + (0x1DD << 2)
    ctx->pc = 0x21D784u;
    {
        const bool branch_taken_0x21d784 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x21d784) {
            ctx->pc = 0x21DEFCu;
            goto label_21defc;
        }
    }
    ctx->pc = 0x21D78Cu;
    // 0x21d78c: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x21d78cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d790: 0x84a2001c  lh          $v0, 0x1C($a1)
    ctx->pc = 0x21d790u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x21d794: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21d794u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21d798: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21d798u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21d79c: 0x160001d7  bnez        $s0, . + 4 + (0x1D7 << 2)
    ctx->pc = 0x21D79Cu;
    {
        const bool branch_taken_0x21d79c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21d79c) {
            ctx->pc = 0x21DEFCu;
            goto label_21defc;
        }
    }
    ctx->pc = 0x21D7A4u;
    // 0x21d7a4: 0x87a200b8  lh          $v0, 0xB8($sp)
    ctx->pc = 0x21d7a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21d7a8: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x21d7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x21d7ac: 0xa7a400b8  sh          $a0, 0xB8($sp)
    ctx->pc = 0x21d7acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 184), (uint16_t)GPR_U32(ctx, 4));
    // 0x21d7b0: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x21d7b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d7b4: 0x90a20059  lbu         $v0, 0x59($a1)
    ctx->pc = 0x21d7b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 89)));
    // 0x21d7b8: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x21d7b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21d7bc: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21d7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d7c0: 0x9042005a  lbu         $v0, 0x5A($v0)
    ctx->pc = 0x21d7c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 90)));
    // 0x21d7c4: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x21d7c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21d7c8: 0x87a400b8  lh          $a0, 0xB8($sp)
    ctx->pc = 0x21d7c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21d7cc: 0x87a500ba  lh          $a1, 0xBA($sp)
    ctx->pc = 0x21d7ccu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21d7d0: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21D7D0u;
    SET_GPR_U32(ctx, 31, 0x21D7D8u);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21D7D0u, 0x21D7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D7D8u;
label_21d7d8:
    // 0x21d7d8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21d7d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21d7dc: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21d7dcu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21d7e0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21d7e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21d7e4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21d7e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21d7e8: 0x146001c4  bnez        $v1, . + 4 + (0x1C4 << 2)
    ctx->pc = 0x21D7E8u;
    {
        const bool branch_taken_0x21d7e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21d7e8) {
            ctx->pc = 0x21DEFCu;
            goto label_21defc;
        }
    }
    ctx->pc = 0x21D7F0u;
    // 0x21d7f0: 0x87a200ba  lh          $v0, 0xBA($sp)
    ctx->pc = 0x21d7f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21d7f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x21d7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x21d7f8: 0xa7a200ba  sh          $v0, 0xBA($sp)
    ctx->pc = 0x21d7f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 186), (uint16_t)GPR_U32(ctx, 2));
    // 0x21d7fc: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x21d7fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d800: 0x90c20059  lbu         $v0, 0x59($a2)
    ctx->pc = 0x21d800u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 89)));
    // 0x21d804: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x21d804u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21d808: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x21d808u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d80c: 0x90e4005a  lbu         $a0, 0x5A($a3)
    ctx->pc = 0x21d80cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 90)));
    // 0x21d810: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x21d810u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x21d814: 0x87a200b8  lh          $v0, 0xB8($sp)
    ctx->pc = 0x21d814u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21d818: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21d818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d81c: 0x87a500ba  lh          $a1, 0xBA($sp)
    ctx->pc = 0x21d81cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21d820: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x21d820u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d824: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x21d824u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d828: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21D828u;
    SET_GPR_U32(ctx, 31, 0x21D830u);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21D828u, 0x21D830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D830u;
label_21d830:
    // 0x21d830: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21d830u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21d834: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21d834u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21d838: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21d838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21d83c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21d83cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21d840: 0x144001ae  bnez        $v0, . + 4 + (0x1AE << 2)
    ctx->pc = 0x21D840u;
    {
        const bool branch_taken_0x21d840 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21d840) {
            ctx->pc = 0x21DEFCu;
            goto label_21defc;
        }
    }
    ctx->pc = 0x21D848u;
    // 0x21d848: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x21d848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d84c: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x21d84cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x21d850: 0xafa200d8  sw          $v0, 0xD8($sp)
    ctx->pc = 0x21d850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 2));
    // 0x21d854: 0x322200f7  andi        $v0, $s1, 0xF7
    ctx->pc = 0x21d854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)247);
    // 0x21d858: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21d858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21d85c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x21d85cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d860: 0x36260001  ori         $a2, $s1, 0x1
    ctx->pc = 0x21d860u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1);
    // 0x21d864: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x21d864u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x21d868: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x21d868u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d86c: 0x100001a3  b           . + 4 + (0x1A3 << 2)
    ctx->pc = 0x21D86Cu;
    {
        const bool branch_taken_0x21d86c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d86c) {
            ctx->pc = 0x21DEFCu;
            goto label_21defc;
        }
    }
    ctx->pc = 0x21D874u;
label_21d874:
    // 0x21d874: 0x97a20100  lhu         $v0, 0x100($sp)
    ctx->pc = 0x21d874u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x21d878: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x21d878u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21d87c: 0x30e44000  andi        $a0, $a3, 0x4000
    ctx->pc = 0x21d87cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)16384);
    // 0x21d880: 0x1080019e  beqz        $a0, . + 4 + (0x19E << 2)
    ctx->pc = 0x21D880u;
    {
        const bool branch_taken_0x21d880 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d880) {
            ctx->pc = 0x21DEFCu;
            goto label_21defc;
        }
    }
    ctx->pc = 0x21D888u;
    // 0x21d888: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21d888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d88c: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21d88cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d890: 0xa4450028  sh          $a1, 0x28($v0)
    ctx->pc = 0x21d890u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 40), (uint16_t)GPR_U32(ctx, 5));
    // 0x21d894: 0x8fb000f0  lw          $s0, 0xF0($sp)
    ctx->pc = 0x21d894u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d898: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x21d898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x21d89c: 0xafa400d0  sw          $a0, 0xD0($sp)
    ctx->pc = 0x21d89cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 4));
    // 0x21d8a0: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21d8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d8a4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x21d8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x21d8a8: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x21d8a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d8ac: 0x8cc2002c  lw          $v0, 0x2C($a2)
    ctx->pc = 0x21d8acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 44)));
    // 0x21d8b0: 0x624021  addu        $t0, $v1, $v0
    ctx->pc = 0x21d8b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21d8b4: 0xafa800d4  sw          $t0, 0xD4($sp)
    ctx->pc = 0x21d8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 8));
    // 0x21d8b8: 0x27a70090  addiu       $a3, $sp, 0x90
    ctx->pc = 0x21d8b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x21d8bc: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x21d8bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d8c0: 0x8fa500d0  lw          $a1, 0xD0($sp)
    ctx->pc = 0x21d8c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x21d8c4: 0x8fa600d4  lw          $a2, 0xD4($sp)
    ctx->pc = 0x21d8c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x21d8c8: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x21D8C8u;
    SET_GPR_U32(ctx, 31, 0x21D8D0u);
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x21D8C8u, 0x21D8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D8D0u;
label_21d8d0:
    // 0x21d8d0: 0x87a400d6  lh          $a0, 0xD6($sp)
    ctx->pc = 0x21d8d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 214)));
    // 0x21d8d4: 0x24830008  addiu       $v1, $a0, 0x8
    ctx->pc = 0x21d8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x21d8d8: 0xa7a300d6  sh          $v1, 0xD6($sp)
    ctx->pc = 0x21d8d8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 214), (uint16_t)GPR_U32(ctx, 3));
    // 0x21d8dc: 0x27a200b0  addiu       $v0, $sp, 0xB0
    ctx->pc = 0x21d8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x21d8e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21d8e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d8e4: 0x8fa500d0  lw          $a1, 0xD0($sp)
    ctx->pc = 0x21d8e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x21d8e8: 0x8fa600d4  lw          $a2, 0xD4($sp)
    ctx->pc = 0x21d8e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x21d8ec: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x21D8ECu;
    SET_GPR_U32(ctx, 31, 0x21D8F4u);
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x21D8ECu, 0x21D8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D8F4u;
label_21d8f4:
    // 0x21d8f4: 0x8fb200f0  lw          $s2, 0xF0($sp)
    ctx->pc = 0x21d8f4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d8f8: 0x92440059  lbu         $a0, 0x59($s2)
    ctx->pc = 0x21d8f8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 89)));
    // 0x21d8fc: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x21d8fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x21d900: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21d900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d904: 0x9053005a  lbu         $s3, 0x5A($v0)
    ctx->pc = 0x21d904u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 90)));
    // 0x21d908: 0x326700ff  andi        $a3, $s3, 0xFF
    ctx->pc = 0x21d908u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x21d90c: 0x87a400b8  lh          $a0, 0xB8($sp)
    ctx->pc = 0x21d90cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21d910: 0x87a500ba  lh          $a1, 0xBA($sp)
    ctx->pc = 0x21d910u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21d914: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21D914u;
    SET_GPR_U32(ctx, 31, 0x21D91Cu);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21D914u, 0x21D91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D91Cu;
label_21d91c:
    // 0x21d91c: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x21d91cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21d920: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21d920u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21d924: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x21d924u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d928: 0x87a400b8  lh          $a0, 0xB8($sp)
    ctx->pc = 0x21d928u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21d92c: 0x87a700ba  lh          $a3, 0xBA($sp)
    ctx->pc = 0x21d92cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21d930: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x21d930u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d934: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x21D934u;
    SET_GPR_U32(ctx, 31, 0x21D93Cu);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x21D934u, 0x21D93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D93Cu;
label_21d93c:
    // 0x21d93c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x21d93cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d940: 0x327300ff  andi        $s3, $s3, 0xFF
    ctx->pc = 0x21d940u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x21d944: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21d944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d948: 0x9046005a  lbu         $a2, 0x5A($v0)
    ctx->pc = 0x21d948u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 90)));
    // 0x21d94c: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x21d94cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x21d950: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21d950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d954: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21D954u;
    {
        const bool branch_taken_0x21d954 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21d954) {
            ctx->pc = 0x21D974u;
            goto label_21d974;
        }
    }
    ctx->pc = 0x21D95Cu;
    // 0x21d95c: 0x326700ff  andi        $a3, $s3, 0xFF
    ctx->pc = 0x21d95cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x21d960: 0x30e40004  andi        $a0, $a3, 0x4
    ctx->pc = 0x21d960u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4);
    // 0x21d964: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D964u;
    {
        const bool branch_taken_0x21d964 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d964) {
            ctx->pc = 0x21D974u;
            goto label_21d974;
        }
    }
    ctx->pc = 0x21D96Cu;
    // 0x21d96c: 0x326500fb  andi        $a1, $s3, 0xFB
    ctx->pc = 0x21d96cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)251);
    // 0x21d970: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x21d970u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_21d974:
    // 0x21d974: 0x36220004  ori         $v0, $s1, 0x4
    ctx->pc = 0x21d974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4);
    // 0x21d978: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x21d978u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21d97c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21d97cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d980: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x21d980u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d984: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x21d984u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d988: 0x84a20018  lh          $v0, 0x18($a1)
    ctx->pc = 0x21d988u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x21d98c: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x21d98cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21d990: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x21d990u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x21d994: 0x87a200b8  lh          $v0, 0xB8($sp)
    ctx->pc = 0x21d994u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21d998: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x21d998u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21d99c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x21d99cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x21d9a0: 0x16660013  bne         $s3, $a2, . + 4 + (0x13 << 2)
    ctx->pc = 0x21D9A0u;
    {
        const bool branch_taken_0x21d9a0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 6));
        if (branch_taken_0x21d9a0) {
            ctx->pc = 0x21D9F0u;
            goto label_21d9f0;
        }
    }
    ctx->pc = 0x21D9A8u;
    // 0x21d9a8: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x21d9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21d9ac: 0x8462001a  lh          $v0, 0x1A($v1)
    ctx->pc = 0x21d9acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x21d9b0: 0x23c3c  dsll32      $a3, $v0, 16
    ctx->pc = 0x21d9b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21d9b4: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x21d9b4u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x21d9b8: 0x87a200ba  lh          $v0, 0xBA($sp)
    ctx->pc = 0x21d9b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21d9bc: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x21d9bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21d9c0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x21d9c0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x21d9c4: 0x14e5000a  bne         $a3, $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x21D9C4u;
    {
        const bool branch_taken_0x21d9c4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 5));
        if (branch_taken_0x21d9c4) {
            ctx->pc = 0x21D9F0u;
            goto label_21d9f0;
        }
    }
    ctx->pc = 0x21D9CCu;
    // 0x21d9cc: 0x15243c  dsll32      $a0, $s5, 16
    ctx->pc = 0x21d9ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 16));
    // 0x21d9d0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21d9d0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21d9d4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x21d9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x21d9d8: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21D9D8u;
    {
        const bool branch_taken_0x21d9d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x21d9d8) {
            ctx->pc = 0x21D9F0u;
            goto label_21d9f0;
        }
    }
    ctx->pc = 0x21D9E0u;
    // 0x21d9e0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21d9e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d9e4: 0x4343c  dsll32      $a2, $a0, 16
    ctx->pc = 0x21d9e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 16));
    // 0x21d9e8: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x21d9e8u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x21d9ec: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x21d9ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_21d9f0:
    // 0x21d9f0: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x21d9f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x21d9f4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21d9f4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21d9f8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21D9F8u;
    {
        const bool branch_taken_0x21d9f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d9f8) {
            ctx->pc = 0x21DA14u;
            goto label_21da14;
        }
    }
    ctx->pc = 0x21DA00u;
    // 0x21da00: 0x149c3c  dsll32      $s3, $s4, 16
    ctx->pc = 0x21da00u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 20) << (32 + 16));
    // 0x21da04: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x21da04u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x21da08: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x21da08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21da0c: 0x166700ae  bne         $s3, $a3, . + 4 + (0xAE << 2)
    ctx->pc = 0x21DA0Cu;
    {
        const bool branch_taken_0x21da0c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 7));
        if (branch_taken_0x21da0c) {
            ctx->pc = 0x21DCC8u;
            goto label_21dcc8;
        }
    }
    ctx->pc = 0x21DA14u;
label_21da14:
    // 0x21da14: 0x87a400d6  lh          $a0, 0xD6($sp)
    ctx->pc = 0x21da14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 214)));
    // 0x21da18: 0x24850008  addiu       $a1, $a0, 0x8
    ctx->pc = 0x21da18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x21da1c: 0xa7a500d6  sh          $a1, 0xD6($sp)
    ctx->pc = 0x21da1cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 214), (uint16_t)GPR_U32(ctx, 5));
    // 0x21da20: 0x27a200b0  addiu       $v0, $sp, 0xB0
    ctx->pc = 0x21da20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x21da24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21da24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21da28: 0x8fa500d0  lw          $a1, 0xD0($sp)
    ctx->pc = 0x21da28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x21da2c: 0x8fa600d4  lw          $a2, 0xD4($sp)
    ctx->pc = 0x21da2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x21da30: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x21DA30u;
    SET_GPR_U32(ctx, 31, 0x21DA38u);
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x21DA30u, 0x21DA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DA38u;
label_21da38:
    // 0x21da38: 0x8fb000f0  lw          $s0, 0xF0($sp)
    ctx->pc = 0x21da38u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21da3c: 0x92020059  lbu         $v0, 0x59($s0)
    ctx->pc = 0x21da3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 89)));
    // 0x21da40: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x21da40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21da44: 0x8fb300f0  lw          $s3, 0xF0($sp)
    ctx->pc = 0x21da44u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21da48: 0x9262005a  lbu         $v0, 0x5A($s3)
    ctx->pc = 0x21da48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 90)));
    // 0x21da4c: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x21da4cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21da50: 0x87a400b8  lh          $a0, 0xB8($sp)
    ctx->pc = 0x21da50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21da54: 0x87a500ba  lh          $a1, 0xBA($sp)
    ctx->pc = 0x21da54u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21da58: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21DA58u;
    SET_GPR_U32(ctx, 31, 0x21DA60u);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21DA58u, 0x21DA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DA60u;
label_21da60:
    // 0x21da60: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21da60u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21da64: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21da64u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21da68: 0x10343c  dsll32      $a2, $s0, 16
    ctx->pc = 0x21da68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21da6c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x21da6cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x21da70: 0x14c00090  bnez        $a2, . + 4 + (0x90 << 2)
    ctx->pc = 0x21DA70u;
    {
        const bool branch_taken_0x21da70 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x21da70) {
            ctx->pc = 0x21DCB4u;
            goto label_21dcb4;
        }
    }
    ctx->pc = 0x21DA78u;
    // 0x21da78: 0x87a2009e  lh          $v0, 0x9E($sp)
    ctx->pc = 0x21da78u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 158)));
    // 0x21da7c: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x21da7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21da80: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21da80u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21da84: 0x4810044  bgez        $a0, . + 4 + (0x44 << 2)
    ctx->pc = 0x21DA84u;
    {
        const bool branch_taken_0x21da84 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x21da84) {
            ctx->pc = 0x21DB98u;
            goto label_21db98;
        }
    }
    ctx->pc = 0x21DA8Cu;
    // 0x21da8c: 0x87a70098  lh          $a3, 0x98($sp)
    ctx->pc = 0x21da8cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x21da90: 0x72c3c  dsll32      $a1, $a3, 16
    ctx->pc = 0x21da90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) << (32 + 16));
    // 0x21da94: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x21da94u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x21da98: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x21da98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x21da9c: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x21da9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21daa0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21daa0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21daa4: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x21daa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21daa8: 0x90670059  lbu         $a3, 0x59($v1)
    ctx->pc = 0x21daa8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 89)));
    // 0x21daac: 0x30e600ff  andi        $a2, $a3, 0xFF
    ctx->pc = 0x21daacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x21dab0: 0x8fa900f0  lw          $t1, 0xF0($sp)
    ctx->pc = 0x21dab0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21dab4: 0x9122005a  lbu         $v0, 0x5A($t1)
    ctx->pc = 0x21dab4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 90)));
    // 0x21dab8: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x21dab8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21dabc: 0x87a5009a  lh          $a1, 0x9A($sp)
    ctx->pc = 0x21dabcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 154)));
    // 0x21dac0: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21DAC0u;
    SET_GPR_U32(ctx, 31, 0x21DAC8u);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21DAC0u, 0x21DAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DAC8u;
label_21dac8:
    // 0x21dac8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x21dac8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dacc: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x21daccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x21dad0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21dad0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21dad4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x21dad4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dad8: 0x87a20098  lh          $v0, 0x98($sp)
    ctx->pc = 0x21dad8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x21dadc: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x21dadcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21dae0: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x21dae0u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x21dae4: 0x24c8ffff  addiu       $t0, $a2, -0x1
    ctx->pc = 0x21dae4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x21dae8: 0x81c3c  dsll32      $v1, $t0, 16
    ctx->pc = 0x21dae8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) << (32 + 16));
    // 0x21daec: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21daecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21daf0: 0x87a7009a  lh          $a3, 0x9A($sp)
    ctx->pc = 0x21daf0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 154)));
    // 0x21daf4: 0x7143c  dsll32      $v0, $a3, 16
    ctx->pc = 0x21daf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 16));
    // 0x21daf8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21daf8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21dafc: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x21dafcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x21db00: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x21db00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21db04: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x21db04u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x21db08: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21db08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21db0c: 0x90470059  lbu         $a3, 0x59($v0)
    ctx->pc = 0x21db0cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 89)));
    // 0x21db10: 0x30e600ff  andi        $a2, $a3, 0xFF
    ctx->pc = 0x21db10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x21db14: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21db14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21db18: 0x9042005a  lbu         $v0, 0x5A($v0)
    ctx->pc = 0x21db18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 90)));
    // 0x21db1c: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x21db1cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21db20: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x21db20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21db24: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21DB24u;
    SET_GPR_U32(ctx, 31, 0x21DB2Cu);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21DB24u, 0x21DB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DB2Cu;
label_21db2c:
    // 0x21db2c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21db2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21db30: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21db30u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21db34: 0x124c3c  dsll32      $t1, $s2, 16
    ctx->pc = 0x21db34u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 18) << (32 + 16));
    // 0x21db38: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x21db38u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x21db3c: 0x15200005  bnez        $t1, . + 4 + (0x5 << 2)
    ctx->pc = 0x21DB3Cu;
    {
        const bool branch_taken_0x21db3c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        if (branch_taken_0x21db3c) {
            ctx->pc = 0x21DB54u;
            goto label_21db54;
        }
    }
    ctx->pc = 0x21DB44u;
    // 0x21db44: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21db44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21db48: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21db48u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21db4c: 0x10600059  beqz        $v1, . + 4 + (0x59 << 2)
    ctx->pc = 0x21DB4Cu;
    {
        const bool branch_taken_0x21db4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21db4c) {
            ctx->pc = 0x21DCB4u;
            goto label_21dcb4;
        }
    }
    ctx->pc = 0x21DB54u;
label_21db54:
    // 0x21db54: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x21db54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x21db58: 0x23023  negu        $a2, $v0
    ctx->pc = 0x21db58u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x21db5c: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x21db5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21db60: 0x8ca2002c  lw          $v0, 0x2C($a1)
    ctx->pc = 0x21db60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x21db64: 0xc2082b  sltu        $at, $a2, $v0
    ctx->pc = 0x21db64u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x21db68: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x21DB68u;
    {
        const bool branch_taken_0x21db68 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21db68) {
            ctx->pc = 0x21DB84u;
            goto label_21db84;
        }
    }
    ctx->pc = 0x21DB70u;
    // 0x21db70: 0x8fa8009c  lw          $t0, 0x9C($sp)
    ctx->pc = 0x21db70u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x21db74: 0x81823  negu        $v1, $t0
    ctx->pc = 0x21db74u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 8)));
    // 0x21db78: 0xafa300e0  sw          $v1, 0xE0($sp)
    ctx->pc = 0x21db78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 3));
    // 0x21db7c: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x21DB7Cu;
    {
        const bool branch_taken_0x21db7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21db7c) {
            ctx->pc = 0x21DCB4u;
            goto label_21dcb4;
        }
    }
    ctx->pc = 0x21DB84u;
label_21db84:
    // 0x21db84: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21db84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21db88: 0x8c46002c  lw          $a2, 0x2C($v0)
    ctx->pc = 0x21db88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x21db8c: 0xafa600e0  sw          $a2, 0xE0($sp)
    ctx->pc = 0x21db8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 6));
    // 0x21db90: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x21DB90u;
    {
        const bool branch_taken_0x21db90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21db90) {
            ctx->pc = 0x21DCB4u;
            goto label_21dcb4;
        }
    }
    ctx->pc = 0x21DB98u;
label_21db98:
    // 0x21db98: 0x87a7009e  lh          $a3, 0x9E($sp)
    ctx->pc = 0x21db98u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 158)));
    // 0x21db9c: 0x7143c  dsll32      $v0, $a3, 16
    ctx->pc = 0x21db9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 16));
    // 0x21dba0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21dba0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21dba4: 0x18400043  blez        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x21DBA4u;
    {
        const bool branch_taken_0x21dba4 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x21dba4) {
            ctx->pc = 0x21DCB4u;
            goto label_21dcb4;
        }
    }
    ctx->pc = 0x21DBACu;
    // 0x21dbac: 0x87a70098  lh          $a3, 0x98($sp)
    ctx->pc = 0x21dbacu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x21dbb0: 0x72c3c  dsll32      $a1, $a3, 16
    ctx->pc = 0x21dbb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) << (32 + 16));
    // 0x21dbb4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x21dbb4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x21dbb8: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x21dbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x21dbbc: 0x24c3c  dsll32      $t1, $v0, 16
    ctx->pc = 0x21dbbcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21dbc0: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x21dbc0u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x21dbc4: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21dbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21dbc8: 0x90480059  lbu         $t0, 0x59($v0)
    ctx->pc = 0x21dbc8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 89)));
    // 0x21dbcc: 0x310600ff  andi        $a2, $t0, 0xFF
    ctx->pc = 0x21dbccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x21dbd0: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x21dbd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21dbd4: 0x9083005a  lbu         $v1, 0x5A($a0)
    ctx->pc = 0x21dbd4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 90)));
    // 0x21dbd8: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x21dbd8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21dbdc: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x21dbdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dbe0: 0x87a2009a  lh          $v0, 0x9A($sp)
    ctx->pc = 0x21dbe0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 154)));
    // 0x21dbe4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x21dbe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dbe8: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21DBE8u;
    SET_GPR_U32(ctx, 31, 0x21DBF0u);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21DBE8u, 0x21DBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DBF0u;
label_21dbf0:
    // 0x21dbf0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21dbf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21dbf4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21dbf4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21dbf8: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x21dbf8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dbfc: 0x87b00098  lh          $s0, 0x98($sp)
    ctx->pc = 0x21dbfcu;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x21dc00: 0x10343c  dsll32      $a2, $s0, 16
    ctx->pc = 0x21dc00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21dc04: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x21dc04u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x21dc08: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x21dc08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x21dc0c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21dc0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21dc10: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21dc10u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21dc14: 0x87a7009a  lh          $a3, 0x9A($sp)
    ctx->pc = 0x21dc14u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 154)));
    // 0x21dc18: 0x7143c  dsll32      $v0, $a3, 16
    ctx->pc = 0x21dc18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 16));
    // 0x21dc1c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21dc1cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21dc20: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x21dc20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x21dc24: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x21dc24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21dc28: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x21dc28u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x21dc2c: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21dc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21dc30: 0x90470059  lbu         $a3, 0x59($v0)
    ctx->pc = 0x21dc30u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 89)));
    // 0x21dc34: 0x30e600ff  andi        $a2, $a3, 0xFF
    ctx->pc = 0x21dc34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x21dc38: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21dc38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21dc3c: 0x9042005a  lbu         $v0, 0x5A($v0)
    ctx->pc = 0x21dc3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 90)));
    // 0x21dc40: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x21dc40u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21dc44: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x21dc44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dc48: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21DC48u;
    SET_GPR_U32(ctx, 31, 0x21DC50u);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21DC48u, 0x21DC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DC50u;
label_21dc50:
    // 0x21dc50: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21dc50u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21dc54: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21dc54u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21dc58: 0x12443c  dsll32      $t0, $s2, 16
    ctx->pc = 0x21dc58u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 18) << (32 + 16));
    // 0x21dc5c: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x21dc5cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x21dc60: 0x15000005  bnez        $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21DC60u;
    {
        const bool branch_taken_0x21dc60 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x21dc60) {
            ctx->pc = 0x21DC78u;
            goto label_21dc78;
        }
    }
    ctx->pc = 0x21DC68u;
    // 0x21dc68: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21dc68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21dc6c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21dc6cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21dc70: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x21DC70u;
    {
        const bool branch_taken_0x21dc70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21dc70) {
            ctx->pc = 0x21DCB4u;
            goto label_21dcb4;
        }
    }
    ctx->pc = 0x21DC78u;
label_21dc78:
    // 0x21dc78: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x21dc78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x21dc7c: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x21dc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21dc80: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x21dc80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x21dc84: 0x45082b  sltu        $at, $v0, $a1
    ctx->pc = 0x21dc84u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x21dc88: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x21DC88u;
    {
        const bool branch_taken_0x21dc88 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21dc88) {
            ctx->pc = 0x21DCA4u;
            goto label_21dca4;
        }
    }
    ctx->pc = 0x21DC90u;
    // 0x21dc90: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x21dc90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x21dc94: 0x23823  negu        $a3, $v0
    ctx->pc = 0x21dc94u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x21dc98: 0xafa700e0  sw          $a3, 0xE0($sp)
    ctx->pc = 0x21dc98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 7));
    // 0x21dc9c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21DC9Cu;
    {
        const bool branch_taken_0x21dc9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21dc9c) {
            ctx->pc = 0x21DCB4u;
            goto label_21dcb4;
        }
    }
    ctx->pc = 0x21DCA4u;
label_21dca4:
    // 0x21dca4: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x21dca4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21dca8: 0x8cc2002c  lw          $v0, 0x2C($a2)
    ctx->pc = 0x21dca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 44)));
    // 0x21dcac: 0x21823  negu        $v1, $v0
    ctx->pc = 0x21dcacu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x21dcb0: 0xafa300e0  sw          $v1, 0xE0($sp)
    ctx->pc = 0x21dcb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 3));
label_21dcb4:
    // 0x21dcb4: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x21dcb4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21dcb8: 0x8ce2002c  lw          $v0, 0x2C($a3)
    ctx->pc = 0x21dcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
    // 0x21dcbc: 0xafa200dc  sw          $v0, 0xDC($sp)
    ctx->pc = 0x21dcbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    // 0x21dcc0: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x21DCC0u;
    {
        const bool branch_taken_0x21dcc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21dcc0) {
            ctx->pc = 0x21DEFCu;
            goto label_21defc;
        }
    }
    ctx->pc = 0x21DCC8u;
label_21dcc8:
    // 0x21dcc8: 0x87b00082  lh          $s0, 0x82($sp)
    ctx->pc = 0x21dcc8u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 130)));
    // 0x21dccc: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21dcccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21dcd0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21dcd0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21dcd4: 0x481000b  bgez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x21DCD4u;
    {
        const bool branch_taken_0x21dcd4 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x21dcd4) {
            ctx->pc = 0x21DD04u;
            goto label_21dd04;
        }
    }
    ctx->pc = 0x21DCDCu;
    // 0x21dcdc: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21dcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21dce0: 0x8443001c  lh          $v1, 0x1C($v0)
    ctx->pc = 0x21dce0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x21dce4: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x21dce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21dce8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21dce8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21dcec: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x21dcecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21dcf0: 0x14450004  bne         $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x21DCF0u;
    {
        const bool branch_taken_0x21dcf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x21dcf0) {
            ctx->pc = 0x21DD04u;
            goto label_21dd04;
        }
    }
    ctx->pc = 0x21DCF8u;
    // 0x21dcf8: 0x87a20082  lh          $v0, 0x82($sp)
    ctx->pc = 0x21dcf8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 130)));
    // 0x21dcfc: 0x21023  negu        $v0, $v0
    ctx->pc = 0x21dcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x21dd00: 0xa7a200e6  sh          $v0, 0xE6($sp)
    ctx->pc = 0x21dd00u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 230), (uint16_t)GPR_U32(ctx, 2));
label_21dd04:
    // 0x21dd04: 0x87a3009e  lh          $v1, 0x9E($sp)
    ctx->pc = 0x21dd04u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 158)));
    // 0x21dd08: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x21dd08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21dd0c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21dd0cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21dd10: 0x441003d  bgez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x21DD10u;
    {
        const bool branch_taken_0x21dd10 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x21dd10) {
            ctx->pc = 0x21DE08u;
            goto label_21de08;
        }
    }
    ctx->pc = 0x21DD18u;
    // 0x21dd18: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x21dd18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21dd1c: 0x84c7001c  lh          $a3, 0x1C($a2)
    ctx->pc = 0x21dd1cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x21dd20: 0x7143c  dsll32      $v0, $a3, 16
    ctx->pc = 0x21dd20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 16));
    // 0x21dd24: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21dd24u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21dd28: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x21dd28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21dd2c: 0x14470036  bne         $v0, $a3, . + 4 + (0x36 << 2)
    ctx->pc = 0x21DD2Cu;
    {
        const bool branch_taken_0x21dd2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x21dd2c) {
            ctx->pc = 0x21DE08u;
            goto label_21de08;
        }
    }
    ctx->pc = 0x21DD34u;
    // 0x21dd34: 0x87a400b8  lh          $a0, 0xB8($sp)
    ctx->pc = 0x21dd34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21dd38: 0x2485ffff  addiu       $a1, $a0, -0x1
    ctx->pc = 0x21dd38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x21dd3c: 0xa7a500b8  sh          $a1, 0xB8($sp)
    ctx->pc = 0x21dd3cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 184), (uint16_t)GPR_U32(ctx, 5));
    // 0x21dd40: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21dd40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21dd44: 0x90500059  lbu         $s0, 0x59($v0)
    ctx->pc = 0x21dd44u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 89)));
    // 0x21dd48: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21dd48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21dd4c: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21dd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21dd50: 0x9042005a  lbu         $v0, 0x5A($v0)
    ctx->pc = 0x21dd50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 90)));
    // 0x21dd54: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x21dd54u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21dd58: 0x87a400b8  lh          $a0, 0xB8($sp)
    ctx->pc = 0x21dd58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21dd5c: 0x87a600ba  lh          $a2, 0xBA($sp)
    ctx->pc = 0x21dd5cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21dd60: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x21dd60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dd64: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x21dd64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dd68: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21DD68u;
    SET_GPR_U32(ctx, 31, 0x21DD70u);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21DD68u, 0x21DD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DD70u;
label_21dd70:
    // 0x21dd70: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21dd70u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21dd74: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21dd74u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21dd78: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21dd78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21dd7c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21dd7cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21dd80: 0x1460005e  bnez        $v1, . + 4 + (0x5E << 2)
    ctx->pc = 0x21DD80u;
    {
        const bool branch_taken_0x21dd80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21dd80) {
            ctx->pc = 0x21DEFCu;
            goto label_21defc;
        }
    }
    ctx->pc = 0x21DD88u;
    // 0x21dd88: 0x87a200ba  lh          $v0, 0xBA($sp)
    ctx->pc = 0x21dd88u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21dd8c: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x21dd8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x21dd90: 0xa7a300ba  sh          $v1, 0xBA($sp)
    ctx->pc = 0x21dd90u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 186), (uint16_t)GPR_U32(ctx, 3));
    // 0x21dd94: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21dd94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21dd98: 0x90480059  lbu         $t0, 0x59($v0)
    ctx->pc = 0x21dd98u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 89)));
    // 0x21dd9c: 0x310600ff  andi        $a2, $t0, 0xFF
    ctx->pc = 0x21dd9cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x21dda0: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21dda0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21dda4: 0x9043005a  lbu         $v1, 0x5A($v0)
    ctx->pc = 0x21dda4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 90)));
    // 0x21dda8: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x21dda8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21ddac: 0x87a200b8  lh          $v0, 0xB8($sp)
    ctx->pc = 0x21ddacu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21ddb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21ddb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ddb4: 0x87a500ba  lh          $a1, 0xBA($sp)
    ctx->pc = 0x21ddb4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21ddb8: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21DDB8u;
    SET_GPR_U32(ctx, 31, 0x21DDC0u);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21DDB8u, 0x21DDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DDC0u;
label_21ddc0:
    // 0x21ddc0: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21ddc0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21ddc4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21ddc4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21ddc8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21ddc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21ddcc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21ddccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21ddd0: 0x1440004a  bnez        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x21DDD0u;
    {
        const bool branch_taken_0x21ddd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ddd0) {
            ctx->pc = 0x21DEFCu;
            goto label_21defc;
        }
    }
    ctx->pc = 0x21DDD8u;
    // 0x21ddd8: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x21ddd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21dddc: 0x8c85002c  lw          $a1, 0x2C($a0)
    ctx->pc = 0x21dddcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x21dde0: 0x51023  negu        $v0, $a1
    ctx->pc = 0x21dde0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
    // 0x21dde4: 0xafa200d8  sw          $v0, 0xD8($sp)
    ctx->pc = 0x21dde4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 2));
    // 0x21dde8: 0x322600fb  andi        $a2, $s1, 0xFB
    ctx->pc = 0x21dde8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)251);
    // 0x21ddec: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x21ddecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x21ddf0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x21ddf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ddf4: 0x36220002  ori         $v0, $s1, 0x2
    ctx->pc = 0x21ddf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
    // 0x21ddf8: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x21ddf8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21ddfc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x21ddfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21de00: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x21DE00u;
    {
        const bool branch_taken_0x21de00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21de00) {
            ctx->pc = 0x21DEFCu;
            goto label_21defc;
        }
    }
    ctx->pc = 0x21DE08u;
label_21de08:
    // 0x21de08: 0x87a4009e  lh          $a0, 0x9E($sp)
    ctx->pc = 0x21de08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 158)));
    // 0x21de0c: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x21de0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x21de10: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x21de10u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x21de14: 0x18a00039  blez        $a1, . + 4 + (0x39 << 2)
    ctx->pc = 0x21DE14u;
    {
        const bool branch_taken_0x21de14 = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x21de14) {
            ctx->pc = 0x21DEFCu;
            goto label_21defc;
        }
    }
    ctx->pc = 0x21DE1Cu;
    // 0x21de1c: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21de1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21de20: 0x8450001c  lh          $s0, 0x1C($v0)
    ctx->pc = 0x21de20u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x21de24: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21de24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21de28: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21de28u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21de2c: 0x14600033  bnez        $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x21DE2Cu;
    {
        const bool branch_taken_0x21de2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21de2c) {
            ctx->pc = 0x21DEFCu;
            goto label_21defc;
        }
    }
    ctx->pc = 0x21DE34u;
    // 0x21de34: 0x87a200b8  lh          $v0, 0xB8($sp)
    ctx->pc = 0x21de34u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21de38: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x21de38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x21de3c: 0xa7a200b8  sh          $v0, 0xB8($sp)
    ctx->pc = 0x21de3cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 184), (uint16_t)GPR_U32(ctx, 2));
    // 0x21de40: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x21de40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21de44: 0x90c20059  lbu         $v0, 0x59($a2)
    ctx->pc = 0x21de44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 89)));
    // 0x21de48: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x21de48u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21de4c: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x21de4cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21de50: 0x90e4005a  lbu         $a0, 0x5A($a3)
    ctx->pc = 0x21de50u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 90)));
    // 0x21de54: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x21de54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x21de58: 0x87a200b8  lh          $v0, 0xB8($sp)
    ctx->pc = 0x21de58u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21de5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21de5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21de60: 0x87a500ba  lh          $a1, 0xBA($sp)
    ctx->pc = 0x21de60u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21de64: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x21de64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21de68: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x21de68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21de6c: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21DE6Cu;
    SET_GPR_U32(ctx, 31, 0x21DE74u);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21DE6Cu, 0x21DE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DE74u;
label_21de74:
    // 0x21de74: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21de74u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21de78: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21de78u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21de7c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21de7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21de80: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21de80u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21de84: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x21DE84u;
    {
        const bool branch_taken_0x21de84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21de84) {
            ctx->pc = 0x21DEFCu;
            goto label_21defc;
        }
    }
    ctx->pc = 0x21DE8Cu;
    // 0x21de8c: 0x87a300ba  lh          $v1, 0xBA($sp)
    ctx->pc = 0x21de8cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21de90: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x21de90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x21de94: 0xa7a200ba  sh          $v0, 0xBA($sp)
    ctx->pc = 0x21de94u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 186), (uint16_t)GPR_U32(ctx, 2));
    // 0x21de98: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21de98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21de9c: 0x90420059  lbu         $v0, 0x59($v0)
    ctx->pc = 0x21de9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 89)));
    // 0x21dea0: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x21dea0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21dea4: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x21dea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21dea8: 0x9062005a  lbu         $v0, 0x5A($v1)
    ctx->pc = 0x21dea8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 90)));
    // 0x21deac: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x21deacu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21deb0: 0x87a400b8  lh          $a0, 0xB8($sp)
    ctx->pc = 0x21deb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21deb4: 0x87a500ba  lh          $a1, 0xBA($sp)
    ctx->pc = 0x21deb4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21deb8: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21DEB8u;
    SET_GPR_U32(ctx, 31, 0x21DEC0u);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21DEB8u, 0x21DEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DEC0u;
label_21dec0:
    // 0x21dec0: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21dec0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21dec4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21dec4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21dec8: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21dec8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21decc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21deccu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21ded0: 0x1480000a  bnez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x21DED0u;
    {
        const bool branch_taken_0x21ded0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ded0) {
            ctx->pc = 0x21DEFCu;
            goto label_21defc;
        }
    }
    ctx->pc = 0x21DED8u;
    // 0x21ded8: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21ded8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21dedc: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x21dedcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x21dee0: 0xafa300d8  sw          $v1, 0xD8($sp)
    ctx->pc = 0x21dee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 3));
    // 0x21dee4: 0x322600fb  andi        $a2, $s1, 0xFB
    ctx->pc = 0x21dee4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)251);
    // 0x21dee8: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x21dee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x21deec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x21deecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21def0: 0x36280001  ori         $t0, $s1, 0x1
    ctx->pc = 0x21def0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1);
    // 0x21def4: 0x310700ff  andi        $a3, $t0, 0xFF
    ctx->pc = 0x21def4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x21def8: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x21def8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_21defc:
    // 0x21defc: 0x97a40100  lhu         $a0, 0x100($sp)
    ctx->pc = 0x21defcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x21df00: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x21df00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x21df04: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x21df04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x21df08: 0x104001af  beqz        $v0, . + 4 + (0x1AF << 2)
    ctx->pc = 0x21DF08u;
    {
        const bool branch_taken_0x21df08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21df08) {
            ctx->pc = 0x21E5C8u;
            goto label_21e5c8;
        }
    }
    ctx->pc = 0x21DF10u;
    // 0x21df10: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x21df10u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21df14: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x21df14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21df18: 0xa4920028  sh          $s2, 0x28($a0)
    ctx->pc = 0x21df18u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 40), (uint16_t)GPR_U32(ctx, 18));
    // 0x21df1c: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x21df1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21df20: 0x8cc20030  lw          $v0, 0x30($a2)
    ctx->pc = 0x21df20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x21df24: 0x8fb300f0  lw          $s3, 0xF0($sp)
    ctx->pc = 0x21df24u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21df28: 0x8e67002c  lw          $a3, 0x2C($s3)
    ctx->pc = 0x21df28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x21df2c: 0x472023  subu        $a0, $v0, $a3
    ctx->pc = 0x21df2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x21df30: 0xafa400d0  sw          $a0, 0xD0($sp)
    ctx->pc = 0x21df30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 4));
    // 0x21df34: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x21df34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21df38: 0x8ca20034  lw          $v0, 0x34($a1)
    ctx->pc = 0x21df38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
    // 0x21df3c: 0xafa200d4  sw          $v0, 0xD4($sp)
    ctx->pc = 0x21df3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
    // 0x21df40: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x21df40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x21df44: 0x8fa500d0  lw          $a1, 0xD0($sp)
    ctx->pc = 0x21df44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x21df48: 0x8fa600d4  lw          $a2, 0xD4($sp)
    ctx->pc = 0x21df48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x21df4c: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x21DF4Cu;
    SET_GPR_U32(ctx, 31, 0x21DF54u);
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x21DF4Cu, 0x21DF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DF54u;
label_21df54:
    // 0x21df54: 0x87a400d2  lh          $a0, 0xD2($sp)
    ctx->pc = 0x21df54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 210)));
    // 0x21df58: 0x2487fff8  addiu       $a3, $a0, -0x8
    ctx->pc = 0x21df58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
    // 0x21df5c: 0xa7a700d2  sh          $a3, 0xD2($sp)
    ctx->pc = 0x21df5cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 210), (uint16_t)GPR_U32(ctx, 7));
    // 0x21df60: 0x27b300b0  addiu       $s3, $sp, 0xB0
    ctx->pc = 0x21df60u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x21df64: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x21df64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21df68: 0x8fa500d0  lw          $a1, 0xD0($sp)
    ctx->pc = 0x21df68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x21df6c: 0x8fa600d4  lw          $a2, 0xD4($sp)
    ctx->pc = 0x21df6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x21df70: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x21DF70u;
    SET_GPR_U32(ctx, 31, 0x21DF78u);
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x21DF70u, 0x21DF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DF78u;
label_21df78:
    // 0x21df78: 0x8fb300f0  lw          $s3, 0xF0($sp)
    ctx->pc = 0x21df78u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21df7c: 0x92620059  lbu         $v0, 0x59($s3)
    ctx->pc = 0x21df7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 89)));
    // 0x21df80: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x21df80u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21df84: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x21df84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21df88: 0x9062005a  lbu         $v0, 0x5A($v1)
    ctx->pc = 0x21df88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 90)));
    // 0x21df8c: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x21df8cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21df90: 0x87a400b8  lh          $a0, 0xB8($sp)
    ctx->pc = 0x21df90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21df94: 0x87a500ba  lh          $a1, 0xBA($sp)
    ctx->pc = 0x21df94u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21df98: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21DF98u;
    SET_GPR_U32(ctx, 31, 0x21DFA0u);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21DF98u, 0x21DFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DFA0u;
label_21dfa0:
    // 0x21dfa0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x21dfa0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dfa4: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x21dfa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x21dfa8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21dfa8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21dfac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x21dfacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dfb0: 0x87a400b8  lh          $a0, 0xB8($sp)
    ctx->pc = 0x21dfb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21dfb4: 0x87a500ba  lh          $a1, 0xBA($sp)
    ctx->pc = 0x21dfb4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21dfb8: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x21DFB8u;
    SET_GPR_U32(ctx, 31, 0x21DFC0u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x21DFB8u, 0x21DFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DFC0u;
label_21dfc0:
    // 0x21dfc0: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x21dfc0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21dfc4: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21dfc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21dfc8: 0x9046005a  lbu         $a2, 0x5A($v0)
    ctx->pc = 0x21dfc8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 90)));
    // 0x21dfcc: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x21dfccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x21dfd0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21dfd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21dfd4: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21DFD4u;
    {
        const bool branch_taken_0x21dfd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21dfd4) {
            ctx->pc = 0x21DFF8u;
            goto label_21dff8;
        }
    }
    ctx->pc = 0x21DFDCu;
    // 0x21dfdc: 0x326700ff  andi        $a3, $s3, 0xFF
    ctx->pc = 0x21dfdcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x21dfe0: 0x30e20004  andi        $v0, $a3, 0x4
    ctx->pc = 0x21dfe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4);
    // 0x21dfe4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21DFE4u;
    {
        const bool branch_taken_0x21dfe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21dfe4) {
            ctx->pc = 0x21DFF8u;
            goto label_21dff8;
        }
    }
    ctx->pc = 0x21DFECu;
    // 0x21dfec: 0x326500fb  andi        $a1, $s3, 0xFB
    ctx->pc = 0x21dfecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)251);
    // 0x21dff0: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x21dff0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x21dff4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x21dff4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_21dff8:
    // 0x21dff8: 0x36220002  ori         $v0, $s1, 0x2
    ctx->pc = 0x21dff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
    // 0x21dffc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x21dffcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21e000: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21e000u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e004: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x21e004u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e008: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x21e008u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e00c: 0x84c20018  lh          $v0, 0x18($a2)
    ctx->pc = 0x21e00cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x21e010: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x21e010u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21e014: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x21e014u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x21e018: 0x87a700b8  lh          $a3, 0xB8($sp)
    ctx->pc = 0x21e018u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21e01c: 0x7243c  dsll32      $a0, $a3, 16
    ctx->pc = 0x21e01cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (32 + 16));
    // 0x21e020: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21e020u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21e024: 0x16640013  bne         $s3, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x21E024u;
    {
        const bool branch_taken_0x21e024 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 4));
        if (branch_taken_0x21e024) {
            ctx->pc = 0x21E074u;
            goto label_21e074;
        }
    }
    ctx->pc = 0x21E02Cu;
    // 0x21e02c: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x21e02cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e030: 0x84a2001a  lh          $v0, 0x1A($a1)
    ctx->pc = 0x21e030u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 26)));
    // 0x21e034: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21e034u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21e038: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21e038u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21e03c: 0x87a200ba  lh          $v0, 0xBA($sp)
    ctx->pc = 0x21e03cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21e040: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x21e040u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21e044: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x21e044u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x21e048: 0x1606000a  bne         $s0, $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x21E048u;
    {
        const bool branch_taken_0x21e048 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 6));
        if (branch_taken_0x21e048) {
            ctx->pc = 0x21E074u;
            goto label_21e074;
        }
    }
    ctx->pc = 0x21E050u;
    // 0x21e050: 0x159c3c  dsll32      $s3, $s5, 16
    ctx->pc = 0x21e050u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) << (32 + 16));
    // 0x21e054: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x21e054u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x21e058: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x21e058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x21e05c: 0x16620005  bne         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21E05Cu;
    {
        const bool branch_taken_0x21e05c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x21e05c) {
            ctx->pc = 0x21E074u;
            goto label_21e074;
        }
    }
    ctx->pc = 0x21E064u;
    // 0x21e064: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x21e064u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e068: 0x7243c  dsll32      $a0, $a3, 16
    ctx->pc = 0x21e068u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (32 + 16));
    // 0x21e06c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21e06cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21e070: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x21e070u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_21e074:
    // 0x21e074: 0x122c3c  dsll32      $a1, $s2, 16
    ctx->pc = 0x21e074u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) << (32 + 16));
    // 0x21e078: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x21e078u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x21e07c: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x21E07Cu;
    {
        const bool branch_taken_0x21e07c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e07c) {
            ctx->pc = 0x21E098u;
            goto label_21e098;
        }
    }
    ctx->pc = 0x21E084u;
    // 0x21e084: 0x14143c  dsll32      $v0, $s4, 16
    ctx->pc = 0x21e084u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 16));
    // 0x21e088: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21e088u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21e08c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x21e08cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e090: 0x145000b7  bne         $v0, $s0, . + 4 + (0xB7 << 2)
    ctx->pc = 0x21E090u;
    {
        const bool branch_taken_0x21e090 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x21e090) {
            ctx->pc = 0x21E370u;
            goto label_21e370;
        }
    }
    ctx->pc = 0x21E098u;
label_21e098:
    // 0x21e098: 0x87a600d2  lh          $a2, 0xD2($sp)
    ctx->pc = 0x21e098u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 210)));
    // 0x21e09c: 0x24c2fff7  addiu       $v0, $a2, -0x9
    ctx->pc = 0x21e09cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967287));
    // 0x21e0a0: 0xa7a200d2  sh          $v0, 0xD2($sp)
    ctx->pc = 0x21e0a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 210), (uint16_t)GPR_U32(ctx, 2));
    // 0x21e0a4: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x21e0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x21e0a8: 0x8fa500d0  lw          $a1, 0xD0($sp)
    ctx->pc = 0x21e0a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x21e0ac: 0x8fa600d4  lw          $a2, 0xD4($sp)
    ctx->pc = 0x21e0acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x21e0b0: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x21E0B0u;
    SET_GPR_U32(ctx, 31, 0x21E0B8u);
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x21E0B0u, 0x21E0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E0B8u;
label_21e0b8:
    // 0x21e0b8: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x21e0b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e0bc: 0x90e50059  lbu         $a1, 0x59($a3)
    ctx->pc = 0x21e0bcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 89)));
    // 0x21e0c0: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x21e0c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x21e0c4: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x21e0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e0c8: 0x9083005a  lbu         $v1, 0x5A($a0)
    ctx->pc = 0x21e0c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 90)));
    // 0x21e0cc: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x21e0ccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21e0d0: 0x87a600b8  lh          $a2, 0xB8($sp)
    ctx->pc = 0x21e0d0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21e0d4: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x21e0d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e0d8: 0x87a900ba  lh          $t1, 0xBA($sp)
    ctx->pc = 0x21e0d8u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21e0dc: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x21e0dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e0e0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x21e0e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e0e4: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21E0E4u;
    SET_GPR_U32(ctx, 31, 0x21E0ECu);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21E0E4u, 0x21E0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E0ECu;
label_21e0ec:
    // 0x21e0ec: 0x23c3c  dsll32      $a3, $v0, 16
    ctx->pc = 0x21e0ecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21e0f0: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x21e0f0u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x21e0f4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x21e0f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e0f8: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x21e0f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21e0fc: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x21e0fcu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x21e100: 0x14a00095  bnez        $a1, . + 4 + (0x95 << 2)
    ctx->pc = 0x21E100u;
    {
        const bool branch_taken_0x21e100 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x21e100) {
            ctx->pc = 0x21E358u;
            goto label_21e358;
        }
    }
    ctx->pc = 0x21E108u;
    // 0x21e108: 0x87a500a2  lh          $a1, 0xA2($sp)
    ctx->pc = 0x21e108u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 162)));
    // 0x21e10c: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x21e10cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x21e110: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21e110u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21e114: 0x4810048  bgez        $a0, . + 4 + (0x48 << 2)
    ctx->pc = 0x21E114u;
    {
        const bool branch_taken_0x21e114 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x21e114) {
            ctx->pc = 0x21E238u;
            goto label_21e238;
        }
    }
    ctx->pc = 0x21E11Cu;
    // 0x21e11c: 0x87a2009a  lh          $v0, 0x9A($sp)
    ctx->pc = 0x21e11cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 154)));
    // 0x21e120: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x21e120u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21e124: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x21e124u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x21e128: 0x24c8ffff  addiu       $t0, $a2, -0x1
    ctx->pc = 0x21e128u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x21e12c: 0x81c3c  dsll32      $v1, $t0, 16
    ctx->pc = 0x21e12cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) << (32 + 16));
    // 0x21e130: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21e130u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21e134: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x21e134u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e138: 0x90e20059  lbu         $v0, 0x59($a3)
    ctx->pc = 0x21e138u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 89)));
    // 0x21e13c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21e13cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21e140: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x21e140u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e144: 0x90a2005a  lbu         $v0, 0x5A($a1)
    ctx->pc = 0x21e144u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 90)));
    // 0x21e148: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x21e148u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21e14c: 0x87a60098  lh          $a2, 0x98($sp)
    ctx->pc = 0x21e14cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x21e150: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x21e150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e154: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x21e154u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e158: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x21e158u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e15c: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21E15Cu;
    SET_GPR_U32(ctx, 31, 0x21E164u);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21E15Cu, 0x21E164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E164u;
label_21e164:
    // 0x21e164: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21e164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21e168: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21e168u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21e16c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x21e16cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e170: 0x87a70098  lh          $a3, 0x98($sp)
    ctx->pc = 0x21e170u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x21e174: 0x7143c  dsll32      $v0, $a3, 16
    ctx->pc = 0x21e174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 16));
    // 0x21e178: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21e178u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21e17c: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x21e17cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x21e180: 0x104c3c  dsll32      $t1, $s0, 16
    ctx->pc = 0x21e180u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21e184: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x21e184u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x21e188: 0x87a3009a  lh          $v1, 0x9A($sp)
    ctx->pc = 0x21e188u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 154)));
    // 0x21e18c: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x21e18cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21e190: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21e190u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21e194: 0x2446ffff  addiu       $a2, $v0, -0x1
    ctx->pc = 0x21e194u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x21e198: 0x62c3c  dsll32      $a1, $a2, 16
    ctx->pc = 0x21e198u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) << (32 + 16));
    // 0x21e19c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x21e19cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x21e1a0: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21e1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e1a4: 0x90480059  lbu         $t0, 0x59($v0)
    ctx->pc = 0x21e1a4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 89)));
    // 0x21e1a8: 0x310300ff  andi        $v1, $t0, 0xFF
    ctx->pc = 0x21e1a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x21e1ac: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21e1acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e1b0: 0x9046005a  lbu         $a2, 0x5A($v0)
    ctx->pc = 0x21e1b0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 90)));
    // 0x21e1b4: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x21e1b4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x21e1b8: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x21e1b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e1bc: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x21e1bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e1c0: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21E1C0u;
    SET_GPR_U32(ctx, 31, 0x21E1C8u);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21E1C0u, 0x21E1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E1C8u;
label_21e1c8:
    // 0x21e1c8: 0x23c3c  dsll32      $a3, $v0, 16
    ctx->pc = 0x21e1c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21e1cc: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x21e1ccu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x21e1d0: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x21e1d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e1d4: 0x122c3c  dsll32      $a1, $s2, 16
    ctx->pc = 0x21e1d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) << (32 + 16));
    // 0x21e1d8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x21e1d8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x21e1dc: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x21E1DCu;
    {
        const bool branch_taken_0x21e1dc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x21e1dc) {
            ctx->pc = 0x21E1F4u;
            goto label_21e1f4;
        }
    }
    ctx->pc = 0x21E1E4u;
    // 0x21e1e4: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21e1e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21e1e8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21e1e8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21e1ec: 0x1040005a  beqz        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x21E1ECu;
    {
        const bool branch_taken_0x21e1ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e1ec) {
            ctx->pc = 0x21E358u;
            goto label_21e358;
        }
    }
    ctx->pc = 0x21E1F4u;
label_21e1f4:
    // 0x21e1f4: 0x8fa900a0  lw          $t1, 0xA0($sp)
    ctx->pc = 0x21e1f4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21e1f8: 0x91023  negu        $v0, $t1
    ctx->pc = 0x21e1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 9)));
    // 0x21e1fc: 0x8fa800f0  lw          $t0, 0xF0($sp)
    ctx->pc = 0x21e1fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e200: 0x8d06002c  lw          $a2, 0x2C($t0)
    ctx->pc = 0x21e200u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 44)));
    // 0x21e204: 0x46082b  sltu        $at, $v0, $a2
    ctx->pc = 0x21e204u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x21e208: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x21E208u;
    {
        const bool branch_taken_0x21e208 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e208) {
            ctx->pc = 0x21E224u;
            goto label_21e224;
        }
    }
    ctx->pc = 0x21E210u;
    // 0x21e210: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x21e210u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21e214: 0x41823  negu        $v1, $a0
    ctx->pc = 0x21e214u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x21e218: 0xafa300e4  sw          $v1, 0xE4($sp)
    ctx->pc = 0x21e218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 3));
    // 0x21e21c: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x21E21Cu;
    {
        const bool branch_taken_0x21e21c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e21c) {
            ctx->pc = 0x21E358u;
            goto label_21e358;
        }
    }
    ctx->pc = 0x21E224u;
label_21e224:
    // 0x21e224: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x21e224u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e228: 0x8ce2002c  lw          $v0, 0x2C($a3)
    ctx->pc = 0x21e228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
    // 0x21e22c: 0xafa200e4  sw          $v0, 0xE4($sp)
    ctx->pc = 0x21e22cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 2));
    // 0x21e230: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x21E230u;
    {
        const bool branch_taken_0x21e230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e230) {
            ctx->pc = 0x21E358u;
            goto label_21e358;
        }
    }
    ctx->pc = 0x21E238u;
label_21e238:
    // 0x21e238: 0x87a200a2  lh          $v0, 0xA2($sp)
    ctx->pc = 0x21e238u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 162)));
    // 0x21e23c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21e23cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21e240: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21e240u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21e244: 0x18600044  blez        $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x21E244u;
    {
        const bool branch_taken_0x21e244 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x21e244) {
            ctx->pc = 0x21E358u;
            goto label_21e358;
        }
    }
    ctx->pc = 0x21E24Cu;
    // 0x21e24c: 0x87b0009a  lh          $s0, 0x9A($sp)
    ctx->pc = 0x21e24cu;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 154)));
    // 0x21e250: 0x10343c  dsll32      $a2, $s0, 16
    ctx->pc = 0x21e250u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21e254: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x21e254u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x21e258: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x21e258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x21e25c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21e25cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21e260: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21e260u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21e264: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x21e264u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e268: 0x90e20059  lbu         $v0, 0x59($a3)
    ctx->pc = 0x21e268u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 89)));
    // 0x21e26c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21e26cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21e270: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x21e270u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e274: 0x90a2005a  lbu         $v0, 0x5A($a1)
    ctx->pc = 0x21e274u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 90)));
    // 0x21e278: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x21e278u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21e27c: 0x87a60098  lh          $a2, 0x98($sp)
    ctx->pc = 0x21e27cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x21e280: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x21e280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e284: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x21e284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e288: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x21e288u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e28c: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21E28Cu;
    SET_GPR_U32(ctx, 31, 0x21E294u);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21E28Cu, 0x21E294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E294u;
label_21e294:
    // 0x21e294: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21e294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21e298: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21e298u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21e29c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x21e29cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e2a0: 0x87a70098  lh          $a3, 0x98($sp)
    ctx->pc = 0x21e2a0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x21e2a4: 0x7143c  dsll32      $v0, $a3, 16
    ctx->pc = 0x21e2a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 16));
    // 0x21e2a8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21e2a8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21e2ac: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x21e2acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x21e2b0: 0x10443c  dsll32      $t0, $s0, 16
    ctx->pc = 0x21e2b0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21e2b4: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x21e2b4u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x21e2b8: 0x87a2009a  lh          $v0, 0x9A($sp)
    ctx->pc = 0x21e2b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 154)));
    // 0x21e2bc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21e2bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21e2c0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21e2c0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21e2c4: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x21e2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x21e2c8: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x21e2c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21e2cc: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x21e2ccu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x21e2d0: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21e2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e2d4: 0x90470059  lbu         $a3, 0x59($v0)
    ctx->pc = 0x21e2d4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 89)));
    // 0x21e2d8: 0x30e600ff  andi        $a2, $a3, 0xFF
    ctx->pc = 0x21e2d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x21e2dc: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21e2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e2e0: 0x9043005a  lbu         $v1, 0x5A($v0)
    ctx->pc = 0x21e2e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 90)));
    // 0x21e2e4: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x21e2e4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21e2e8: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x21e2e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e2ec: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21E2ECu;
    SET_GPR_U32(ctx, 31, 0x21E2F4u);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21E2ECu, 0x21E2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E2F4u;
label_21e2f4:
    // 0x21e2f4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21e2f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21e2f8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21e2f8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21e2fc: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x21e2fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x21e300: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21e300u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21e304: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21E304u;
    {
        const bool branch_taken_0x21e304 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x21e304) {
            ctx->pc = 0x21E31Cu;
            goto label_21e31c;
        }
    }
    ctx->pc = 0x21E30Cu;
    // 0x21e30c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21e30cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21e310: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21e310u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21e314: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x21E314u;
    {
        const bool branch_taken_0x21e314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e314) {
            ctx->pc = 0x21E358u;
            goto label_21e358;
        }
    }
    ctx->pc = 0x21E31Cu;
label_21e31c:
    // 0x21e31c: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x21e31cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21e320: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21e320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e324: 0x8c45002c  lw          $a1, 0x2C($v0)
    ctx->pc = 0x21e324u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x21e328: 0x65082b  sltu        $at, $v1, $a1
    ctx->pc = 0x21e328u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x21e32c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x21E32Cu;
    {
        const bool branch_taken_0x21e32c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e32c) {
            ctx->pc = 0x21E348u;
            goto label_21e348;
        }
    }
    ctx->pc = 0x21E334u;
    // 0x21e334: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x21e334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21e338: 0x21023  negu        $v0, $v0
    ctx->pc = 0x21e338u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x21e33c: 0xafa200e4  sw          $v0, 0xE4($sp)
    ctx->pc = 0x21e33cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 2));
    // 0x21e340: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21E340u;
    {
        const bool branch_taken_0x21e340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e340) {
            ctx->pc = 0x21E358u;
            goto label_21e358;
        }
    }
    ctx->pc = 0x21E348u;
label_21e348:
    // 0x21e348: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x21e348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e34c: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x21e34cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x21e350: 0x23023  negu        $a2, $v0
    ctx->pc = 0x21e350u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x21e354: 0xafa600e4  sw          $a2, 0xE4($sp)
    ctx->pc = 0x21e354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 6));
label_21e358:
    // 0x21e358: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x21e358u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e35c: 0x8ce2002c  lw          $v0, 0x2C($a3)
    ctx->pc = 0x21e35cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
    // 0x21e360: 0x23823  negu        $a3, $v0
    ctx->pc = 0x21e360u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x21e364: 0xafa700d8  sw          $a3, 0xD8($sp)
    ctx->pc = 0x21e364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 7));
    // 0x21e368: 0x1000024c  b           . + 4 + (0x24C << 2)
    ctx->pc = 0x21E368u;
    {
        const bool branch_taken_0x21e368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e368) {
            ctx->pc = 0x21EC9Cu;
            goto label_21ec9c;
        }
    }
    ctx->pc = 0x21E370u;
label_21e370:
    // 0x21e370: 0x87a4007e  lh          $a0, 0x7E($sp)
    ctx->pc = 0x21e370u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 126)));
    // 0x21e374: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x21e374u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x21e378: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x21e378u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x21e37c: 0x18a0000b  blez        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x21E37Cu;
    {
        const bool branch_taken_0x21e37c = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x21e37c) {
            ctx->pc = 0x21E3ACu;
            goto label_21e3ac;
        }
    }
    ctx->pc = 0x21E384u;
    // 0x21e384: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21e384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e388: 0x8450001c  lh          $s0, 0x1C($v0)
    ctx->pc = 0x21e388u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x21e38c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21e38cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21e390: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21e390u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21e394: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21e394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e398: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21E398u;
    {
        const bool branch_taken_0x21e398 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21e398) {
            ctx->pc = 0x21E3ACu;
            goto label_21e3ac;
        }
    }
    ctx->pc = 0x21E3A0u;
    // 0x21e3a0: 0x87a2007e  lh          $v0, 0x7E($sp)
    ctx->pc = 0x21e3a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 126)));
    // 0x21e3a4: 0x23823  negu        $a3, $v0
    ctx->pc = 0x21e3a4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x21e3a8: 0xa7a700e2  sh          $a3, 0xE2($sp)
    ctx->pc = 0x21e3a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 226), (uint16_t)GPR_U32(ctx, 7));
label_21e3ac:
    // 0x21e3ac: 0x87a400a2  lh          $a0, 0xA2($sp)
    ctx->pc = 0x21e3acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 162)));
    // 0x21e3b0: 0x4343c  dsll32      $a2, $a0, 16
    ctx->pc = 0x21e3b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 16));
    // 0x21e3b4: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x21e3b4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x21e3b8: 0x4c10040  bgez        $a2, . + 4 + (0x40 << 2)
    ctx->pc = 0x21E3B8u;
    {
        const bool branch_taken_0x21e3b8 = (GPR_S64(ctx, 6) >= 0);
        if (branch_taken_0x21e3b8) {
            ctx->pc = 0x21E4BCu;
            goto label_21e4bc;
        }
    }
    ctx->pc = 0x21E3C0u;
    // 0x21e3c0: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21e3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e3c4: 0x8450001c  lh          $s0, 0x1C($v0)
    ctx->pc = 0x21e3c4u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x21e3c8: 0x103c3c  dsll32      $a3, $s0, 16
    ctx->pc = 0x21e3c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21e3cc: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x21e3ccu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x21e3d0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x21e3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21e3d4: 0x14e40039  bne         $a3, $a0, . + 4 + (0x39 << 2)
    ctx->pc = 0x21E3D4u;
    {
        const bool branch_taken_0x21e3d4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 4));
        if (branch_taken_0x21e3d4) {
            ctx->pc = 0x21E4BCu;
            goto label_21e4bc;
        }
    }
    ctx->pc = 0x21E3DCu;
    // 0x21e3dc: 0x87a300ba  lh          $v1, 0xBA($sp)
    ctx->pc = 0x21e3dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21e3e0: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x21e3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x21e3e4: 0xa7a200ba  sh          $v0, 0xBA($sp)
    ctx->pc = 0x21e3e4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 186), (uint16_t)GPR_U32(ctx, 2));
    // 0x21e3e8: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x21e3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e3ec: 0x90620059  lbu         $v0, 0x59($v1)
    ctx->pc = 0x21e3ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 89)));
    // 0x21e3f0: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x21e3f0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21e3f4: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x21e3f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e3f8: 0x90c2005a  lbu         $v0, 0x5A($a2)
    ctx->pc = 0x21e3f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 90)));
    // 0x21e3fc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21e3fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21e400: 0x87a700b8  lh          $a3, 0xB8($sp)
    ctx->pc = 0x21e400u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21e404: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x21e404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e408: 0x87a200ba  lh          $v0, 0xBA($sp)
    ctx->pc = 0x21e408u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21e40c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x21e40cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e410: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x21e410u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e414: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x21e414u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e418: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21E418u;
    SET_GPR_U32(ctx, 31, 0x21E420u);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21E418u, 0x21E420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E420u;
label_21e420:
    // 0x21e420: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x21e420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e424: 0x5143c  dsll32      $v0, $a1, 16
    ctx->pc = 0x21e424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 16));
    // 0x21e428: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21e428u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21e42c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21e42cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e430: 0x10843c  dsll32      $s0, $s0, 16
    ctx->pc = 0x21e430u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21e434: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21e434u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21e438: 0x16000218  bnez        $s0, . + 4 + (0x218 << 2)
    ctx->pc = 0x21E438u;
    {
        const bool branch_taken_0x21e438 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21e438) {
            ctx->pc = 0x21EC9Cu;
            goto label_21ec9c;
        }
    }
    ctx->pc = 0x21E440u;
    // 0x21e440: 0x87a200b8  lh          $v0, 0xB8($sp)
    ctx->pc = 0x21e440u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21e444: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x21e444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x21e448: 0xa7a400b8  sh          $a0, 0xB8($sp)
    ctx->pc = 0x21e448u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 184), (uint16_t)GPR_U32(ctx, 4));
    // 0x21e44c: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x21e44cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e450: 0x90a20059  lbu         $v0, 0x59($a1)
    ctx->pc = 0x21e450u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 89)));
    // 0x21e454: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x21e454u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21e458: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21e458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e45c: 0x9042005a  lbu         $v0, 0x5A($v0)
    ctx->pc = 0x21e45cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 90)));
    // 0x21e460: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x21e460u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21e464: 0x87a400b8  lh          $a0, 0xB8($sp)
    ctx->pc = 0x21e464u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21e468: 0x87a500ba  lh          $a1, 0xBA($sp)
    ctx->pc = 0x21e468u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21e46c: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21E46Cu;
    SET_GPR_U32(ctx, 31, 0x21E474u);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21E46Cu, 0x21E474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E474u;
label_21e474:
    // 0x21e474: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21e474u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21e478: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21e478u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21e47c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21e47cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21e480: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21e480u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21e484: 0x14600205  bnez        $v1, . + 4 + (0x205 << 2)
    ctx->pc = 0x21E484u;
    {
        const bool branch_taken_0x21e484 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21e484) {
            ctx->pc = 0x21EC9Cu;
            goto label_21ec9c;
        }
    }
    ctx->pc = 0x21E48Cu;
    // 0x21e48c: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21e48cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e490: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x21e490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x21e494: 0x23023  negu        $a2, $v0
    ctx->pc = 0x21e494u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x21e498: 0xafa600d8  sw          $a2, 0xD8($sp)
    ctx->pc = 0x21e498u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 6));
    // 0x21e49c: 0x322200fd  andi        $v0, $s1, 0xFD
    ctx->pc = 0x21e49cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)253);
    // 0x21e4a0: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x21e4a0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21e4a4: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x21e4a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e4a8: 0x36270008  ori         $a3, $s1, 0x8
    ctx->pc = 0x21e4a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8);
    // 0x21e4ac: 0x30e400ff  andi        $a0, $a3, 0xFF
    ctx->pc = 0x21e4acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x21e4b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21e4b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e4b4: 0x100001f9  b           . + 4 + (0x1F9 << 2)
    ctx->pc = 0x21E4B4u;
    {
        const bool branch_taken_0x21e4b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e4b4) {
            ctx->pc = 0x21EC9Cu;
            goto label_21ec9c;
        }
    }
    ctx->pc = 0x21E4BCu;
label_21e4bc:
    // 0x21e4bc: 0x87a300a2  lh          $v1, 0xA2($sp)
    ctx->pc = 0x21e4bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 162)));
    // 0x21e4c0: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x21e4c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21e4c4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21e4c4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21e4c8: 0x184001f4  blez        $v0, . + 4 + (0x1F4 << 2)
    ctx->pc = 0x21E4C8u;
    {
        const bool branch_taken_0x21e4c8 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x21e4c8) {
            ctx->pc = 0x21EC9Cu;
            goto label_21ec9c;
        }
    }
    ctx->pc = 0x21E4D0u;
    // 0x21e4d0: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x21e4d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e4d4: 0x84a2001c  lh          $v0, 0x1C($a1)
    ctx->pc = 0x21e4d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x21e4d8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21e4d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21e4dc: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21e4dcu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21e4e0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x21e4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21e4e4: 0x160201ed  bne         $s0, $v0, . + 4 + (0x1ED << 2)
    ctx->pc = 0x21E4E4u;
    {
        const bool branch_taken_0x21e4e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x21e4e4) {
            ctx->pc = 0x21EC9Cu;
            goto label_21ec9c;
        }
    }
    ctx->pc = 0x21E4ECu;
    // 0x21e4ec: 0x87a300ba  lh          $v1, 0xBA($sp)
    ctx->pc = 0x21e4ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21e4f0: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x21e4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x21e4f4: 0xa7a200ba  sh          $v0, 0xBA($sp)
    ctx->pc = 0x21e4f4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 186), (uint16_t)GPR_U32(ctx, 2));
    // 0x21e4f8: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21e4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e4fc: 0x90420059  lbu         $v0, 0x59($v0)
    ctx->pc = 0x21e4fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 89)));
    // 0x21e500: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x21e500u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21e504: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x21e504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e508: 0x9062005a  lbu         $v0, 0x5A($v1)
    ctx->pc = 0x21e508u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 90)));
    // 0x21e50c: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x21e50cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21e510: 0x87a400b8  lh          $a0, 0xB8($sp)
    ctx->pc = 0x21e510u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21e514: 0x87a500ba  lh          $a1, 0xBA($sp)
    ctx->pc = 0x21e514u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21e518: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21E518u;
    SET_GPR_U32(ctx, 31, 0x21E520u);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21E518u, 0x21E520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E520u;
label_21e520:
    // 0x21e520: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21e520u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21e524: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21e524u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21e528: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21e528u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21e52c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21e52cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21e530: 0x148001da  bnez        $a0, . + 4 + (0x1DA << 2)
    ctx->pc = 0x21E530u;
    {
        const bool branch_taken_0x21e530 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x21e530) {
            ctx->pc = 0x21EC9Cu;
            goto label_21ec9c;
        }
    }
    ctx->pc = 0x21E538u;
    // 0x21e538: 0x87a200b8  lh          $v0, 0xB8($sp)
    ctx->pc = 0x21e538u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21e53c: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x21e53cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x21e540: 0xa7a300b8  sh          $v1, 0xB8($sp)
    ctx->pc = 0x21e540u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 184), (uint16_t)GPR_U32(ctx, 3));
    // 0x21e544: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x21e544u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e548: 0x90c20059  lbu         $v0, 0x59($a2)
    ctx->pc = 0x21e548u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 89)));
    // 0x21e54c: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x21e54cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21e550: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x21e550u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e554: 0x90e4005a  lbu         $a0, 0x5A($a3)
    ctx->pc = 0x21e554u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 90)));
    // 0x21e558: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x21e558u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x21e55c: 0x87a200b8  lh          $v0, 0xB8($sp)
    ctx->pc = 0x21e55cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21e560: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21e560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e564: 0x87b200ba  lh          $s2, 0xBA($sp)
    ctx->pc = 0x21e564u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21e568: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x21e568u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e56c: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x21e56cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e570: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x21e570u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e574: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21E574u;
    SET_GPR_U32(ctx, 31, 0x21E57Cu);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21E574u, 0x21E57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E57Cu;
label_21e57c:
    // 0x21e57c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21e57cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e580: 0x4343c  dsll32      $a2, $a0, 16
    ctx->pc = 0x21e580u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 16));
    // 0x21e584: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x21e584u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x21e588: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x21e588u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e58c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21e58cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21e590: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21e590u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21e594: 0x144001c1  bnez        $v0, . + 4 + (0x1C1 << 2)
    ctx->pc = 0x21E594u;
    {
        const bool branch_taken_0x21e594 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21e594) {
            ctx->pc = 0x21EC9Cu;
            goto label_21ec9c;
        }
    }
    ctx->pc = 0x21E59Cu;
    // 0x21e59c: 0x8fb300f0  lw          $s3, 0xF0($sp)
    ctx->pc = 0x21e59cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e5a0: 0x8e67002c  lw          $a3, 0x2C($s3)
    ctx->pc = 0x21e5a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x21e5a4: 0xafa700dc  sw          $a3, 0xDC($sp)
    ctx->pc = 0x21e5a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 7));
    // 0x21e5a8: 0x322400fd  andi        $a0, $s1, 0xFD
    ctx->pc = 0x21e5a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)253);
    // 0x21e5ac: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x21e5acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x21e5b0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x21e5b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e5b4: 0x36220004  ori         $v0, $s1, 0x4
    ctx->pc = 0x21e5b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4);
    // 0x21e5b8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x21e5b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21e5bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21e5bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e5c0: 0x100001b6  b           . + 4 + (0x1B6 << 2)
    ctx->pc = 0x21E5C0u;
    {
        const bool branch_taken_0x21e5c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e5c0) {
            ctx->pc = 0x21EC9Cu;
            goto label_21ec9c;
        }
    }
    ctx->pc = 0x21E5C8u;
label_21e5c8:
    // 0x21e5c8: 0x97a40100  lhu         $a0, 0x100($sp)
    ctx->pc = 0x21e5c8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x21e5cc: 0x3087ffff  andi        $a3, $a0, 0xFFFF
    ctx->pc = 0x21e5ccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x21e5d0: 0x30f32000  andi        $s3, $a3, 0x2000
    ctx->pc = 0x21e5d0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)8192);
    // 0x21e5d4: 0x126001b1  beqz        $s3, . + 4 + (0x1B1 << 2)
    ctx->pc = 0x21E5D4u;
    {
        const bool branch_taken_0x21e5d4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e5d4) {
            ctx->pc = 0x21EC9Cu;
            goto label_21ec9c;
        }
    }
    ctx->pc = 0x21E5DCu;
    // 0x21e5dc: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x21e5dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e5e0: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21e5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e5e4: 0xa4530028  sh          $s3, 0x28($v0)
    ctx->pc = 0x21e5e4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 40), (uint16_t)GPR_U32(ctx, 19));
    // 0x21e5e8: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x21e5e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e5ec: 0x8cc30030  lw          $v1, 0x30($a2)
    ctx->pc = 0x21e5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x21e5f0: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21e5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e5f4: 0x8c47002c  lw          $a3, 0x2C($v0)
    ctx->pc = 0x21e5f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x21e5f8: 0x672021  addu        $a0, $v1, $a3
    ctx->pc = 0x21e5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x21e5fc: 0xafa400d0  sw          $a0, 0xD0($sp)
    ctx->pc = 0x21e5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 4));
    // 0x21e600: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x21e600u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e604: 0x8cb30034  lw          $s3, 0x34($a1)
    ctx->pc = 0x21e604u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
    // 0x21e608: 0xafb300d4  sw          $s3, 0xD4($sp)
    ctx->pc = 0x21e608u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 19));
    // 0x21e60c: 0x27a20090  addiu       $v0, $sp, 0x90
    ctx->pc = 0x21e60cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x21e610: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21e610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e614: 0x8fa500d0  lw          $a1, 0xD0($sp)
    ctx->pc = 0x21e614u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x21e618: 0x8fa600d4  lw          $a2, 0xD4($sp)
    ctx->pc = 0x21e618u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x21e61c: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x21E61Cu;
    SET_GPR_U32(ctx, 31, 0x21E624u);
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x21E61Cu, 0x21E624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E624u;
label_21e624:
    // 0x21e624: 0x87a400d2  lh          $a0, 0xD2($sp)
    ctx->pc = 0x21e624u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 210)));
    // 0x21e628: 0x24850009  addiu       $a1, $a0, 0x9
    ctx->pc = 0x21e628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 9));
    // 0x21e62c: 0xa7a500d2  sh          $a1, 0xD2($sp)
    ctx->pc = 0x21e62cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 210), (uint16_t)GPR_U32(ctx, 5));
    // 0x21e630: 0x27a200b0  addiu       $v0, $sp, 0xB0
    ctx->pc = 0x21e630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x21e634: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21e634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e638: 0x8fa500d0  lw          $a1, 0xD0($sp)
    ctx->pc = 0x21e638u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x21e63c: 0x8fa600d4  lw          $a2, 0xD4($sp)
    ctx->pc = 0x21e63cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x21e640: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x21E640u;
    SET_GPR_U32(ctx, 31, 0x21E648u);
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x21E640u, 0x21E648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E648u;
label_21e648:
    // 0x21e648: 0x8fb300f0  lw          $s3, 0xF0($sp)
    ctx->pc = 0x21e648u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e64c: 0x92620059  lbu         $v0, 0x59($s3)
    ctx->pc = 0x21e64cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 89)));
    // 0x21e650: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x21e650u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21e654: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x21e654u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e658: 0x9062005a  lbu         $v0, 0x5A($v1)
    ctx->pc = 0x21e658u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 90)));
    // 0x21e65c: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x21e65cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21e660: 0x87a200b8  lh          $v0, 0xB8($sp)
    ctx->pc = 0x21e660u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21e664: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21e664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e668: 0x87a500ba  lh          $a1, 0xBA($sp)
    ctx->pc = 0x21e668u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21e66c: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21E66Cu;
    SET_GPR_U32(ctx, 31, 0x21E674u);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21E66Cu, 0x21E674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E674u;
label_21e674:
    // 0x21e674: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21e674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e678: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x21e678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x21e67c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21e67cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21e680: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x21e680u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e684: 0x87a400b8  lh          $a0, 0xB8($sp)
    ctx->pc = 0x21e684u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21e688: 0x87a600ba  lh          $a2, 0xBA($sp)
    ctx->pc = 0x21e688u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21e68c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x21e68cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e690: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x21E690u;
    SET_GPR_U32(ctx, 31, 0x21E698u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x21E690u, 0x21E698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E698u;
label_21e698:
    // 0x21e698: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x21e698u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21e69c: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x21e69cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e6a0: 0x90e4005a  lbu         $a0, 0x5A($a3)
    ctx->pc = 0x21e6a0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 90)));
    // 0x21e6a4: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x21e6a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x21e6a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21e6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e6ac: 0x14a20007  bne         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21E6ACu;
    {
        const bool branch_taken_0x21e6ac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x21e6ac) {
            ctx->pc = 0x21E6CCu;
            goto label_21e6cc;
        }
    }
    ctx->pc = 0x21E6B4u;
    // 0x21e6b4: 0x327000ff  andi        $s0, $s3, 0xFF
    ctx->pc = 0x21e6b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x21e6b8: 0x32020004  andi        $v0, $s0, 0x4
    ctx->pc = 0x21e6b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4);
    // 0x21e6bc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E6BCu;
    {
        const bool branch_taken_0x21e6bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e6bc) {
            ctx->pc = 0x21E6CCu;
            goto label_21e6cc;
        }
    }
    ctx->pc = 0x21E6C4u;
    // 0x21e6c4: 0x326600fb  andi        $a2, $s3, 0xFB
    ctx->pc = 0x21e6c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)251);
    // 0x21e6c8: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x21e6c8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_21e6cc:
    // 0x21e6cc: 0x36220001  ori         $v0, $s1, 0x1
    ctx->pc = 0x21e6ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1);
    // 0x21e6d0: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x21e6d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21e6d4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x21e6d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e6d8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x21e6d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e6dc: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x21e6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e6e0: 0x84850018  lh          $a1, 0x18($a0)
    ctx->pc = 0x21e6e0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x21e6e4: 0x5143c  dsll32      $v0, $a1, 16
    ctx->pc = 0x21e6e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 16));
    // 0x21e6e8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21e6e8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21e6ec: 0x87b000b8  lh          $s0, 0xB8($sp)
    ctx->pc = 0x21e6ecu;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21e6f0: 0x10343c  dsll32      $a2, $s0, 16
    ctx->pc = 0x21e6f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21e6f4: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x21e6f4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x21e6f8: 0x14460013  bne         $v0, $a2, . + 4 + (0x13 << 2)
    ctx->pc = 0x21E6F8u;
    {
        const bool branch_taken_0x21e6f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x21e6f8) {
            ctx->pc = 0x21E748u;
            goto label_21e748;
        }
    }
    ctx->pc = 0x21E700u;
    // 0x21e700: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21e700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e704: 0x8444001a  lh          $a0, 0x1A($v0)
    ctx->pc = 0x21e704u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x21e708: 0x43c3c  dsll32      $a3, $a0, 16
    ctx->pc = 0x21e708u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) << (32 + 16));
    // 0x21e70c: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x21e70cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x21e710: 0x87a500ba  lh          $a1, 0xBA($sp)
    ctx->pc = 0x21e710u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21e714: 0x5143c  dsll32      $v0, $a1, 16
    ctx->pc = 0x21e714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 16));
    // 0x21e718: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21e718u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21e71c: 0x14e2000a  bne         $a3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x21E71Cu;
    {
        const bool branch_taken_0x21e71c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x21e71c) {
            ctx->pc = 0x21E748u;
            goto label_21e748;
        }
    }
    ctx->pc = 0x21E724u;
    // 0x21e724: 0x15243c  dsll32      $a0, $s5, 16
    ctx->pc = 0x21e724u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 16));
    // 0x21e728: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21e728u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21e72c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x21e72cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x21e730: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x21E730u;
    {
        const bool branch_taken_0x21e730 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21e730) {
            ctx->pc = 0x21E748u;
            goto label_21e748;
        }
    }
    ctx->pc = 0x21E738u;
    // 0x21e738: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x21e738u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e73c: 0x7343c  dsll32      $a2, $a3, 16
    ctx->pc = 0x21e73cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << (32 + 16));
    // 0x21e740: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x21e740u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x21e744: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x21e744u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_21e748:
    // 0x21e748: 0x124c3c  dsll32      $t1, $s2, 16
    ctx->pc = 0x21e748u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 18) << (32 + 16));
    // 0x21e74c: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x21e74cu;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x21e750: 0x11200006  beqz        $t1, . + 4 + (0x6 << 2)
    ctx->pc = 0x21E750u;
    {
        const bool branch_taken_0x21e750 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e750) {
            ctx->pc = 0x21E76Cu;
            goto label_21e76c;
        }
    }
    ctx->pc = 0x21E758u;
    // 0x21e758: 0x14143c  dsll32      $v0, $s4, 16
    ctx->pc = 0x21e758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 16));
    // 0x21e75c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21e75cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21e760: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x21e760u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e764: 0x144700b9  bne         $v0, $a3, . + 4 + (0xB9 << 2)
    ctx->pc = 0x21E764u;
    {
        const bool branch_taken_0x21e764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x21e764) {
            ctx->pc = 0x21EA4Cu;
            goto label_21ea4c;
        }
    }
    ctx->pc = 0x21E76Cu;
label_21e76c:
    // 0x21e76c: 0x87a500d2  lh          $a1, 0xD2($sp)
    ctx->pc = 0x21e76cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 210)));
    // 0x21e770: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x21e770u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x21e774: 0xa7a500d2  sh          $a1, 0xD2($sp)
    ctx->pc = 0x21e774u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 210), (uint16_t)GPR_U32(ctx, 5));
    // 0x21e778: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x21e778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x21e77c: 0x8fa500d0  lw          $a1, 0xD0($sp)
    ctx->pc = 0x21e77cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x21e780: 0x8fa600d4  lw          $a2, 0xD4($sp)
    ctx->pc = 0x21e780u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x21e784: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x21E784u;
    SET_GPR_U32(ctx, 31, 0x21E78Cu);
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x21E784u, 0x21E78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E78Cu;
label_21e78c:
    // 0x21e78c: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21e78cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e790: 0x90460059  lbu         $a2, 0x59($v0)
    ctx->pc = 0x21e790u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 89)));
    // 0x21e794: 0x30c800ff  andi        $t0, $a2, 0xFF
    ctx->pc = 0x21e794u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x21e798: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x21e798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e79c: 0x9067005a  lbu         $a3, 0x5A($v1)
    ctx->pc = 0x21e79cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 90)));
    // 0x21e7a0: 0x30e200ff  andi        $v0, $a3, 0xFF
    ctx->pc = 0x21e7a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x21e7a4: 0x87b000b8  lh          $s0, 0xB8($sp)
    ctx->pc = 0x21e7a4u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21e7a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21e7a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e7ac: 0x87a500ba  lh          $a1, 0xBA($sp)
    ctx->pc = 0x21e7acu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21e7b0: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x21e7b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e7b4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x21e7b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e7b8: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21E7B8u;
    SET_GPR_U32(ctx, 31, 0x21E7C0u);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21E7B8u, 0x21E7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E7C0u;
label_21e7c0:
    // 0x21e7c0: 0x23c3c  dsll32      $a3, $v0, 16
    ctx->pc = 0x21e7c0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21e7c4: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x21e7c4u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x21e7c8: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x21e7c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e7cc: 0x10343c  dsll32      $a2, $s0, 16
    ctx->pc = 0x21e7ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21e7d0: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x21e7d0u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x21e7d4: 0x14c00098  bnez        $a2, . + 4 + (0x98 << 2)
    ctx->pc = 0x21E7D4u;
    {
        const bool branch_taken_0x21e7d4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x21e7d4) {
            ctx->pc = 0x21EA38u;
            goto label_21ea38;
        }
    }
    ctx->pc = 0x21E7DCu;
    // 0x21e7dc: 0x87a200a2  lh          $v0, 0xA2($sp)
    ctx->pc = 0x21e7dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 162)));
    // 0x21e7e0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21e7e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21e7e4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21e7e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21e7e8: 0x441004a  bgez        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x21E7E8u;
    {
        const bool branch_taken_0x21e7e8 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x21e7e8) {
            ctx->pc = 0x21E914u;
            goto label_21e914;
        }
    }
    ctx->pc = 0x21E7F0u;
    // 0x21e7f0: 0x87a7009a  lh          $a3, 0x9A($sp)
    ctx->pc = 0x21e7f0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 154)));
    // 0x21e7f4: 0x7143c  dsll32      $v0, $a3, 16
    ctx->pc = 0x21e7f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 16));
    // 0x21e7f8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21e7f8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21e7fc: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x21e7fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x21e800: 0x104c3c  dsll32      $t1, $s0, 16
    ctx->pc = 0x21e800u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21e804: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x21e804u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x21e808: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x21e808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e80c: 0x90620059  lbu         $v0, 0x59($v1)
    ctx->pc = 0x21e80cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 89)));
    // 0x21e810: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x21e810u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21e814: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x21e814u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e818: 0x90a2005a  lbu         $v0, 0x5A($a1)
    ctx->pc = 0x21e818u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 90)));
    // 0x21e81c: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x21e81cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21e820: 0x87a30098  lh          $v1, 0x98($sp)
    ctx->pc = 0x21e820u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x21e824: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x21e824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e828: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x21e828u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e82c: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x21e82cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e830: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21E830u;
    SET_GPR_U32(ctx, 31, 0x21E838u);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21E830u, 0x21E838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E838u;
label_21e838:
    // 0x21e838: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x21e838u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21e83c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x21e83cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x21e840: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x21e840u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e844: 0x87a70098  lh          $a3, 0x98($sp)
    ctx->pc = 0x21e844u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x21e848: 0x7143c  dsll32      $v0, $a3, 16
    ctx->pc = 0x21e848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 16));
    // 0x21e84c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21e84cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21e850: 0x24470001  addiu       $a3, $v0, 0x1
    ctx->pc = 0x21e850u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x21e854: 0x72c3c  dsll32      $a1, $a3, 16
    ctx->pc = 0x21e854u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) << (32 + 16));
    // 0x21e858: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x21e858u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x21e85c: 0x87a2009a  lh          $v0, 0x9A($sp)
    ctx->pc = 0x21e85cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 154)));
    // 0x21e860: 0x24c3c  dsll32      $t1, $v0, 16
    ctx->pc = 0x21e860u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21e864: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x21e864u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x21e868: 0x2522ffff  addiu       $v0, $t1, -0x1
    ctx->pc = 0x21e868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x21e86c: 0x2443c  dsll32      $t0, $v0, 16
    ctx->pc = 0x21e86cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21e870: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x21e870u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x21e874: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x21e874u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e878: 0x90c40059  lbu         $a0, 0x59($a2)
    ctx->pc = 0x21e878u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 89)));
    // 0x21e87c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x21e87cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x21e880: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x21e880u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e884: 0x90e2005a  lbu         $v0, 0x5A($a3)
    ctx->pc = 0x21e884u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 90)));
    // 0x21e888: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21e888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21e88c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x21e88cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e890: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x21e890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e894: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x21e894u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e898: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x21e898u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e89c: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21E89Cu;
    SET_GPR_U32(ctx, 31, 0x21E8A4u);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21E89Cu, 0x21E8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E8A4u;
label_21e8a4:
    // 0x21e8a4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x21e8a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e8a8: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x21e8a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21e8ac: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21e8acu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21e8b0: 0x12343c  dsll32      $a2, $s2, 16
    ctx->pc = 0x21e8b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) << (32 + 16));
    // 0x21e8b4: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x21e8b4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x21e8b8: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x21E8B8u;
    {
        const bool branch_taken_0x21e8b8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x21e8b8) {
            ctx->pc = 0x21E8D0u;
            goto label_21e8d0;
        }
    }
    ctx->pc = 0x21E8C0u;
    // 0x21e8c0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21e8c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21e8c4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21e8c4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21e8c8: 0x1060005b  beqz        $v1, . + 4 + (0x5B << 2)
    ctx->pc = 0x21E8C8u;
    {
        const bool branch_taken_0x21e8c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e8c8) {
            ctx->pc = 0x21EA38u;
            goto label_21ea38;
        }
    }
    ctx->pc = 0x21E8D0u;
label_21e8d0:
    // 0x21e8d0: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x21e8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21e8d4: 0x33823  negu        $a3, $v1
    ctx->pc = 0x21e8d4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x21e8d8: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21e8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e8dc: 0x8c50002c  lw          $s0, 0x2C($v0)
    ctx->pc = 0x21e8dcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x21e8e0: 0xf0082b  sltu        $at, $a3, $s0
    ctx->pc = 0x21e8e0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x21e8e4: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x21E8E4u;
    {
        const bool branch_taken_0x21e8e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e8e4) {
            ctx->pc = 0x21E900u;
            goto label_21e900;
        }
    }
    ctx->pc = 0x21E8ECu;
    // 0x21e8ec: 0x8fa500a0  lw          $a1, 0xA0($sp)
    ctx->pc = 0x21e8ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21e8f0: 0x51023  negu        $v0, $a1
    ctx->pc = 0x21e8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
    // 0x21e8f4: 0xafa200e4  sw          $v0, 0xE4($sp)
    ctx->pc = 0x21e8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 2));
    // 0x21e8f8: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x21E8F8u;
    {
        const bool branch_taken_0x21e8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e8f8) {
            ctx->pc = 0x21EA38u;
            goto label_21ea38;
        }
    }
    ctx->pc = 0x21E900u;
label_21e900:
    // 0x21e900: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x21e900u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e904: 0x8ce6002c  lw          $a2, 0x2C($a3)
    ctx->pc = 0x21e904u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
    // 0x21e908: 0xafa600e4  sw          $a2, 0xE4($sp)
    ctx->pc = 0x21e908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 6));
    // 0x21e90c: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x21E90Cu;
    {
        const bool branch_taken_0x21e90c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e90c) {
            ctx->pc = 0x21EA38u;
            goto label_21ea38;
        }
    }
    ctx->pc = 0x21E914u;
label_21e914:
    // 0x21e914: 0x87a200a2  lh          $v0, 0xA2($sp)
    ctx->pc = 0x21e914u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 162)));
    // 0x21e918: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21e918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21e91c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21e91cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21e920: 0x18400045  blez        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x21E920u;
    {
        const bool branch_taken_0x21e920 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x21e920) {
            ctx->pc = 0x21EA38u;
            goto label_21ea38;
        }
    }
    ctx->pc = 0x21E928u;
    // 0x21e928: 0x87a7009a  lh          $a3, 0x9A($sp)
    ctx->pc = 0x21e928u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 154)));
    // 0x21e92c: 0x7143c  dsll32      $v0, $a3, 16
    ctx->pc = 0x21e92cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 16));
    // 0x21e930: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21e930u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21e934: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x21e934u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x21e938: 0x10443c  dsll32      $t0, $s0, 16
    ctx->pc = 0x21e938u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21e93c: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x21e93cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x21e940: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21e940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e944: 0x90420059  lbu         $v0, 0x59($v0)
    ctx->pc = 0x21e944u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 89)));
    // 0x21e948: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21e948u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21e94c: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x21e94cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e950: 0x90a2005a  lbu         $v0, 0x5A($a1)
    ctx->pc = 0x21e950u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 90)));
    // 0x21e954: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x21e954u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21e958: 0x87a60098  lh          $a2, 0x98($sp)
    ctx->pc = 0x21e958u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x21e95c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x21e95cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e960: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x21e960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e964: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x21e964u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e968: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21E968u;
    SET_GPR_U32(ctx, 31, 0x21E970u);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21E968u, 0x21E970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E970u;
label_21e970:
    // 0x21e970: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21e970u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21e974: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21e974u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21e978: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x21e978u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e97c: 0x87a70098  lh          $a3, 0x98($sp)
    ctx->pc = 0x21e97cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x21e980: 0x7143c  dsll32      $v0, $a3, 16
    ctx->pc = 0x21e980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 16));
    // 0x21e984: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21e984u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21e988: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x21e988u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x21e98c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21e98cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21e990: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21e990u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21e994: 0x87a2009a  lh          $v0, 0x9A($sp)
    ctx->pc = 0x21e994u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 154)));
    // 0x21e998: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21e998u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21e99c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21e99cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21e9a0: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x21e9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x21e9a4: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x21e9a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21e9a8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x21e9a8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x21e9ac: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21e9acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e9b0: 0x90420059  lbu         $v0, 0x59($v0)
    ctx->pc = 0x21e9b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 89)));
    // 0x21e9b4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21e9b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21e9b8: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21e9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e9bc: 0x9046005a  lbu         $a2, 0x5A($v0)
    ctx->pc = 0x21e9bcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 90)));
    // 0x21e9c0: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x21e9c0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x21e9c4: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x21e9c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e9c8: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21E9C8u;
    SET_GPR_U32(ctx, 31, 0x21E9D0u);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21E9C8u, 0x21E9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E9D0u;
label_21e9d0:
    // 0x21e9d0: 0x23c3c  dsll32      $a3, $v0, 16
    ctx->pc = 0x21e9d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21e9d4: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x21e9d4u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x21e9d8: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x21e9d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e9dc: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x21e9dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x21e9e0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21e9e0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21e9e4: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21E9E4u;
    {
        const bool branch_taken_0x21e9e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x21e9e4) {
            ctx->pc = 0x21E9FCu;
            goto label_21e9fc;
        }
    }
    ctx->pc = 0x21E9ECu;
    // 0x21e9ec: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x21e9ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21e9f0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x21e9f0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x21e9f4: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x21E9F4u;
    {
        const bool branch_taken_0x21e9f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e9f4) {
            ctx->pc = 0x21EA38u;
            goto label_21ea38;
        }
    }
    ctx->pc = 0x21E9FCu;
label_21e9fc:
    // 0x21e9fc: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x21e9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21ea00: 0x8fb000f0  lw          $s0, 0xF0($sp)
    ctx->pc = 0x21ea00u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21ea04: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x21ea04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x21ea08: 0x43082b  sltu        $at, $v0, $v1
    ctx->pc = 0x21ea08u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x21ea0c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x21EA0Cu;
    {
        const bool branch_taken_0x21ea0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ea0c) {
            ctx->pc = 0x21EA28u;
            goto label_21ea28;
        }
    }
    ctx->pc = 0x21EA14u;
    // 0x21ea14: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x21ea14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21ea18: 0x21023  negu        $v0, $v0
    ctx->pc = 0x21ea18u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x21ea1c: 0xafa200e4  sw          $v0, 0xE4($sp)
    ctx->pc = 0x21ea1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 2));
    // 0x21ea20: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21EA20u;
    {
        const bool branch_taken_0x21ea20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ea20) {
            ctx->pc = 0x21EA38u;
            goto label_21ea38;
        }
    }
    ctx->pc = 0x21EA28u;
label_21ea28:
    // 0x21ea28: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x21ea28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21ea2c: 0x8ce4002c  lw          $a0, 0x2C($a3)
    ctx->pc = 0x21ea2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
    // 0x21ea30: 0x43023  negu        $a2, $a0
    ctx->pc = 0x21ea30u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x21ea34: 0xafa600e4  sw          $a2, 0xE4($sp)
    ctx->pc = 0x21ea34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 6));
label_21ea38:
    // 0x21ea38: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21ea38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21ea3c: 0x8c50002c  lw          $s0, 0x2C($v0)
    ctx->pc = 0x21ea3cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x21ea40: 0xafb000d8  sw          $s0, 0xD8($sp)
    ctx->pc = 0x21ea40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 16));
    // 0x21ea44: 0x10000095  b           . + 4 + (0x95 << 2)
    ctx->pc = 0x21EA44u;
    {
        const bool branch_taken_0x21ea44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ea44) {
            ctx->pc = 0x21EC9Cu;
            goto label_21ec9c;
        }
    }
    ctx->pc = 0x21EA4Cu;
label_21ea4c:
    // 0x21ea4c: 0x87a3007e  lh          $v1, 0x7E($sp)
    ctx->pc = 0x21ea4cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 126)));
    // 0x21ea50: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x21ea50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21ea54: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21ea54u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21ea58: 0x441000a  bgez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x21EA58u;
    {
        const bool branch_taken_0x21ea58 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x21ea58) {
            ctx->pc = 0x21EA84u;
            goto label_21ea84;
        }
    }
    ctx->pc = 0x21EA60u;
    // 0x21ea60: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x21ea60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21ea64: 0x8462001c  lh          $v0, 0x1C($v1)
    ctx->pc = 0x21ea64u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x21ea68: 0x2443c  dsll32      $t0, $v0, 16
    ctx->pc = 0x21ea68u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21ea6c: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x21ea6cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x21ea70: 0x15000004  bnez        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21EA70u;
    {
        const bool branch_taken_0x21ea70 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ea70) {
            ctx->pc = 0x21EA84u;
            goto label_21ea84;
        }
    }
    ctx->pc = 0x21EA78u;
    // 0x21ea78: 0x87a6007e  lh          $a2, 0x7E($sp)
    ctx->pc = 0x21ea78u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 126)));
    // 0x21ea7c: 0x61023  negu        $v0, $a2
    ctx->pc = 0x21ea7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
    // 0x21ea80: 0xa7a200e2  sh          $v0, 0xE2($sp)
    ctx->pc = 0x21ea80u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 226), (uint16_t)GPR_U32(ctx, 2));
label_21ea84:
    // 0x21ea84: 0x87a300a2  lh          $v1, 0xA2($sp)
    ctx->pc = 0x21ea84u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 162)));
    // 0x21ea88: 0x33c3c  dsll32      $a3, $v1, 16
    ctx->pc = 0x21ea88u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21ea8c: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x21ea8cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x21ea90: 0x4e1003d  bgez        $a3, . + 4 + (0x3D << 2)
    ctx->pc = 0x21EA90u;
    {
        const bool branch_taken_0x21ea90 = (GPR_S64(ctx, 7) >= 0);
        if (branch_taken_0x21ea90) {
            ctx->pc = 0x21EB88u;
            goto label_21eb88;
        }
    }
    ctx->pc = 0x21EA98u;
    // 0x21ea98: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21ea98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21ea9c: 0x8445001c  lh          $a1, 0x1C($v0)
    ctx->pc = 0x21ea9cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x21eaa0: 0x5143c  dsll32      $v0, $a1, 16
    ctx->pc = 0x21eaa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 16));
    // 0x21eaa4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21eaa4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21eaa8: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x21eaa8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21eaac: 0x14500036  bne         $v0, $s0, . + 4 + (0x36 << 2)
    ctx->pc = 0x21EAACu;
    {
        const bool branch_taken_0x21eaac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x21eaac) {
            ctx->pc = 0x21EB88u;
            goto label_21eb88;
        }
    }
    ctx->pc = 0x21EAB4u;
    // 0x21eab4: 0x87a200ba  lh          $v0, 0xBA($sp)
    ctx->pc = 0x21eab4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21eab8: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x21eab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x21eabc: 0xa7a400ba  sh          $a0, 0xBA($sp)
    ctx->pc = 0x21eabcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 186), (uint16_t)GPR_U32(ctx, 4));
    // 0x21eac0: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x21eac0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21eac4: 0x90a20059  lbu         $v0, 0x59($a1)
    ctx->pc = 0x21eac4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 89)));
    // 0x21eac8: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x21eac8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21eacc: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21eaccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21ead0: 0x9042005a  lbu         $v0, 0x5A($v0)
    ctx->pc = 0x21ead0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 90)));
    // 0x21ead4: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x21ead4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21ead8: 0x87a400b8  lh          $a0, 0xB8($sp)
    ctx->pc = 0x21ead8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21eadc: 0x87a500ba  lh          $a1, 0xBA($sp)
    ctx->pc = 0x21eadcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21eae0: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21EAE0u;
    SET_GPR_U32(ctx, 31, 0x21EAE8u);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21EAE0u, 0x21EAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EAE8u;
label_21eae8:
    // 0x21eae8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21eae8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21eaec: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21eaecu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21eaf0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21eaf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21eaf4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21eaf4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21eaf8: 0x14600068  bnez        $v1, . + 4 + (0x68 << 2)
    ctx->pc = 0x21EAF8u;
    {
        const bool branch_taken_0x21eaf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21eaf8) {
            ctx->pc = 0x21EC9Cu;
            goto label_21ec9c;
        }
    }
    ctx->pc = 0x21EB00u;
    // 0x21eb00: 0x87a200b8  lh          $v0, 0xB8($sp)
    ctx->pc = 0x21eb00u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21eb04: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x21eb04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x21eb08: 0xa7a200b8  sh          $v0, 0xB8($sp)
    ctx->pc = 0x21eb08u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 184), (uint16_t)GPR_U32(ctx, 2));
    // 0x21eb0c: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x21eb0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21eb10: 0x90c20059  lbu         $v0, 0x59($a2)
    ctx->pc = 0x21eb10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 89)));
    // 0x21eb14: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x21eb14u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21eb18: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x21eb18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21eb1c: 0x90e4005a  lbu         $a0, 0x5A($a3)
    ctx->pc = 0x21eb1cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 90)));
    // 0x21eb20: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x21eb20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x21eb24: 0x87a200b8  lh          $v0, 0xB8($sp)
    ctx->pc = 0x21eb24u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21eb28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21eb28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21eb2c: 0x87a500ba  lh          $a1, 0xBA($sp)
    ctx->pc = 0x21eb2cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21eb30: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x21eb30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21eb34: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x21eb34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21eb38: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21EB38u;
    SET_GPR_U32(ctx, 31, 0x21EB40u);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21EB38u, 0x21EB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EB40u;
label_21eb40:
    // 0x21eb40: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21eb40u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21eb44: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21eb44u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21eb48: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21eb48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21eb4c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21eb4cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21eb50: 0x14400052  bnez        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x21EB50u;
    {
        const bool branch_taken_0x21eb50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21eb50) {
            ctx->pc = 0x21EC9Cu;
            goto label_21ec9c;
        }
    }
    ctx->pc = 0x21EB58u;
    // 0x21eb58: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x21eb58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21eb5c: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x21eb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x21eb60: 0x21023  negu        $v0, $v0
    ctx->pc = 0x21eb60u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x21eb64: 0xafa200d8  sw          $v0, 0xD8($sp)
    ctx->pc = 0x21eb64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 2));
    // 0x21eb68: 0x322200fe  andi        $v0, $s1, 0xFE
    ctx->pc = 0x21eb68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)254);
    // 0x21eb6c: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x21eb6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21eb70: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x21eb70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21eb74: 0x36230008  ori         $v1, $s1, 0x8
    ctx->pc = 0x21eb74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8);
    // 0x21eb78: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x21eb78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21eb7c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x21eb7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21eb80: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x21EB80u;
    {
        const bool branch_taken_0x21eb80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21eb80) {
            ctx->pc = 0x21EC9Cu;
            goto label_21ec9c;
        }
    }
    ctx->pc = 0x21EB88u;
label_21eb88:
    // 0x21eb88: 0x87a700a2  lh          $a3, 0xA2($sp)
    ctx->pc = 0x21eb88u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 162)));
    // 0x21eb8c: 0x7243c  dsll32      $a0, $a3, 16
    ctx->pc = 0x21eb8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (32 + 16));
    // 0x21eb90: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21eb90u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21eb94: 0x18800041  blez        $a0, . + 4 + (0x41 << 2)
    ctx->pc = 0x21EB94u;
    {
        const bool branch_taken_0x21eb94 = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x21eb94) {
            ctx->pc = 0x21EC9Cu;
            goto label_21ec9c;
        }
    }
    ctx->pc = 0x21EB9Cu;
    // 0x21eb9c: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x21eb9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21eba0: 0x84a2001c  lh          $v0, 0x1C($a1)
    ctx->pc = 0x21eba0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x21eba4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21eba4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21eba8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21eba8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21ebac: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x21ebacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21ebb0: 0x1604003a  bne         $s0, $a0, . + 4 + (0x3A << 2)
    ctx->pc = 0x21EBB0u;
    {
        const bool branch_taken_0x21ebb0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 4));
        if (branch_taken_0x21ebb0) {
            ctx->pc = 0x21EC9Cu;
            goto label_21ec9c;
        }
    }
    ctx->pc = 0x21EBB8u;
    // 0x21ebb8: 0x87a200ba  lh          $v0, 0xBA($sp)
    ctx->pc = 0x21ebb8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21ebbc: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x21ebbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x21ebc0: 0xa7a300ba  sh          $v1, 0xBA($sp)
    ctx->pc = 0x21ebc0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 186), (uint16_t)GPR_U32(ctx, 3));
    // 0x21ebc4: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x21ebc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21ebc8: 0x90c20059  lbu         $v0, 0x59($a2)
    ctx->pc = 0x21ebc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 89)));
    // 0x21ebcc: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x21ebccu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21ebd0: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x21ebd0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21ebd4: 0x90e4005a  lbu         $a0, 0x5A($a3)
    ctx->pc = 0x21ebd4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 90)));
    // 0x21ebd8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x21ebd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x21ebdc: 0x87a200b8  lh          $v0, 0xB8($sp)
    ctx->pc = 0x21ebdcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21ebe0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21ebe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ebe4: 0x87b200ba  lh          $s2, 0xBA($sp)
    ctx->pc = 0x21ebe4u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21ebe8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x21ebe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ebec: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x21ebecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ebf0: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x21ebf0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ebf4: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21EBF4u;
    SET_GPR_U32(ctx, 31, 0x21EBFCu);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21EBF4u, 0x21EBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EBFCu;
label_21ebfc:
    // 0x21ebfc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21ebfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ec00: 0x4343c  dsll32      $a2, $a0, 16
    ctx->pc = 0x21ec00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 16));
    // 0x21ec04: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x21ec04u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x21ec08: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x21ec08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ec0c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21ec0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21ec10: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21ec10u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21ec14: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x21EC14u;
    {
        const bool branch_taken_0x21ec14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ec14) {
            ctx->pc = 0x21EC9Cu;
            goto label_21ec9c;
        }
    }
    ctx->pc = 0x21EC1Cu;
    // 0x21ec1c: 0x87b300b8  lh          $s3, 0xB8($sp)
    ctx->pc = 0x21ec1cu;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21ec20: 0x2667ffff  addiu       $a3, $s3, -0x1
    ctx->pc = 0x21ec20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x21ec24: 0xa7a700b8  sh          $a3, 0xB8($sp)
    ctx->pc = 0x21ec24u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 184), (uint16_t)GPR_U32(ctx, 7));
    // 0x21ec28: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x21ec28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21ec2c: 0x90850059  lbu         $a1, 0x59($a0)
    ctx->pc = 0x21ec2cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 89)));
    // 0x21ec30: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x21ec30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x21ec34: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x21ec34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21ec38: 0x9084005a  lbu         $a0, 0x5A($a0)
    ctx->pc = 0x21ec38u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 90)));
    // 0x21ec3c: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x21ec3cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x21ec40: 0x87b300b8  lh          $s3, 0xB8($sp)
    ctx->pc = 0x21ec40u;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21ec44: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x21ec44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ec48: 0x87b300ba  lh          $s3, 0xBA($sp)
    ctx->pc = 0x21ec48u;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x21ec4c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x21ec4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ec50: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x21ec50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ec54: 0xc086c08  jal         func_21B020
    ctx->pc = 0x21EC54u;
    SET_GPR_U32(ctx, 31, 0x21EC5Cu);
    ctx->pc = 0x21B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B020u, 0x21EC54u, 0x21EC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EC5Cu;
label_21ec5c:
    // 0x21ec5c: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x21ec5cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21ec60: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x21ec60u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x21ec64: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x21ec64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ec68: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21ec68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21ec6c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21ec6cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21ec70: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21EC70u;
    {
        const bool branch_taken_0x21ec70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ec70) {
            ctx->pc = 0x21EC9Cu;
            goto label_21ec9c;
        }
    }
    ctx->pc = 0x21EC78u;
    // 0x21ec78: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21ec78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21ec7c: 0x8c47002c  lw          $a3, 0x2C($v0)
    ctx->pc = 0x21ec7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x21ec80: 0xafa700dc  sw          $a3, 0xDC($sp)
    ctx->pc = 0x21ec80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 7));
    // 0x21ec84: 0x322400fe  andi        $a0, $s1, 0xFE
    ctx->pc = 0x21ec84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)254);
    // 0x21ec88: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x21ec88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x21ec8c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x21ec8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ec90: 0x36330004  ori         $s3, $s1, 0x4
    ctx->pc = 0x21ec90u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4);
    // 0x21ec94: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x21ec94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x21ec98: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x21ec98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21ec9c:
    // 0x21ec9c: 0x8fa400d8  lw          $a0, 0xD8($sp)
    ctx->pc = 0x21ec9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x21eca0: 0x8fa500e0  lw          $a1, 0xE0($sp)
    ctx->pc = 0x21eca0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x21eca4: 0x14850002  bne         $a0, $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x21ECA4u;
    {
        const bool branch_taken_0x21eca4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x21eca4) {
            ctx->pc = 0x21ECB0u;
            goto label_21ecb0;
        }
    }
    ctx->pc = 0x21ECACu;
    // 0x21ecac: 0xafa000d8  sw          $zero, 0xD8($sp)
    ctx->pc = 0x21ecacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
label_21ecb0:
    // 0x21ecb0: 0x8fa200dc  lw          $v0, 0xDC($sp)
    ctx->pc = 0x21ecb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x21ecb4: 0x8fb300e4  lw          $s3, 0xE4($sp)
    ctx->pc = 0x21ecb4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x21ecb8: 0x14530002  bne         $v0, $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x21ECB8u;
    {
        const bool branch_taken_0x21ecb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x21ecb8) {
            ctx->pc = 0x21ECC4u;
            goto label_21ecc4;
        }
    }
    ctx->pc = 0x21ECC0u;
    // 0x21ecc0: 0xafa000dc  sw          $zero, 0xDC($sp)
    ctx->pc = 0x21ecc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 0));
label_21ecc4:
    // 0x21ecc4: 0x8fa200d8  lw          $v0, 0xD8($sp)
    ctx->pc = 0x21ecc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x21ecc8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21ECC8u;
    {
        const bool branch_taken_0x21ecc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ecc8) {
            ctx->pc = 0x21ECE8u;
            goto label_21ece8;
        }
    }
    ctx->pc = 0x21ECD0u;
    // 0x21ecd0: 0x8fa600d8  lw          $a2, 0xD8($sp)
    ctx->pc = 0x21ecd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x21ecd4: 0x8fa300e0  lw          $v1, 0xE0($sp)
    ctx->pc = 0x21ecd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x21ecd8: 0x31023  negu        $v0, $v1
    ctx->pc = 0x21ecd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x21ecdc: 0x14c20002  bne         $a2, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x21ECDCu;
    {
        const bool branch_taken_0x21ecdc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x21ecdc) {
            ctx->pc = 0x21ECE8u;
            goto label_21ece8;
        }
    }
    ctx->pc = 0x21ECE4u;
    // 0x21ece4: 0xafa000dc  sw          $zero, 0xDC($sp)
    ctx->pc = 0x21ece4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 0));
label_21ece8:
    // 0x21ece8: 0x8fa700dc  lw          $a3, 0xDC($sp)
    ctx->pc = 0x21ece8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x21ecec: 0x10e00007  beqz        $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x21ECECu;
    {
        const bool branch_taken_0x21ecec = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ecec) {
            ctx->pc = 0x21ED0Cu;
            goto label_21ed0c;
        }
    }
    ctx->pc = 0x21ECF4u;
    // 0x21ecf4: 0x8fa200dc  lw          $v0, 0xDC($sp)
    ctx->pc = 0x21ecf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x21ecf8: 0x8fa500e4  lw          $a1, 0xE4($sp)
    ctx->pc = 0x21ecf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x21ecfc: 0x52023  negu        $a0, $a1
    ctx->pc = 0x21ecfcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
    // 0x21ed00: 0x14440002  bne         $v0, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x21ED00u;
    {
        const bool branch_taken_0x21ed00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x21ed00) {
            ctx->pc = 0x21ED0Cu;
            goto label_21ed0c;
        }
    }
    ctx->pc = 0x21ED08u;
    // 0x21ed08: 0xafa000d8  sw          $zero, 0xD8($sp)
    ctx->pc = 0x21ed08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
label_21ed0c:
    // 0x21ed0c: 0x8fa200d8  lw          $v0, 0xD8($sp)
    ctx->pc = 0x21ed0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x21ed10: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x21ED10u;
    {
        const bool branch_taken_0x21ed10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ed10) {
            ctx->pc = 0x21EE24u;
            goto label_21ee24;
        }
    }
    ctx->pc = 0x21ED18u;
    // 0x21ed18: 0x8fa400dc  lw          $a0, 0xDC($sp)
    ctx->pc = 0x21ed18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x21ed1c: 0x10800041  beqz        $a0, . + 4 + (0x41 << 2)
    ctx->pc = 0x21ED1Cu;
    {
        const bool branch_taken_0x21ed1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ed1c) {
            ctx->pc = 0x21EE24u;
            goto label_21ee24;
        }
    }
    ctx->pc = 0x21ED24u;
    // 0x21ed24: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x21ed24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x21ed28: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
    ctx->pc = 0x21ED28u;
    {
        const bool branch_taken_0x21ed28 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ed28) {
            ctx->pc = 0x21ED94u;
            goto label_21ed94;
        }
    }
    ctx->pc = 0x21ED30u;
    // 0x21ed30: 0x8fa200e4  lw          $v0, 0xE4($sp)
    ctx->pc = 0x21ed30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x21ed34: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x21ED34u;
    {
        const bool branch_taken_0x21ed34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ed34) {
            ctx->pc = 0x21ED94u;
            goto label_21ed94;
        }
    }
    ctx->pc = 0x21ED3Cu;
    // 0x21ed3c: 0x8fb300f0  lw          $s3, 0xF0($sp)
    ctx->pc = 0x21ed3cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21ed40: 0x8667001c  lh          $a3, 0x1C($s3)
    ctx->pc = 0x21ed40u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x21ed44: 0x7243c  dsll32      $a0, $a3, 16
    ctx->pc = 0x21ed44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (32 + 16));
    // 0x21ed48: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21ed48u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21ed4c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x21ed4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21ed50: 0x10850008  beq         $a0, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x21ED50u;
    {
        const bool branch_taken_0x21ed50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x21ed50) {
            ctx->pc = 0x21ED74u;
            goto label_21ed74;
        }
    }
    ctx->pc = 0x21ED58u;
    // 0x21ed58: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21ed58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21ed5c: 0x8450001c  lh          $s0, 0x1C($v0)
    ctx->pc = 0x21ed5cu;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x21ed60: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21ed60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21ed64: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21ed64u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21ed68: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x21ed68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21ed6c: 0x14460005  bne         $v0, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x21ED6Cu;
    {
        const bool branch_taken_0x21ed6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x21ed6c) {
            ctx->pc = 0x21ED84u;
            goto label_21ed84;
        }
    }
    ctx->pc = 0x21ED74u;
label_21ed74:
    // 0x21ed74: 0xafa000d8  sw          $zero, 0xD8($sp)
    ctx->pc = 0x21ed74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
    // 0x21ed78: 0xafa000e4  sw          $zero, 0xE4($sp)
    ctx->pc = 0x21ed78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 0));
    // 0x21ed7c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x21ED7Cu;
    {
        const bool branch_taken_0x21ed7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ed7c) {
            ctx->pc = 0x21EE24u;
            goto label_21ee24;
        }
    }
    ctx->pc = 0x21ED84u;
label_21ed84:
    // 0x21ed84: 0xafa000dc  sw          $zero, 0xDC($sp)
    ctx->pc = 0x21ed84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 0));
    // 0x21ed88: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x21ed88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
    // 0x21ed8c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x21ED8Cu;
    {
        const bool branch_taken_0x21ed8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ed8c) {
            ctx->pc = 0x21EE24u;
            goto label_21ee24;
        }
    }
    ctx->pc = 0x21ED94u;
label_21ed94:
    // 0x21ed94: 0x8fb300e0  lw          $s3, 0xE0($sp)
    ctx->pc = 0x21ed94u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x21ed98: 0x16600018  bnez        $s3, . + 4 + (0x18 << 2)
    ctx->pc = 0x21ED98u;
    {
        const bool branch_taken_0x21ed98 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ed98) {
            ctx->pc = 0x21EDFCu;
            goto label_21edfc;
        }
    }
    ctx->pc = 0x21EDA0u;
    // 0x21eda0: 0x8fa200e4  lw          $v0, 0xE4($sp)
    ctx->pc = 0x21eda0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x21eda4: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x21EDA4u;
    {
        const bool branch_taken_0x21eda4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21eda4) {
            ctx->pc = 0x21EDFCu;
            goto label_21edfc;
        }
    }
    ctx->pc = 0x21EDACu;
    // 0x21edac: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x21edacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21edb0: 0x84e4001c  lh          $a0, 0x1C($a3)
    ctx->pc = 0x21edb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x21edb4: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x21edb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x21edb8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x21edb8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x21edbc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x21edbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21edc0: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21EDC0u;
    {
        const bool branch_taken_0x21edc0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x21edc0) {
            ctx->pc = 0x21EDE4u;
            goto label_21ede4;
        }
    }
    ctx->pc = 0x21EDC8u;
    // 0x21edc8: 0x8fb000f0  lw          $s0, 0xF0($sp)
    ctx->pc = 0x21edc8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21edcc: 0x8606001c  lh          $a2, 0x1C($s0)
    ctx->pc = 0x21edccu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x21edd0: 0x6143c  dsll32      $v0, $a2, 16
    ctx->pc = 0x21edd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 16));
    // 0x21edd4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21edd4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21edd8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x21edd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21eddc: 0x14440004  bne         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21EDDCu;
    {
        const bool branch_taken_0x21eddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x21eddc) {
            ctx->pc = 0x21EDF0u;
            goto label_21edf0;
        }
    }
    ctx->pc = 0x21EDE4u;
label_21ede4:
    // 0x21ede4: 0xafa000d8  sw          $zero, 0xD8($sp)
    ctx->pc = 0x21ede4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
    // 0x21ede8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x21EDE8u;
    {
        const bool branch_taken_0x21ede8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ede8) {
            ctx->pc = 0x21EE24u;
            goto label_21ee24;
        }
    }
    ctx->pc = 0x21EDF0u;
label_21edf0:
    // 0x21edf0: 0xafa000dc  sw          $zero, 0xDC($sp)
    ctx->pc = 0x21edf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 0));
    // 0x21edf4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x21EDF4u;
    {
        const bool branch_taken_0x21edf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21edf4) {
            ctx->pc = 0x21EE24u;
            goto label_21ee24;
        }
    }
    ctx->pc = 0x21EDFCu;
label_21edfc:
    // 0x21edfc: 0x8fa700e4  lw          $a3, 0xE4($sp)
    ctx->pc = 0x21edfcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x21ee00: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x21EE00u;
    {
        const bool branch_taken_0x21ee00 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ee00) {
            ctx->pc = 0x21EE14u;
            goto label_21ee14;
        }
    }
    ctx->pc = 0x21EE08u;
    // 0x21ee08: 0xafa000dc  sw          $zero, 0xDC($sp)
    ctx->pc = 0x21ee08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 0));
    // 0x21ee0c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21EE0Cu;
    {
        const bool branch_taken_0x21ee0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ee0c) {
            ctx->pc = 0x21EE24u;
            goto label_21ee24;
        }
    }
    ctx->pc = 0x21EE14u;
label_21ee14:
    // 0x21ee14: 0x8fa500e0  lw          $a1, 0xE0($sp)
    ctx->pc = 0x21ee14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x21ee18: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x21EE18u;
    {
        const bool branch_taken_0x21ee18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ee18) {
            ctx->pc = 0x21EE24u;
            goto label_21ee24;
        }
    }
    ctx->pc = 0x21EE20u;
    // 0x21ee20: 0xafa000d8  sw          $zero, 0xD8($sp)
    ctx->pc = 0x21ee20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
label_21ee24:
    // 0x21ee24: 0x97a20100  lhu         $v0, 0x100($sp)
    ctx->pc = 0x21ee24u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x21ee28: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21ee28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21ee2c: 0x3083f000  andi        $v1, $a0, 0xF000
    ctx->pc = 0x21ee2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)61440);
    // 0x21ee30: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x21EE30u;
    {
        const bool branch_taken_0x21ee30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ee30) {
            ctx->pc = 0x21EE54u;
            goto label_21ee54;
        }
    }
    ctx->pc = 0x21EE38u;
    // 0x21ee38: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x21ee38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21ee3c: 0xa4e00028  sh          $zero, 0x28($a3)
    ctx->pc = 0x21ee3cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 40), (uint16_t)GPR_U32(ctx, 0));
    // 0x21ee40: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x21ee40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21ee44: 0xa4c0001e  sh          $zero, 0x1E($a2)
    ctx->pc = 0x21ee44u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x21ee48: 0x24090009  addiu       $t1, $zero, 0x9
    ctx->pc = 0x21ee48u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x21ee4c: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21ee4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21ee50: 0xa4490020  sh          $t1, 0x20($v0)
    ctx->pc = 0x21ee50u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 32), (uint16_t)GPR_U32(ctx, 9));
label_21ee54:
    // 0x21ee54: 0x8fa700d8  lw          $a3, 0xD8($sp)
    ctx->pc = 0x21ee54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x21ee58: 0x18e00005  blez        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x21EE58u;
    {
        const bool branch_taken_0x21ee58 = (GPR_S64(ctx, 7) <= 0);
        if (branch_taken_0x21ee58) {
            ctx->pc = 0x21EE70u;
            goto label_21ee70;
        }
    }
    ctx->pc = 0x21EE60u;
    // 0x21ee60: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x21ee60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21ee64: 0xa4a0001c  sh          $zero, 0x1C($a1)
    ctx->pc = 0x21ee64u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 28), (uint16_t)GPR_U32(ctx, 0));
    // 0x21ee68: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x21EE68u;
    {
        const bool branch_taken_0x21ee68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ee68) {
            ctx->pc = 0x21EEF8u;
            goto label_21eef8;
        }
    }
    ctx->pc = 0x21EE70u;
label_21ee70:
    // 0x21ee70: 0x8fa500d8  lw          $a1, 0xD8($sp)
    ctx->pc = 0x21ee70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x21ee74: 0x4a10006  bgez        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x21EE74u;
    {
        const bool branch_taken_0x21ee74 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x21ee74) {
            ctx->pc = 0x21EE90u;
            goto label_21ee90;
        }
    }
    ctx->pc = 0x21EE7Cu;
    // 0x21ee7c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21ee7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ee80: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21ee80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21ee84: 0xa444001c  sh          $a0, 0x1C($v0)
    ctx->pc = 0x21ee84u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 4));
    // 0x21ee88: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x21EE88u;
    {
        const bool branch_taken_0x21ee88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ee88) {
            ctx->pc = 0x21EEF8u;
            goto label_21eef8;
        }
    }
    ctx->pc = 0x21EE90u;
label_21ee90:
    // 0x21ee90: 0x8fa600dc  lw          $a2, 0xDC($sp)
    ctx->pc = 0x21ee90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x21ee94: 0x18c00006  blez        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x21EE94u;
    {
        const bool branch_taken_0x21ee94 = (GPR_S64(ctx, 6) <= 0);
        if (branch_taken_0x21ee94) {
            ctx->pc = 0x21EEB0u;
            goto label_21eeb0;
        }
    }
    ctx->pc = 0x21EE9Cu;
    // 0x21ee9c: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x21ee9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21eea0: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x21eea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21eea4: 0xa468001c  sh          $t0, 0x1C($v1)
    ctx->pc = 0x21eea4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 8));
    // 0x21eea8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x21EEA8u;
    {
        const bool branch_taken_0x21eea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21eea8) {
            ctx->pc = 0x21EEF8u;
            goto label_21eef8;
        }
    }
    ctx->pc = 0x21EEB0u;
label_21eeb0:
    // 0x21eeb0: 0x8fa700dc  lw          $a3, 0xDC($sp)
    ctx->pc = 0x21eeb0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x21eeb4: 0x4e10006  bgez        $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x21EEB4u;
    {
        const bool branch_taken_0x21eeb4 = (GPR_S64(ctx, 7) >= 0);
        if (branch_taken_0x21eeb4) {
            ctx->pc = 0x21EED0u;
            goto label_21eed0;
        }
    }
    ctx->pc = 0x21EEBCu;
    // 0x21eebc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x21eebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21eec0: 0x8fb000f0  lw          $s0, 0xF0($sp)
    ctx->pc = 0x21eec0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21eec4: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x21eec4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x21eec8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x21EEC8u;
    {
        const bool branch_taken_0x21eec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21eec8) {
            ctx->pc = 0x21EEF8u;
            goto label_21eef8;
        }
    }
    ctx->pc = 0x21EED0u;
label_21eed0:
    // 0x21eed0: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x21eed0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21eed4: 0x80a2001c  lb          $v0, 0x1C($a1)
    ctx->pc = 0x21eed4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x21eed8: 0xa3828940  sb          $v0, -0x76C0($gp)
    ctx->pc = 0x21eed8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936896), (uint8_t)GPR_U32(ctx, 2));
    // 0x21eedc: 0x322700ff  andi        $a3, $s1, 0xFF
    ctx->pc = 0x21eedcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x21eee0: 0x27868940  addiu       $a2, $gp, -0x76C0
    ctx->pc = 0x21eee0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936896));
    // 0x21eee4: 0xc71021  addu        $v0, $a2, $a3
    ctx->pc = 0x21eee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x21eee8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x21eee8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21eeec: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x21eeecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21eef0: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21eef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21eef4: 0xa447001c  sh          $a3, 0x1C($v0)
    ctx->pc = 0x21eef4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 7));
label_21eef8:
    // 0x21eef8: 0x8fb000d8  lw          $s0, 0xD8($sp)
    ctx->pc = 0x21eef8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x21eefc: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x21EEFCu;
    {
        const bool branch_taken_0x21eefc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21eefc) {
            ctx->pc = 0x21EF08u;
            goto label_21ef08;
        }
    }
    ctx->pc = 0x21EF04u;
    // 0x21ef04: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x21ef04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
label_21ef08:
    // 0x21ef08: 0x8fa900dc  lw          $t1, 0xDC($sp)
    ctx->pc = 0x21ef08u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x21ef0c: 0x11200002  beqz        $t1, . + 4 + (0x2 << 2)
    ctx->pc = 0x21EF0Cu;
    {
        const bool branch_taken_0x21ef0c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ef0c) {
            ctx->pc = 0x21EF18u;
            goto label_21ef18;
        }
    }
    ctx->pc = 0x21EF14u;
    // 0x21ef14: 0xafa000e4  sw          $zero, 0xE4($sp)
    ctx->pc = 0x21ef14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 0));
label_21ef18:
    // 0x21ef18: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x21ef18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21ef1c: 0x8fa200d8  lw          $v0, 0xD8($sp)
    ctx->pc = 0x21ef1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x21ef20: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x21ef20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x21ef24: 0x462821  addu        $a1, $v0, $a2
    ctx->pc = 0x21ef24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x21ef28: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x21ef28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x21ef2c: 0x454021  addu        $t0, $v0, $a1
    ctx->pc = 0x21ef2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x21ef30: 0xac680030  sw          $t0, 0x30($v1)
    ctx->pc = 0x21ef30u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 8));
    // 0x21ef34: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x21ef34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21ef38: 0x8fa200dc  lw          $v0, 0xDC($sp)
    ctx->pc = 0x21ef38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x21ef3c: 0x8fa600e4  lw          $a2, 0xE4($sp)
    ctx->pc = 0x21ef3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x21ef40: 0x463821  addu        $a3, $v0, $a2
    ctx->pc = 0x21ef40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x21ef44: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x21ef44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x21ef48: 0x473821  addu        $a3, $v0, $a3
    ctx->pc = 0x21ef48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x21ef4c: 0xac670034  sw          $a3, 0x34($v1)
    ctx->pc = 0x21ef4cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 7));
    // 0x21ef50: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x21ef50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21ef54: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x21ef54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ef58: 0xc086c90  jal         func_21B240
    ctx->pc = 0x21EF58u;
    SET_GPR_U32(ctx, 31, 0x21EF60u);
    ctx->pc = 0x21B240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B240u, 0x21EF58u, 0x21EF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EF60u;
label_21ef60:
    // 0x21ef60: 0x8fa900f0  lw          $t1, 0xF0($sp)
    ctx->pc = 0x21ef60u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21ef64: 0x85220032  lh          $v0, 0x32($t1)
    ctx->pc = 0x21ef64u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 50)));
    // 0x21ef68: 0x8fa800f0  lw          $t0, 0xF0($sp)
    ctx->pc = 0x21ef68u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21ef6c: 0xa5020006  sh          $v0, 0x6($t0)
    ctx->pc = 0x21ef6cu;
    WRITE16(ADD32(GPR_U32(ctx, 8), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x21ef70: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x21ef70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21ef74: 0xa4c20002  sh          $v0, 0x2($a2)
    ctx->pc = 0x21ef74u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x21ef78: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x21ef78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21ef7c: 0x84830036  lh          $v1, 0x36($a0)
    ctx->pc = 0x21ef7cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 54)));
    // 0x21ef80: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x21ef80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21ef84: 0xa4e30008  sh          $v1, 0x8($a3)
    ctx->pc = 0x21ef84u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x21ef88: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21ef88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21ef8c: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x21ef8cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x21ef90: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21ef90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21ef94: 0x84430028  lh          $v1, 0x28($v0)
    ctx->pc = 0x21ef94u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x21ef98: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x21ef98u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21ef9c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21ef9cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21efa0: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x21EFA0u;
    {
        const bool branch_taken_0x21efa0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21efa0) {
            ctx->pc = 0x21EFD4u;
            goto label_21efd4;
        }
    }
    ctx->pc = 0x21EFA8u;
    // 0x21efa8: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x21efa8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21efac: 0x84c30012  lh          $v1, 0x12($a2)
    ctx->pc = 0x21efacu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 18)));
    // 0x21efb0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21efb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21efb4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21efb4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21efb8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x21EFB8u;
    {
        const bool branch_taken_0x21efb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21efb8) {
            ctx->pc = 0x21EFD4u;
            goto label_21efd4;
        }
    }
    ctx->pc = 0x21EFC0u;
    // 0x21efc0: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x21efc0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21efc4: 0x84e20016  lh          $v0, 0x16($a3)
    ctx->pc = 0x21efc4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 22)));
    // 0x21efc8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21efc8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21efcc: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21efccu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21efd0: 0x10282b  sltu        $a1, $zero, $s0
    ctx->pc = 0x21efd0u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_21efd4:
    // 0x21efd4: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21efd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21efd8: 0x8c470030  lw          $a3, 0x30($v0)
    ctx->pc = 0x21efd8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x21efdc: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x21efdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21efe0: 0x8cc20038  lw          $v0, 0x38($a2)
    ctx->pc = 0x21efe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 56)));
    // 0x21efe4: 0x14e2000a  bne         $a3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x21EFE4u;
    {
        const bool branch_taken_0x21efe4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x21efe4) {
            ctx->pc = 0x21F010u;
            goto label_21f010;
        }
    }
    ctx->pc = 0x21EFECu;
    // 0x21efec: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21efecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21eff0: 0x8c470034  lw          $a3, 0x34($v0)
    ctx->pc = 0x21eff0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x21eff4: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x21eff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21eff8: 0x8c50003c  lw          $s0, 0x3C($v0)
    ctx->pc = 0x21eff8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x21effc: 0x14f00004  bne         $a3, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21EFFCu;
    {
        const bool branch_taken_0x21effc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 16));
        if (branch_taken_0x21effc) {
            ctx->pc = 0x21F010u;
            goto label_21f010;
        }
    }
    ctx->pc = 0x21F004u;
    // 0x21f004: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21f004u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f008: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21F008u;
    {
        const bool branch_taken_0x21f008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f008) {
            ctx->pc = 0x21F018u;
            goto label_21f018;
        }
    }
    ctx->pc = 0x21F010u;
label_21f010:
    // 0x21f010: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x21f010u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f014: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x21f014u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_21f018:
    // 0x21f018: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x21f018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21f01c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x21f01cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21f020: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x21f020u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21f024: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x21f024u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21f028: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21f028u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21f02c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21f02cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f030: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21f030u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f034: 0x27bd0110  addiu       $sp, $sp, 0x110
    ctx->pc = 0x21f034u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x21f038: 0x3e00008  jr          $ra
    ctx->pc = 0x21F038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F040u;
}
