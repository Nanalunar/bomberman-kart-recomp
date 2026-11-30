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

// Function: sub_002330A0
// Address: 0x2330a0 - 0x233a90
void sub_002330A0_0x2330a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002330A0_0x2330a0");
#endif

    switch (ctx->pc) {
        case 0x233128u: goto label_233128;
        case 0x233180u: goto label_233180;
        case 0x2331b4u: goto label_2331b4;
        case 0x233214u: goto label_233214;
        case 0x233264u: goto label_233264;
        case 0x233290u: goto label_233290;
        case 0x2332bcu: goto label_2332bc;
        case 0x23337cu: goto label_23337c;
        case 0x2333a8u: goto label_2333a8;
        case 0x2333d4u: goto label_2333d4;
        case 0x233488u: goto label_233488;
        case 0x2334d4u: goto label_2334d4;
        case 0x233500u: goto label_233500;
        case 0x23352cu: goto label_23352c;
        case 0x2335ecu: goto label_2335ec;
        case 0x233618u: goto label_233618;
        case 0x233644u: goto label_233644;
        case 0x233748u: goto label_233748;
        case 0x23389cu: goto label_23389c;
        case 0x2338acu: goto label_2338ac;
        case 0x233934u: goto label_233934;
        case 0x233944u: goto label_233944;
        case 0x2339ecu: goto label_2339ec;
        case 0x2339fcu: goto label_2339fc;
        case 0x233a4cu: goto label_233a4c;
        default: break;
    }

    ctx->pc = 0x2330a0u;

    // 0x2330a0: 0x27bdfcb0  addiu       $sp, $sp, -0x350
    ctx->pc = 0x2330a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966448));
    // 0x2330a4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2330a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2330a8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2330a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2330ac: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2330acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2330b0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2330b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2330b4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2330b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2330b8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2330b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2330bc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2330bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2330c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2330c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2330c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2330c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2330c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2330c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2330cc: 0xafa40310  sw          $a0, 0x310($sp)
    ctx->pc = 0x2330ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 784), GPR_U32(ctx, 4));
    // 0x2330d0: 0xa7a50320  sh          $a1, 0x320($sp)
    ctx->pc = 0x2330d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 800), (uint16_t)GPR_U32(ctx, 5));
    // 0x2330d4: 0xa7a60330  sh          $a2, 0x330($sp)
    ctx->pc = 0x2330d4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 816), (uint16_t)GPR_U32(ctx, 6));
    // 0x2330d8: 0xa7a70340  sh          $a3, 0x340($sp)
    ctx->pc = 0x2330d8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 832), (uint16_t)GPR_U32(ctx, 7));
    // 0x2330dc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2330dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2330e0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2330e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2330e4: 0xa7a20304  sh          $v0, 0x304($sp)
    ctx->pc = 0x2330e4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 772), (uint16_t)GPR_U32(ctx, 2));
    // 0x2330e8: 0x87a50320  lh          $a1, 0x320($sp)
    ctx->pc = 0x2330e8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 800)));
    // 0x2330ec: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x2330ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2330f0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2330f0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2330f4: 0x87a30330  lh          $v1, 0x330($sp)
    ctx->pc = 0x2330f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 816)));
    // 0x2330f8: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x2330f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2330fc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2330fcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x233100: 0x44082a  slt         $at, $v0, $a0
    ctx->pc = 0x233100u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x233104: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x233104u;
    {
        const bool branch_taken_0x233104 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x233104) {
            ctx->pc = 0x23311Cu;
            goto label_23311c;
        }
    }
    ctx->pc = 0x23310Cu;
    // 0x23310c: 0x8fa30310  lw          $v1, 0x310($sp)
    ctx->pc = 0x23310cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x233110: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x233110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x233114: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x233114u;
    {
        const bool branch_taken_0x233114 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x233114) {
            ctx->pc = 0x233128u;
            goto label_233128;
        }
    }
    ctx->pc = 0x23311Cu;
label_23311c:
    // 0x23311c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23311cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x233120: 0x1000024e  b           . + 4 + (0x24E << 2)
    ctx->pc = 0x233120u;
    {
        const bool branch_taken_0x233120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x233120) {
            ctx->pc = 0x233A5Cu;
            goto label_233a5c;
        }
    }
    ctx->pc = 0x233128u;
label_233128:
    // 0x233128: 0x87a20340  lh          $v0, 0x340($sp)
    ctx->pc = 0x233128u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 832)));
    // 0x23312c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23312cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233130: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x233130u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x233134: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x233134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x233138: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x233138u;
    {
        const bool branch_taken_0x233138 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x233138) {
            ctx->pc = 0x233180u;
            goto label_233180;
        }
    }
    ctx->pc = 0x233140u;
    // 0x233140: 0x8fa20310  lw          $v0, 0x310($sp)
    ctx->pc = 0x233140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x233144: 0x84420012  lh          $v0, 0x12($v0)
    ctx->pc = 0x233144u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x233148: 0xa7a202fe  sh          $v0, 0x2FE($sp)
    ctx->pc = 0x233148u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 766), (uint16_t)GPR_U32(ctx, 2));
    // 0x23314c: 0x8fa40310  lw          $a0, 0x310($sp)
    ctx->pc = 0x23314cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x233150: 0x84820014  lh          $v0, 0x14($a0)
    ctx->pc = 0x233150u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x233154: 0xa7a20300  sh          $v0, 0x300($sp)
    ctx->pc = 0x233154u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 768), (uint16_t)GPR_U32(ctx, 2));
    // 0x233158: 0x878393e4  lh          $v1, -0x6C1C($gp)
    ctx->pc = 0x233158u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x23315c: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x23315cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x233160: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x233160u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x233164: 0x3842000e  xori        $v0, $v0, 0xE
    ctx->pc = 0x233164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)14);
    // 0x233168: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x233168u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x23316c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23316cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233170: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x233170u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x233174: 0xa7a2030e  sh          $v0, 0x30E($sp)
    ctx->pc = 0x233174u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 782), (uint16_t)GPR_U32(ctx, 2));
    // 0x233178: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x233178u;
    {
        const bool branch_taken_0x233178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x233178) {
            ctx->pc = 0x2331A4u;
            goto label_2331a4;
        }
    }
    ctx->pc = 0x233180u;
label_233180:
    // 0x233180: 0x8fa20310  lw          $v0, 0x310($sp)
    ctx->pc = 0x233180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x233184: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x233184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x233188: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x233188u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x23318c: 0xa7a202fe  sh          $v0, 0x2FE($sp)
    ctx->pc = 0x23318cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 766), (uint16_t)GPR_U32(ctx, 2));
    // 0x233190: 0x8fa40310  lw          $a0, 0x310($sp)
    ctx->pc = 0x233190u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x233194: 0x8c820150  lw          $v0, 0x150($a0)
    ctx->pc = 0x233194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 336)));
    // 0x233198: 0x8443000c  lh          $v1, 0xC($v0)
    ctx->pc = 0x233198u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x23319c: 0xa7a30300  sh          $v1, 0x300($sp)
    ctx->pc = 0x23319cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 768), (uint16_t)GPR_U32(ctx, 3));
    // 0x2331a0: 0xa7a0030e  sh          $zero, 0x30E($sp)
    ctx->pc = 0x2331a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 782), (uint16_t)GPR_U32(ctx, 0));
label_2331a4:
    // 0x2331a4: 0x87a20320  lh          $v0, 0x320($sp)
    ctx->pc = 0x2331a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 800)));
    // 0x2331a8: 0xa7a2030c  sh          $v0, 0x30C($sp)
    ctx->pc = 0x2331a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 780), (uint16_t)GPR_U32(ctx, 2));
    // 0x2331ac: 0x10000151  b           . + 4 + (0x151 << 2)
    ctx->pc = 0x2331ACu;
    {
        const bool branch_taken_0x2331ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2331ac) {
            ctx->pc = 0x2336F4u;
            goto label_2336f4;
        }
    }
    ctx->pc = 0x2331B4u;
label_2331b4:
    // 0x2331b4: 0x87a302fe  lh          $v1, 0x2FE($sp)
    ctx->pc = 0x2331b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 766)));
    // 0x2331b8: 0x87a2030c  lh          $v0, 0x30C($sp)
    ctx->pc = 0x2331b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 780)));
    // 0x2331bc: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2331bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2331c0: 0x2bc3c  dsll32      $s7, $v0, 16
    ctx->pc = 0x2331c0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2331c4: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x2331c4u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    // 0x2331c8: 0x87a302fe  lh          $v1, 0x2FE($sp)
    ctx->pc = 0x2331c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 766)));
    // 0x2331cc: 0x87a2030c  lh          $v0, 0x30C($sp)
    ctx->pc = 0x2331ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 780)));
    // 0x2331d0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2331d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2331d4: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x2331d4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2331d8: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x2331d8u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x2331dc: 0x87a30300  lh          $v1, 0x300($sp)
    ctx->pc = 0x2331dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 768)));
    // 0x2331e0: 0x87a2030c  lh          $v0, 0x30C($sp)
    ctx->pc = 0x2331e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 780)));
    // 0x2331e4: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2331e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2331e8: 0x2f43c  dsll32      $fp, $v0, 16
    ctx->pc = 0x2331e8u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2331ec: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x2331ecu;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
    // 0x2331f0: 0x87a20300  lh          $v0, 0x300($sp)
    ctx->pc = 0x2331f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 768)));
    // 0x2331f4: 0x87a3030c  lh          $v1, 0x30C($sp)
    ctx->pc = 0x2331f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 780)));
    // 0x2331f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2331f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2331fc: 0x2b43c  dsll32      $s6, $v0, 16
    ctx->pc = 0x2331fcu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233200: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x233200u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x233204: 0x17943c  dsll32      $s2, $s7, 16
    ctx->pc = 0x233204u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 23) << (32 + 16));
    // 0x233208: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x233208u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x23320c: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x23320Cu;
    {
        const bool branch_taken_0x23320c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23320c) {
            ctx->pc = 0x233454u;
            goto label_233454;
        }
    }
    ctx->pc = 0x233214u;
label_233214:
    // 0x233214: 0x0  nop
    ctx->pc = 0x233214u;
    // NOP
    // 0x233218: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x233218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x23321c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23321cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x233220: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x233220u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x233224: 0x14200041  bnez        $at, . + 4 + (0x41 << 2)
    ctx->pc = 0x233224u;
    {
        const bool branch_taken_0x233224 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x233224) {
            ctx->pc = 0x23332Cu;
            goto label_23332c;
        }
    }
    ctx->pc = 0x23322Cu;
    // 0x23322c: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x23322cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x233230: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x233230u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x233234: 0x28410013  slti        $at, $v0, 0x13
    ctx->pc = 0x233234u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x233238: 0x1020003c  beqz        $at, . + 4 + (0x3C << 2)
    ctx->pc = 0x233238u;
    {
        const bool branch_taken_0x233238 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x233238) {
            ctx->pc = 0x23332Cu;
            goto label_23332c;
        }
    }
    ctx->pc = 0x233240u;
    // 0x233240: 0x1e143c  dsll32      $v0, $fp, 16
    ctx->pc = 0x233240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) << (32 + 16));
    // 0x233244: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x233244u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x233248: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x233248u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x23324c: 0x14200037  bnez        $at, . + 4 + (0x37 << 2)
    ctx->pc = 0x23324Cu;
    {
        const bool branch_taken_0x23324c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x23324c) {
            ctx->pc = 0x23332Cu;
            goto label_23332c;
        }
    }
    ctx->pc = 0x233254u;
    // 0x233254: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x233254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233258: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x233258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23325c: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x23325Cu;
    SET_GPR_U32(ctx, 31, 0x233264u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x23325Cu, 0x233264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233264u;
label_233264:
    // 0x233264: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x233264u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x233268: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x233268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x23326c: 0x30450001  andi        $a1, $v0, 0x1
    ctx->pc = 0x23326cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x233270: 0x10a0002e  beqz        $a1, . + 4 + (0x2E << 2)
    ctx->pc = 0x233270u;
    {
        const bool branch_taken_0x233270 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x233270) {
            ctx->pc = 0x23332Cu;
            goto label_23332c;
        }
    }
    ctx->pc = 0x233278u;
    // 0x233278: 0x8fa20310  lw          $v0, 0x310($sp)
    ctx->pc = 0x233278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x23327c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x23327cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233280: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x233280u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233284: 0x84460002  lh          $a2, 0x2($v0)
    ctx->pc = 0x233284u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x233288: 0xc086ce0  jal         func_21B380
    ctx->pc = 0x233288u;
    SET_GPR_U32(ctx, 31, 0x233290u);
    ctx->pc = 0x21B380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B380u, 0x233288u, 0x233290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233290u;
label_233290:
    // 0x233290: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x233290u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233294: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x233294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x233298: 0x12220024  beq         $s1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x233298u;
    {
        const bool branch_taken_0x233298 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x233298) {
            ctx->pc = 0x23332Cu;
            goto label_23332c;
        }
    }
    ctx->pc = 0x2332A0u;
    // 0x2332a0: 0x87a2030e  lh          $v0, 0x30E($sp)
    ctx->pc = 0x2332a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 782)));
    // 0x2332a4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2332A4u;
    {
        const bool branch_taken_0x2332a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2332a4) {
            ctx->pc = 0x2332C4u;
            goto label_2332c4;
        }
    }
    ctx->pc = 0x2332ACu;
    // 0x2332ac: 0x8fa40310  lw          $a0, 0x310($sp)
    ctx->pc = 0x2332acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x2332b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2332b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2332b4: 0xc08cbc0  jal         func_232F00
    ctx->pc = 0x2332B4u;
    SET_GPR_U32(ctx, 31, 0x2332BCu);
    ctx->pc = 0x232F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232F00u, 0x2332B4u, 0x2332BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2332BCu;
label_2332bc:
    // 0x2332bc: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2332BCu;
    {
        const bool branch_taken_0x2332bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2332bc) {
            ctx->pc = 0x23332Cu;
            goto label_23332c;
        }
    }
    ctx->pc = 0x2332C4u;
label_2332c4:
    // 0x2332c4: 0x0  nop
    ctx->pc = 0x2332c4u;
    // NOP
    // 0x2332c8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2332c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2332cc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2332ccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2332d0: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2332d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2332d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2332d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2332d8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2332d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2332dc: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x2332dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2332e0: 0xa47200a0  sh          $s2, 0xA0($v1)
    ctx->pc = 0x2332e0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 160), (uint16_t)GPR_U32(ctx, 18));
    // 0x2332e4: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x2332e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2332e8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2332e8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2332ec: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2332ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2332f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2332f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2332f4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2332f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2332f8: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x2332f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x2332fc: 0xa47e00a2  sh          $fp, 0xA2($v1)
    ctx->pc = 0x2332fcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 162), (uint16_t)GPR_U32(ctx, 30));
    // 0x233300: 0x86240002  lh          $a0, 0x2($s1)
    ctx->pc = 0x233300u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x233304: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x233304u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x233308: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x233308u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23330c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x23330cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x233310: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x233310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x233314: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x233314u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x233318: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x233318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x23331c: 0xa44400a4  sh          $a0, 0xA4($v0)
    ctx->pc = 0x23331cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 164), (uint16_t)GPR_U32(ctx, 4));
    // 0x233320: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x233320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x233324: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x233324u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233328: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x233328u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_23332c:
    // 0x23332c: 0x0  nop
    ctx->pc = 0x23332cu;
    // NOP
    // 0x233330: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x233330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x233334: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x233334u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x233338: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x233338u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x23333c: 0x14200041  bnez        $at, . + 4 + (0x41 << 2)
    ctx->pc = 0x23333Cu;
    {
        const bool branch_taken_0x23333c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x23333c) {
            ctx->pc = 0x233444u;
            goto label_233444;
        }
    }
    ctx->pc = 0x233344u;
    // 0x233344: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x233344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x233348: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x233348u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23334c: 0x28410013  slti        $at, $v0, 0x13
    ctx->pc = 0x23334cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x233350: 0x1020003c  beqz        $at, . + 4 + (0x3C << 2)
    ctx->pc = 0x233350u;
    {
        const bool branch_taken_0x233350 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x233350) {
            ctx->pc = 0x233444u;
            goto label_233444;
        }
    }
    ctx->pc = 0x233358u;
    // 0x233358: 0x16143c  dsll32      $v0, $s6, 16
    ctx->pc = 0x233358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 16));
    // 0x23335c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23335cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x233360: 0x2841000f  slti        $at, $v0, 0xF
    ctx->pc = 0x233360u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x233364: 0x10200037  beqz        $at, . + 4 + (0x37 << 2)
    ctx->pc = 0x233364u;
    {
        const bool branch_taken_0x233364 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x233364) {
            ctx->pc = 0x233444u;
            goto label_233444;
        }
    }
    ctx->pc = 0x23336Cu;
    // 0x23336c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x23336cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233370: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x233370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233374: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x233374u;
    SET_GPR_U32(ctx, 31, 0x23337Cu);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x233374u, 0x23337Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23337Cu;
label_23337c:
    // 0x23337c: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x23337cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x233380: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x233380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x233384: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x233384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x233388: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x233388u;
    {
        const bool branch_taken_0x233388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x233388) {
            ctx->pc = 0x233444u;
            goto label_233444;
        }
    }
    ctx->pc = 0x233390u;
    // 0x233390: 0x8fa20310  lw          $v0, 0x310($sp)
    ctx->pc = 0x233390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x233394: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x233394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233398: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x233398u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23339c: 0x84460002  lh          $a2, 0x2($v0)
    ctx->pc = 0x23339cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2333a0: 0xc086ce0  jal         func_21B380
    ctx->pc = 0x2333A0u;
    SET_GPR_U32(ctx, 31, 0x2333A8u);
    ctx->pc = 0x21B380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B380u, 0x2333A0u, 0x2333A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2333A8u;
label_2333a8:
    // 0x2333a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2333a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2333ac: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2333acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2333b0: 0x12220024  beq         $s1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x2333B0u;
    {
        const bool branch_taken_0x2333b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2333b0) {
            ctx->pc = 0x233444u;
            goto label_233444;
        }
    }
    ctx->pc = 0x2333B8u;
    // 0x2333b8: 0x87a2030e  lh          $v0, 0x30E($sp)
    ctx->pc = 0x2333b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 782)));
    // 0x2333bc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2333BCu;
    {
        const bool branch_taken_0x2333bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2333bc) {
            ctx->pc = 0x2333DCu;
            goto label_2333dc;
        }
    }
    ctx->pc = 0x2333C4u;
    // 0x2333c4: 0x8fa40310  lw          $a0, 0x310($sp)
    ctx->pc = 0x2333c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x2333c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2333c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2333cc: 0xc08cbc0  jal         func_232F00
    ctx->pc = 0x2333CCu;
    SET_GPR_U32(ctx, 31, 0x2333D4u);
    ctx->pc = 0x232F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232F00u, 0x2333CCu, 0x2333D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2333D4u;
label_2333d4:
    // 0x2333d4: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2333D4u;
    {
        const bool branch_taken_0x2333d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2333d4) {
            ctx->pc = 0x233444u;
            goto label_233444;
        }
    }
    ctx->pc = 0x2333DCu;
label_2333dc:
    // 0x2333dc: 0x0  nop
    ctx->pc = 0x2333dcu;
    // NOP
    // 0x2333e0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2333e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2333e4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2333e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2333e8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2333e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2333ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2333ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2333f0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2333f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2333f4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2333f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2333f8: 0xa45200a0  sh          $s2, 0xA0($v0)
    ctx->pc = 0x2333f8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 160), (uint16_t)GPR_U32(ctx, 18));
    // 0x2333fc: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2333fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x233400: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x233400u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x233404: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x233404u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x233408: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x233408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23340c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x23340cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x233410: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x233410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x233414: 0xa45600a2  sh          $s6, 0xA2($v0)
    ctx->pc = 0x233414u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 162), (uint16_t)GPR_U32(ctx, 22));
    // 0x233418: 0x86240002  lh          $a0, 0x2($s1)
    ctx->pc = 0x233418u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x23341c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23341cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x233420: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x233420u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x233424: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x233424u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x233428: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x233428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23342c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x23342cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x233430: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x233430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x233434: 0xa44400a4  sh          $a0, 0xA4($v0)
    ctx->pc = 0x233434u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 164), (uint16_t)GPR_U32(ctx, 4));
    // 0x233438: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x233438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x23343c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x23343cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233440: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x233440u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_233444:
    // 0x233444: 0x0  nop
    ctx->pc = 0x233444u;
    // NOP
    // 0x233448: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x233448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x23344c: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x23344cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233450: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x233450u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_233454:
    // 0x233454: 0x0  nop
    ctx->pc = 0x233454u;
    // NOP
    // 0x233458: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x233458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x23345c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23345cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x233460: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x233460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x233464: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x233464u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x233468: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x233468u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x23346c: 0x1020ff69  beqz        $at, . + 4 + (-0x97 << 2)
    ctx->pc = 0x23346Cu;
    {
        const bool branch_taken_0x23346c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23346c) {
            ctx->pc = 0x233214u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233214;
        }
    }
    ctx->pc = 0x233474u;
    // 0x233474: 0x27c2ffff  addiu       $v0, $fp, -0x1
    ctx->pc = 0x233474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967295));
    // 0x233478: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x233478u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23347c: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x23347cu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x233480: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x233480u;
    {
        const bool branch_taken_0x233480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x233480) {
            ctx->pc = 0x2336C4u;
            goto label_2336c4;
        }
    }
    ctx->pc = 0x233488u;
label_233488:
    // 0x233488: 0x17143c  dsll32      $v0, $s7, 16
    ctx->pc = 0x233488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) << (32 + 16));
    // 0x23348c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23348cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x233490: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x233490u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x233494: 0x14200041  bnez        $at, . + 4 + (0x41 << 2)
    ctx->pc = 0x233494u;
    {
        const bool branch_taken_0x233494 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x233494) {
            ctx->pc = 0x23359Cu;
            goto label_23359c;
        }
    }
    ctx->pc = 0x23349Cu;
    // 0x23349c: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x23349cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x2334a0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2334a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2334a4: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x2334a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2334a8: 0x1420003c  bnez        $at, . + 4 + (0x3C << 2)
    ctx->pc = 0x2334A8u;
    {
        const bool branch_taken_0x2334a8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2334a8) {
            ctx->pc = 0x23359Cu;
            goto label_23359c;
        }
    }
    ctx->pc = 0x2334B0u;
    // 0x2334b0: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x2334b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x2334b4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2334b4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2334b8: 0x2841000e  slti        $at, $v0, 0xE
    ctx->pc = 0x2334b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x2334bc: 0x10200037  beqz        $at, . + 4 + (0x37 << 2)
    ctx->pc = 0x2334BCu;
    {
        const bool branch_taken_0x2334bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2334bc) {
            ctx->pc = 0x23359Cu;
            goto label_23359c;
        }
    }
    ctx->pc = 0x2334C4u;
    // 0x2334c4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2334c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2334c8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2334c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2334cc: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x2334CCu;
    SET_GPR_U32(ctx, 31, 0x2334D4u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x2334CCu, 0x2334D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2334D4u;
label_2334d4:
    // 0x2334d4: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x2334d4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2334d8: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x2334d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x2334dc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2334dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2334e0: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x2334E0u;
    {
        const bool branch_taken_0x2334e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2334e0) {
            ctx->pc = 0x23359Cu;
            goto label_23359c;
        }
    }
    ctx->pc = 0x2334E8u;
    // 0x2334e8: 0x8fa20310  lw          $v0, 0x310($sp)
    ctx->pc = 0x2334e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x2334ec: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2334ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2334f0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2334f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2334f4: 0x84460002  lh          $a2, 0x2($v0)
    ctx->pc = 0x2334f4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2334f8: 0xc086ce0  jal         func_21B380
    ctx->pc = 0x2334F8u;
    SET_GPR_U32(ctx, 31, 0x233500u);
    ctx->pc = 0x21B380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B380u, 0x2334F8u, 0x233500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233500u;
label_233500:
    // 0x233500: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x233500u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233504: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x233504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x233508: 0x12220024  beq         $s1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x233508u;
    {
        const bool branch_taken_0x233508 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x233508) {
            ctx->pc = 0x23359Cu;
            goto label_23359c;
        }
    }
    ctx->pc = 0x233510u;
    // 0x233510: 0x87a2030e  lh          $v0, 0x30E($sp)
    ctx->pc = 0x233510u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 782)));
    // 0x233514: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x233514u;
    {
        const bool branch_taken_0x233514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x233514) {
            ctx->pc = 0x233534u;
            goto label_233534;
        }
    }
    ctx->pc = 0x23351Cu;
    // 0x23351c: 0x8fa40310  lw          $a0, 0x310($sp)
    ctx->pc = 0x23351cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x233520: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x233520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233524: 0xc08cbc0  jal         func_232F00
    ctx->pc = 0x233524u;
    SET_GPR_U32(ctx, 31, 0x23352Cu);
    ctx->pc = 0x232F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232F00u, 0x233524u, 0x23352Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23352Cu;
label_23352c:
    // 0x23352c: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x23352Cu;
    {
        const bool branch_taken_0x23352c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23352c) {
            ctx->pc = 0x23359Cu;
            goto label_23359c;
        }
    }
    ctx->pc = 0x233534u;
label_233534:
    // 0x233534: 0x0  nop
    ctx->pc = 0x233534u;
    // NOP
    // 0x233538: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x233538u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23353c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23353cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x233540: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x233540u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x233544: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x233544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x233548: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x233548u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23354c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x23354cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x233550: 0xa45700a0  sh          $s7, 0xA0($v0)
    ctx->pc = 0x233550u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 160), (uint16_t)GPR_U32(ctx, 23));
    // 0x233554: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x233554u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x233558: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x233558u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23355c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x23355cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x233560: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x233560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x233564: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x233564u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x233568: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x233568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x23356c: 0xa45300a2  sh          $s3, 0xA2($v0)
    ctx->pc = 0x23356cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 162), (uint16_t)GPR_U32(ctx, 19));
    // 0x233570: 0x86240002  lh          $a0, 0x2($s1)
    ctx->pc = 0x233570u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x233574: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x233574u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x233578: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x233578u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23357c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x23357cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x233580: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x233580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x233584: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x233584u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x233588: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x233588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x23358c: 0xa44400a4  sh          $a0, 0xA4($v0)
    ctx->pc = 0x23358cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 164), (uint16_t)GPR_U32(ctx, 4));
    // 0x233590: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x233590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x233594: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x233594u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233598: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x233598u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_23359c:
    // 0x23359c: 0x0  nop
    ctx->pc = 0x23359cu;
    // NOP
    // 0x2335a0: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x2335a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x2335a4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2335a4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2335a8: 0x28410013  slti        $at, $v0, 0x13
    ctx->pc = 0x2335a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x2335ac: 0x10200041  beqz        $at, . + 4 + (0x41 << 2)
    ctx->pc = 0x2335ACu;
    {
        const bool branch_taken_0x2335ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2335ac) {
            ctx->pc = 0x2336B4u;
            goto label_2336b4;
        }
    }
    ctx->pc = 0x2335B4u;
    // 0x2335b4: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x2335b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x2335b8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2335b8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2335bc: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x2335bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2335c0: 0x1420003c  bnez        $at, . + 4 + (0x3C << 2)
    ctx->pc = 0x2335C0u;
    {
        const bool branch_taken_0x2335c0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2335c0) {
            ctx->pc = 0x2336B4u;
            goto label_2336b4;
        }
    }
    ctx->pc = 0x2335C8u;
    // 0x2335c8: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x2335c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x2335cc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2335ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2335d0: 0x2841000e  slti        $at, $v0, 0xE
    ctx->pc = 0x2335d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x2335d4: 0x10200037  beqz        $at, . + 4 + (0x37 << 2)
    ctx->pc = 0x2335D4u;
    {
        const bool branch_taken_0x2335d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2335d4) {
            ctx->pc = 0x2336B4u;
            goto label_2336b4;
        }
    }
    ctx->pc = 0x2335DCu;
    // 0x2335dc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2335dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2335e0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2335e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2335e4: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x2335E4u;
    SET_GPR_U32(ctx, 31, 0x2335ECu);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x2335E4u, 0x2335ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2335ECu;
label_2335ec:
    // 0x2335ec: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x2335ecu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2335f0: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x2335f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x2335f4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2335f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2335f8: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x2335F8u;
    {
        const bool branch_taken_0x2335f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2335f8) {
            ctx->pc = 0x2336B4u;
            goto label_2336b4;
        }
    }
    ctx->pc = 0x233600u;
    // 0x233600: 0x8fa20310  lw          $v0, 0x310($sp)
    ctx->pc = 0x233600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x233604: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x233604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233608: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x233608u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23360c: 0x84460002  lh          $a2, 0x2($v0)
    ctx->pc = 0x23360cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x233610: 0xc086ce0  jal         func_21B380
    ctx->pc = 0x233610u;
    SET_GPR_U32(ctx, 31, 0x233618u);
    ctx->pc = 0x21B380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B380u, 0x233610u, 0x233618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233618u;
label_233618:
    // 0x233618: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x233618u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23361c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23361cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x233620: 0x12220024  beq         $s1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x233620u;
    {
        const bool branch_taken_0x233620 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x233620) {
            ctx->pc = 0x2336B4u;
            goto label_2336b4;
        }
    }
    ctx->pc = 0x233628u;
    // 0x233628: 0x87a2030e  lh          $v0, 0x30E($sp)
    ctx->pc = 0x233628u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 782)));
    // 0x23362c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x23362Cu;
    {
        const bool branch_taken_0x23362c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23362c) {
            ctx->pc = 0x23364Cu;
            goto label_23364c;
        }
    }
    ctx->pc = 0x233634u;
    // 0x233634: 0x8fa40310  lw          $a0, 0x310($sp)
    ctx->pc = 0x233634u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x233638: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x233638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23363c: 0xc08cbc0  jal         func_232F00
    ctx->pc = 0x23363Cu;
    SET_GPR_U32(ctx, 31, 0x233644u);
    ctx->pc = 0x232F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232F00u, 0x23363Cu, 0x233644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233644u;
label_233644:
    // 0x233644: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x233644u;
    {
        const bool branch_taken_0x233644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x233644) {
            ctx->pc = 0x2336B4u;
            goto label_2336b4;
        }
    }
    ctx->pc = 0x23364Cu;
label_23364c:
    // 0x23364c: 0x0  nop
    ctx->pc = 0x23364cu;
    // NOP
    // 0x233650: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x233650u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x233654: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x233654u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x233658: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x233658u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23365c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23365cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x233660: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x233660u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x233664: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x233664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x233668: 0xa45500a0  sh          $s5, 0xA0($v0)
    ctx->pc = 0x233668u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 160), (uint16_t)GPR_U32(ctx, 21));
    // 0x23366c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23366cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x233670: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x233670u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x233674: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x233674u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x233678: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x233678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23367c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x23367cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x233680: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x233680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x233684: 0xa45300a2  sh          $s3, 0xA2($v0)
    ctx->pc = 0x233684u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 162), (uint16_t)GPR_U32(ctx, 19));
    // 0x233688: 0x86240002  lh          $a0, 0x2($s1)
    ctx->pc = 0x233688u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x23368c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23368cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x233690: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x233690u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x233694: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x233694u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x233698: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x233698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23369c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x23369cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2336a0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2336a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2336a4: 0xa44400a4  sh          $a0, 0xA4($v0)
    ctx->pc = 0x2336a4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 164), (uint16_t)GPR_U32(ctx, 4));
    // 0x2336a8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x2336a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2336ac: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2336acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2336b0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2336b0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_2336b4:
    // 0x2336b4: 0x0  nop
    ctx->pc = 0x2336b4u;
    // NOP
    // 0x2336b8: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x2336b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2336bc: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x2336bcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2336c0: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x2336c0u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_2336c4:
    // 0x2336c4: 0x0  nop
    ctx->pc = 0x2336c4u;
    // NOP
    // 0x2336c8: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x2336c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x2336cc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2336ccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2336d0: 0x16143c  dsll32      $v0, $s6, 16
    ctx->pc = 0x2336d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 16));
    // 0x2336d4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2336d4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2336d8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2336d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2336dc: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x2336dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2336e0: 0x1020ff69  beqz        $at, . + 4 + (-0x97 << 2)
    ctx->pc = 0x2336E0u;
    {
        const bool branch_taken_0x2336e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2336e0) {
            ctx->pc = 0x233488u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233488;
        }
    }
    ctx->pc = 0x2336E8u;
    // 0x2336e8: 0x87a2030c  lh          $v0, 0x30C($sp)
    ctx->pc = 0x2336e8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 780)));
    // 0x2336ec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2336ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2336f0: 0xa7a2030c  sh          $v0, 0x30C($sp)
    ctx->pc = 0x2336f0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 780), (uint16_t)GPR_U32(ctx, 2));
label_2336f4:
    // 0x2336f4: 0x0  nop
    ctx->pc = 0x2336f4u;
    // NOP
    // 0x2336f8: 0x87a2030c  lh          $v0, 0x30C($sp)
    ctx->pc = 0x2336f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 780)));
    // 0x2336fc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2336fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233700: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x233700u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x233704: 0x87a20330  lh          $v0, 0x330($sp)
    ctx->pc = 0x233704u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 816)));
    // 0x233708: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x233708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23370c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23370cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x233710: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x233710u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x233714: 0x1020fea7  beqz        $at, . + 4 + (-0x159 << 2)
    ctx->pc = 0x233714u;
    {
        const bool branch_taken_0x233714 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x233714) {
            ctx->pc = 0x2331B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2331b4;
        }
    }
    ctx->pc = 0x23371Cu;
    // 0x23371c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x23371cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x233720: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x233720u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x233724: 0x184000cb  blez        $v0, . + 4 + (0xCB << 2)
    ctx->pc = 0x233724u;
    {
        const bool branch_taken_0x233724 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x233724) {
            ctx->pc = 0x233A54u;
            goto label_233a54;
        }
    }
    ctx->pc = 0x23372Cu;
    // 0x23372c: 0x240201f4  addiu       $v0, $zero, 0x1F4
    ctx->pc = 0x23372cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    // 0x233730: 0xa7a20308  sh          $v0, 0x308($sp)
    ctx->pc = 0x233730u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 776), (uint16_t)GPR_U32(ctx, 2));
    // 0x233734: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x233734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x233738: 0xa7a20306  sh          $v0, 0x306($sp)
    ctx->pc = 0x233738u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 774), (uint16_t)GPR_U32(ctx, 2));
    // 0x23373c: 0xa7a00302  sh          $zero, 0x302($sp)
    ctx->pc = 0x23373cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 770), (uint16_t)GPR_U32(ctx, 0));
    // 0x233740: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x233740u;
    {
        const bool branch_taken_0x233740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x233740) {
            ctx->pc = 0x2337D4u;
            goto label_2337d4;
        }
    }
    ctx->pc = 0x233748u;
label_233748:
    // 0x233748: 0x87a20302  lh          $v0, 0x302($sp)
    ctx->pc = 0x233748u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 770)));
    // 0x23374c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23374cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233750: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x233750u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x233754: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x233754u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x233758: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x233758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23375c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x23375cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x233760: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x233760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x233764: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x233764u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
    // 0x233768: 0x87a20302  lh          $v0, 0x302($sp)
    ctx->pc = 0x233768u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 770)));
    // 0x23376c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23376cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233770: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x233770u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x233774: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x233774u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x233778: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x233778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23377c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x23377cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x233780: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x233780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x233784: 0x844200a2  lh          $v0, 0xA2($v0)
    ctx->pc = 0x233784u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 162)));
    // 0x233788: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x233788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x23378c: 0xa7a2030a  sh          $v0, 0x30A($sp)
    ctx->pc = 0x23378cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 778), (uint16_t)GPR_U32(ctx, 2));
    // 0x233790: 0x87a2030a  lh          $v0, 0x30A($sp)
    ctx->pc = 0x233790u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 778)));
    // 0x233794: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x233794u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233798: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x233798u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23379c: 0x87a20308  lh          $v0, 0x308($sp)
    ctx->pc = 0x23379cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 776)));
    // 0x2337a0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2337a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2337a4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2337a4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2337a8: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x2337a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2337ac: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x2337ACu;
    {
        const bool branch_taken_0x2337ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2337ac) {
            ctx->pc = 0x2337C4u;
            goto label_2337c4;
        }
    }
    ctx->pc = 0x2337B4u;
    // 0x2337b4: 0x87a2030a  lh          $v0, 0x30A($sp)
    ctx->pc = 0x2337b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 778)));
    // 0x2337b8: 0xa7a20308  sh          $v0, 0x308($sp)
    ctx->pc = 0x2337b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 776), (uint16_t)GPR_U32(ctx, 2));
    // 0x2337bc: 0x87a20302  lh          $v0, 0x302($sp)
    ctx->pc = 0x2337bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 770)));
    // 0x2337c0: 0xa7a20306  sh          $v0, 0x306($sp)
    ctx->pc = 0x2337c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 774), (uint16_t)GPR_U32(ctx, 2));
label_2337c4:
    // 0x2337c4: 0x0  nop
    ctx->pc = 0x2337c4u;
    // NOP
    // 0x2337c8: 0x87a20302  lh          $v0, 0x302($sp)
    ctx->pc = 0x2337c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 770)));
    // 0x2337cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2337ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2337d0: 0xa7a20302  sh          $v0, 0x302($sp)
    ctx->pc = 0x2337d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 770), (uint16_t)GPR_U32(ctx, 2));
label_2337d4:
    // 0x2337d4: 0x0  nop
    ctx->pc = 0x2337d4u;
    // NOP
    // 0x2337d8: 0x87a20302  lh          $v0, 0x302($sp)
    ctx->pc = 0x2337d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 770)));
    // 0x2337dc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2337dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2337e0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2337e0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2337e4: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x2337e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2337e8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2337e8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2337ec: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x2337ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2337f0: 0x1440ffd5  bnez        $v0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x2337F0u;
    {
        const bool branch_taken_0x2337f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2337f0) {
            ctx->pc = 0x233748u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233748;
        }
    }
    ctx->pc = 0x2337F8u;
    // 0x2337f8: 0x87a20306  lh          $v0, 0x306($sp)
    ctx->pc = 0x2337f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 774)));
    // 0x2337fc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2337fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233800: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x233800u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x233804: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x233804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x233808: 0x10620092  beq         $v1, $v0, . + 4 + (0x92 << 2)
    ctx->pc = 0x233808u;
    {
        const bool branch_taken_0x233808 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x233808) {
            ctx->pc = 0x233A54u;
            goto label_233a54;
        }
    }
    ctx->pc = 0x233810u;
    // 0x233810: 0x87a202fe  lh          $v0, 0x2FE($sp)
    ctx->pc = 0x233810u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 766)));
    // 0x233814: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x233814u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233818: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x233818u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23381c: 0x87a20306  lh          $v0, 0x306($sp)
    ctx->pc = 0x23381cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 774)));
    // 0x233820: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x233820u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233824: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x233824u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x233828: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x233828u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23382c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23382cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x233830: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x233830u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x233834: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x233834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x233838: 0x844200a0  lh          $v0, 0xA0($v0)
    ctx->pc = 0x233838u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
    // 0x23383c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23383cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233840: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x233840u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x233844: 0x14820019  bne         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x233844u;
    {
        const bool branch_taken_0x233844 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x233844) {
            ctx->pc = 0x2338ACu;
            goto label_2338ac;
        }
    }
    ctx->pc = 0x23384Cu;
    // 0x23384c: 0x87a20300  lh          $v0, 0x300($sp)
    ctx->pc = 0x23384cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 768)));
    // 0x233850: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x233850u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233854: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x233854u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x233858: 0x87a40306  lh          $a0, 0x306($sp)
    ctx->pc = 0x233858u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 774)));
    // 0x23385c: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x23385cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x233860: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x233860u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x233864: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x233864u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x233868: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x233868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23386c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x23386cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x233870: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x233870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x233874: 0x844200a2  lh          $v0, 0xA2($v0)
    ctx->pc = 0x233874u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 162)));
    // 0x233878: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x233878u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23387c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23387cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x233880: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x233880u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x233884: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x233884u;
    {
        const bool branch_taken_0x233884 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x233884) {
            ctx->pc = 0x23389Cu;
            goto label_23389c;
        }
    }
    ctx->pc = 0x23388Cu;
    // 0x23388c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23388cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x233890: 0xa7a20304  sh          $v0, 0x304($sp)
    ctx->pc = 0x233890u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 772), (uint16_t)GPR_U32(ctx, 2));
    // 0x233894: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x233894u;
    {
        const bool branch_taken_0x233894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x233894) {
            ctx->pc = 0x233A54u;
            goto label_233a54;
        }
    }
    ctx->pc = 0x23389Cu;
label_23389c:
    // 0x23389c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23389cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2338a0: 0xa7a20304  sh          $v0, 0x304($sp)
    ctx->pc = 0x2338a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 772), (uint16_t)GPR_U32(ctx, 2));
    // 0x2338a4: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x2338A4u;
    {
        const bool branch_taken_0x2338a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2338a4) {
            ctx->pc = 0x233A54u;
            goto label_233a54;
        }
    }
    ctx->pc = 0x2338ACu;
label_2338ac:
    // 0x2338ac: 0x87a20300  lh          $v0, 0x300($sp)
    ctx->pc = 0x2338acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 768)));
    // 0x2338b0: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x2338b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2338b4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2338b4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2338b8: 0x87a20306  lh          $v0, 0x306($sp)
    ctx->pc = 0x2338b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 774)));
    // 0x2338bc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2338bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2338c0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2338c0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2338c4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2338c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2338c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2338c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2338cc: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2338ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2338d0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2338d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2338d4: 0x844200a2  lh          $v0, 0xA2($v0)
    ctx->pc = 0x2338d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 162)));
    // 0x2338d8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2338d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2338dc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2338dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2338e0: 0x14820018  bne         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2338E0u;
    {
        const bool branch_taken_0x2338e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2338e0) {
            ctx->pc = 0x233944u;
            goto label_233944;
        }
    }
    ctx->pc = 0x2338E8u;
    // 0x2338e8: 0x87a202fe  lh          $v0, 0x2FE($sp)
    ctx->pc = 0x2338e8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 766)));
    // 0x2338ec: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x2338ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2338f0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2338f0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2338f4: 0x87a20306  lh          $v0, 0x306($sp)
    ctx->pc = 0x2338f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 774)));
    // 0x2338f8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2338f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2338fc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2338fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x233900: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x233900u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x233904: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x233904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x233908: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x233908u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23390c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x23390cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x233910: 0x845700a0  lh          $s7, 0xA0($v0)
    ctx->pc = 0x233910u;
    SET_GPR_S32(ctx, 23, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
    // 0x233914: 0x171c3c  dsll32      $v1, $s7, 16
    ctx->pc = 0x233914u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) << (32 + 16));
    // 0x233918: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x233918u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23391c: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x23391cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x233920: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x233920u;
    {
        const bool branch_taken_0x233920 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x233920) {
            ctx->pc = 0x233934u;
            goto label_233934;
        }
    }
    ctx->pc = 0x233928u;
    // 0x233928: 0xa7a00304  sh          $zero, 0x304($sp)
    ctx->pc = 0x233928u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 772), (uint16_t)GPR_U32(ctx, 0));
    // 0x23392c: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x23392Cu;
    {
        const bool branch_taken_0x23392c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23392c) {
            ctx->pc = 0x233A54u;
            goto label_233a54;
        }
    }
    ctx->pc = 0x233934u;
label_233934:
    // 0x233934: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x233934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x233938: 0xa7a20304  sh          $v0, 0x304($sp)
    ctx->pc = 0x233938u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 772), (uint16_t)GPR_U32(ctx, 2));
    // 0x23393c: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x23393Cu;
    {
        const bool branch_taken_0x23393c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23393c) {
            ctx->pc = 0x233A54u;
            goto label_233a54;
        }
    }
    ctx->pc = 0x233944u;
label_233944:
    // 0x233944: 0x87a20306  lh          $v0, 0x306($sp)
    ctx->pc = 0x233944u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 774)));
    // 0x233948: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x233948u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23394c: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x23394cu;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x233950: 0x151840  sll         $v1, $s5, 1
    ctx->pc = 0x233950u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x233954: 0x751021  addu        $v0, $v1, $s5
    ctx->pc = 0x233954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x233958: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x233958u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23395c: 0x5df021  addu        $fp, $v0, $sp
    ctx->pc = 0x23395cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x233960: 0x87c200a0  lh          $v0, 0xA0($fp)
    ctx->pc = 0x233960u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 160)));
    // 0x233964: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x233964u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233968: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x233968u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23396c: 0x87a20306  lh          $v0, 0x306($sp)
    ctx->pc = 0x23396cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 774)));
    // 0x233970: 0x2b43c  dsll32      $s6, $v0, 16
    ctx->pc = 0x233970u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233974: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x233974u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x233978: 0x169040  sll         $s2, $s6, 1
    ctx->pc = 0x233978u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 22), 1));
    // 0x23397c: 0x2561021  addu        $v0, $s2, $s6
    ctx->pc = 0x23397cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 22)));
    // 0x233980: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x233980u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x233984: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x233984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x233988: 0x844200a2  lh          $v0, 0xA2($v0)
    ctx->pc = 0x233988u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 162)));
    // 0x23398c: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x23398cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233990: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x233990u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x233994: 0x283082a  slt         $at, $s4, $v1
    ctx->pc = 0x233994u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x233998: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x233998u;
    {
        const bool branch_taken_0x233998 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x233998) {
            ctx->pc = 0x2339FCu;
            goto label_2339fc;
        }
    }
    ctx->pc = 0x2339A0u;
    // 0x2339a0: 0x87a202fe  lh          $v0, 0x2FE($sp)
    ctx->pc = 0x2339a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 766)));
    // 0x2339a4: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x2339a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2339a8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2339a8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2339ac: 0x87a20306  lh          $v0, 0x306($sp)
    ctx->pc = 0x2339acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 774)));
    // 0x2339b0: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x2339b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2339b4: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x2339b4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x2339b8: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x2339b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x2339bc: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2339bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2339c0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2339c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2339c4: 0x5d2021  addu        $a0, $v0, $sp
    ctx->pc = 0x2339c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2339c8: 0x848200a0  lh          $v0, 0xA0($a0)
    ctx->pc = 0x2339c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 160)));
    // 0x2339cc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2339ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2339d0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2339d0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2339d4: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x2339d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2339d8: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2339D8u;
    {
        const bool branch_taken_0x2339d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2339d8) {
            ctx->pc = 0x2339ECu;
            goto label_2339ec;
        }
    }
    ctx->pc = 0x2339E0u;
    // 0x2339e0: 0xa7a00304  sh          $zero, 0x304($sp)
    ctx->pc = 0x2339e0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 772), (uint16_t)GPR_U32(ctx, 0));
    // 0x2339e4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2339E4u;
    {
        const bool branch_taken_0x2339e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2339e4) {
            ctx->pc = 0x233A54u;
            goto label_233a54;
        }
    }
    ctx->pc = 0x2339ECu;
label_2339ec:
    // 0x2339ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2339ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2339f0: 0xa7a20304  sh          $v0, 0x304($sp)
    ctx->pc = 0x2339f0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 772), (uint16_t)GPR_U32(ctx, 2));
    // 0x2339f4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2339F4u;
    {
        const bool branch_taken_0x2339f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2339f4) {
            ctx->pc = 0x233A54u;
            goto label_233a54;
        }
    }
    ctx->pc = 0x2339FCu;
label_2339fc:
    // 0x2339fc: 0x87a20300  lh          $v0, 0x300($sp)
    ctx->pc = 0x2339fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 768)));
    // 0x233a00: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x233a00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233a04: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x233a04u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x233a08: 0x87a30306  lh          $v1, 0x306($sp)
    ctx->pc = 0x233a08u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 774)));
    // 0x233a0c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x233a0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x233a10: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x233a10u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x233a14: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x233a14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x233a18: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x233a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x233a1c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x233a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x233a20: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x233a20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x233a24: 0x846400a2  lh          $a0, 0xA2($v1)
    ctx->pc = 0x233a24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 162)));
    // 0x233a28: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x233a28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x233a2c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x233a2cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x233a30: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x233a30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x233a34: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x233A34u;
    {
        const bool branch_taken_0x233a34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x233a34) {
            ctx->pc = 0x233A4Cu;
            goto label_233a4c;
        }
    }
    ctx->pc = 0x233A3Cu;
    // 0x233a3c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x233a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x233a40: 0xa7a20304  sh          $v0, 0x304($sp)
    ctx->pc = 0x233a40u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 772), (uint16_t)GPR_U32(ctx, 2));
    // 0x233a44: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x233A44u;
    {
        const bool branch_taken_0x233a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x233a44) {
            ctx->pc = 0x233A54u;
            goto label_233a54;
        }
    }
    ctx->pc = 0x233A4Cu;
label_233a4c:
    // 0x233a4c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x233a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x233a50: 0xa7a20304  sh          $v0, 0x304($sp)
    ctx->pc = 0x233a50u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 772), (uint16_t)GPR_U32(ctx, 2));
label_233a54:
    // 0x233a54: 0x87a20304  lh          $v0, 0x304($sp)
    ctx->pc = 0x233a54u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 772)));
    // 0x233a58: 0x0  nop
    ctx->pc = 0x233a58u;
    // NOP
label_233a5c:
    // 0x233a5c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x233a5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x233a60: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x233a60u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x233a64: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x233a64u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x233a68: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x233a68u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x233a6c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x233a6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x233a70: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x233a70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x233a74: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x233a74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x233a78: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x233a78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x233a7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x233a7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x233a80: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x233a80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x233a84: 0x27bd0350  addiu       $sp, $sp, 0x350
    ctx->pc = 0x233a84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 848));
    // 0x233a88: 0x3e00008  jr          $ra
    ctx->pc = 0x233A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x233A90u;
}
