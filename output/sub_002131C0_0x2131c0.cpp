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

// Function: sub_002131C0
// Address: 0x2131c0 - 0x2141a0
void sub_002131C0_0x2131c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002131C0_0x2131c0");
#endif

    switch (ctx->pc) {
        case 0x213264u: goto label_213264;
        case 0x2133d4u: goto label_2133d4;
        case 0x21347cu: goto label_21347c;
        case 0x2134ccu: goto label_2134cc;
        case 0x2134f0u: goto label_2134f0;
        case 0x213510u: goto label_213510;
        case 0x213520u: goto label_213520;
        case 0x21353cu: goto label_21353c;
        case 0x213574u: goto label_213574;
        case 0x21357cu: goto label_21357c;
        case 0x2135a0u: goto label_2135a0;
        case 0x213680u: goto label_213680;
        case 0x2136acu: goto label_2136ac;
        case 0x2136c8u: goto label_2136c8;
        case 0x213740u: goto label_213740;
        case 0x213748u: goto label_213748;
        case 0x213854u: goto label_213854;
        case 0x213890u: goto label_213890;
        case 0x2138a8u: goto label_2138a8;
        case 0x213900u: goto label_213900;
        case 0x21394cu: goto label_21394c;
        case 0x213988u: goto label_213988;
        case 0x2139a0u: goto label_2139a0;
        case 0x2139f8u: goto label_2139f8;
        case 0x213aa0u: goto label_213aa0;
        case 0x213b34u: goto label_213b34;
        case 0x213b70u: goto label_213b70;
        case 0x213b88u: goto label_213b88;
        case 0x213be0u: goto label_213be0;
        case 0x213c2cu: goto label_213c2c;
        case 0x213c68u: goto label_213c68;
        case 0x213c80u: goto label_213c80;
        case 0x213cd8u: goto label_213cd8;
        case 0x213d80u: goto label_213d80;
        case 0x213da8u: goto label_213da8;
        case 0x213e30u: goto label_213e30;
        case 0x213efcu: goto label_213efc;
        case 0x213f38u: goto label_213f38;
        case 0x213f50u: goto label_213f50;
        case 0x213fa8u: goto label_213fa8;
        case 0x213ff4u: goto label_213ff4;
        case 0x214030u: goto label_214030;
        case 0x214048u: goto label_214048;
        case 0x2140a0u: goto label_2140a0;
        case 0x214148u: goto label_214148;
        case 0x214154u: goto label_214154;
        case 0x214188u: goto label_214188;
        default: break;
    }

    ctx->pc = 0x2131c0u;

    // 0x2131c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2131c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2131c4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2131c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2131c8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2131c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2131cc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2131ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2131d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2131d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2131d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2131d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2131d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2131d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2131dc: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x2131dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
    // 0x2131e0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2131e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2131e4: 0x93839398  lbu         $v1, -0x6C68($gp)
    ctx->pc = 0x2131e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939544)));
    // 0x2131e8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2131E8u;
    {
        const bool branch_taken_0x2131e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2131e8) {
            ctx->pc = 0x213208u;
            goto label_213208;
        }
    }
    ctx->pc = 0x2131F0u;
    // 0x2131f0: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x2131f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x2131f4: 0xa7839328  sh          $v1, -0x6CD8($gp)
    ctx->pc = 0x2131f4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939432), (uint16_t)GPR_U32(ctx, 3));
    // 0x2131f8: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x2131f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x2131fc: 0xa783932a  sh          $v1, -0x6CD6($gp)
    ctx->pc = 0x2131fcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939434), (uint16_t)GPR_U32(ctx, 3));
    // 0x213200: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x213200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x213204: 0xa783932c  sh          $v1, -0x6CD4($gp)
    ctx->pc = 0x213204u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939436), (uint16_t)GPR_U32(ctx, 3));
label_213208:
    // 0x213208: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x213208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21320c: 0x8c710418  lw          $s1, 0x418($v1)
    ctx->pc = 0x21320cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1048)));
    // 0x213210: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x213210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x213214: 0x84640438  lh          $a0, 0x438($v1)
    ctx->pc = 0x213214u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1080)));
    // 0x213218: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x213218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21321c: 0x84630450  lh          $v1, 0x450($v1)
    ctx->pc = 0x21321cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1104)));
    // 0x213220: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x213220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x213224: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x213224u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213228: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x213228u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x21322c: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x21322cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x213230: 0x8464043a  lh          $a0, 0x43A($v1)
    ctx->pc = 0x213230u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1082)));
    // 0x213234: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x213234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x213238: 0x84630452  lh          $v1, 0x452($v1)
    ctx->pc = 0x213238u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1106)));
    // 0x21323c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x21323cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x213240: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x213240u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213244: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x213244u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x213248: 0x9783931c  lhu         $v1, -0x6CE4($gp)
    ctx->pc = 0x213248u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939420)));
    // 0x21324c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x21324cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x213250: 0xa783931c  sh          $v1, -0x6CE4($gp)
    ctx->pc = 0x213250u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939420), (uint16_t)GPR_U32(ctx, 3));
    // 0x213254: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x213254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x213258: 0xa78393d4  sh          $v1, -0x6C2C($gp)
    ctx->pc = 0x213258u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939604), (uint16_t)GPR_U32(ctx, 3));
    // 0x21325c: 0x1000013c  b           . + 4 + (0x13C << 2)
    ctx->pc = 0x21325Cu;
    {
        const bool branch_taken_0x21325c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21325c) {
            ctx->pc = 0x213750u;
            goto label_213750;
        }
    }
    ctx->pc = 0x213264u;
label_213264:
    // 0x213264: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x213264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213268: 0x8603000c  lh          $v1, 0xC($s0)
    ctx->pc = 0x213268u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x21326c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x21326cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213270: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x213270u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x213274: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x213274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x213278: 0x1083011a  beq         $a0, $v1, . + 4 + (0x11A << 2)
    ctx->pc = 0x213278u;
    {
        const bool branch_taken_0x213278 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x213278) {
            ctx->pc = 0x2136E4u;
            goto label_2136e4;
        }
    }
    ctx->pc = 0x213280u;
    // 0x213280: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x213280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x213284: 0x10830110  beq         $a0, $v1, . + 4 + (0x110 << 2)
    ctx->pc = 0x213284u;
    {
        const bool branch_taken_0x213284 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x213284) {
            ctx->pc = 0x2136C8u;
            goto label_2136c8;
        }
    }
    ctx->pc = 0x21328Cu;
    // 0x21328c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x21328cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x213290: 0x108300fb  beq         $a0, $v1, . + 4 + (0xFB << 2)
    ctx->pc = 0x213290u;
    {
        const bool branch_taken_0x213290 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x213290) {
            ctx->pc = 0x213680u;
            goto label_213680;
        }
    }
    ctx->pc = 0x213298u;
    // 0x213298: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x213298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21329c: 0x108300c0  beq         $a0, $v1, . + 4 + (0xC0 << 2)
    ctx->pc = 0x21329Cu;
    {
        const bool branch_taken_0x21329c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21329c) {
            ctx->pc = 0x2135A0u;
            goto label_2135a0;
        }
    }
    ctx->pc = 0x2132A4u;
    // 0x2132a4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2132a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2132a8: 0x10830076  beq         $a0, $v1, . + 4 + (0x76 << 2)
    ctx->pc = 0x2132A8u;
    {
        const bool branch_taken_0x2132a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2132a8) {
            ctx->pc = 0x213484u;
            goto label_213484;
        }
    }
    ctx->pc = 0x2132B0u;
    // 0x2132b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2132b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2132b4: 0x10830051  beq         $a0, $v1, . + 4 + (0x51 << 2)
    ctx->pc = 0x2132B4u;
    {
        const bool branch_taken_0x2132b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2132b4) {
            ctx->pc = 0x2133FCu;
            goto label_2133fc;
        }
    }
    ctx->pc = 0x2132BCu;
    // 0x2132bc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2132BCu;
    {
        const bool branch_taken_0x2132bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2132bc) {
            ctx->pc = 0x2132CCu;
            goto label_2132cc;
        }
    }
    ctx->pc = 0x2132C4u;
    // 0x2132c4: 0x10000120  b           . + 4 + (0x120 << 2)
    ctx->pc = 0x2132C4u;
    {
        const bool branch_taken_0x2132c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2132c4) {
            ctx->pc = 0x213748u;
            goto label_213748;
        }
    }
    ctx->pc = 0x2132CCu;
label_2132cc:
    // 0x2132cc: 0x0  nop
    ctx->pc = 0x2132ccu;
    // NOP
    // 0x2132d0: 0x878392d4  lh          $v1, -0x6D2C($gp)
    ctx->pc = 0x2132d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939348)));
    // 0x2132d4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2132d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2132d8: 0xa78392d4  sh          $v1, -0x6D2C($gp)
    ctx->pc = 0x2132d8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939348), (uint16_t)GPR_U32(ctx, 3));
    // 0x2132dc: 0x8783930c  lh          $v1, -0x6CF4($gp)
    ctx->pc = 0x2132dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939404)));
    // 0x2132e0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2132e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2132e4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2132e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2132e8: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x2132E8u;
    {
        const bool branch_taken_0x2132e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2132e8) {
            ctx->pc = 0x21334Cu;
            goto label_21334c;
        }
    }
    ctx->pc = 0x2132F0u;
    // 0x2132f0: 0x87839308  lh          $v1, -0x6CF8($gp)
    ctx->pc = 0x2132f0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939400)));
    // 0x2132f4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2132f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2132f8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2132f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2132fc: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x2132FCu;
    {
        const bool branch_taken_0x2132fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2132fc) {
            ctx->pc = 0x21334Cu;
            goto label_21334c;
        }
    }
    ctx->pc = 0x213304u;
    // 0x213304: 0x878393d0  lh          $v1, -0x6C30($gp)
    ctx->pc = 0x213304u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939600)));
    // 0x213308: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x213308u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21330c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21330cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x213310: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x213310u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x213314: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x213314u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x213318: 0x24636060  addiu       $v1, $v1, 0x6060
    ctx->pc = 0x213318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24672));
    // 0x21331c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21331cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x213320: 0x84630002  lh          $v1, 0x2($v1)
    ctx->pc = 0x213320u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x213324: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x213324u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x213328: 0x9783931c  lhu         $v1, -0x6CE4($gp)
    ctx->pc = 0x213328u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939420)));
    // 0x21332c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21332cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x213330: 0xa783931c  sh          $v1, -0x6CE4($gp)
    ctx->pc = 0x213330u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939420), (uint16_t)GPR_U32(ctx, 3));
    // 0x213334: 0x9783931c  lhu         $v1, -0x6CE4($gp)
    ctx->pc = 0x213334u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939420)));
    // 0x213338: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x213338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x21333c: 0x2863000f  slti        $v1, $v1, 0xF
    ctx->pc = 0x21333cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x213340: 0x14600107  bnez        $v1, . + 4 + (0x107 << 2)
    ctx->pc = 0x213340u;
    {
        const bool branch_taken_0x213340 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x213340) {
            ctx->pc = 0x213760u;
            goto label_213760;
        }
    }
    ctx->pc = 0x213348u;
    // 0x213348: 0xa780931c  sh          $zero, -0x6CE4($gp)
    ctx->pc = 0x213348u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939420), (uint16_t)GPR_U32(ctx, 0));
label_21334c:
    // 0x21334c: 0x0  nop
    ctx->pc = 0x21334cu;
    // NOP
    // 0x213350: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x213350u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x213354: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x213354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x213358: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x213358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x21335c: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x21335cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x213360: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x213360u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x213364: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x213364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x213368: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x213368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x21336c: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x21336cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x213370: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x213370u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x213374: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x213374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x213378: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x213378u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x21337c: 0x96030006  lhu         $v1, 0x6($s0)
    ctx->pc = 0x21337cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x213380: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x213380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x213384: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x213384u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x213388: 0x92030012  lbu         $v1, 0x12($s0)
    ctx->pc = 0x213388u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x21338c: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x21338cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x213390: 0xa043000e  sb          $v1, 0xE($v0)
    ctx->pc = 0x213390u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 3));
    // 0x213394: 0x92030013  lbu         $v1, 0x13($s0)
    ctx->pc = 0x213394u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    // 0x213398: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x213398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x21339c: 0xa043000f  sb          $v1, 0xF($v0)
    ctx->pc = 0x21339cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 15), (uint8_t)GPR_U32(ctx, 3));
    // 0x2133a0: 0x86030008  lh          $v1, 0x8($s0)
    ctx->pc = 0x2133a0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2133a4: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x2133a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x2133a8: 0xa4430012  sh          $v1, 0x12($v0)
    ctx->pc = 0x2133a8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x2133ac: 0x9603000a  lhu         $v1, 0xA($s0)
    ctx->pc = 0x2133acu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x2133b0: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x2133b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x2133b4: 0xa443000c  sh          $v1, 0xC($v0)
    ctx->pc = 0x2133b4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x2133b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2133b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2133bc: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x2133bcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x2133c0: 0x8f849384  lw          $a0, -0x6C7C($gp)
    ctx->pc = 0x2133c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x2133c4: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x2133c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2133c8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x2133c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2133cc: 0xc083bf8  jal         func_20EFE0
    ctx->pc = 0x2133CCu;
    SET_GPR_U32(ctx, 31, 0x2133D4u);
    ctx->pc = 0x20EFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EFE0u, 0x2133CCu, 0x2133D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2133D4u;
label_2133d4:
    // 0x2133d4: 0x168000dc  bnez        $s4, . + 4 + (0xDC << 2)
    ctx->pc = 0x2133D4u;
    {
        const bool branch_taken_0x2133d4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x2133d4) {
            ctx->pc = 0x213748u;
            goto label_213748;
        }
    }
    ctx->pc = 0x2133DCu;
    // 0x2133dc: 0x8783930c  lh          $v1, -0x6CF4($gp)
    ctx->pc = 0x2133dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939404)));
    // 0x2133e0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2133e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2133e4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2133e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2133e8: 0x146000d7  bnez        $v1, . + 4 + (0xD7 << 2)
    ctx->pc = 0x2133E8u;
    {
        const bool branch_taken_0x2133e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2133e8) {
            ctx->pc = 0x213748u;
            goto label_213748;
        }
    }
    ctx->pc = 0x2133F0u;
    // 0x2133f0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2133f0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2133f4: 0x100000d4  b           . + 4 + (0xD4 << 2)
    ctx->pc = 0x2133F4u;
    {
        const bool branch_taken_0x2133f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2133f4) {
            ctx->pc = 0x213748u;
            goto label_213748;
        }
    }
    ctx->pc = 0x2133FCu;
label_2133fc:
    // 0x2133fc: 0x0  nop
    ctx->pc = 0x2133fcu;
    // NOP
    // 0x213400: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x213400u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x213404: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x213404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x213408: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x213408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x21340c: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x21340cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x213410: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x213410u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x213414: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x213414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x213418: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x213418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x21341c: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x21341cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x213420: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x213420u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x213424: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x213424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x213428: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x213428u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x21342c: 0x96030006  lhu         $v1, 0x6($s0)
    ctx->pc = 0x21342cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x213430: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x213430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x213434: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x213434u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x213438: 0x92030012  lbu         $v1, 0x12($s0)
    ctx->pc = 0x213438u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x21343c: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x21343cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x213440: 0xa043000e  sb          $v1, 0xE($v0)
    ctx->pc = 0x213440u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 3));
    // 0x213444: 0x92030013  lbu         $v1, 0x13($s0)
    ctx->pc = 0x213444u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    // 0x213448: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x213448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x21344c: 0xa043000f  sb          $v1, 0xF($v0)
    ctx->pc = 0x21344cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 15), (uint8_t)GPR_U32(ctx, 3));
    // 0x213450: 0x86030008  lh          $v1, 0x8($s0)
    ctx->pc = 0x213450u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x213454: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x213454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x213458: 0xa4430012  sh          $v1, 0x12($v0)
    ctx->pc = 0x213458u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x21345c: 0x9603000a  lhu         $v1, 0xA($s0)
    ctx->pc = 0x21345cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x213460: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x213460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x213464: 0xa443000c  sh          $v1, 0xC($v0)
    ctx->pc = 0x213464u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x213468: 0x8f849384  lw          $a0, -0x6C7C($gp)
    ctx->pc = 0x213468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x21346c: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x21346cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x213470: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x213470u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x213474: 0xc083bf8  jal         func_20EFE0
    ctx->pc = 0x213474u;
    SET_GPR_U32(ctx, 31, 0x21347Cu);
    ctx->pc = 0x20EFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EFE0u, 0x213474u, 0x21347Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21347Cu;
label_21347c:
    // 0x21347c: 0x100000b2  b           . + 4 + (0xB2 << 2)
    ctx->pc = 0x21347Cu;
    {
        const bool branch_taken_0x21347c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21347c) {
            ctx->pc = 0x213748u;
            goto label_213748;
        }
    }
    ctx->pc = 0x213484u;
label_213484:
    // 0x213484: 0x0  nop
    ctx->pc = 0x213484u;
    // NOP
    // 0x213488: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x213488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21348c: 0xa7839320  sh          $v1, -0x6CE0($gp)
    ctx->pc = 0x21348cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939424), (uint16_t)GPR_U32(ctx, 3));
    // 0x213490: 0xa7809308  sh          $zero, -0x6CF8($gp)
    ctx->pc = 0x213490u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939400), (uint16_t)GPR_U32(ctx, 0));
    // 0x213494: 0x878392e0  lh          $v1, -0x6D20($gp)
    ctx->pc = 0x213494u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939360)));
    // 0x213498: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x213498u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21349c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21349cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2134a0: 0x28610005  slti        $at, $v1, 0x5
    ctx->pc = 0x2134a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2134a4: 0x1420002b  bnez        $at, . + 4 + (0x2B << 2)
    ctx->pc = 0x2134A4u;
    {
        const bool branch_taken_0x2134a4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2134a4) {
            ctx->pc = 0x213554u;
            goto label_213554;
        }
    }
    ctx->pc = 0x2134ACu;
    // 0x2134ac: 0x878393bc  lh          $v1, -0x6C44($gp)
    ctx->pc = 0x2134acu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939580)));
    // 0x2134b0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2134b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2134b4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2134b4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2134b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2134b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2134bc: 0x14830025  bne         $a0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x2134BCu;
    {
        const bool branch_taken_0x2134bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2134bc) {
            ctx->pc = 0x213554u;
            goto label_213554;
        }
    }
    ctx->pc = 0x2134C4u;
    // 0x2134c4: 0xc0850a4  jal         func_214290
    ctx->pc = 0x2134C4u;
    SET_GPR_U32(ctx, 31, 0x2134CCu);
    ctx->pc = 0x214290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214290u, 0x2134C4u, 0x2134CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2134CCu;
label_2134cc:
    // 0x2134cc: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x2134ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2134d0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2134d0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2134d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2134d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2134d8: 0x14830011  bne         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x2134D8u;
    {
        const bool branch_taken_0x2134d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2134d8) {
            ctx->pc = 0x213520u;
            goto label_213520;
        }
    }
    ctx->pc = 0x2134E0u;
    // 0x2134e0: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x2134e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2134e4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2134e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2134e8: 0xc086138  jal         func_2184E0
    ctx->pc = 0x2134E8u;
    SET_GPR_U32(ctx, 31, 0x2134F0u);
    ctx->pc = 0x2184E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2184E0u, 0x2134E8u, 0x2134F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2134F0u;
label_2134f0:
    // 0x2134f0: 0x878393bc  lh          $v1, -0x6C44($gp)
    ctx->pc = 0x2134f0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939580)));
    // 0x2134f4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2134f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2134f8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2134f8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2134fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2134fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x213500: 0x14830091  bne         $a0, $v1, . + 4 + (0x91 << 2)
    ctx->pc = 0x213500u;
    {
        const bool branch_taken_0x213500 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x213500) {
            ctx->pc = 0x213748u;
            goto label_213748;
        }
    }
    ctx->pc = 0x213508u;
    // 0x213508: 0xc085098  jal         func_214260
    ctx->pc = 0x213508u;
    SET_GPR_U32(ctx, 31, 0x213510u);
    ctx->pc = 0x214260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214260u, 0x213508u, 0x213510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213510u;
label_213510:
    // 0x213510: 0xa78093bc  sh          $zero, -0x6C44($gp)
    ctx->pc = 0x213510u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939580), (uint16_t)GPR_U32(ctx, 0));
    // 0x213514: 0xa78092e0  sh          $zero, -0x6D20($gp)
    ctx->pc = 0x213514u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939360), (uint16_t)GPR_U32(ctx, 0));
    // 0x213518: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x213518u;
    {
        const bool branch_taken_0x213518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213518) {
            ctx->pc = 0x213748u;
            goto label_213748;
        }
    }
    ctx->pc = 0x213520u;
label_213520:
    // 0x213520: 0x878393bc  lh          $v1, -0x6C44($gp)
    ctx->pc = 0x213520u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939580)));
    // 0x213524: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x213524u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213528: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x213528u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21352c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x21352Cu;
    {
        const bool branch_taken_0x21352c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21352c) {
            ctx->pc = 0x213548u;
            goto label_213548;
        }
    }
    ctx->pc = 0x213534u;
    // 0x213534: 0xc085068  jal         func_2141A0
    ctx->pc = 0x213534u;
    SET_GPR_U32(ctx, 31, 0x21353Cu);
    ctx->pc = 0x2141A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2141A0u, 0x213534u, 0x21353Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21353Cu;
label_21353c:
    // 0x21353c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21353cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x213540: 0xa78393bc  sh          $v1, -0x6C44($gp)
    ctx->pc = 0x213540u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939580), (uint16_t)GPR_U32(ctx, 3));
    // 0x213544: 0xa78092e0  sh          $zero, -0x6D20($gp)
    ctx->pc = 0x213544u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939360), (uint16_t)GPR_U32(ctx, 0));
label_213548:
    // 0x213548: 0xa78093d4  sh          $zero, -0x6C2C($gp)
    ctx->pc = 0x213548u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939604), (uint16_t)GPR_U32(ctx, 0));
    // 0x21354c: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x21354Cu;
    {
        const bool branch_taken_0x21354c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21354c) {
            ctx->pc = 0x213760u;
            goto label_213760;
        }
    }
    ctx->pc = 0x213554u;
label_213554:
    // 0x213554: 0x0  nop
    ctx->pc = 0x213554u;
    // NOP
    // 0x213558: 0x878393bc  lh          $v1, -0x6C44($gp)
    ctx->pc = 0x213558u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939580)));
    // 0x21355c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21355cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213560: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x213560u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x213564: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x213564u;
    {
        const bool branch_taken_0x213564 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x213564) {
            ctx->pc = 0x213588u;
            goto label_213588;
        }
    }
    ctx->pc = 0x21356Cu;
    // 0x21356c: 0xc085068  jal         func_2141A0
    ctx->pc = 0x21356Cu;
    SET_GPR_U32(ctx, 31, 0x213574u);
    ctx->pc = 0x2141A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2141A0u, 0x21356Cu, 0x213574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213574u;
label_213574:
    // 0x213574: 0xc0850a4  jal         func_214290
    ctx->pc = 0x213574u;
    SET_GPR_U32(ctx, 31, 0x21357Cu);
    ctx->pc = 0x214290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214290u, 0x213574u, 0x21357Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21357Cu;
label_21357c:
    // 0x21357c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21357cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x213580: 0xa78393bc  sh          $v1, -0x6C44($gp)
    ctx->pc = 0x213580u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939580), (uint16_t)GPR_U32(ctx, 3));
    // 0x213584: 0xa78092e0  sh          $zero, -0x6D20($gp)
    ctx->pc = 0x213584u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939360), (uint16_t)GPR_U32(ctx, 0));
label_213588:
    // 0x213588: 0xa78093d4  sh          $zero, -0x6C2C($gp)
    ctx->pc = 0x213588u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939604), (uint16_t)GPR_U32(ctx, 0));
    // 0x21358c: 0x878392e0  lh          $v1, -0x6D20($gp)
    ctx->pc = 0x21358cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939360)));
    // 0x213590: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x213590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x213594: 0xa78392e0  sh          $v1, -0x6D20($gp)
    ctx->pc = 0x213594u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939360), (uint16_t)GPR_U32(ctx, 3));
    // 0x213598: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x213598u;
    {
        const bool branch_taken_0x213598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213598) {
            ctx->pc = 0x213760u;
            goto label_213760;
        }
    }
    ctx->pc = 0x2135A0u;
label_2135a0:
    // 0x2135a0: 0x87839318  lh          $v1, -0x6CE8($gp)
    ctx->pc = 0x2135a0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939416)));
    // 0x2135a4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2135a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2135a8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2135a8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2135ac: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x2135acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2135b0: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x2135B0u;
    {
        const bool branch_taken_0x2135b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2135b0) {
            ctx->pc = 0x2135D4u;
            goto label_2135d4;
        }
    }
    ctx->pc = 0x2135B8u;
    // 0x2135b8: 0x87839318  lh          $v1, -0x6CE8($gp)
    ctx->pc = 0x2135b8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939416)));
    // 0x2135bc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2135bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2135c0: 0xa7839318  sh          $v1, -0x6CE8($gp)
    ctx->pc = 0x2135c0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939416), (uint16_t)GPR_U32(ctx, 3));
    // 0x2135c4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2135c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2135c8: 0xa603000c  sh          $v1, 0xC($s0)
    ctx->pc = 0x2135c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x2135cc: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x2135CCu;
    {
        const bool branch_taken_0x2135cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2135cc) {
            ctx->pc = 0x213748u;
            goto label_213748;
        }
    }
    ctx->pc = 0x2135D4u;
label_2135d4:
    // 0x2135d4: 0x0  nop
    ctx->pc = 0x2135d4u;
    // NOP
    // 0x2135d8: 0x87839318  lh          $v1, -0x6CE8($gp)
    ctx->pc = 0x2135d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939416)));
    // 0x2135dc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2135dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2135e0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2135e0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2135e4: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x2135e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2135e8: 0x14200057  bnez        $at, . + 4 + (0x57 << 2)
    ctx->pc = 0x2135E8u;
    {
        const bool branch_taken_0x2135e8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2135e8) {
            ctx->pc = 0x213748u;
            goto label_213748;
        }
    }
    ctx->pc = 0x2135F0u;
    // 0x2135f0: 0x878393d0  lh          $v1, -0x6C30($gp)
    ctx->pc = 0x2135f0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939600)));
    // 0x2135f4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2135f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2135f8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2135f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2135fc: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x2135fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x213600: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x213600u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x213604: 0x24636060  addiu       $v1, $v1, 0x6060
    ctx->pc = 0x213604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24672));
    // 0x213608: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x213608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21360c: 0x84650004  lh          $a1, 0x4($v1)
    ctx->pc = 0x21360cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x213610: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x213610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x213614: 0x84830452  lh          $v1, 0x452($a0)
    ctx->pc = 0x213614u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1106)));
    // 0x213618: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x213618u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x21361c: 0xa4830452  sh          $v1, 0x452($a0)
    ctx->pc = 0x21361cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1106), (uint16_t)GPR_U32(ctx, 3));
    // 0x213620: 0x87839314  lh          $v1, -0x6CEC($gp)
    ctx->pc = 0x213620u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939412)));
    // 0x213624: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x213624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x213628: 0xa7839314  sh          $v1, -0x6CEC($gp)
    ctx->pc = 0x213628u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939412), (uint16_t)GPR_U32(ctx, 3));
    // 0x21362c: 0x87839314  lh          $v1, -0x6CEC($gp)
    ctx->pc = 0x21362cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939412)));
    // 0x213630: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x213630u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213634: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x213634u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x213638: 0x878393d0  lh          $v1, -0x6C30($gp)
    ctx->pc = 0x213638u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939600)));
    // 0x21363c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21363cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213640: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x213640u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x213644: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x213644u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x213648: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x213648u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x21364c: 0x24636060  addiu       $v1, $v1, 0x6060
    ctx->pc = 0x21364cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24672));
    // 0x213650: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x213650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x213654: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x213654u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x213658: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x213658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21365c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21365cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x213660: 0xa3182a  slt         $v1, $a1, $v1
    ctx->pc = 0x213660u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x213664: 0x1460003e  bnez        $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x213664u;
    {
        const bool branch_taken_0x213664 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x213664) {
            ctx->pc = 0x213760u;
            goto label_213760;
        }
    }
    ctx->pc = 0x21366Cu;
    // 0x21366c: 0xa7809314  sh          $zero, -0x6CEC($gp)
    ctx->pc = 0x21366cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939412), (uint16_t)GPR_U32(ctx, 0));
    // 0x213670: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x213670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x213674: 0xa603000c  sh          $v1, 0xC($s0)
    ctx->pc = 0x213674u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x213678: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x213678u;
    {
        const bool branch_taken_0x213678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213678) {
            ctx->pc = 0x213760u;
            goto label_213760;
        }
    }
    ctx->pc = 0x213680u;
label_213680:
    // 0x213680: 0x878292bc  lh          $v0, -0x6D44($gp)
    ctx->pc = 0x213680u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939324)));
    // 0x213684: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x213684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x213688: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x213688u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21368c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x21368cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x213690: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x213690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x213694: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x213694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x213698: 0x844204ca  lh          $v0, 0x4CA($v0)
    ctx->pc = 0x213698u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 1226)));
    // 0x21369c: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x21369cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2136a0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2136a0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2136a4: 0xc082538  jal         func_2094E0
    ctx->pc = 0x2136A4u;
    SET_GPR_U32(ctx, 31, 0x2136ACu);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x2136A4u, 0x2136ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2136ACu;
label_2136ac:
    // 0x2136ac: 0x878392bc  lh          $v1, -0x6D44($gp)
    ctx->pc = 0x2136acu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939324)));
    // 0x2136b0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2136b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2136b4: 0xa78392bc  sh          $v1, -0x6D44($gp)
    ctx->pc = 0x2136b4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939324), (uint16_t)GPR_U32(ctx, 3));
    // 0x2136b8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2136b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2136bc: 0xa603000c  sh          $v1, 0xC($s0)
    ctx->pc = 0x2136bcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x2136c0: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2136C0u;
    {
        const bool branch_taken_0x2136c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2136c0) {
            ctx->pc = 0x213748u;
            goto label_213748;
        }
    }
    ctx->pc = 0x2136C8u;
label_2136c8:
    // 0x2136c8: 0x878392c0  lh          $v1, -0x6D40($gp)
    ctx->pc = 0x2136c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939328)));
    // 0x2136cc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2136ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2136d0: 0xa78392c0  sh          $v1, -0x6D40($gp)
    ctx->pc = 0x2136d0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939328), (uint16_t)GPR_U32(ctx, 3));
    // 0x2136d4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2136d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2136d8: 0xa603000c  sh          $v1, 0xC($s0)
    ctx->pc = 0x2136d8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x2136dc: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2136DCu;
    {
        const bool branch_taken_0x2136dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2136dc) {
            ctx->pc = 0x213748u;
            goto label_213748;
        }
    }
    ctx->pc = 0x2136E4u;
label_2136e4:
    // 0x2136e4: 0x0  nop
    ctx->pc = 0x2136e4u;
    // NOP
    // 0x2136e8: 0x9783931c  lhu         $v1, -0x6CE4($gp)
    ctx->pc = 0x2136e8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939420)));
    // 0x2136ec: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x2136ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2136f0: 0x878392c8  lh          $v1, -0x6D38($gp)
    ctx->pc = 0x2136f0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939336)));
    // 0x2136f4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2136f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2136f8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2136f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2136fc: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x2136fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x213700: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x213700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x213704: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x213704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x213708: 0x846304ee  lh          $v1, 0x4EE($v1)
    ctx->pc = 0x213708u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1262)));
    // 0x21370c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21370cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213710: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x213710u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x213714: 0xa3182a  slt         $v1, $a1, $v1
    ctx->pc = 0x213714u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x213718: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x213718u;
    {
        const bool branch_taken_0x213718 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x213718) {
            ctx->pc = 0x213740u;
            goto label_213740;
        }
    }
    ctx->pc = 0x213720u;
    // 0x213720: 0xa780931c  sh          $zero, -0x6CE4($gp)
    ctx->pc = 0x213720u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939420), (uint16_t)GPR_U32(ctx, 0));
    // 0x213724: 0x878392c8  lh          $v1, -0x6D38($gp)
    ctx->pc = 0x213724u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939336)));
    // 0x213728: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x213728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x21372c: 0xa78392c8  sh          $v1, -0x6D38($gp)
    ctx->pc = 0x21372cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939336), (uint16_t)GPR_U32(ctx, 3));
    // 0x213730: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x213730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x213734: 0xa603000c  sh          $v1, 0xC($s0)
    ctx->pc = 0x213734u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x213738: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x213738u;
    {
        const bool branch_taken_0x213738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213738) {
            ctx->pc = 0x213748u;
            goto label_213748;
        }
    }
    ctx->pc = 0x213740u;
label_213740:
    // 0x213740: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x213740u;
    {
        const bool branch_taken_0x213740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213740) {
            ctx->pc = 0x213760u;
            goto label_213760;
        }
    }
    ctx->pc = 0x213748u;
label_213748:
    // 0x213748: 0x8e310018  lw          $s1, 0x18($s1)
    ctx->pc = 0x213748u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x21374c: 0x0  nop
    ctx->pc = 0x21374cu;
    // NOP
label_213750:
    // 0x213750: 0x1620fec4  bnez        $s1, . + 4 + (-0x13C << 2)
    ctx->pc = 0x213750u;
    {
        const bool branch_taken_0x213750 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x213750) {
            ctx->pc = 0x213264u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213264;
        }
    }
    ctx->pc = 0x213758u;
    // 0x213758: 0xa7809320  sh          $zero, -0x6CE0($gp)
    ctx->pc = 0x213758u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939424), (uint16_t)GPR_U32(ctx, 0));
    // 0x21375c: 0xa78093d4  sh          $zero, -0x6C2C($gp)
    ctx->pc = 0x21375cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939604), (uint16_t)GPR_U32(ctx, 0));
label_213760:
    // 0x213760: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x213760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x213764: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x213764u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x213768: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x213768u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21376c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21376cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x213770: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x213770u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x213774: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x213774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x213778: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x213778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x21377c: 0x3e00008  jr          $ra
    ctx->pc = 0x21377Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21377Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213784u;
    // 0x213784: 0x0  nop
    ctx->pc = 0x213784u;
    // NOP
    // 0x213788: 0x0  nop
    ctx->pc = 0x213788u;
    // NOP
    // 0x21378c: 0x0  nop
    ctx->pc = 0x21378cu;
    // NOP
    // 0x213790: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x213790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x213794: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x213794u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x213798: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x213798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21379c: 0xa4600444  sh          $zero, 0x444($v1)
    ctx->pc = 0x21379cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1092), (uint16_t)GPR_U32(ctx, 0));
    // 0x2137a0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2137a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2137a4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2137a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2137a8: 0xa464044a  sh          $a0, 0x44A($v1)
    ctx->pc = 0x2137a8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1098), (uint16_t)GPR_U32(ctx, 4));
    // 0x2137ac: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2137acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2137b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2137B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2137B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2137B8u;
    // 0x2137b8: 0x0  nop
    ctx->pc = 0x2137b8u;
    // NOP
    // 0x2137bc: 0x0  nop
    ctx->pc = 0x2137bcu;
    // NOP
    // 0x2137c0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2137c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2137c4: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2137c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2137c8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2137c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2137cc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2137ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2137d0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2137d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2137d4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2137d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2137d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2137d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2137dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2137dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2137e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2137e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2137e4: 0xafa40080  sw          $a0, 0x80($sp)
    ctx->pc = 0x2137e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 4));
    // 0x2137e8: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x2137e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2137ec: 0x24700064  addiu       $s0, $v1, 0x64
    ctx->pc = 0x2137ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
    // 0x2137f0: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x2137f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2137f4: 0x2476006c  addiu       $s6, $v1, 0x6C
    ctx->pc = 0x2137f4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 108));
    // 0x2137f8: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x2137f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2137fc: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2137fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213800: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x213800u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x213804: 0x86c30000  lh          $v1, 0x0($s6)
    ctx->pc = 0x213804u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x213808: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x213808u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21380c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21380cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x213810: 0x83a023  subu        $s4, $a0, $v1
    ctx->pc = 0x213810u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x213814: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x213814u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x213818: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x213818u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21381c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21381cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x213820: 0x86c30002  lh          $v1, 0x2($s6)
    ctx->pc = 0x213820u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x213824: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x213824u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213828: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x213828u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21382c: 0x83a823  subu        $s5, $a0, $v1
    ctx->pc = 0x21382cu;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x213830: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x213830u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213834: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x213834u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213838: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x213838u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21383c: 0x84830444  lh          $v1, 0x444($a0)
    ctx->pc = 0x21383cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1092)));
    // 0x213840: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x213840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x213844: 0xa4830444  sh          $v1, 0x444($a0)
    ctx->pc = 0x213844u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1092), (uint16_t)GPR_U32(ctx, 3));
    // 0x213848: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x213848u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21384c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x21384Cu;
    {
        const bool branch_taken_0x21384c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21384c) {
            ctx->pc = 0x21391Cu;
            goto label_21391c;
        }
    }
    ctx->pc = 0x213854u;
label_213854:
    // 0x213854: 0x1a800014  blez        $s4, . + 4 + (0x14 << 2)
    ctx->pc = 0x213854u;
    {
        const bool branch_taken_0x213854 = (GPR_S64(ctx, 20) <= 0);
        if (branch_taken_0x213854) {
            ctx->pc = 0x2138A8u;
            goto label_2138a8;
        }
    }
    ctx->pc = 0x21385Cu;
    // 0x21385c: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x21385cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x213860: 0x84630438  lh          $v1, 0x438($v1)
    ctx->pc = 0x213860u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1080)));
    // 0x213864: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x213864u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213868: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x213868u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21386c: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x21386cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x213870: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x213870u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213874: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x213874u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x213878: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x213878u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x21387c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x21387Cu;
    {
        const bool branch_taken_0x21387c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21387c) {
            ctx->pc = 0x213890u;
            goto label_213890;
        }
    }
    ctx->pc = 0x213884u;
    // 0x213884: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x213884u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x213888: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x213888u;
    {
        const bool branch_taken_0x213888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213888) {
            ctx->pc = 0x21393Cu;
            goto label_21393c;
        }
    }
    ctx->pc = 0x213890u;
label_213890:
    // 0x213890: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x213890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x213894: 0x84830438  lh          $v1, 0x438($a0)
    ctx->pc = 0x213894u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1080)));
    // 0x213898: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x213898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x21389c: 0xa4830438  sh          $v1, 0x438($a0)
    ctx->pc = 0x21389cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1080), (uint16_t)GPR_U32(ctx, 3));
    // 0x2138a0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2138A0u;
    {
        const bool branch_taken_0x2138a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2138a0) {
            ctx->pc = 0x213914u;
            goto label_213914;
        }
    }
    ctx->pc = 0x2138A8u;
label_2138a8:
    // 0x2138a8: 0x6810015  bgez        $s4, . + 4 + (0x15 << 2)
    ctx->pc = 0x2138A8u;
    {
        const bool branch_taken_0x2138a8 = (GPR_S64(ctx, 20) >= 0);
        if (branch_taken_0x2138a8) {
            ctx->pc = 0x213900u;
            goto label_213900;
        }
    }
    ctx->pc = 0x2138B0u;
    // 0x2138b0: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x2138b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2138b4: 0x84630438  lh          $v1, 0x438($v1)
    ctx->pc = 0x2138b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1080)));
    // 0x2138b8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2138b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2138bc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2138bcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2138c0: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x2138c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2138c4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2138c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2138c8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2138c8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2138cc: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x2138ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2138d0: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2138D0u;
    {
        const bool branch_taken_0x2138d0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2138d0) {
            ctx->pc = 0x2138E4u;
            goto label_2138e4;
        }
    }
    ctx->pc = 0x2138D8u;
    // 0x2138d8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2138d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2138dc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2138DCu;
    {
        const bool branch_taken_0x2138dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2138dc) {
            ctx->pc = 0x21393Cu;
            goto label_21393c;
        }
    }
    ctx->pc = 0x2138E4u;
label_2138e4:
    // 0x2138e4: 0x0  nop
    ctx->pc = 0x2138e4u;
    // NOP
    // 0x2138e8: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x2138e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2138ec: 0x84830438  lh          $v1, 0x438($a0)
    ctx->pc = 0x2138ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1080)));
    // 0x2138f0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2138f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2138f4: 0xa4830438  sh          $v1, 0x438($a0)
    ctx->pc = 0x2138f4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1080), (uint16_t)GPR_U32(ctx, 3));
    // 0x2138f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2138F8u;
    {
        const bool branch_taken_0x2138f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2138f8) {
            ctx->pc = 0x213914u;
            goto label_213914;
        }
    }
    ctx->pc = 0x213900u;
label_213900:
    // 0x213900: 0x16800004  bnez        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x213900u;
    {
        const bool branch_taken_0x213900 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x213900) {
            ctx->pc = 0x213914u;
            goto label_213914;
        }
    }
    ctx->pc = 0x213908u;
    // 0x213908: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x213908u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21390c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x21390Cu;
    {
        const bool branch_taken_0x21390c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21390c) {
            ctx->pc = 0x21393Cu;
            goto label_21393c;
        }
    }
    ctx->pc = 0x213914u;
label_213914:
    // 0x213914: 0x0  nop
    ctx->pc = 0x213914u;
    // NOP
    // 0x213918: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x213918u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_21391c:
    // 0x21391c: 0x0  nop
    ctx->pc = 0x21391cu;
    // NOP
    // 0x213920: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x213920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x213924: 0x84630446  lh          $v1, 0x446($v1)
    ctx->pc = 0x213924u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1094)));
    // 0x213928: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x213928u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21392c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21392cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x213930: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x213930u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x213934: 0x1460ffc7  bnez        $v1, . + 4 + (-0x39 << 2)
    ctx->pc = 0x213934u;
    {
        const bool branch_taken_0x213934 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x213934) {
            ctx->pc = 0x213854u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213854;
        }
    }
    ctx->pc = 0x21393Cu;
label_21393c:
    // 0x21393c: 0x0  nop
    ctx->pc = 0x21393cu;
    // NOP
    // 0x213940: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x213940u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213944: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x213944u;
    {
        const bool branch_taken_0x213944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213944) {
            ctx->pc = 0x213A14u;
            goto label_213a14;
        }
    }
    ctx->pc = 0x21394Cu;
label_21394c:
    // 0x21394c: 0x1aa00014  blez        $s5, . + 4 + (0x14 << 2)
    ctx->pc = 0x21394Cu;
    {
        const bool branch_taken_0x21394c = (GPR_S64(ctx, 21) <= 0);
        if (branch_taken_0x21394c) {
            ctx->pc = 0x2139A0u;
            goto label_2139a0;
        }
    }
    ctx->pc = 0x213954u;
    // 0x213954: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x213954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x213958: 0x8463043a  lh          $v1, 0x43A($v1)
    ctx->pc = 0x213958u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1082)));
    // 0x21395c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x21395cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213960: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x213960u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x213964: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x213964u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x213968: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x213968u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21396c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21396cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x213970: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x213970u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x213974: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x213974u;
    {
        const bool branch_taken_0x213974 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x213974) {
            ctx->pc = 0x213988u;
            goto label_213988;
        }
    }
    ctx->pc = 0x21397Cu;
    // 0x21397c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x21397cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x213980: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x213980u;
    {
        const bool branch_taken_0x213980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213980) {
            ctx->pc = 0x213A34u;
            goto label_213a34;
        }
    }
    ctx->pc = 0x213988u;
label_213988:
    // 0x213988: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x213988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21398c: 0x8483043a  lh          $v1, 0x43A($a0)
    ctx->pc = 0x21398cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1082)));
    // 0x213990: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x213990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x213994: 0xa483043a  sh          $v1, 0x43A($a0)
    ctx->pc = 0x213994u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1082), (uint16_t)GPR_U32(ctx, 3));
    // 0x213998: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x213998u;
    {
        const bool branch_taken_0x213998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213998) {
            ctx->pc = 0x213A0Cu;
            goto label_213a0c;
        }
    }
    ctx->pc = 0x2139A0u;
label_2139a0:
    // 0x2139a0: 0x6a10015  bgez        $s5, . + 4 + (0x15 << 2)
    ctx->pc = 0x2139A0u;
    {
        const bool branch_taken_0x2139a0 = (GPR_S64(ctx, 21) >= 0);
        if (branch_taken_0x2139a0) {
            ctx->pc = 0x2139F8u;
            goto label_2139f8;
        }
    }
    ctx->pc = 0x2139A8u;
    // 0x2139a8: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x2139a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2139ac: 0x8463043a  lh          $v1, 0x43A($v1)
    ctx->pc = 0x2139acu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1082)));
    // 0x2139b0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2139b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2139b4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2139b4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2139b8: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x2139b8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2139bc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2139bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2139c0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2139c0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2139c4: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x2139c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2139c8: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2139C8u;
    {
        const bool branch_taken_0x2139c8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2139c8) {
            ctx->pc = 0x2139DCu;
            goto label_2139dc;
        }
    }
    ctx->pc = 0x2139D0u;
    // 0x2139d0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x2139d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2139d4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2139D4u;
    {
        const bool branch_taken_0x2139d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2139d4) {
            ctx->pc = 0x213A34u;
            goto label_213a34;
        }
    }
    ctx->pc = 0x2139DCu;
label_2139dc:
    // 0x2139dc: 0x0  nop
    ctx->pc = 0x2139dcu;
    // NOP
    // 0x2139e0: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x2139e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2139e4: 0x8483043a  lh          $v1, 0x43A($a0)
    ctx->pc = 0x2139e4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1082)));
    // 0x2139e8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2139e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2139ec: 0xa483043a  sh          $v1, 0x43A($a0)
    ctx->pc = 0x2139ecu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1082), (uint16_t)GPR_U32(ctx, 3));
    // 0x2139f0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2139F0u;
    {
        const bool branch_taken_0x2139f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2139f0) {
            ctx->pc = 0x213A0Cu;
            goto label_213a0c;
        }
    }
    ctx->pc = 0x2139F8u;
label_2139f8:
    // 0x2139f8: 0x16a00004  bnez        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x2139F8u;
    {
        const bool branch_taken_0x2139f8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x2139f8) {
            ctx->pc = 0x213A0Cu;
            goto label_213a0c;
        }
    }
    ctx->pc = 0x213A00u;
    // 0x213a00: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x213a00u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x213a04: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x213A04u;
    {
        const bool branch_taken_0x213a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213a04) {
            ctx->pc = 0x213A34u;
            goto label_213a34;
        }
    }
    ctx->pc = 0x213A0Cu;
label_213a0c:
    // 0x213a0c: 0x0  nop
    ctx->pc = 0x213a0cu;
    // NOP
    // 0x213a10: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x213a10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_213a14:
    // 0x213a14: 0x0  nop
    ctx->pc = 0x213a14u;
    // NOP
    // 0x213a18: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x213a18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x213a1c: 0x84630446  lh          $v1, 0x446($v1)
    ctx->pc = 0x213a1cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1094)));
    // 0x213a20: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x213a20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213a24: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x213a24u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x213a28: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x213a28u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x213a2c: 0x1460ffc7  bnez        $v1, . + 4 + (-0x39 << 2)
    ctx->pc = 0x213A2Cu;
    {
        const bool branch_taken_0x213a2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x213a2c) {
            ctx->pc = 0x21394Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21394c;
        }
    }
    ctx->pc = 0x213A34u;
label_213a34:
    // 0x213a34: 0x0  nop
    ctx->pc = 0x213a34u;
    // NOP
    // 0x213a38: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x213a38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x213a3c: 0x1643000d  bne         $s2, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x213A3Cu;
    {
        const bool branch_taken_0x213a3c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        if (branch_taken_0x213a3c) {
            ctx->pc = 0x213A74u;
            goto label_213a74;
        }
    }
    ctx->pc = 0x213A44u;
    // 0x213a44: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x213a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x213a48: 0x1663000a  bne         $s3, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x213A48u;
    {
        const bool branch_taken_0x213a48 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        if (branch_taken_0x213a48) {
            ctx->pc = 0x213A74u;
            goto label_213a74;
        }
    }
    ctx->pc = 0x213A50u;
    // 0x213a50: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x213a50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x213a54: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x213a54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x213a58: 0xa464044a  sh          $a0, 0x44A($v1)
    ctx->pc = 0x213a58u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1098), (uint16_t)GPR_U32(ctx, 4));
    // 0x213a5c: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x213a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x213a60: 0xa4600444  sh          $zero, 0x444($v1)
    ctx->pc = 0x213a60u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1092), (uint16_t)GPR_U32(ctx, 0));
    // 0x213a64: 0x1c3c  dsll32      $v1, $zero, 16
    ctx->pc = 0x213a64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) << (32 + 16));
    // 0x213a68: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x213a68u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x213a6c: 0x3bc3c  dsll32      $s7, $v1, 16
    ctx->pc = 0x213a6cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213a70: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x213a70u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
label_213a74:
    // 0x213a74: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x213a74u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x213a78: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x213a78u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x213a7c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x213a7cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x213a80: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x213a80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x213a84: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x213a84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x213a88: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x213a88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x213a8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x213a8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x213a90: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x213a90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x213a94: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x213a94u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x213a98: 0x3e00008  jr          $ra
    ctx->pc = 0x213A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213A98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213AA0u;
label_213aa0:
    // 0x213aa0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x213aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x213aa4: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x213aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x213aa8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x213aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x213aac: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x213aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x213ab0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x213ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x213ab4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x213ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x213ab8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x213ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x213abc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x213abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x213ac0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x213ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x213ac4: 0xafa40080  sw          $a0, 0x80($sp)
    ctx->pc = 0x213ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 4));
    // 0x213ac8: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x213ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x213acc: 0x24700064  addiu       $s0, $v1, 0x64
    ctx->pc = 0x213accu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
    // 0x213ad0: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x213ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x213ad4: 0x2476006c  addiu       $s6, $v1, 0x6C
    ctx->pc = 0x213ad4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 108));
    // 0x213ad8: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x213ad8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x213adc: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x213adcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213ae0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x213ae0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x213ae4: 0x86c30000  lh          $v1, 0x0($s6)
    ctx->pc = 0x213ae4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x213ae8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x213ae8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213aec: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x213aecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x213af0: 0x83a023  subu        $s4, $a0, $v1
    ctx->pc = 0x213af0u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x213af4: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x213af4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x213af8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x213af8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213afc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x213afcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x213b00: 0x86c30002  lh          $v1, 0x2($s6)
    ctx->pc = 0x213b00u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x213b04: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x213b04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213b08: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x213b08u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x213b0c: 0x83a823  subu        $s5, $a0, $v1
    ctx->pc = 0x213b0cu;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x213b10: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x213b10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213b14: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x213b14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213b18: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x213b18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x213b1c: 0x84830444  lh          $v1, 0x444($a0)
    ctx->pc = 0x213b1cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1092)));
    // 0x213b20: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x213b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x213b24: 0xa4830444  sh          $v1, 0x444($a0)
    ctx->pc = 0x213b24u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1092), (uint16_t)GPR_U32(ctx, 3));
    // 0x213b28: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x213b28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213b2c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x213B2Cu;
    {
        const bool branch_taken_0x213b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213b2c) {
            ctx->pc = 0x213BFCu;
            goto label_213bfc;
        }
    }
    ctx->pc = 0x213B34u;
label_213b34:
    // 0x213b34: 0x1a800014  blez        $s4, . + 4 + (0x14 << 2)
    ctx->pc = 0x213B34u;
    {
        const bool branch_taken_0x213b34 = (GPR_S64(ctx, 20) <= 0);
        if (branch_taken_0x213b34) {
            ctx->pc = 0x213B88u;
            goto label_213b88;
        }
    }
    ctx->pc = 0x213B3Cu;
    // 0x213b3c: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x213b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x213b40: 0x84630438  lh          $v1, 0x438($v1)
    ctx->pc = 0x213b40u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1080)));
    // 0x213b44: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x213b44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213b48: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x213b48u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x213b4c: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x213b4cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x213b50: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x213b50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213b54: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x213b54u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x213b58: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x213b58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x213b5c: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x213B5Cu;
    {
        const bool branch_taken_0x213b5c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x213b5c) {
            ctx->pc = 0x213B70u;
            goto label_213b70;
        }
    }
    ctx->pc = 0x213B64u;
    // 0x213b64: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x213b64u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x213b68: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x213B68u;
    {
        const bool branch_taken_0x213b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213b68) {
            ctx->pc = 0x213C1Cu;
            goto label_213c1c;
        }
    }
    ctx->pc = 0x213B70u;
label_213b70:
    // 0x213b70: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x213b70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x213b74: 0x84830438  lh          $v1, 0x438($a0)
    ctx->pc = 0x213b74u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1080)));
    // 0x213b78: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x213b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x213b7c: 0xa4830438  sh          $v1, 0x438($a0)
    ctx->pc = 0x213b7cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1080), (uint16_t)GPR_U32(ctx, 3));
    // 0x213b80: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x213B80u;
    {
        const bool branch_taken_0x213b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213b80) {
            ctx->pc = 0x213BF4u;
            goto label_213bf4;
        }
    }
    ctx->pc = 0x213B88u;
label_213b88:
    // 0x213b88: 0x6810015  bgez        $s4, . + 4 + (0x15 << 2)
    ctx->pc = 0x213B88u;
    {
        const bool branch_taken_0x213b88 = (GPR_S64(ctx, 20) >= 0);
        if (branch_taken_0x213b88) {
            ctx->pc = 0x213BE0u;
            goto label_213be0;
        }
    }
    ctx->pc = 0x213B90u;
    // 0x213b90: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x213b90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x213b94: 0x84630438  lh          $v1, 0x438($v1)
    ctx->pc = 0x213b94u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1080)));
    // 0x213b98: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x213b98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213b9c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x213b9cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x213ba0: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x213ba0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x213ba4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x213ba4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213ba8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x213ba8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x213bac: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x213bacu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x213bb0: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x213BB0u;
    {
        const bool branch_taken_0x213bb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x213bb0) {
            ctx->pc = 0x213BC4u;
            goto label_213bc4;
        }
    }
    ctx->pc = 0x213BB8u;
    // 0x213bb8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x213bb8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x213bbc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x213BBCu;
    {
        const bool branch_taken_0x213bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213bbc) {
            ctx->pc = 0x213C1Cu;
            goto label_213c1c;
        }
    }
    ctx->pc = 0x213BC4u;
label_213bc4:
    // 0x213bc4: 0x0  nop
    ctx->pc = 0x213bc4u;
    // NOP
    // 0x213bc8: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x213bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x213bcc: 0x84830438  lh          $v1, 0x438($a0)
    ctx->pc = 0x213bccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1080)));
    // 0x213bd0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x213bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x213bd4: 0xa4830438  sh          $v1, 0x438($a0)
    ctx->pc = 0x213bd4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1080), (uint16_t)GPR_U32(ctx, 3));
    // 0x213bd8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x213BD8u;
    {
        const bool branch_taken_0x213bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213bd8) {
            ctx->pc = 0x213BF4u;
            goto label_213bf4;
        }
    }
    ctx->pc = 0x213BE0u;
label_213be0:
    // 0x213be0: 0x16800004  bnez        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x213BE0u;
    {
        const bool branch_taken_0x213be0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x213be0) {
            ctx->pc = 0x213BF4u;
            goto label_213bf4;
        }
    }
    ctx->pc = 0x213BE8u;
    // 0x213be8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x213be8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x213bec: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x213BECu;
    {
        const bool branch_taken_0x213bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213bec) {
            ctx->pc = 0x213C1Cu;
            goto label_213c1c;
        }
    }
    ctx->pc = 0x213BF4u;
label_213bf4:
    // 0x213bf4: 0x0  nop
    ctx->pc = 0x213bf4u;
    // NOP
    // 0x213bf8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x213bf8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_213bfc:
    // 0x213bfc: 0x0  nop
    ctx->pc = 0x213bfcu;
    // NOP
    // 0x213c00: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x213c00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x213c04: 0x84630446  lh          $v1, 0x446($v1)
    ctx->pc = 0x213c04u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1094)));
    // 0x213c08: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x213c08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213c0c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x213c0cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x213c10: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x213c10u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x213c14: 0x1460ffc7  bnez        $v1, . + 4 + (-0x39 << 2)
    ctx->pc = 0x213C14u;
    {
        const bool branch_taken_0x213c14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x213c14) {
            ctx->pc = 0x213B34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213b34;
        }
    }
    ctx->pc = 0x213C1Cu;
label_213c1c:
    // 0x213c1c: 0x0  nop
    ctx->pc = 0x213c1cu;
    // NOP
    // 0x213c20: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x213c20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213c24: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x213C24u;
    {
        const bool branch_taken_0x213c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213c24) {
            ctx->pc = 0x213CF4u;
            goto label_213cf4;
        }
    }
    ctx->pc = 0x213C2Cu;
label_213c2c:
    // 0x213c2c: 0x1aa00014  blez        $s5, . + 4 + (0x14 << 2)
    ctx->pc = 0x213C2Cu;
    {
        const bool branch_taken_0x213c2c = (GPR_S64(ctx, 21) <= 0);
        if (branch_taken_0x213c2c) {
            ctx->pc = 0x213C80u;
            goto label_213c80;
        }
    }
    ctx->pc = 0x213C34u;
    // 0x213c34: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x213c34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x213c38: 0x8463043a  lh          $v1, 0x43A($v1)
    ctx->pc = 0x213c38u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1082)));
    // 0x213c3c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x213c3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213c40: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x213c40u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x213c44: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x213c44u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x213c48: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x213c48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213c4c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x213c4cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x213c50: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x213c50u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x213c54: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x213C54u;
    {
        const bool branch_taken_0x213c54 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x213c54) {
            ctx->pc = 0x213C68u;
            goto label_213c68;
        }
    }
    ctx->pc = 0x213C5Cu;
    // 0x213c5c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x213c5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x213c60: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x213C60u;
    {
        const bool branch_taken_0x213c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213c60) {
            ctx->pc = 0x213D14u;
            goto label_213d14;
        }
    }
    ctx->pc = 0x213C68u;
label_213c68:
    // 0x213c68: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x213c68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x213c6c: 0x8483043a  lh          $v1, 0x43A($a0)
    ctx->pc = 0x213c6cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1082)));
    // 0x213c70: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x213c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x213c74: 0xa483043a  sh          $v1, 0x43A($a0)
    ctx->pc = 0x213c74u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1082), (uint16_t)GPR_U32(ctx, 3));
    // 0x213c78: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x213C78u;
    {
        const bool branch_taken_0x213c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213c78) {
            ctx->pc = 0x213CECu;
            goto label_213cec;
        }
    }
    ctx->pc = 0x213C80u;
label_213c80:
    // 0x213c80: 0x6a10015  bgez        $s5, . + 4 + (0x15 << 2)
    ctx->pc = 0x213C80u;
    {
        const bool branch_taken_0x213c80 = (GPR_S64(ctx, 21) >= 0);
        if (branch_taken_0x213c80) {
            ctx->pc = 0x213CD8u;
            goto label_213cd8;
        }
    }
    ctx->pc = 0x213C88u;
    // 0x213c88: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x213c88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x213c8c: 0x8463043a  lh          $v1, 0x43A($v1)
    ctx->pc = 0x213c8cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1082)));
    // 0x213c90: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x213c90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213c94: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x213c94u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x213c98: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x213c98u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x213c9c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x213c9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213ca0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x213ca0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x213ca4: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x213ca4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x213ca8: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x213CA8u;
    {
        const bool branch_taken_0x213ca8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x213ca8) {
            ctx->pc = 0x213CBCu;
            goto label_213cbc;
        }
    }
    ctx->pc = 0x213CB0u;
    // 0x213cb0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x213cb0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x213cb4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x213CB4u;
    {
        const bool branch_taken_0x213cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213cb4) {
            ctx->pc = 0x213D14u;
            goto label_213d14;
        }
    }
    ctx->pc = 0x213CBCu;
label_213cbc:
    // 0x213cbc: 0x0  nop
    ctx->pc = 0x213cbcu;
    // NOP
    // 0x213cc0: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x213cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x213cc4: 0x8483043a  lh          $v1, 0x43A($a0)
    ctx->pc = 0x213cc4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1082)));
    // 0x213cc8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x213cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x213ccc: 0xa483043a  sh          $v1, 0x43A($a0)
    ctx->pc = 0x213cccu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1082), (uint16_t)GPR_U32(ctx, 3));
    // 0x213cd0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x213CD0u;
    {
        const bool branch_taken_0x213cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213cd0) {
            ctx->pc = 0x213CECu;
            goto label_213cec;
        }
    }
    ctx->pc = 0x213CD8u;
label_213cd8:
    // 0x213cd8: 0x16a00004  bnez        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x213CD8u;
    {
        const bool branch_taken_0x213cd8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x213cd8) {
            ctx->pc = 0x213CECu;
            goto label_213cec;
        }
    }
    ctx->pc = 0x213CE0u;
    // 0x213ce0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x213ce0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x213ce4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x213CE4u;
    {
        const bool branch_taken_0x213ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213ce4) {
            ctx->pc = 0x213D14u;
            goto label_213d14;
        }
    }
    ctx->pc = 0x213CECu;
label_213cec:
    // 0x213cec: 0x0  nop
    ctx->pc = 0x213cecu;
    // NOP
    // 0x213cf0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x213cf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_213cf4:
    // 0x213cf4: 0x0  nop
    ctx->pc = 0x213cf4u;
    // NOP
    // 0x213cf8: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x213cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x213cfc: 0x84630446  lh          $v1, 0x446($v1)
    ctx->pc = 0x213cfcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1094)));
    // 0x213d00: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x213d00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213d04: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x213d04u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x213d08: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x213d08u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x213d0c: 0x1460ffc7  bnez        $v1, . + 4 + (-0x39 << 2)
    ctx->pc = 0x213D0Cu;
    {
        const bool branch_taken_0x213d0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x213d0c) {
            ctx->pc = 0x213C2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213c2c;
        }
    }
    ctx->pc = 0x213D14u;
label_213d14:
    // 0x213d14: 0x0  nop
    ctx->pc = 0x213d14u;
    // NOP
    // 0x213d18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x213d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x213d1c: 0x1643000d  bne         $s2, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x213D1Cu;
    {
        const bool branch_taken_0x213d1c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        if (branch_taken_0x213d1c) {
            ctx->pc = 0x213D54u;
            goto label_213d54;
        }
    }
    ctx->pc = 0x213D24u;
    // 0x213d24: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x213d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x213d28: 0x1663000a  bne         $s3, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x213D28u;
    {
        const bool branch_taken_0x213d28 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        if (branch_taken_0x213d28) {
            ctx->pc = 0x213D54u;
            goto label_213d54;
        }
    }
    ctx->pc = 0x213D30u;
    // 0x213d30: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x213d30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x213d34: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x213d34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x213d38: 0xa464044a  sh          $a0, 0x44A($v1)
    ctx->pc = 0x213d38u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1098), (uint16_t)GPR_U32(ctx, 4));
    // 0x213d3c: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x213d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x213d40: 0xa4600444  sh          $zero, 0x444($v1)
    ctx->pc = 0x213d40u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1092), (uint16_t)GPR_U32(ctx, 0));
    // 0x213d44: 0x1c3c  dsll32      $v1, $zero, 16
    ctx->pc = 0x213d44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) << (32 + 16));
    // 0x213d48: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x213d48u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x213d4c: 0x3bc3c  dsll32      $s7, $v1, 16
    ctx->pc = 0x213d4cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213d50: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x213d50u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
label_213d54:
    // 0x213d54: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x213d54u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x213d58: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x213d58u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x213d5c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x213d5cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x213d60: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x213d60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x213d64: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x213d64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x213d68: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x213d68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x213d6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x213d6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x213d70: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x213d70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x213d74: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x213d74u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x213d78: 0x3e00008  jr          $ra
    ctx->pc = 0x213D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213D80u;
label_213d80:
    // 0x213d80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x213d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x213d84: 0x97839464  lhu         $v1, -0x6B9C($gp)
    ctx->pc = 0x213d84u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939748)));
    // 0x213d88: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x213d88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x213d8c: 0x30630040  andi        $v1, $v1, 0x40
    ctx->pc = 0x213d8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x213d90: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x213D90u;
    {
        const bool branch_taken_0x213d90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x213d90) {
            ctx->pc = 0x213DA8u;
            goto label_213da8;
        }
    }
    ctx->pc = 0x213D98u;
    // 0x213d98: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x213d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x213d9c: 0xa7839308  sh          $v1, -0x6CF8($gp)
    ctx->pc = 0x213d9cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939400), (uint16_t)GPR_U32(ctx, 3));
    // 0x213da0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x213DA0u;
    {
        const bool branch_taken_0x213da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213da0) {
            ctx->pc = 0x213E24u;
            goto label_213e24;
        }
    }
    ctx->pc = 0x213DA8u;
label_213da8:
    // 0x213da8: 0x97839464  lhu         $v1, -0x6B9C($gp)
    ctx->pc = 0x213da8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939748)));
    // 0x213dac: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x213dacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x213db0: 0x30630020  andi        $v1, $v1, 0x20
    ctx->pc = 0x213db0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x213db4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x213DB4u;
    {
        const bool branch_taken_0x213db4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x213db4) {
            ctx->pc = 0x213DD0u;
            goto label_213dd0;
        }
    }
    ctx->pc = 0x213DBCu;
    // 0x213dbc: 0x97839464  lhu         $v1, -0x6B9C($gp)
    ctx->pc = 0x213dbcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939748)));
    // 0x213dc0: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x213dc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x213dc4: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x213dc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x213dc8: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x213DC8u;
    {
        const bool branch_taken_0x213dc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x213dc8) {
            ctx->pc = 0x213E24u;
            goto label_213e24;
        }
    }
    ctx->pc = 0x213DD0u;
label_213dd0:
    // 0x213dd0: 0x878392d4  lh          $v1, -0x6D2C($gp)
    ctx->pc = 0x213dd0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939348)));
    // 0x213dd4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x213dd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213dd8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x213dd8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x213ddc: 0x28610010  slti        $at, $v1, 0x10
    ctx->pc = 0x213ddcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x213de0: 0x14200010  bnez        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x213DE0u;
    {
        const bool branch_taken_0x213de0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x213de0) {
            ctx->pc = 0x213E24u;
            goto label_213e24;
        }
    }
    ctx->pc = 0x213DE8u;
    // 0x213de8: 0x878393d0  lh          $v1, -0x6C30($gp)
    ctx->pc = 0x213de8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939600)));
    // 0x213dec: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x213decu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213df0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x213df0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x213df4: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x213df4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x213df8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x213df8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x213dfc: 0x24636060  addiu       $v1, $v1, 0x6060
    ctx->pc = 0x213dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24672));
    // 0x213e00: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x213e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x213e04: 0x84640002  lh          $a0, 0x2($v1)
    ctx->pc = 0x213e04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x213e08: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x213e08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x213e0c: 0x84236082  lh          $v1, 0x6082($at)
    ctx->pc = 0x213e0cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x276082u));
    // 0x213e10: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x213e10u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x213e14: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x213e14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x213e18: 0x9783931c  lhu         $v1, -0x6CE4($gp)
    ctx->pc = 0x213e18u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939420)));
    // 0x213e1c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x213e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x213e20: 0xa783931c  sh          $v1, -0x6CE4($gp)
    ctx->pc = 0x213e20u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939420), (uint16_t)GPR_U32(ctx, 3));
label_213e24:
    // 0x213e24: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x213e24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x213e28: 0x3e00008  jr          $ra
    ctx->pc = 0x213E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213E30u;
label_213e30:
    // 0x213e30: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x213e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x213e34: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x213e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x213e38: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x213e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x213e3c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x213e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x213e40: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x213e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x213e44: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x213e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x213e48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x213e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x213e4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x213e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x213e50: 0xafa40070  sw          $a0, 0x70($sp)
    ctx->pc = 0x213e50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 4));
    // 0x213e54: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x213e54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x213e58: 0x90630473  lbu         $v1, 0x473($v1)
    ctx->pc = 0x213e58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1139)));
    // 0x213e5c: 0x31ebc  dsll32      $v1, $v1, 26
    ctx->pc = 0x213e5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 26));
    // 0x213e60: 0x31fbe  dsrl32      $v1, $v1, 30
    ctx->pc = 0x213e60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 30));
    // 0x213e64: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x213E64u;
    {
        const bool branch_taken_0x213e64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x213e64) {
            ctx->pc = 0x213E90u;
            goto label_213e90;
        }
    }
    ctx->pc = 0x213E6Cu;
    // 0x213e6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x213e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x213e70: 0x8fa60070  lw          $a2, 0x70($sp)
    ctx->pc = 0x213e70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x213e74: 0x90c50473  lbu         $a1, 0x473($a2)
    ctx->pc = 0x213e74u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1139)));
    // 0x213e78: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x213e78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x213e7c: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x213e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x213e80: 0x2403ffcf  addiu       $v1, $zero, -0x31
    ctx->pc = 0x213e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967247));
    // 0x213e84: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x213e84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x213e88: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x213e88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x213e8c: 0xa0c30473  sb          $v1, 0x473($a2)
    ctx->pc = 0x213e8cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1139), (uint8_t)GPR_U32(ctx, 3));
label_213e90:
    // 0x213e90: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x213e90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x213e94: 0x24760064  addiu       $s6, $v1, 0x64
    ctx->pc = 0x213e94u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
    // 0x213e98: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x213e98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x213e9c: 0x2470006c  addiu       $s0, $v1, 0x6C
    ctx->pc = 0x213e9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 108));
    // 0x213ea0: 0x86c30000  lh          $v1, 0x0($s6)
    ctx->pc = 0x213ea0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x213ea4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x213ea4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213ea8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x213ea8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x213eac: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x213eacu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x213eb0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x213eb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213eb4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x213eb4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x213eb8: 0x83a023  subu        $s4, $a0, $v1
    ctx->pc = 0x213eb8u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x213ebc: 0x86c30002  lh          $v1, 0x2($s6)
    ctx->pc = 0x213ebcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x213ec0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x213ec0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213ec4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x213ec4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x213ec8: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x213ec8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x213ecc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x213eccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213ed0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x213ed0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x213ed4: 0x83a823  subu        $s5, $a0, $v1
    ctx->pc = 0x213ed4u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x213ed8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x213ed8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213edc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x213edcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213ee0: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x213ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x213ee4: 0x84830444  lh          $v1, 0x444($a0)
    ctx->pc = 0x213ee4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1092)));
    // 0x213ee8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x213ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x213eec: 0xa4830444  sh          $v1, 0x444($a0)
    ctx->pc = 0x213eecu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1092), (uint16_t)GPR_U32(ctx, 3));
    // 0x213ef0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x213ef0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213ef4: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x213EF4u;
    {
        const bool branch_taken_0x213ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213ef4) {
            ctx->pc = 0x213FC4u;
            goto label_213fc4;
        }
    }
    ctx->pc = 0x213EFCu;
label_213efc:
    // 0x213efc: 0x1a800014  blez        $s4, . + 4 + (0x14 << 2)
    ctx->pc = 0x213EFCu;
    {
        const bool branch_taken_0x213efc = (GPR_S64(ctx, 20) <= 0);
        if (branch_taken_0x213efc) {
            ctx->pc = 0x213F50u;
            goto label_213f50;
        }
    }
    ctx->pc = 0x213F04u;
    // 0x213f04: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x213f04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x213f08: 0x84630438  lh          $v1, 0x438($v1)
    ctx->pc = 0x213f08u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1080)));
    // 0x213f0c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x213f0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213f10: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x213f10u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x213f14: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x213f14u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x213f18: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x213f18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213f1c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x213f1cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x213f20: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x213f20u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x213f24: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x213F24u;
    {
        const bool branch_taken_0x213f24 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x213f24) {
            ctx->pc = 0x213F38u;
            goto label_213f38;
        }
    }
    ctx->pc = 0x213F2Cu;
    // 0x213f2c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x213f2cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x213f30: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x213F30u;
    {
        const bool branch_taken_0x213f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213f30) {
            ctx->pc = 0x213FE4u;
            goto label_213fe4;
        }
    }
    ctx->pc = 0x213F38u;
label_213f38:
    // 0x213f38: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x213f38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x213f3c: 0x84830438  lh          $v1, 0x438($a0)
    ctx->pc = 0x213f3cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1080)));
    // 0x213f40: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x213f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x213f44: 0xa4830438  sh          $v1, 0x438($a0)
    ctx->pc = 0x213f44u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1080), (uint16_t)GPR_U32(ctx, 3));
    // 0x213f48: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x213F48u;
    {
        const bool branch_taken_0x213f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213f48) {
            ctx->pc = 0x213FBCu;
            goto label_213fbc;
        }
    }
    ctx->pc = 0x213F50u;
label_213f50:
    // 0x213f50: 0x6810015  bgez        $s4, . + 4 + (0x15 << 2)
    ctx->pc = 0x213F50u;
    {
        const bool branch_taken_0x213f50 = (GPR_S64(ctx, 20) >= 0);
        if (branch_taken_0x213f50) {
            ctx->pc = 0x213FA8u;
            goto label_213fa8;
        }
    }
    ctx->pc = 0x213F58u;
    // 0x213f58: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x213f58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x213f5c: 0x84630438  lh          $v1, 0x438($v1)
    ctx->pc = 0x213f5cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1080)));
    // 0x213f60: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x213f60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213f64: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x213f64u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x213f68: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x213f68u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x213f6c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x213f6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213f70: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x213f70u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x213f74: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x213f74u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x213f78: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x213F78u;
    {
        const bool branch_taken_0x213f78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x213f78) {
            ctx->pc = 0x213F8Cu;
            goto label_213f8c;
        }
    }
    ctx->pc = 0x213F80u;
    // 0x213f80: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x213f80u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x213f84: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x213F84u;
    {
        const bool branch_taken_0x213f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213f84) {
            ctx->pc = 0x213FE4u;
            goto label_213fe4;
        }
    }
    ctx->pc = 0x213F8Cu;
label_213f8c:
    // 0x213f8c: 0x0  nop
    ctx->pc = 0x213f8cu;
    // NOP
    // 0x213f90: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x213f90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x213f94: 0x84830438  lh          $v1, 0x438($a0)
    ctx->pc = 0x213f94u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1080)));
    // 0x213f98: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x213f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x213f9c: 0xa4830438  sh          $v1, 0x438($a0)
    ctx->pc = 0x213f9cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1080), (uint16_t)GPR_U32(ctx, 3));
    // 0x213fa0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x213FA0u;
    {
        const bool branch_taken_0x213fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213fa0) {
            ctx->pc = 0x213FBCu;
            goto label_213fbc;
        }
    }
    ctx->pc = 0x213FA8u;
label_213fa8:
    // 0x213fa8: 0x16800004  bnez        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x213FA8u;
    {
        const bool branch_taken_0x213fa8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x213fa8) {
            ctx->pc = 0x213FBCu;
            goto label_213fbc;
        }
    }
    ctx->pc = 0x213FB0u;
    // 0x213fb0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x213fb0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x213fb4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x213FB4u;
    {
        const bool branch_taken_0x213fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213fb4) {
            ctx->pc = 0x213FE4u;
            goto label_213fe4;
        }
    }
    ctx->pc = 0x213FBCu;
label_213fbc:
    // 0x213fbc: 0x0  nop
    ctx->pc = 0x213fbcu;
    // NOP
    // 0x213fc0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x213fc0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_213fc4:
    // 0x213fc4: 0x0  nop
    ctx->pc = 0x213fc4u;
    // NOP
    // 0x213fc8: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x213fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x213fcc: 0x84630446  lh          $v1, 0x446($v1)
    ctx->pc = 0x213fccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1094)));
    // 0x213fd0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x213fd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x213fd4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x213fd4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x213fd8: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x213fd8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x213fdc: 0x1460ffc7  bnez        $v1, . + 4 + (-0x39 << 2)
    ctx->pc = 0x213FDCu;
    {
        const bool branch_taken_0x213fdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x213fdc) {
            ctx->pc = 0x213EFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213efc;
        }
    }
    ctx->pc = 0x213FE4u;
label_213fe4:
    // 0x213fe4: 0x0  nop
    ctx->pc = 0x213fe4u;
    // NOP
    // 0x213fe8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x213fe8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213fec: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x213FECu;
    {
        const bool branch_taken_0x213fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213fec) {
            ctx->pc = 0x2140BCu;
            goto label_2140bc;
        }
    }
    ctx->pc = 0x213FF4u;
label_213ff4:
    // 0x213ff4: 0x1aa00014  blez        $s5, . + 4 + (0x14 << 2)
    ctx->pc = 0x213FF4u;
    {
        const bool branch_taken_0x213ff4 = (GPR_S64(ctx, 21) <= 0);
        if (branch_taken_0x213ff4) {
            ctx->pc = 0x214048u;
            goto label_214048;
        }
    }
    ctx->pc = 0x213FFCu;
    // 0x213ffc: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x213ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x214000: 0x8463043a  lh          $v1, 0x43A($v1)
    ctx->pc = 0x214000u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1082)));
    // 0x214004: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x214004u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214008: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x214008u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21400c: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x21400cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x214010: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x214010u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214014: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x214014u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x214018: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x214018u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x21401c: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x21401Cu;
    {
        const bool branch_taken_0x21401c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21401c) {
            ctx->pc = 0x214030u;
            goto label_214030;
        }
    }
    ctx->pc = 0x214024u;
    // 0x214024: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x214024u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x214028: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x214028u;
    {
        const bool branch_taken_0x214028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214028) {
            ctx->pc = 0x2140DCu;
            goto label_2140dc;
        }
    }
    ctx->pc = 0x214030u;
label_214030:
    // 0x214030: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x214030u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x214034: 0x8483043a  lh          $v1, 0x43A($a0)
    ctx->pc = 0x214034u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1082)));
    // 0x214038: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x214038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x21403c: 0xa483043a  sh          $v1, 0x43A($a0)
    ctx->pc = 0x21403cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1082), (uint16_t)GPR_U32(ctx, 3));
    // 0x214040: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x214040u;
    {
        const bool branch_taken_0x214040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214040) {
            ctx->pc = 0x2140B4u;
            goto label_2140b4;
        }
    }
    ctx->pc = 0x214048u;
label_214048:
    // 0x214048: 0x6a10015  bgez        $s5, . + 4 + (0x15 << 2)
    ctx->pc = 0x214048u;
    {
        const bool branch_taken_0x214048 = (GPR_S64(ctx, 21) >= 0);
        if (branch_taken_0x214048) {
            ctx->pc = 0x2140A0u;
            goto label_2140a0;
        }
    }
    ctx->pc = 0x214050u;
    // 0x214050: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x214050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x214054: 0x8463043a  lh          $v1, 0x43A($v1)
    ctx->pc = 0x214054u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1082)));
    // 0x214058: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x214058u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21405c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21405cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x214060: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x214060u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x214064: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x214064u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214068: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x214068u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21406c: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x21406cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x214070: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x214070u;
    {
        const bool branch_taken_0x214070 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x214070) {
            ctx->pc = 0x214084u;
            goto label_214084;
        }
    }
    ctx->pc = 0x214078u;
    // 0x214078: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x214078u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21407c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x21407Cu;
    {
        const bool branch_taken_0x21407c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21407c) {
            ctx->pc = 0x2140DCu;
            goto label_2140dc;
        }
    }
    ctx->pc = 0x214084u;
label_214084:
    // 0x214084: 0x0  nop
    ctx->pc = 0x214084u;
    // NOP
    // 0x214088: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x214088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21408c: 0x8483043a  lh          $v1, 0x43A($a0)
    ctx->pc = 0x21408cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1082)));
    // 0x214090: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x214090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x214094: 0xa483043a  sh          $v1, 0x43A($a0)
    ctx->pc = 0x214094u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1082), (uint16_t)GPR_U32(ctx, 3));
    // 0x214098: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x214098u;
    {
        const bool branch_taken_0x214098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214098) {
            ctx->pc = 0x2140B4u;
            goto label_2140b4;
        }
    }
    ctx->pc = 0x2140A0u;
label_2140a0:
    // 0x2140a0: 0x16a00004  bnez        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x2140A0u;
    {
        const bool branch_taken_0x2140a0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x2140a0) {
            ctx->pc = 0x2140B4u;
            goto label_2140b4;
        }
    }
    ctx->pc = 0x2140A8u;
    // 0x2140a8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x2140a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2140ac: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2140ACu;
    {
        const bool branch_taken_0x2140ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2140ac) {
            ctx->pc = 0x2140DCu;
            goto label_2140dc;
        }
    }
    ctx->pc = 0x2140B4u;
label_2140b4:
    // 0x2140b4: 0x0  nop
    ctx->pc = 0x2140b4u;
    // NOP
    // 0x2140b8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2140b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2140bc:
    // 0x2140bc: 0x0  nop
    ctx->pc = 0x2140bcu;
    // NOP
    // 0x2140c0: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x2140c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2140c4: 0x84630446  lh          $v1, 0x446($v1)
    ctx->pc = 0x2140c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1094)));
    // 0x2140c8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2140c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2140cc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2140ccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2140d0: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x2140d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2140d4: 0x1460ffc7  bnez        $v1, . + 4 + (-0x39 << 2)
    ctx->pc = 0x2140D4u;
    {
        const bool branch_taken_0x2140d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2140d4) {
            ctx->pc = 0x213FF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213ff4;
        }
    }
    ctx->pc = 0x2140DCu;
label_2140dc:
    // 0x2140dc: 0x0  nop
    ctx->pc = 0x2140dcu;
    // NOP
    // 0x2140e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2140e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2140e4: 0x16430007  bne         $s2, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2140E4u;
    {
        const bool branch_taken_0x2140e4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        if (branch_taken_0x2140e4) {
            ctx->pc = 0x214104u;
            goto label_214104;
        }
    }
    ctx->pc = 0x2140ECu;
    // 0x2140ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2140ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2140f0: 0x16630004  bne         $s3, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2140F0u;
    {
        const bool branch_taken_0x2140f0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        if (branch_taken_0x2140f0) {
            ctx->pc = 0x214104u;
            goto label_214104;
        }
    }
    ctx->pc = 0x2140F8u;
    // 0x2140f8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x2140f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2140fc: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x2140fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x214100: 0xa464044a  sh          $a0, 0x44A($v1)
    ctx->pc = 0x214100u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1098), (uint16_t)GPR_U32(ctx, 4));
label_214104:
    // 0x214104: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x214104u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x214108: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x214108u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21410c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x21410cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x214110: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x214110u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x214114: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x214114u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x214118: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x214118u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21411c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21411cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214120: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x214120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x214124: 0x3e00008  jr          $ra
    ctx->pc = 0x214124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21412Cu;
    // 0x21412c: 0x0  nop
    ctx->pc = 0x21412cu;
    // NOP
    // 0x214130: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x214130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x214134: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x214134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x214138: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x214138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x21413c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x21413cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214140: 0xc086108  jal         func_218420
    ctx->pc = 0x214140u;
    SET_GPR_U32(ctx, 31, 0x214148u);
    ctx->pc = 0x218420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218420u, 0x214140u, 0x214148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214148u;
label_214148:
    // 0x214148: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x214148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21414c: 0xc085a44  jal         func_216910
    ctx->pc = 0x21414Cu;
    SET_GPR_U32(ctx, 31, 0x214154u);
    ctx->pc = 0x216910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216910u, 0x21414Cu, 0x214154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214154u;
label_214154:
    // 0x214154: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x214154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214158: 0x84420448  lh          $v0, 0x448($v0)
    ctx->pc = 0x214158u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 1096)));
    // 0x21415c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21415cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x214160: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x214160u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x214164: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x214164u;
    {
        const bool branch_taken_0x214164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x214164) {
            ctx->pc = 0x21417Cu;
            goto label_21417c;
        }
    }
    ctx->pc = 0x21416Cu;
    // 0x21416c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x21416cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214170: 0xa4400448  sh          $zero, 0x448($v0)
    ctx->pc = 0x214170u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 1096), (uint16_t)GPR_U32(ctx, 0));
    // 0x214174: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x214174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214178: 0xa440044a  sh          $zero, 0x44A($v0)
    ctx->pc = 0x214178u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 1098), (uint16_t)GPR_U32(ctx, 0));
label_21417c:
    // 0x21417c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x21417cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214180: 0xc083d08  jal         func_20F420
    ctx->pc = 0x214180u;
    SET_GPR_U32(ctx, 31, 0x214188u);
    ctx->pc = 0x20F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F420u, 0x214180u, 0x214188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214188u;
label_214188:
    // 0x214188: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x214188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21418c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21418cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x214190: 0x3e00008  jr          $ra
    ctx->pc = 0x214190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214198u;
    // 0x214198: 0x0  nop
    ctx->pc = 0x214198u;
    // NOP
    // 0x21419c: 0x0  nop
    ctx->pc = 0x21419cu;
    // NOP
    ctx->pc = 0x2141a0u;
}
