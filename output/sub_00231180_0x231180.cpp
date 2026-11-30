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

// Function: sub_00231180
// Address: 0x231180 - 0x2318c0
void sub_00231180_0x231180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00231180_0x231180");
#endif

    switch (ctx->pc) {
        case 0x231230u: goto label_231230;
        case 0x2312d8u: goto label_2312d8;
        case 0x231308u: goto label_231308;
        case 0x231348u: goto label_231348;
        case 0x231378u: goto label_231378;
        case 0x2313b4u: goto label_2313b4;
        case 0x2313e4u: goto label_2313e4;
        case 0x231424u: goto label_231424;
        case 0x231478u: goto label_231478;
        case 0x231484u: goto label_231484;
        case 0x2314b4u: goto label_2314b4;
        case 0x2314c0u: goto label_2314c0;
        case 0x2314dcu: goto label_2314dc;
        case 0x231500u: goto label_231500;
        case 0x23150cu: goto label_23150c;
        case 0x231538u: goto label_231538;
        case 0x231548u: goto label_231548;
        case 0x231570u: goto label_231570;
        case 0x2315c4u: goto label_2315c4;
        case 0x231628u: goto label_231628;
        case 0x2316c0u: goto label_2316c0;
        case 0x2316e4u: goto label_2316e4;
        case 0x231734u: goto label_231734;
        case 0x231768u: goto label_231768;
        case 0x231798u: goto label_231798;
        case 0x2317a0u: goto label_2317a0;
        case 0x2317c4u: goto label_2317c4;
        case 0x2317d0u: goto label_2317d0;
        case 0x2317dcu: goto label_2317dc;
        case 0x2317f8u: goto label_2317f8;
        case 0x231818u: goto label_231818;
        case 0x231850u: goto label_231850;
        case 0x23185cu: goto label_23185c;
        default: break;
    }

    ctx->pc = 0x231180u;

    // 0x231180: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x231180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x231184: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x231184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x231188: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x231188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x23118c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x23118cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x231190: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x231190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x231194: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x231194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x231198: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x231198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23119c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23119cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2311a0: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x2311a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2311a4: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x2311a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x2311a8: 0x8463000a  lh          $v1, 0xA($v1)
    ctx->pc = 0x2311a8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x2311ac: 0xa7a30084  sh          $v1, 0x84($sp)
    ctx->pc = 0x2311acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 132), (uint16_t)GPR_U32(ctx, 3));
    // 0x2311b0: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x2311b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2311b4: 0x8ca20150  lw          $v0, 0x150($a1)
    ctx->pc = 0x2311b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 336)));
    // 0x2311b8: 0x8443000c  lh          $v1, 0xC($v0)
    ctx->pc = 0x2311b8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2311bc: 0xa7a30086  sh          $v1, 0x86($sp)
    ctx->pc = 0x2311bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 134), (uint16_t)GPR_U32(ctx, 3));
    // 0x2311c0: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x2311c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2311c4: 0x8463019a  lh          $v1, 0x19A($v1)
    ctx->pc = 0x2311c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 410)));
    // 0x2311c8: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x2311c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2311cc: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x2311ccu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x2311d0: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x2311d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2311d4: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x2311d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x2311d8: 0x84650032  lh          $a1, 0x32($v1)
    ctx->pc = 0x2311d8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 50)));
    // 0x2311dc: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x2311dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2311e0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2311e0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2311e4: 0x14c40012  bne         $a2, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2311E4u;
    {
        const bool branch_taken_0x2311e4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        if (branch_taken_0x2311e4) {
            ctx->pc = 0x231230u;
            goto label_231230;
        }
    }
    ctx->pc = 0x2311ECu;
    // 0x2311ec: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x2311ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2311f0: 0x8463019c  lh          $v1, 0x19C($v1)
    ctx->pc = 0x2311f0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 412)));
    // 0x2311f4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2311f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2311f8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2311f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2311fc: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2311fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231200: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x231200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x231204: 0x84420036  lh          $v0, 0x36($v0)
    ctx->pc = 0x231204u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 54)));
    // 0x231208: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x231208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23120c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23120cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x231210: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x231210u;
    {
        const bool branch_taken_0x231210 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x231210) {
            ctx->pc = 0x231230u;
            goto label_231230;
        }
    }
    ctx->pc = 0x231218u;
    // 0x231218: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x231218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x23121c: 0x9462019e  lhu         $v0, 0x19E($v1)
    ctx->pc = 0x23121cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 414)));
    // 0x231220: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x231220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x231224: 0xa462019e  sh          $v0, 0x19E($v1)
    ctx->pc = 0x231224u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 414), (uint16_t)GPR_U32(ctx, 2));
    // 0x231228: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x231228u;
    {
        const bool branch_taken_0x231228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231228) {
            ctx->pc = 0x231260u;
            goto label_231260;
        }
    }
    ctx->pc = 0x231230u;
label_231230:
    // 0x231230: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x231230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231234: 0xa440019e  sh          $zero, 0x19E($v0)
    ctx->pc = 0x231234u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 414), (uint16_t)GPR_U32(ctx, 0));
    // 0x231238: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x231238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x23123c: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x23123cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x231240: 0x84430032  lh          $v1, 0x32($v0)
    ctx->pc = 0x231240u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 50)));
    // 0x231244: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x231244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231248: 0xa443019a  sh          $v1, 0x19A($v0)
    ctx->pc = 0x231248u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 410), (uint16_t)GPR_U32(ctx, 3));
    // 0x23124c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x23124cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231250: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x231250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x231254: 0x84430036  lh          $v1, 0x36($v0)
    ctx->pc = 0x231254u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 54)));
    // 0x231258: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x231258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x23125c: 0xa443019c  sh          $v1, 0x19C($v0)
    ctx->pc = 0x23125cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 412), (uint16_t)GPR_U32(ctx, 3));
label_231260:
    // 0x231260: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x231260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231264: 0x84420156  lh          $v0, 0x156($v0)
    ctx->pc = 0x231264u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 342)));
    // 0x231268: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x231268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23126c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23126cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x231270: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x231270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x231274: 0x10400083  beqz        $v0, . + 4 + (0x83 << 2)
    ctx->pc = 0x231274u;
    {
        const bool branch_taken_0x231274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x231274) {
            ctx->pc = 0x231484u;
            goto label_231484;
        }
    }
    ctx->pc = 0x23127Cu;
    // 0x23127c: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x23127cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x231280: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x231280u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x231284: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x231284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231288: 0x80420156  lb          $v0, 0x156($v0)
    ctx->pc = 0x231288u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 342)));
    // 0x23128c: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x23128cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x231290: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x231290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x231294: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x231294u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x231298: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x231298u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x23129c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23129cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2312a0: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2312A0u;
    {
        const bool branch_taken_0x2312a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2312a0) {
            ctx->pc = 0x231308u;
            goto label_231308;
        }
    }
    ctx->pc = 0x2312A8u;
    // 0x2312a8: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2312a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2312ac: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x2312acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x2312b0: 0x8442001c  lh          $v0, 0x1C($v0)
    ctx->pc = 0x2312b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x2312b4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2312b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2312b8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2312b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2312bc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2312bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2312c0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2312C0u;
    {
        const bool branch_taken_0x2312c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2312c0) {
            ctx->pc = 0x2312D8u;
            goto label_2312d8;
        }
    }
    ctx->pc = 0x2312C8u;
    // 0x2312c8: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x2312c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x2312cc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x2312ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2312d0: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x2312D0u;
    {
        const bool branch_taken_0x2312d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2312d0) {
            ctx->pc = 0x231448u;
            goto label_231448;
        }
    }
    ctx->pc = 0x2312D8u;
label_2312d8:
    // 0x2312d8: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2312d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2312dc: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x2312dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x2312e0: 0x8442001c  lh          $v0, 0x1C($v0)
    ctx->pc = 0x2312e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x2312e4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2312e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2312e8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2312e8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2312ec: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2312ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2312f0: 0x14620055  bne         $v1, $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x2312F0u;
    {
        const bool branch_taken_0x2312f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2312f0) {
            ctx->pc = 0x231448u;
            goto label_231448;
        }
    }
    ctx->pc = 0x2312F8u;
    // 0x2312f8: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x2312f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2312fc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x2312fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x231300: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x231300u;
    {
        const bool branch_taken_0x231300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231300) {
            ctx->pc = 0x231448u;
            goto label_231448;
        }
    }
    ctx->pc = 0x231308u;
label_231308:
    // 0x231308: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x231308u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x23130c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23130cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x231310: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x231310u;
    {
        const bool branch_taken_0x231310 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x231310) {
            ctx->pc = 0x231378u;
            goto label_231378;
        }
    }
    ctx->pc = 0x231318u;
    // 0x231318: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x231318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x23131c: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x23131cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x231320: 0x8442001c  lh          $v0, 0x1C($v0)
    ctx->pc = 0x231320u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x231324: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x231324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x231328: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x231328u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23132c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23132cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x231330: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x231330u;
    {
        const bool branch_taken_0x231330 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x231330) {
            ctx->pc = 0x231348u;
            goto label_231348;
        }
    }
    ctx->pc = 0x231338u;
    // 0x231338: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x231338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x23133c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x23133cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x231340: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x231340u;
    {
        const bool branch_taken_0x231340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231340) {
            ctx->pc = 0x231448u;
            goto label_231448;
        }
    }
    ctx->pc = 0x231348u;
label_231348:
    // 0x231348: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x231348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x23134c: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x23134cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x231350: 0x8442001c  lh          $v0, 0x1C($v0)
    ctx->pc = 0x231350u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x231354: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x231354u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x231358: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x231358u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23135c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23135cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x231360: 0x14620039  bne         $v1, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x231360u;
    {
        const bool branch_taken_0x231360 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x231360) {
            ctx->pc = 0x231448u;
            goto label_231448;
        }
    }
    ctx->pc = 0x231368u;
    // 0x231368: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x231368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x23136c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x23136cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x231370: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x231370u;
    {
        const bool branch_taken_0x231370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231370) {
            ctx->pc = 0x231448u;
            goto label_231448;
        }
    }
    ctx->pc = 0x231378u;
label_231378:
    // 0x231378: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x231378u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x23137c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23137cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x231380: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x231380u;
    {
        const bool branch_taken_0x231380 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x231380) {
            ctx->pc = 0x2313E4u;
            goto label_2313e4;
        }
    }
    ctx->pc = 0x231388u;
    // 0x231388: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x231388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x23138c: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x23138cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x231390: 0x8442001c  lh          $v0, 0x1C($v0)
    ctx->pc = 0x231390u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x231394: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x231394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x231398: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x231398u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23139c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23139Cu;
    {
        const bool branch_taken_0x23139c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23139c) {
            ctx->pc = 0x2313B4u;
            goto label_2313b4;
        }
    }
    ctx->pc = 0x2313A4u;
    // 0x2313a4: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x2313a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x2313a8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x2313a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2313ac: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2313ACu;
    {
        const bool branch_taken_0x2313ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2313ac) {
            ctx->pc = 0x231448u;
            goto label_231448;
        }
    }
    ctx->pc = 0x2313B4u;
label_2313b4:
    // 0x2313b4: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2313b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2313b8: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x2313b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x2313bc: 0x8442001c  lh          $v0, 0x1C($v0)
    ctx->pc = 0x2313bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x2313c0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2313c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2313c4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2313c4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2313c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2313c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2313cc: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2313CCu;
    {
        const bool branch_taken_0x2313cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2313cc) {
            ctx->pc = 0x231448u;
            goto label_231448;
        }
    }
    ctx->pc = 0x2313D4u;
    // 0x2313d4: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x2313d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2313d8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x2313d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2313dc: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2313DCu;
    {
        const bool branch_taken_0x2313dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2313dc) {
            ctx->pc = 0x231448u;
            goto label_231448;
        }
    }
    ctx->pc = 0x2313E4u;
label_2313e4:
    // 0x2313e4: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x2313e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x2313e8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2313e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2313ec: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2313ECu;
    {
        const bool branch_taken_0x2313ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2313ec) {
            ctx->pc = 0x231448u;
            goto label_231448;
        }
    }
    ctx->pc = 0x2313F4u;
    // 0x2313f4: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2313f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2313f8: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x2313f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x2313fc: 0x8442001c  lh          $v0, 0x1C($v0)
    ctx->pc = 0x2313fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x231400: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x231400u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x231404: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x231404u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x231408: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x231408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23140c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23140Cu;
    {
        const bool branch_taken_0x23140c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23140c) {
            ctx->pc = 0x231424u;
            goto label_231424;
        }
    }
    ctx->pc = 0x231414u;
    // 0x231414: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x231414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x231418: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x231418u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23141c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x23141Cu;
    {
        const bool branch_taken_0x23141c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23141c) {
            ctx->pc = 0x231448u;
            goto label_231448;
        }
    }
    ctx->pc = 0x231424u;
label_231424:
    // 0x231424: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x231424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231428: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x231428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x23142c: 0x8442001c  lh          $v0, 0x1C($v0)
    ctx->pc = 0x23142cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x231430: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x231430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x231434: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x231434u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x231438: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x231438u;
    {
        const bool branch_taken_0x231438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x231438) {
            ctx->pc = 0x231448u;
            goto label_231448;
        }
    }
    ctx->pc = 0x231440u;
    // 0x231440: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x231440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x231444: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x231444u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_231448:
    // 0x231448: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x231448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x23144c: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x23144cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x231450: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x231450u;
    {
        const bool branch_taken_0x231450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x231450) {
            ctx->pc = 0x23148Cu;
            goto label_23148c;
        }
    }
    ctx->pc = 0x231458u;
    // 0x231458: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x231458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x23145c: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x23145cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x231460: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x231460u;
    {
        const bool branch_taken_0x231460 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x231460) {
            ctx->pc = 0x23148Cu;
            goto label_23148c;
        }
    }
    ctx->pc = 0x231468u;
    // 0x231468: 0x240400fe  addiu       $a0, $zero, 0xFE
    ctx->pc = 0x231468u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x23146c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23146cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231470: 0xc08c128  jal         func_2304A0
    ctx->pc = 0x231470u;
    SET_GPR_U32(ctx, 31, 0x231478u);
    ctx->pc = 0x2304A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2304A0u, 0x231470u, 0x231478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231478u;
label_231478:
    // 0x231478: 0xa7829528  sh          $v0, -0x6AD8($gp)
    ctx->pc = 0x231478u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939944), (uint16_t)GPR_U32(ctx, 2));
    // 0x23147c: 0x10000104  b           . + 4 + (0x104 << 2)
    ctx->pc = 0x23147Cu;
    {
        const bool branch_taken_0x23147c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23147c) {
            ctx->pc = 0x231890u;
            goto label_231890;
        }
    }
    ctx->pc = 0x231484u;
label_231484:
    // 0x231484: 0x24020023  addiu       $v0, $zero, 0x23
    ctx->pc = 0x231484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x231488: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x231488u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_23148c:
    // 0x23148c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x23148cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231490: 0x9442019e  lhu         $v0, 0x19E($v0)
    ctx->pc = 0x231490u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 414)));
    // 0x231494: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x231494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x231498: 0x2842002d  slti        $v0, $v0, 0x2D
    ctx->pc = 0x231498u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)45) ? 1 : 0);
    // 0x23149c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x23149Cu;
    {
        const bool branch_taken_0x23149c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23149c) {
            ctx->pc = 0x2314C0u;
            goto label_2314c0;
        }
    }
    ctx->pc = 0x2314A4u;
    // 0x2314a4: 0x240400fe  addiu       $a0, $zero, 0xFE
    ctx->pc = 0x2314a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x2314a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2314a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2314ac: 0xc08c128  jal         func_2304A0
    ctx->pc = 0x2314ACu;
    SET_GPR_U32(ctx, 31, 0x2314B4u);
    ctx->pc = 0x2304A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2304A0u, 0x2314ACu, 0x2314B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2314B4u;
label_2314b4:
    // 0x2314b4: 0xa7829528  sh          $v0, -0x6AD8($gp)
    ctx->pc = 0x2314b4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939944), (uint16_t)GPR_U32(ctx, 2));
    // 0x2314b8: 0x100000f5  b           . + 4 + (0xF5 << 2)
    ctx->pc = 0x2314B8u;
    {
        const bool branch_taken_0x2314b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2314b8) {
            ctx->pc = 0x231890u;
            goto label_231890;
        }
    }
    ctx->pc = 0x2314C0u;
label_2314c0:
    // 0x2314c0: 0x8fa40084  lw          $a0, 0x84($sp)
    ctx->pc = 0x2314c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x2314c4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2314c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2314c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2314c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2314cc: 0x27879538  addiu       $a3, $gp, -0x6AC8
    ctx->pc = 0x2314ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939960));
    // 0x2314d0: 0x27a8008f  addiu       $t0, $sp, 0x8F
    ctx->pc = 0x2314d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 143));
    // 0x2314d4: 0xc08b86c  jal         func_22E1B0
    ctx->pc = 0x2314D4u;
    SET_GPR_U32(ctx, 31, 0x2314DCu);
    ctx->pc = 0x22E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E1B0u, 0x2314D4u, 0x2314DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2314DCu;
label_2314dc:
    // 0x2314dc: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x2314dcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2314e0: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x2314e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2314e4: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2314e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2314e8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2314E8u;
    {
        const bool branch_taken_0x2314e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2314e8) {
            ctx->pc = 0x23150Cu;
            goto label_23150c;
        }
    }
    ctx->pc = 0x2314F0u;
    // 0x2314f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2314f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2314f4: 0x93a5008f  lbu         $a1, 0x8F($sp)
    ctx->pc = 0x2314f4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x2314f8: 0xc08c128  jal         func_2304A0
    ctx->pc = 0x2314F8u;
    SET_GPR_U32(ctx, 31, 0x231500u);
    ctx->pc = 0x2304A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2304A0u, 0x2314F8u, 0x231500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231500u;
label_231500:
    // 0x231500: 0xa7829528  sh          $v0, -0x6AD8($gp)
    ctx->pc = 0x231500u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939944), (uint16_t)GPR_U32(ctx, 2));
    // 0x231504: 0x100000e2  b           . + 4 + (0xE2 << 2)
    ctx->pc = 0x231504u;
    {
        const bool branch_taken_0x231504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231504) {
            ctx->pc = 0x231890u;
            goto label_231890;
        }
    }
    ctx->pc = 0x23150Cu;
label_23150c:
    // 0x23150c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x23150cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231510: 0x84420172  lh          $v0, 0x172($v0)
    ctx->pc = 0x231510u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 370)));
    // 0x231514: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x231514u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x231518: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x231518u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23151c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x23151Cu;
    {
        const bool branch_taken_0x23151c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23151c) {
            ctx->pc = 0x231538u;
            goto label_231538;
        }
    }
    ctx->pc = 0x231524u;
    // 0x231524: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x231524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x231528: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x231528u;
    {
        const bool branch_taken_0x231528 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x231528) {
            ctx->pc = 0x231538u;
            goto label_231538;
        }
    }
    ctx->pc = 0x231530u;
    // 0x231530: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x231530u;
    {
        const bool branch_taken_0x231530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231530) {
            ctx->pc = 0x2317F8u;
            goto label_2317f8;
        }
    }
    ctx->pc = 0x231538u;
label_231538:
    // 0x231538: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x231538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x23153c: 0x84440174  lh          $a0, 0x174($v0)
    ctx->pc = 0x23153cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 372)));
    // 0x231540: 0xc0866cc  jal         func_219B30
    ctx->pc = 0x231540u;
    SET_GPR_U32(ctx, 31, 0x231548u);
    ctx->pc = 0x219B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B30u, 0x231540u, 0x231548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231548u;
label_231548:
    // 0x231548: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x231548u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23154c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x23154cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x231550: 0x16430007  bne         $s2, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x231550u;
    {
        const bool branch_taken_0x231550 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        if (branch_taken_0x231550) {
            ctx->pc = 0x231570u;
            goto label_231570;
        }
    }
    ctx->pc = 0x231558u;
    // 0x231558: 0x3c040023  lui         $a0, 0x23
    ctx->pc = 0x231558u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)35 << 16));
    // 0x23155c: 0x2484ccd0  addiu       $a0, $a0, -0x3330
    ctx->pc = 0x23155cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954192));
    // 0x231560: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x231560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231564: 0xac6401a4  sw          $a0, 0x1A4($v1)
    ctx->pc = 0x231564u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 420), GPR_U32(ctx, 4));
    // 0x231568: 0x100000c9  b           . + 4 + (0xC9 << 2)
    ctx->pc = 0x231568u;
    {
        const bool branch_taken_0x231568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231568) {
            ctx->pc = 0x231890u;
            goto label_231890;
        }
    }
    ctx->pc = 0x231570u;
label_231570:
    // 0x231570: 0x8e420150  lw          $v0, 0x150($s2)
    ctx->pc = 0x231570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x231574: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x231574u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x231578: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x231578u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23157c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23157cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x231580: 0x87a20084  lh          $v0, 0x84($sp)
    ctx->pc = 0x231580u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x231584: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x231584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x231588: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x231588u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23158c: 0x14620026  bne         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x23158Cu;
    {
        const bool branch_taken_0x23158c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23158c) {
            ctx->pc = 0x231628u;
            goto label_231628;
        }
    }
    ctx->pc = 0x231594u;
    // 0x231594: 0x8e420150  lw          $v0, 0x150($s2)
    ctx->pc = 0x231594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x231598: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x231598u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x23159c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23159cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2315a0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2315a0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2315a4: 0x87a20086  lh          $v0, 0x86($sp)
    ctx->pc = 0x2315a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 134)));
    // 0x2315a8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2315a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2315ac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2315acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2315b0: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x2315B0u;
    {
        const bool branch_taken_0x2315b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2315b0) {
            ctx->pc = 0x231628u;
            goto label_231628;
        }
    }
    ctx->pc = 0x2315B8u;
    // 0x2315b8: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x2315b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2315bc: 0xc082328  jal         func_208CA0
    ctx->pc = 0x2315BCu;
    SET_GPR_U32(ctx, 31, 0x2315C4u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x2315BCu, 0x2315C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2315C4u;
label_2315c4:
    // 0x2315c4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2315C4u;
    {
        const bool branch_taken_0x2315c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2315c4) {
            ctx->pc = 0x2315DCu;
            goto label_2315dc;
        }
    }
    ctx->pc = 0x2315CCu;
    // 0x2315cc: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x2315ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2315d0: 0x94830160  lhu         $v1, 0x160($a0)
    ctx->pc = 0x2315d0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 352)));
    // 0x2315d4: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x2315d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x2315d8: 0xa4830160  sh          $v1, 0x160($a0)
    ctx->pc = 0x2315d8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 352), (uint16_t)GPR_U32(ctx, 3));
label_2315dc:
    // 0x2315dc: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x2315dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2315e0: 0x84630162  lh          $v1, 0x162($v1)
    ctx->pc = 0x2315e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 354)));
    // 0x2315e4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2315e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2315e8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2315e8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2315ec: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x2315ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2315f0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x2315f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x2315f4: 0x24636cc0  addiu       $v1, $v1, 0x6CC0
    ctx->pc = 0x2315f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27840));
    // 0x2315f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2315f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2315fc: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x2315fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231600: 0x94a40160  lhu         $a0, 0x160($a1)
    ctx->pc = 0x231600u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 352)));
    // 0x231604: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x231604u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x231608: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x231608u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x23160c: 0xa4a30160  sh          $v1, 0x160($a1)
    ctx->pc = 0x23160cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 352), (uint16_t)GPR_U32(ctx, 3));
    // 0x231610: 0x3c040023  lui         $a0, 0x23
    ctx->pc = 0x231610u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)35 << 16));
    // 0x231614: 0x2484ccd0  addiu       $a0, $a0, -0x3330
    ctx->pc = 0x231614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954192));
    // 0x231618: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x231618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x23161c: 0xac6401a4  sw          $a0, 0x1A4($v1)
    ctx->pc = 0x23161cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 420), GPR_U32(ctx, 4));
    // 0x231620: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x231620u;
    {
        const bool branch_taken_0x231620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231620) {
            ctx->pc = 0x231890u;
            goto label_231890;
        }
    }
    ctx->pc = 0x231628u;
label_231628:
    // 0x231628: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x231628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x23162c: 0x84420182  lh          $v0, 0x182($v0)
    ctx->pc = 0x23162cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 386)));
    // 0x231630: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x231630u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x231634: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x231634u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x231638: 0x87a20084  lh          $v0, 0x84($sp)
    ctx->pc = 0x231638u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x23163c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23163cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x231640: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x231640u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x231644: 0x1462006c  bne         $v1, $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x231644u;
    {
        const bool branch_taken_0x231644 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x231644) {
            ctx->pc = 0x2317F8u;
            goto label_2317f8;
        }
    }
    ctx->pc = 0x23164Cu;
    // 0x23164c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x23164cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231650: 0x84420184  lh          $v0, 0x184($v0)
    ctx->pc = 0x231650u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 388)));
    // 0x231654: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x231654u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x231658: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x231658u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23165c: 0x87a20086  lh          $v0, 0x86($sp)
    ctx->pc = 0x23165cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 134)));
    // 0x231660: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x231660u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x231664: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x231664u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x231668: 0x14620063  bne         $v1, $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x231668u;
    {
        const bool branch_taken_0x231668 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x231668) {
            ctx->pc = 0x2317F8u;
            goto label_2317f8;
        }
    }
    ctx->pc = 0x231670u;
    // 0x231670: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x231670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231674: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x231674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x231678: 0x24430030  addiu       $v1, $v0, 0x30
    ctx->pc = 0x231678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x23167c: 0x27a20078  addiu       $v0, $sp, 0x78
    ctx->pc = 0x23167cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x231680: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x231680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x231684: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x231684u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x231688: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x231688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x23168c: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x23168cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x231690: 0x24430034  addiu       $v1, $v0, 0x34
    ctx->pc = 0x231690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 52));
    // 0x231694: 0x27a2007c  addiu       $v0, $sp, 0x7C
    ctx->pc = 0x231694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x231698: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x231698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x23169c: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x23169cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x2316a0: 0x87a2007a  lh          $v0, 0x7A($sp)
    ctx->pc = 0x2316a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 122)));
    // 0x2316a4: 0xa7a20088  sh          $v0, 0x88($sp)
    ctx->pc = 0x2316a4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 136), (uint16_t)GPR_U32(ctx, 2));
    // 0x2316a8: 0x87a2007e  lh          $v0, 0x7E($sp)
    ctx->pc = 0x2316a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 126)));
    // 0x2316ac: 0xa7a2008a  sh          $v0, 0x8A($sp)
    ctx->pc = 0x2316acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 138), (uint16_t)GPR_U32(ctx, 2));
    // 0x2316b0: 0x8fa40084  lw          $a0, 0x84($sp)
    ctx->pc = 0x2316b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x2316b4: 0xdfa50078  ld          $a1, 0x78($sp)
    ctx->pc = 0x2316b4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x2316b8: 0xc08c364  jal         func_230D90
    ctx->pc = 0x2316B8u;
    SET_GPR_U32(ctx, 31, 0x2316C0u);
    ctx->pc = 0x230D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230D90u, 0x2316B8u, 0x2316C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2316C0u;
label_2316c0:
    // 0x2316c0: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x2316c0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2316c4: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x2316c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x2316c8: 0x14400041  bnez        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x2316C8u;
    {
        const bool branch_taken_0x2316c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2316c8) {
            ctx->pc = 0x2317D0u;
            goto label_2317d0;
        }
    }
    ctx->pc = 0x2316D0u;
    // 0x2316d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2316d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2316d4: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x2316d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2316d8: 0x27a60088  addiu       $a2, $sp, 0x88
    ctx->pc = 0x2316d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x2316dc: 0xc08ba00  jal         func_22E800
    ctx->pc = 0x2316DCu;
    SET_GPR_U32(ctx, 31, 0x2316E4u);
    ctx->pc = 0x22E800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E800u, 0x2316DCu, 0x2316E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2316E4u;
label_2316e4:
    // 0x2316e4: 0x3055ffff  andi        $s5, $v0, 0xFFFF
    ctx->pc = 0x2316e4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2316e8: 0x32a2ffff  andi        $v0, $s5, 0xFFFF
    ctx->pc = 0x2316e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    // 0x2316ec: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2316ECu;
    {
        const bool branch_taken_0x2316ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2316ec) {
            ctx->pc = 0x23170Cu;
            goto label_23170c;
        }
    }
    ctx->pc = 0x2316F4u;
    // 0x2316f4: 0x87829548  lh          $v0, -0x6AB8($gp)
    ctx->pc = 0x2316f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939976)));
    // 0x2316f8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2316f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2316fc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2316fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x231700: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x231700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x231704: 0x14620026  bne         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x231704u;
    {
        const bool branch_taken_0x231704 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x231704) {
            ctx->pc = 0x2317A0u;
            goto label_2317a0;
        }
    }
    ctx->pc = 0x23170Cu;
label_23170c:
    // 0x23170c: 0x32a2ffff  andi        $v0, $s5, 0xFFFF
    ctx->pc = 0x23170cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    // 0x231710: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x231710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x231714: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x231714u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x231718: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x231718u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x23171c: 0x8fa40084  lw          $a0, 0x84($sp)
    ctx->pc = 0x23171cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x231720: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x231720u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231724: 0x27879538  addiu       $a3, $gp, -0x6AC8
    ctx->pc = 0x231724u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939960));
    // 0x231728: 0x27a8008f  addiu       $t0, $sp, 0x8F
    ctx->pc = 0x231728u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 143));
    // 0x23172c: 0xc08b86c  jal         func_22E1B0
    ctx->pc = 0x23172Cu;
    SET_GPR_U32(ctx, 31, 0x231734u);
    ctx->pc = 0x22E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E1B0u, 0x23172Cu, 0x231734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231734u;
label_231734:
    // 0x231734: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x231734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x231738: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x231738u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x23173c: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x23173Cu;
    {
        const bool branch_taken_0x23173c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x23173c) {
            ctx->pc = 0x23175Cu;
            goto label_23175c;
        }
    }
    ctx->pc = 0x231744u;
    // 0x231744: 0x87829548  lh          $v0, -0x6AB8($gp)
    ctx->pc = 0x231744u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939976)));
    // 0x231748: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x231748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23174c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23174cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x231750: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x231750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x231754: 0x14620028  bne         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x231754u;
    {
        const bool branch_taken_0x231754 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x231754) {
            ctx->pc = 0x2317F8u;
            goto label_2317f8;
        }
    }
    ctx->pc = 0x23175Cu;
label_23175c:
    // 0x23175c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x23175cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x231760: 0xc082328  jal         func_208CA0
    ctx->pc = 0x231760u;
    SET_GPR_U32(ctx, 31, 0x231768u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x231760u, 0x231768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231768u;
label_231768:
    // 0x231768: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x231768u;
    {
        const bool branch_taken_0x231768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x231768) {
            ctx->pc = 0x231780u;
            goto label_231780;
        }
    }
    ctx->pc = 0x231770u;
    // 0x231770: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x231770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231774: 0x94620160  lhu         $v0, 0x160($v1)
    ctx->pc = 0x231774u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 352)));
    // 0x231778: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x231778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x23177c: 0xa4620160  sh          $v0, 0x160($v1)
    ctx->pc = 0x23177cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 352), (uint16_t)GPR_U32(ctx, 2));
label_231780:
    // 0x231780: 0x86430002  lh          $v1, 0x2($s2)
    ctx->pc = 0x231780u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x231784: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x231784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231788: 0xa4430174  sh          $v1, 0x174($v0)
    ctx->pc = 0x231788u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 372), (uint16_t)GPR_U32(ctx, 3));
    // 0x23178c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23178cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231790: 0xc08c3f4  jal         func_230FD0
    ctx->pc = 0x231790u;
    SET_GPR_U32(ctx, 31, 0x231798u);
    ctx->pc = 0x230FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230FD0u, 0x231790u, 0x231798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231798u;
label_231798:
    // 0x231798: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x231798u;
    {
        const bool branch_taken_0x231798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231798) {
            ctx->pc = 0x231890u;
            goto label_231890;
        }
    }
    ctx->pc = 0x2317A0u;
label_2317a0:
    // 0x2317a0: 0x87829548  lh          $v0, -0x6AB8($gp)
    ctx->pc = 0x2317a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939976)));
    // 0x2317a4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2317a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2317a8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2317a8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2317ac: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2317ACu;
    {
        const bool branch_taken_0x2317ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2317ac) {
            ctx->pc = 0x2317F8u;
            goto label_2317f8;
        }
    }
    ctx->pc = 0x2317B4u;
    // 0x2317b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2317b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2317b8: 0x93a5008f  lbu         $a1, 0x8F($sp)
    ctx->pc = 0x2317b8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x2317bc: 0xc08c128  jal         func_2304A0
    ctx->pc = 0x2317BCu;
    SET_GPR_U32(ctx, 31, 0x2317C4u);
    ctx->pc = 0x2304A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2304A0u, 0x2317BCu, 0x2317C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2317C4u;
label_2317c4:
    // 0x2317c4: 0xa7829528  sh          $v0, -0x6AD8($gp)
    ctx->pc = 0x2317c4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939944), (uint16_t)GPR_U32(ctx, 2));
    // 0x2317c8: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x2317C8u;
    {
        const bool branch_taken_0x2317c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2317c8) {
            ctx->pc = 0x231890u;
            goto label_231890;
        }
    }
    ctx->pc = 0x2317D0u;
label_2317d0:
    // 0x2317d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2317d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2317d4: 0xc08cb90  jal         func_232E40
    ctx->pc = 0x2317D4u;
    SET_GPR_U32(ctx, 31, 0x2317DCu);
    ctx->pc = 0x232E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232E40u, 0x2317D4u, 0x2317DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2317DCu;
label_2317dc:
    // 0x2317dc: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x2317dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2317e0: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x2317e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2317e4: 0x94830160  lhu         $v1, 0x160($a0)
    ctx->pc = 0x2317e4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 352)));
    // 0x2317e8: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x2317e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x2317ec: 0xa4830160  sh          $v1, 0x160($a0)
    ctx->pc = 0x2317ecu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 352), (uint16_t)GPR_U32(ctx, 3));
    // 0x2317f0: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2317F0u;
    {
        const bool branch_taken_0x2317f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2317f0) {
            ctx->pc = 0x231890u;
            goto label_231890;
        }
    }
    ctx->pc = 0x2317F8u;
label_2317f8:
    // 0x2317f8: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2317f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2317fc: 0x8fa40084  lw          $a0, 0x84($sp)
    ctx->pc = 0x2317fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x231800: 0x84450162  lh          $a1, 0x162($v0)
    ctx->pc = 0x231800u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 354)));
    // 0x231804: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x231804u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x231808: 0x27879538  addiu       $a3, $gp, -0x6AC8
    ctx->pc = 0x231808u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939960));
    // 0x23180c: 0x27a8008f  addiu       $t0, $sp, 0x8F
    ctx->pc = 0x23180cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 143));
    // 0x231810: 0xc08b86c  jal         func_22E1B0
    ctx->pc = 0x231810u;
    SET_GPR_U32(ctx, 31, 0x231818u);
    ctx->pc = 0x22E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E1B0u, 0x231810u, 0x231818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231818u;
label_231818:
    // 0x231818: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x231818u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23181c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x23181cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x231820: 0x28610003  slti        $at, $v1, 0x3
    ctx->pc = 0x231820u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x231824: 0x1420000d  bnez        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x231824u;
    {
        const bool branch_taken_0x231824 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x231824) {
            ctx->pc = 0x23185Cu;
            goto label_23185c;
        }
    }
    ctx->pc = 0x23182Cu;
    // 0x23182c: 0x87839548  lh          $v1, -0x6AB8($gp)
    ctx->pc = 0x23182cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939976)));
    // 0x231830: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x231830u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x231834: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x231834u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x231838: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x231838u;
    {
        const bool branch_taken_0x231838 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x231838) {
            ctx->pc = 0x23185Cu;
            goto label_23185c;
        }
    }
    ctx->pc = 0x231840u;
    // 0x231840: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x231840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231844: 0x93a5008f  lbu         $a1, 0x8F($sp)
    ctx->pc = 0x231844u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x231848: 0xc08c128  jal         func_2304A0
    ctx->pc = 0x231848u;
    SET_GPR_U32(ctx, 31, 0x231850u);
    ctx->pc = 0x2304A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2304A0u, 0x231848u, 0x231850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231850u;
label_231850:
    // 0x231850: 0xa7829528  sh          $v0, -0x6AD8($gp)
    ctx->pc = 0x231850u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939944), (uint16_t)GPR_U32(ctx, 2));
    // 0x231854: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x231854u;
    {
        const bool branch_taken_0x231854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231854) {
            ctx->pc = 0x231890u;
            goto label_231890;
        }
    }
    ctx->pc = 0x23185Cu;
label_23185c:
    // 0x23185c: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x23185cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231860: 0x84630162  lh          $v1, 0x162($v1)
    ctx->pc = 0x231860u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 354)));
    // 0x231864: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x231864u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x231868: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x231868u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23186c: 0x33040  sll         $a2, $v1, 1
    ctx->pc = 0x23186cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x231870: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x231870u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x231874: 0x24636cc0  addiu       $v1, $v1, 0x6CC0
    ctx->pc = 0x231874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27840));
    // 0x231878: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x231878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x23187c: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x23187cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231880: 0x94a40160  lhu         $a0, 0x160($a1)
    ctx->pc = 0x231880u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 352)));
    // 0x231884: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x231884u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x231888: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x231888u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x23188c: 0xa4a30160  sh          $v1, 0x160($a1)
    ctx->pc = 0x23188cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 352), (uint16_t)GPR_U32(ctx, 3));
label_231890:
    // 0x231890: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x231890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x231894: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x231894u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x231898: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x231898u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23189c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x23189cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2318a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2318a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2318a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2318a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2318a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2318a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2318ac: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x2318acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2318b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2318B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2318B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2318B8u;
    // 0x2318b8: 0x0  nop
    ctx->pc = 0x2318b8u;
    // NOP
    // 0x2318bc: 0x0  nop
    ctx->pc = 0x2318bcu;
    // NOP
    ctx->pc = 0x2318c0u;
}
