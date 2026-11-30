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

// Function: sub_00212DE0
// Address: 0x212de0 - 0x213130
void sub_00212DE0_0x212de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00212DE0_0x212de0");
#endif

    switch (ctx->pc) {
        case 0x212de0u: goto label_212de0;
        case 0x212de4u: goto label_212de4;
        case 0x212de8u: goto label_212de8;
        case 0x212decu: goto label_212dec;
        case 0x212df0u: goto label_212df0;
        case 0x212df4u: goto label_212df4;
        case 0x212df8u: goto label_212df8;
        case 0x212dfcu: goto label_212dfc;
        case 0x212e00u: goto label_212e00;
        case 0x212e04u: goto label_212e04;
        case 0x212e08u: goto label_212e08;
        case 0x212e0cu: goto label_212e0c;
        case 0x212e10u: goto label_212e10;
        case 0x212e14u: goto label_212e14;
        case 0x212e18u: goto label_212e18;
        case 0x212e1cu: goto label_212e1c;
        case 0x212e20u: goto label_212e20;
        case 0x212e24u: goto label_212e24;
        case 0x212e28u: goto label_212e28;
        case 0x212e2cu: goto label_212e2c;
        case 0x212e30u: goto label_212e30;
        case 0x212e34u: goto label_212e34;
        case 0x212e38u: goto label_212e38;
        case 0x212e3cu: goto label_212e3c;
        case 0x212e40u: goto label_212e40;
        case 0x212e44u: goto label_212e44;
        case 0x212e48u: goto label_212e48;
        case 0x212e4cu: goto label_212e4c;
        case 0x212e50u: goto label_212e50;
        case 0x212e54u: goto label_212e54;
        case 0x212e58u: goto label_212e58;
        case 0x212e5cu: goto label_212e5c;
        case 0x212e60u: goto label_212e60;
        case 0x212e64u: goto label_212e64;
        case 0x212e68u: goto label_212e68;
        case 0x212e6cu: goto label_212e6c;
        case 0x212e70u: goto label_212e70;
        case 0x212e74u: goto label_212e74;
        case 0x212e78u: goto label_212e78;
        case 0x212e7cu: goto label_212e7c;
        case 0x212e80u: goto label_212e80;
        case 0x212e84u: goto label_212e84;
        case 0x212e88u: goto label_212e88;
        case 0x212e8cu: goto label_212e8c;
        case 0x212e90u: goto label_212e90;
        case 0x212e94u: goto label_212e94;
        case 0x212e98u: goto label_212e98;
        case 0x212e9cu: goto label_212e9c;
        case 0x212ea0u: goto label_212ea0;
        case 0x212ea4u: goto label_212ea4;
        case 0x212ea8u: goto label_212ea8;
        case 0x212eacu: goto label_212eac;
        case 0x212eb0u: goto label_212eb0;
        case 0x212eb4u: goto label_212eb4;
        case 0x212eb8u: goto label_212eb8;
        case 0x212ebcu: goto label_212ebc;
        case 0x212ec0u: goto label_212ec0;
        case 0x212ec4u: goto label_212ec4;
        case 0x212ec8u: goto label_212ec8;
        case 0x212eccu: goto label_212ecc;
        case 0x212ed0u: goto label_212ed0;
        case 0x212ed4u: goto label_212ed4;
        case 0x212ed8u: goto label_212ed8;
        case 0x212edcu: goto label_212edc;
        case 0x212ee0u: goto label_212ee0;
        case 0x212ee4u: goto label_212ee4;
        case 0x212ee8u: goto label_212ee8;
        case 0x212eecu: goto label_212eec;
        case 0x212ef0u: goto label_212ef0;
        case 0x212ef4u: goto label_212ef4;
        case 0x212ef8u: goto label_212ef8;
        case 0x212efcu: goto label_212efc;
        case 0x212f00u: goto label_212f00;
        case 0x212f04u: goto label_212f04;
        case 0x212f08u: goto label_212f08;
        case 0x212f0cu: goto label_212f0c;
        case 0x212f10u: goto label_212f10;
        case 0x212f14u: goto label_212f14;
        case 0x212f18u: goto label_212f18;
        case 0x212f1cu: goto label_212f1c;
        case 0x212f20u: goto label_212f20;
        case 0x212f24u: goto label_212f24;
        case 0x212f28u: goto label_212f28;
        case 0x212f2cu: goto label_212f2c;
        case 0x212f30u: goto label_212f30;
        case 0x212f34u: goto label_212f34;
        case 0x212f38u: goto label_212f38;
        case 0x212f3cu: goto label_212f3c;
        case 0x212f40u: goto label_212f40;
        case 0x212f44u: goto label_212f44;
        case 0x212f48u: goto label_212f48;
        case 0x212f4cu: goto label_212f4c;
        case 0x212f50u: goto label_212f50;
        case 0x212f54u: goto label_212f54;
        case 0x212f58u: goto label_212f58;
        case 0x212f5cu: goto label_212f5c;
        case 0x212f60u: goto label_212f60;
        case 0x212f64u: goto label_212f64;
        case 0x212f68u: goto label_212f68;
        case 0x212f6cu: goto label_212f6c;
        case 0x212f70u: goto label_212f70;
        case 0x212f74u: goto label_212f74;
        case 0x212f78u: goto label_212f78;
        case 0x212f7cu: goto label_212f7c;
        case 0x212f80u: goto label_212f80;
        case 0x212f84u: goto label_212f84;
        case 0x212f88u: goto label_212f88;
        case 0x212f8cu: goto label_212f8c;
        case 0x212f90u: goto label_212f90;
        case 0x212f94u: goto label_212f94;
        case 0x212f98u: goto label_212f98;
        case 0x212f9cu: goto label_212f9c;
        case 0x212fa0u: goto label_212fa0;
        case 0x212fa4u: goto label_212fa4;
        case 0x212fa8u: goto label_212fa8;
        case 0x212facu: goto label_212fac;
        case 0x212fb0u: goto label_212fb0;
        case 0x212fb4u: goto label_212fb4;
        case 0x212fb8u: goto label_212fb8;
        case 0x212fbcu: goto label_212fbc;
        case 0x212fc0u: goto label_212fc0;
        case 0x212fc4u: goto label_212fc4;
        case 0x212fc8u: goto label_212fc8;
        case 0x212fccu: goto label_212fcc;
        case 0x212fd0u: goto label_212fd0;
        case 0x212fd4u: goto label_212fd4;
        case 0x212fd8u: goto label_212fd8;
        case 0x212fdcu: goto label_212fdc;
        case 0x212fe0u: goto label_212fe0;
        case 0x212fe4u: goto label_212fe4;
        case 0x212fe8u: goto label_212fe8;
        case 0x212fecu: goto label_212fec;
        case 0x212ff0u: goto label_212ff0;
        case 0x212ff4u: goto label_212ff4;
        case 0x212ff8u: goto label_212ff8;
        case 0x212ffcu: goto label_212ffc;
        case 0x213000u: goto label_213000;
        case 0x213004u: goto label_213004;
        case 0x213008u: goto label_213008;
        case 0x21300cu: goto label_21300c;
        case 0x213010u: goto label_213010;
        case 0x213014u: goto label_213014;
        case 0x213018u: goto label_213018;
        case 0x21301cu: goto label_21301c;
        case 0x213020u: goto label_213020;
        case 0x213024u: goto label_213024;
        case 0x213028u: goto label_213028;
        case 0x21302cu: goto label_21302c;
        case 0x213030u: goto label_213030;
        case 0x213034u: goto label_213034;
        case 0x213038u: goto label_213038;
        case 0x21303cu: goto label_21303c;
        case 0x213040u: goto label_213040;
        case 0x213044u: goto label_213044;
        case 0x213048u: goto label_213048;
        case 0x21304cu: goto label_21304c;
        case 0x213050u: goto label_213050;
        case 0x213054u: goto label_213054;
        case 0x213058u: goto label_213058;
        case 0x21305cu: goto label_21305c;
        case 0x213060u: goto label_213060;
        case 0x213064u: goto label_213064;
        case 0x213068u: goto label_213068;
        case 0x21306cu: goto label_21306c;
        case 0x213070u: goto label_213070;
        case 0x213074u: goto label_213074;
        case 0x213078u: goto label_213078;
        case 0x21307cu: goto label_21307c;
        case 0x213080u: goto label_213080;
        case 0x213084u: goto label_213084;
        case 0x213088u: goto label_213088;
        case 0x21308cu: goto label_21308c;
        case 0x213090u: goto label_213090;
        case 0x213094u: goto label_213094;
        case 0x213098u: goto label_213098;
        case 0x21309cu: goto label_21309c;
        case 0x2130a0u: goto label_2130a0;
        case 0x2130a4u: goto label_2130a4;
        case 0x2130a8u: goto label_2130a8;
        case 0x2130acu: goto label_2130ac;
        case 0x2130b0u: goto label_2130b0;
        case 0x2130b4u: goto label_2130b4;
        case 0x2130b8u: goto label_2130b8;
        case 0x2130bcu: goto label_2130bc;
        case 0x2130c0u: goto label_2130c0;
        case 0x2130c4u: goto label_2130c4;
        case 0x2130c8u: goto label_2130c8;
        case 0x2130ccu: goto label_2130cc;
        case 0x2130d0u: goto label_2130d0;
        case 0x2130d4u: goto label_2130d4;
        case 0x2130d8u: goto label_2130d8;
        case 0x2130dcu: goto label_2130dc;
        case 0x2130e0u: goto label_2130e0;
        case 0x2130e4u: goto label_2130e4;
        case 0x2130e8u: goto label_2130e8;
        case 0x2130ecu: goto label_2130ec;
        case 0x2130f0u: goto label_2130f0;
        case 0x2130f4u: goto label_2130f4;
        case 0x2130f8u: goto label_2130f8;
        case 0x2130fcu: goto label_2130fc;
        case 0x213100u: goto label_213100;
        case 0x213104u: goto label_213104;
        case 0x213108u: goto label_213108;
        case 0x21310cu: goto label_21310c;
        case 0x213110u: goto label_213110;
        case 0x213114u: goto label_213114;
        case 0x213118u: goto label_213118;
        case 0x21311cu: goto label_21311c;
        case 0x213120u: goto label_213120;
        case 0x213124u: goto label_213124;
        case 0x213128u: goto label_213128;
        case 0x21312cu: goto label_21312c;
        default: break;
    }

    ctx->pc = 0x212de0u;

label_212de0:
    // 0x212de0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x212de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_212de4:
    // 0x212de4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x212de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_212de8:
    // 0x212de8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x212de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_212dec:
    // 0x212dec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x212decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_212df0:
    // 0x212df0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x212df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_212df4:
    // 0x212df4: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x212df4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
label_212df8:
    // 0x212df8: 0x90232030  lbu         $v1, 0x2030($at)
    ctx->pc = 0x212df8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 8240)));
label_212dfc:
    // 0x212dfc: 0xa3a3004c  sb          $v1, 0x4C($sp)
    ctx->pc = 0x212dfcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 3));
label_212e00:
    // 0x212e00: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x212e00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
label_212e04:
    // 0x212e04: 0x90232031  lbu         $v1, 0x2031($at)
    ctx->pc = 0x212e04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 8241)));
label_212e08:
    // 0x212e08: 0xa3a3004d  sb          $v1, 0x4D($sp)
    ctx->pc = 0x212e08u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 77), (uint8_t)GPR_U32(ctx, 3));
label_212e0c:
    // 0x212e0c: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x212e0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
label_212e10:
    // 0x212e10: 0x90232032  lbu         $v1, 0x2032($at)
    ctx->pc = 0x212e10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 8242)));
label_212e14:
    // 0x212e14: 0xa3a3004e  sb          $v1, 0x4E($sp)
    ctx->pc = 0x212e14u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 78), (uint8_t)GPR_U32(ctx, 3));
label_212e18:
    // 0x212e18: 0x3c110028  lui         $s1, 0x28
    ctx->pc = 0x212e18u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)40 << 16));
label_212e1c:
    // 0x212e1c: 0x26311860  addiu       $s1, $s1, 0x1860
    ctx->pc = 0x212e1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 6240));
label_212e20:
    // 0x212e20: 0x86230438  lh          $v1, 0x438($s1)
    ctx->pc = 0x212e20u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 1080)));
label_212e24:
    // 0x212e24: 0x2463ff60  addiu       $v1, $v1, -0xA0
    ctx->pc = 0x212e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967136));
label_212e28:
    // 0x212e28: 0xa62300a4  sh          $v1, 0xA4($s1)
    ctx->pc = 0x212e28u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 164), (uint16_t)GPR_U32(ctx, 3));
label_212e2c:
    // 0x212e2c: 0x8623043a  lh          $v1, 0x43A($s1)
    ctx->pc = 0x212e2cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 1082)));
label_212e30:
    // 0x212e30: 0x2463ff88  addiu       $v1, $v1, -0x78
    ctx->pc = 0x212e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967176));
label_212e34:
    // 0x212e34: 0xa62300a6  sh          $v1, 0xA6($s1)
    ctx->pc = 0x212e34u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 166), (uint16_t)GPR_U32(ctx, 3));
label_212e38:
    // 0x212e38: 0x86230438  lh          $v1, 0x438($s1)
    ctx->pc = 0x212e38u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 1080)));
label_212e3c:
    // 0x212e3c: 0x2463ff58  addiu       $v1, $v1, -0xA8
    ctx->pc = 0x212e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967128));
label_212e40:
    // 0x212e40: 0xa62300a8  sh          $v1, 0xA8($s1)
    ctx->pc = 0x212e40u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 168), (uint16_t)GPR_U32(ctx, 3));
label_212e44:
    // 0x212e44: 0x8623043a  lh          $v1, 0x43A($s1)
    ctx->pc = 0x212e44u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 1082)));
label_212e48:
    // 0x212e48: 0x2463ff80  addiu       $v1, $v1, -0x80
    ctx->pc = 0x212e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967168));
label_212e4c:
    // 0x212e4c: 0xa62300aa  sh          $v1, 0xAA($s1)
    ctx->pc = 0x212e4cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 170), (uint16_t)GPR_U32(ctx, 3));
label_212e50:
    // 0x212e50: 0x86240438  lh          $a0, 0x438($s1)
    ctx->pc = 0x212e50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 1080)));
label_212e54:
    // 0x212e54: 0x96230440  lhu         $v1, 0x440($s1)
    ctx->pc = 0x212e54u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1088)));
label_212e58:
    // 0x212e58: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x212e58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_212e5c:
    // 0x212e5c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x212e5cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_212e60:
    // 0x212e60: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x212e60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_212e64:
    // 0x212e64: 0x2463ff60  addiu       $v1, $v1, -0xA0
    ctx->pc = 0x212e64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967136));
label_212e68:
    // 0x212e68: 0xa62300ac  sh          $v1, 0xAC($s1)
    ctx->pc = 0x212e68u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 172), (uint16_t)GPR_U32(ctx, 3));
label_212e6c:
    // 0x212e6c: 0x8624043a  lh          $a0, 0x43A($s1)
    ctx->pc = 0x212e6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 1082)));
label_212e70:
    // 0x212e70: 0x96230442  lhu         $v1, 0x442($s1)
    ctx->pc = 0x212e70u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1090)));
label_212e74:
    // 0x212e74: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x212e74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_212e78:
    // 0x212e78: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x212e78u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_212e7c:
    // 0x212e7c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x212e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_212e80:
    // 0x212e80: 0x2463ff88  addiu       $v1, $v1, -0x78
    ctx->pc = 0x212e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967176));
label_212e84:
    // 0x212e84: 0xa62300ae  sh          $v1, 0xAE($s1)
    ctx->pc = 0x212e84u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 174), (uint16_t)GPR_U32(ctx, 3));
label_212e88:
    // 0x212e88: 0x86240438  lh          $a0, 0x438($s1)
    ctx->pc = 0x212e88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 1080)));
label_212e8c:
    // 0x212e8c: 0x96230440  lhu         $v1, 0x440($s1)
    ctx->pc = 0x212e8cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1088)));
label_212e90:
    // 0x212e90: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x212e90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_212e94:
    // 0x212e94: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x212e94u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_212e98:
    // 0x212e98: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x212e98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_212e9c:
    // 0x212e9c: 0x2463ff58  addiu       $v1, $v1, -0xA8
    ctx->pc = 0x212e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967128));
label_212ea0:
    // 0x212ea0: 0xa62300b0  sh          $v1, 0xB0($s1)
    ctx->pc = 0x212ea0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 176), (uint16_t)GPR_U32(ctx, 3));
label_212ea4:
    // 0x212ea4: 0x8624043a  lh          $a0, 0x43A($s1)
    ctx->pc = 0x212ea4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 1082)));
label_212ea8:
    // 0x212ea8: 0x96230442  lhu         $v1, 0x442($s1)
    ctx->pc = 0x212ea8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1090)));
label_212eac:
    // 0x212eac: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x212eacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_212eb0:
    // 0x212eb0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x212eb0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_212eb4:
    // 0x212eb4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x212eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_212eb8:
    // 0x212eb8: 0x2463ff80  addiu       $v1, $v1, -0x80
    ctx->pc = 0x212eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967168));
label_212ebc:
    // 0x212ebc: 0xa62300b2  sh          $v1, 0xB2($s1)
    ctx->pc = 0x212ebcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 178), (uint16_t)GPR_U32(ctx, 3));
label_212ec0:
    // 0x212ec0: 0x862300a4  lh          $v1, 0xA4($s1)
    ctx->pc = 0x212ec0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 164)));
label_212ec4:
    // 0x212ec4: 0x24630005  addiu       $v1, $v1, 0x5
    ctx->pc = 0x212ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
label_212ec8:
    // 0x212ec8: 0xa62300b4  sh          $v1, 0xB4($s1)
    ctx->pc = 0x212ec8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 180), (uint16_t)GPR_U32(ctx, 3));
label_212ecc:
    // 0x212ecc: 0x862300a6  lh          $v1, 0xA6($s1)
    ctx->pc = 0x212eccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 166)));
label_212ed0:
    // 0x212ed0: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x212ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_212ed4:
    // 0x212ed4: 0xa62300b6  sh          $v1, 0xB6($s1)
    ctx->pc = 0x212ed4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 182), (uint16_t)GPR_U32(ctx, 3));
label_212ed8:
    // 0x212ed8: 0x862300ac  lh          $v1, 0xAC($s1)
    ctx->pc = 0x212ed8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 172)));
label_212edc:
    // 0x212edc: 0x2463fffb  addiu       $v1, $v1, -0x5
    ctx->pc = 0x212edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
label_212ee0:
    // 0x212ee0: 0xa62300b8  sh          $v1, 0xB8($s1)
    ctx->pc = 0x212ee0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 184), (uint16_t)GPR_U32(ctx, 3));
label_212ee4:
    // 0x212ee4: 0x862300ae  lh          $v1, 0xAE($s1)
    ctx->pc = 0x212ee4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 174)));
label_212ee8:
    // 0x212ee8: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x212ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_212eec:
    // 0x212eec: 0xa62300ba  sh          $v1, 0xBA($s1)
    ctx->pc = 0x212eecu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 186), (uint16_t)GPR_U32(ctx, 3));
label_212ef0:
    // 0x212ef0: 0x86230448  lh          $v1, 0x448($s1)
    ctx->pc = 0x212ef0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 1096)));
label_212ef4:
    // 0x212ef4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x212ef4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_212ef8:
    // 0x212ef8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x212ef8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_212efc:
    // 0x212efc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x212efcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_212f00:
    // 0x212f00: 0x1483000c  bne         $a0, $v1, . + 4 + (0xC << 2)
label_212f04:
    if (ctx->pc == 0x212F04u) {
        ctx->pc = 0x212F08u;
        goto label_212f08;
    }
    ctx->pc = 0x212F00u;
    {
        const bool branch_taken_0x212f00 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x212f00) {
            ctx->pc = 0x212F34u;
            goto label_212f34;
        }
    }
    ctx->pc = 0x212F08u;
label_212f08:
    // 0x212f08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x212f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_212f0c:
    // 0x212f0c: 0x8622044a  lh          $v0, 0x44A($s1)
    ctx->pc = 0x212f0cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 1098)));
label_212f10:
    // 0x212f10: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x212f10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
label_212f14:
    // 0x212f14: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x212f14u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_212f18:
    // 0x212f18: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x212f18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_212f1c:
    // 0x212f1c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x212f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
label_212f20:
    // 0x212f20: 0x2442ea60  addiu       $v0, $v0, -0x15A0
    ctx->pc = 0x212f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961760));
label_212f24:
    // 0x212f24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x212f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_212f28:
    // 0x212f28: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x212f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_212f2c:
    // 0x212f2c: 0x40f809  jalr        $v0
label_212f30:
    if (ctx->pc == 0x212F30u) {
        ctx->pc = 0x212F34u;
        goto label_212f34;
    }
    ctx->pc = 0x212F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x212F34u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x212F2Cu, 0x212F34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x212F34u;
label_212f34:
    // 0x212f34: 0x86230448  lh          $v1, 0x448($s1)
    ctx->pc = 0x212f34u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 1096)));
label_212f38:
    // 0x212f38: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x212f38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_212f3c:
    // 0x212f3c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x212f3cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_212f40:
    // 0x212f40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x212f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_212f44:
    // 0x212f44: 0x14830010  bne         $a0, $v1, . + 4 + (0x10 << 2)
label_212f48:
    if (ctx->pc == 0x212F48u) {
        ctx->pc = 0x212F4Cu;
        goto label_212f4c;
    }
    ctx->pc = 0x212F44u;
    {
        const bool branch_taken_0x212f44 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x212f44) {
            ctx->pc = 0x212F88u;
            goto label_212f88;
        }
    }
    ctx->pc = 0x212F4Cu;
label_212f4c:
    // 0x212f4c: 0x8623046c  lh          $v1, 0x46C($s1)
    ctx->pc = 0x212f4cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 1132)));
label_212f50:
    // 0x212f50: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x212f50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_212f54:
    // 0x212f54: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x212f54u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_212f58:
    // 0x212f58: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x212f58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_212f5c:
    // 0x212f5c: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
label_212f60:
    if (ctx->pc == 0x212F60u) {
        ctx->pc = 0x212F64u;
        goto label_212f64;
    }
    ctx->pc = 0x212F5Cu;
    {
        const bool branch_taken_0x212f5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x212f5c) {
            ctx->pc = 0x212F7Cu;
            goto label_212f7c;
        }
    }
    ctx->pc = 0x212F64u;
label_212f64:
    // 0x212f64: 0x8623046c  lh          $v1, 0x46C($s1)
    ctx->pc = 0x212f64u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 1132)));
label_212f68:
    // 0x212f68: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x212f68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_212f6c:
    // 0x212f6c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x212f6cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_212f70:
    // 0x212f70: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x212f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_212f74:
    // 0x212f74: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
label_212f78:
    if (ctx->pc == 0x212F78u) {
        ctx->pc = 0x212F7Cu;
        goto label_212f7c;
    }
    ctx->pc = 0x212F74u;
    {
        const bool branch_taken_0x212f74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x212f74) {
            ctx->pc = 0x212F88u;
            goto label_212f88;
        }
    }
    ctx->pc = 0x212F7Cu;
label_212f7c:
    // 0x212f7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x212f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_212f80:
    // 0x212f80: 0xc08330c  jal         func_20CC30
label_212f84:
    if (ctx->pc == 0x212F84u) {
        ctx->pc = 0x212F88u;
        goto label_212f88;
    }
    ctx->pc = 0x212F80u;
    SET_GPR_U32(ctx, 31, 0x212F88u);
    ctx->pc = 0x20CC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CC30u, 0x212F80u, 0x212F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212F88u;
label_212f88:
    // 0x212f88: 0x26300024  addiu       $s0, $s1, 0x24
    ctx->pc = 0x212f88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_212f8c:
    // 0x212f8c: 0x92230524  lbu         $v1, 0x524($s1)
    ctx->pc = 0x212f8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1316)));
label_212f90:
    // 0x212f90: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x212f90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_212f94:
    // 0x212f94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x212f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_212f98:
    // 0x212f98: 0x14830019  bne         $a0, $v1, . + 4 + (0x19 << 2)
label_212f9c:
    if (ctx->pc == 0x212F9Cu) {
        ctx->pc = 0x212FA0u;
        goto label_212fa0;
    }
    ctx->pc = 0x212F98u;
    {
        const bool branch_taken_0x212f98 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x212f98) {
            ctx->pc = 0x213000u;
            goto label_213000;
        }
    }
    ctx->pc = 0x212FA0u;
label_212fa0:
    // 0x212fa0: 0x93838630  lbu         $v1, -0x79D0($gp)
    ctx->pc = 0x212fa0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936112)));
label_212fa4:
    // 0x212fa4: 0xa2030018  sb          $v1, 0x18($s0)
    ctx->pc = 0x212fa4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 3));
label_212fa8:
    // 0x212fa8: 0x93838630  lbu         $v1, -0x79D0($gp)
    ctx->pc = 0x212fa8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936112)));
label_212fac:
    // 0x212fac: 0xa203001b  sb          $v1, 0x1B($s0)
    ctx->pc = 0x212facu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 27), (uint8_t)GPR_U32(ctx, 3));
label_212fb0:
    // 0x212fb0: 0x93838630  lbu         $v1, -0x79D0($gp)
    ctx->pc = 0x212fb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936112)));
label_212fb4:
    // 0x212fb4: 0xa203001e  sb          $v1, 0x1E($s0)
    ctx->pc = 0x212fb4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 30), (uint8_t)GPR_U32(ctx, 3));
label_212fb8:
    // 0x212fb8: 0x93838630  lbu         $v1, -0x79D0($gp)
    ctx->pc = 0x212fb8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936112)));
label_212fbc:
    // 0x212fbc: 0xa2030021  sb          $v1, 0x21($s0)
    ctx->pc = 0x212fbcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 33), (uint8_t)GPR_U32(ctx, 3));
label_212fc0:
    // 0x212fc0: 0x93838634  lbu         $v1, -0x79CC($gp)
    ctx->pc = 0x212fc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936116)));
label_212fc4:
    // 0x212fc4: 0xa2030019  sb          $v1, 0x19($s0)
    ctx->pc = 0x212fc4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 25), (uint8_t)GPR_U32(ctx, 3));
label_212fc8:
    // 0x212fc8: 0x93838634  lbu         $v1, -0x79CC($gp)
    ctx->pc = 0x212fc8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936116)));
label_212fcc:
    // 0x212fcc: 0xa203001c  sb          $v1, 0x1C($s0)
    ctx->pc = 0x212fccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 3));
label_212fd0:
    // 0x212fd0: 0x93838634  lbu         $v1, -0x79CC($gp)
    ctx->pc = 0x212fd0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936116)));
label_212fd4:
    // 0x212fd4: 0xa203001f  sb          $v1, 0x1F($s0)
    ctx->pc = 0x212fd4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 31), (uint8_t)GPR_U32(ctx, 3));
label_212fd8:
    // 0x212fd8: 0x93838634  lbu         $v1, -0x79CC($gp)
    ctx->pc = 0x212fd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936116)));
label_212fdc:
    // 0x212fdc: 0xa2030022  sb          $v1, 0x22($s0)
    ctx->pc = 0x212fdcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 34), (uint8_t)GPR_U32(ctx, 3));
label_212fe0:
    // 0x212fe0: 0x93838638  lbu         $v1, -0x79C8($gp)
    ctx->pc = 0x212fe0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936120)));
label_212fe4:
    // 0x212fe4: 0xa203001a  sb          $v1, 0x1A($s0)
    ctx->pc = 0x212fe4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 26), (uint8_t)GPR_U32(ctx, 3));
label_212fe8:
    // 0x212fe8: 0x93838638  lbu         $v1, -0x79C8($gp)
    ctx->pc = 0x212fe8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936120)));
label_212fec:
    // 0x212fec: 0xa203001d  sb          $v1, 0x1D($s0)
    ctx->pc = 0x212fecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 29), (uint8_t)GPR_U32(ctx, 3));
label_212ff0:
    // 0x212ff0: 0x93838638  lbu         $v1, -0x79C8($gp)
    ctx->pc = 0x212ff0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936120)));
label_212ff4:
    // 0x212ff4: 0xa2030020  sb          $v1, 0x20($s0)
    ctx->pc = 0x212ff4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 32), (uint8_t)GPR_U32(ctx, 3));
label_212ff8:
    // 0x212ff8: 0x93838638  lbu         $v1, -0x79C8($gp)
    ctx->pc = 0x212ff8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936120)));
label_212ffc:
    // 0x212ffc: 0xa2030023  sb          $v1, 0x23($s0)
    ctx->pc = 0x212ffcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 35), (uint8_t)GPR_U32(ctx, 3));
label_213000:
    // 0x213000: 0x26300024  addiu       $s0, $s1, 0x24
    ctx->pc = 0x213000u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_213004:
    // 0x213004: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x213004u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_213008:
    // 0x213008: 0x1000003e  b           . + 4 + (0x3E << 2)
label_21300c:
    if (ctx->pc == 0x21300Cu) {
        ctx->pc = 0x213010u;
        goto label_213010;
    }
    ctx->pc = 0x213008u;
    {
        const bool branch_taken_0x213008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213008) {
            ctx->pc = 0x213104u;
            goto label_213104;
        }
    }
    ctx->pc = 0x213010u;
label_213010:
    // 0x213010: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x213010u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
label_213014:
    // 0x213014: 0x90222030  lbu         $v0, 0x2030($at)
    ctx->pc = 0x213014u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 8240)));
label_213018:
    // 0x213018: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x213018u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_21301c:
    // 0x21301c: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x21301cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
label_213020:
    // 0x213020: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x213020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_213024:
    // 0x213024: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x213024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_213028:
    // 0x213028: 0x90420018  lbu         $v0, 0x18($v0)
    ctx->pc = 0x213028u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 24)));
label_21302c:
    // 0x21302c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x21302cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_213030:
    // 0x213030: 0xc0820b0  jal         func_2082C0
label_213034:
    if (ctx->pc == 0x213034u) {
        ctx->pc = 0x213038u;
        goto label_213038;
    }
    ctx->pc = 0x213030u;
    SET_GPR_U32(ctx, 31, 0x213038u);
    ctx->pc = 0x2082C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2082C0u, 0x213030u, 0x213038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213038u;
label_213038:
    // 0x213038: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x213038u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_21303c:
    // 0x21303c: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x21303cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
label_213040:
    // 0x213040: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x213040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_213044:
    // 0x213044: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x213044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_213048:
    // 0x213048: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x213048u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_21304c:
    // 0x21304c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x21304cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_213050:
    // 0x213050: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x213050u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
label_213054:
    // 0x213054: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x213054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_213058:
    // 0x213058: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x213058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_21305c:
    // 0x21305c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x21305cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_213060:
    // 0x213060: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x213060u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
label_213064:
    // 0x213064: 0x90222031  lbu         $v0, 0x2031($at)
    ctx->pc = 0x213064u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 8241)));
label_213068:
    // 0x213068: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x213068u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_21306c:
    // 0x21306c: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x21306cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
label_213070:
    // 0x213070: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x213070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_213074:
    // 0x213074: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x213074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_213078:
    // 0x213078: 0x90420019  lbu         $v0, 0x19($v0)
    ctx->pc = 0x213078u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 25)));
label_21307c:
    // 0x21307c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x21307cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_213080:
    // 0x213080: 0xc0820b0  jal         func_2082C0
label_213084:
    if (ctx->pc == 0x213084u) {
        ctx->pc = 0x213088u;
        goto label_213088;
    }
    ctx->pc = 0x213080u;
    SET_GPR_U32(ctx, 31, 0x213088u);
    ctx->pc = 0x2082C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2082C0u, 0x213080u, 0x213088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213088u;
label_213088:
    // 0x213088: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x213088u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_21308c:
    // 0x21308c: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x21308cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
label_213090:
    // 0x213090: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x213090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_213094:
    // 0x213094: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x213094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_213098:
    // 0x213098: 0xa0430001  sb          $v1, 0x1($v0)
    ctx->pc = 0x213098u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 3));
label_21309c:
    // 0x21309c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x21309cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2130a0:
    // 0x2130a0: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x2130a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
label_2130a4:
    // 0x2130a4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2130a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_2130a8:
    // 0x2130a8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2130a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2130ac:
    // 0x2130ac: 0xa0430001  sb          $v1, 0x1($v0)
    ctx->pc = 0x2130acu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 3));
label_2130b0:
    // 0x2130b0: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x2130b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
label_2130b4:
    // 0x2130b4: 0x90222032  lbu         $v0, 0x2032($at)
    ctx->pc = 0x2130b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 8242)));
label_2130b8:
    // 0x2130b8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2130b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2130bc:
    // 0x2130bc: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x2130bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
label_2130c0:
    // 0x2130c0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2130c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_2130c4:
    // 0x2130c4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2130c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2130c8:
    // 0x2130c8: 0x9042001a  lbu         $v0, 0x1A($v0)
    ctx->pc = 0x2130c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
label_2130cc:
    // 0x2130cc: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x2130ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2130d0:
    // 0x2130d0: 0xc0820b0  jal         func_2082C0
label_2130d4:
    if (ctx->pc == 0x2130D4u) {
        ctx->pc = 0x2130D8u;
        goto label_2130d8;
    }
    ctx->pc = 0x2130D0u;
    SET_GPR_U32(ctx, 31, 0x2130D8u);
    ctx->pc = 0x2082C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2082C0u, 0x2130D0u, 0x2130D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2130D8u;
label_2130d8:
    // 0x2130d8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2130d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2130dc:
    // 0x2130dc: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x2130dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
label_2130e0:
    // 0x2130e0: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x2130e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_2130e4:
    // 0x2130e4: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x2130e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_2130e8:
    // 0x2130e8: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x2130e8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
label_2130ec:
    // 0x2130ec: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x2130ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_2130f0:
    // 0x2130f0: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x2130f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
label_2130f4:
    // 0x2130f4: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x2130f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_2130f8:
    // 0x2130f8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x2130f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_2130fc:
    // 0x2130fc: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x2130fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
label_213100:
    // 0x213100: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x213100u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_213104:
    // 0x213104: 0x0  nop
    ctx->pc = 0x213104u;
    // NOP
label_213108:
    // 0x213108: 0x2a430004  slti        $v1, $s2, 0x4
    ctx->pc = 0x213108u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
label_21310c:
    // 0x21310c: 0x1460ffc0  bnez        $v1, . + 4 + (-0x40 << 2)
label_213110:
    if (ctx->pc == 0x213110u) {
        ctx->pc = 0x213114u;
        goto label_213114;
    }
    ctx->pc = 0x21310Cu;
    {
        const bool branch_taken_0x21310c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21310c) {
            ctx->pc = 0x213010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213010;
        }
    }
    ctx->pc = 0x213114u;
label_213114:
    // 0x213114: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x213114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_213118:
    // 0x213118: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x213118u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_21311c:
    // 0x21311c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21311cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_213120:
    // 0x213120: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x213120u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_213124:
    // 0x213124: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x213124u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_213128:
    // 0x213128: 0x3e00008  jr          $ra
label_21312c:
    if (ctx->pc == 0x21312Cu) {
        ctx->pc = 0x213130u;
        goto label_fallthrough_0x213128;
    }
    ctx->pc = 0x213128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x213128:
    ctx->pc = 0x213130u;
}
