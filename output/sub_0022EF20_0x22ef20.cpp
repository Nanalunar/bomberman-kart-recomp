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

// Function: sub_0022EF20
// Address: 0x22ef20 - 0x2304a0
void sub_0022EF20_0x22ef20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022EF20_0x22ef20");
#endif

    switch (ctx->pc) {
        case 0x22efd8u: goto label_22efd8;
        case 0x22f0a8u: goto label_22f0a8;
        case 0x22f0d8u: goto label_22f0d8;
        case 0x22f124u: goto label_22f124;
        case 0x22f154u: goto label_22f154;
        case 0x22f194u: goto label_22f194;
        case 0x22f1c4u: goto label_22f1c4;
        case 0x22f210u: goto label_22f210;
        case 0x22f264u: goto label_22f264;
        case 0x22f274u: goto label_22f274;
        case 0x22f2ccu: goto label_22f2cc;
        case 0x22f328u: goto label_22f328;
        case 0x22f338u: goto label_22f338;
        case 0x22f348u: goto label_22f348;
        case 0x22f35cu: goto label_22f35c;
        case 0x22f36cu: goto label_22f36c;
        case 0x22f3d8u: goto label_22f3d8;
        case 0x22f4c8u: goto label_22f4c8;
        case 0x22f53cu: goto label_22f53c;
        case 0x22f554u: goto label_22f554;
        case 0x22f568u: goto label_22f568;
        case 0x22f5b0u: goto label_22f5b0;
        case 0x22f5bcu: goto label_22f5bc;
        case 0x22f5e4u: goto label_22f5e4;
        case 0x22f64cu: goto label_22f64c;
        case 0x22f6f8u: goto label_22f6f8;
        case 0x22f718u: goto label_22f718;
        case 0x22f74cu: goto label_22f74c;
        case 0x22f77cu: goto label_22f77c;
        case 0x22f78cu: goto label_22f78c;
        case 0x22f7ecu: goto label_22f7ec;
        case 0x22f7fcu: goto label_22f7fc;
        case 0x22f824u: goto label_22f824;
        case 0x22f86cu: goto label_22f86c;
        case 0x22f894u: goto label_22f894;
        case 0x22f8d0u: goto label_22f8d0;
        case 0x22f8e0u: goto label_22f8e0;
        case 0x22f910u: goto label_22f910;
        case 0x22f948u: goto label_22f948;
        case 0x22f980u: goto label_22f980;
        case 0x22f9acu: goto label_22f9ac;
        case 0x22f9bcu: goto label_22f9bc;
        case 0x22fa28u: goto label_22fa28;
        case 0x22fa50u: goto label_22fa50;
        case 0x22fa60u: goto label_22fa60;
        case 0x22fa68u: goto label_22fa68;
        case 0x22fa88u: goto label_22fa88;
        case 0x22fb28u: goto label_22fb28;
        case 0x22fb60u: goto label_22fb60;
        case 0x22fb70u: goto label_22fb70;
        case 0x22fb9cu: goto label_22fb9c;
        case 0x22fbccu: goto label_22fbcc;
        case 0x22fbdcu: goto label_22fbdc;
        case 0x22fc3cu: goto label_22fc3c;
        case 0x22fc48u: goto label_22fc48;
        case 0x22fcacu: goto label_22fcac;
        case 0x22fcccu: goto label_22fccc;
        case 0x22fcecu: goto label_22fcec;
        case 0x22fd0cu: goto label_22fd0c;
        case 0x22fd38u: goto label_22fd38;
        case 0x22fdc4u: goto label_22fdc4;
        case 0x22fe2cu: goto label_22fe2c;
        case 0x22fe98u: goto label_22fe98;
        case 0x22feb0u: goto label_22feb0;
        case 0x22fec4u: goto label_22fec4;
        case 0x22ff10u: goto label_22ff10;
        case 0x22ff1cu: goto label_22ff1c;
        case 0x22ff34u: goto label_22ff34;
        case 0x22fff0u: goto label_22fff0;
        case 0x23000cu: goto label_23000c;
        case 0x230044u: goto label_230044;
        case 0x230070u: goto label_230070;
        case 0x230080u: goto label_230080;
        case 0x2300e0u: goto label_2300e0;
        case 0x2300f0u: goto label_2300f0;
        case 0x2300fcu: goto label_2300fc;
        case 0x23011cu: goto label_23011c;
        case 0x230140u: goto label_230140;
        case 0x2301c8u: goto label_2301c8;
        case 0x2301d8u: goto label_2301d8;
        case 0x230204u: goto label_230204;
        case 0x230234u: goto label_230234;
        case 0x230244u: goto label_230244;
        case 0x2302b0u: goto label_2302b0;
        case 0x2302ecu: goto label_2302ec;
        case 0x2302fcu: goto label_2302fc;
        case 0x230360u: goto label_230360;
        case 0x230380u: goto label_230380;
        case 0x2303a0u: goto label_2303a0;
        case 0x2303c0u: goto label_2303c0;
        case 0x2303ecu: goto label_2303ec;
        default: break;
    }

    ctx->pc = 0x22ef20u;

    // 0x22ef20: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x22ef20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x22ef24: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x22ef24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x22ef28: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x22ef28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x22ef2c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x22ef2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x22ef30: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22ef30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22ef34: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22ef34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22ef38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22ef38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22ef3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22ef3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22ef40: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x22ef40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22ef44: 0x84a3019a  lh          $v1, 0x19A($a1)
    ctx->pc = 0x22ef44u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 410)));
    // 0x22ef48: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x22ef48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22ef4c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22ef4cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22ef50: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22ef50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22ef54: 0x8c640150  lw          $a0, 0x150($v1)
    ctx->pc = 0x22ef54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x22ef58: 0x84830032  lh          $v1, 0x32($a0)
    ctx->pc = 0x22ef58u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 50)));
    // 0x22ef5c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22ef5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22ef60: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22ef60u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22ef64: 0x14a3000c  bne         $a1, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x22EF64u;
    {
        const bool branch_taken_0x22ef64 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x22ef64) {
            ctx->pc = 0x22EF98u;
            goto label_22ef98;
        }
    }
    ctx->pc = 0x22EF6Cu;
    // 0x22ef6c: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22ef6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22ef70: 0x8466019c  lh          $a2, 0x19C($v1)
    ctx->pc = 0x22ef70u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 412)));
    // 0x22ef74: 0x6243c  dsll32      $a0, $a2, 16
    ctx->pc = 0x22ef74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 16));
    // 0x22ef78: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22ef78u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22ef7c: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22ef7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22ef80: 0x8c650150  lw          $a1, 0x150($v1)
    ctx->pc = 0x22ef80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x22ef84: 0x84a30036  lh          $v1, 0x36($a1)
    ctx->pc = 0x22ef84u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 54)));
    // 0x22ef88: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x22ef88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22ef8c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22ef8cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22ef90: 0x1085000b  beq         $a0, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x22EF90u;
    {
        const bool branch_taken_0x22ef90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x22ef90) {
            ctx->pc = 0x22EFC0u;
            goto label_22efc0;
        }
    }
    ctx->pc = 0x22EF98u;
label_22ef98:
    // 0x22ef98: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22ef98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22ef9c: 0x84630172  lh          $v1, 0x172($v1)
    ctx->pc = 0x22ef9cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 370)));
    // 0x22efa0: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x22efa0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22efa4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22efa4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22efa8: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x22efa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22efac: 0x8483017c  lh          $v1, 0x17C($a0)
    ctx->pc = 0x22efacu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 380)));
    // 0x22efb0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22efb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22efb4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22efb4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22efb8: 0x14a30007  bne         $a1, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x22EFB8u;
    {
        const bool branch_taken_0x22efb8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x22efb8) {
            ctx->pc = 0x22EFD8u;
            goto label_22efd8;
        }
    }
    ctx->pc = 0x22EFC0u;
label_22efc0:
    // 0x22efc0: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x22efc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22efc4: 0x9483019e  lhu         $v1, 0x19E($a0)
    ctx->pc = 0x22efc4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 414)));
    // 0x22efc8: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x22efc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x22efcc: 0xa485019e  sh          $a1, 0x19E($a0)
    ctx->pc = 0x22efccu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 414), (uint16_t)GPR_U32(ctx, 5));
    // 0x22efd0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x22EFD0u;
    {
        const bool branch_taken_0x22efd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22efd0) {
            ctx->pc = 0x22F018u;
            goto label_22f018;
        }
    }
    ctx->pc = 0x22EFD8u;
label_22efd8:
    // 0x22efd8: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22efd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22efdc: 0x84650172  lh          $a1, 0x172($v1)
    ctx->pc = 0x22efdcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 370)));
    // 0x22efe0: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x22efe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22efe4: 0xa485017c  sh          $a1, 0x17C($a0)
    ctx->pc = 0x22efe4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 380), (uint16_t)GPR_U32(ctx, 5));
    // 0x22efe8: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22efe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22efec: 0xa460019e  sh          $zero, 0x19E($v1)
    ctx->pc = 0x22efecu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 414), (uint16_t)GPR_U32(ctx, 0));
    // 0x22eff0: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22eff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22eff4: 0x8c640150  lw          $a0, 0x150($v1)
    ctx->pc = 0x22eff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x22eff8: 0x84830032  lh          $v1, 0x32($a0)
    ctx->pc = 0x22eff8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 50)));
    // 0x22effc: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x22effcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f000: 0xa4a3019a  sh          $v1, 0x19A($a1)
    ctx->pc = 0x22f000u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 410), (uint16_t)GPR_U32(ctx, 3));
    // 0x22f004: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x22f004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f008: 0x8c830150  lw          $v1, 0x150($a0)
    ctx->pc = 0x22f008u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 336)));
    // 0x22f00c: 0x84640036  lh          $a0, 0x36($v1)
    ctx->pc = 0x22f00cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 54)));
    // 0x22f010: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x22f010u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f014: 0xa4a4019c  sh          $a0, 0x19C($a1)
    ctx->pc = 0x22f014u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 412), (uint16_t)GPR_U32(ctx, 4));
label_22f018:
    // 0x22f018: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x22f018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22f01c: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x22f01cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22f020: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x22f020u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x22f024: 0x8f869540  lw          $a2, -0x6AC0($gp)
    ctx->pc = 0x22f024u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f028: 0x84c40156  lh          $a0, 0x156($a2)
    ctx->pc = 0x22f028u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 342)));
    // 0x22f02c: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x22f02cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22f030: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22f030u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22f034: 0x3065001f  andi        $a1, $v1, 0x1F
    ctx->pc = 0x22f034u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x22f038: 0x10a0008e  beqz        $a1, . + 4 + (0x8E << 2)
    ctx->pc = 0x22F038u;
    {
        const bool branch_taken_0x22f038 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f038) {
            ctx->pc = 0x22F274u;
            goto label_22f274;
        }
    }
    ctx->pc = 0x22F040u;
    // 0x22f040: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x22f040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x22f044: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x22f044u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x22f048: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22f048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f04c: 0x80640156  lb          $a0, 0x156($v1)
    ctx->pc = 0x22f04cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 342)));
    // 0x22f050: 0x3083000f  andi        $v1, $a0, 0xF
    ctx->pc = 0x22f050u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x22f054: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x22f054u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22f058: 0x307400ff  andi        $s4, $v1, 0xFF
    ctx->pc = 0x22f058u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22f05c: 0x328400ff  andi        $a0, $s4, 0xFF
    ctx->pc = 0x22f05cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x22f060: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22f060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22f064: 0x1483001c  bne         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x22F064u;
    {
        const bool branch_taken_0x22f064 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22f064) {
            ctx->pc = 0x22F0D8u;
            goto label_22f0d8;
        }
    }
    ctx->pc = 0x22F06Cu;
    // 0x22f06c: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x22f06cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f070: 0x8ca40150  lw          $a0, 0x150($a1)
    ctx->pc = 0x22f070u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 336)));
    // 0x22f074: 0x8483001c  lh          $v1, 0x1C($a0)
    ctx->pc = 0x22f074u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x22f078: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x22f078u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22f07c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22f07cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22f080: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x22f080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22f084: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x22F084u;
    {
        const bool branch_taken_0x22f084 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22f084) {
            ctx->pc = 0x22F0A8u;
            goto label_22f0a8;
        }
    }
    ctx->pc = 0x22F08Cu;
    // 0x22f08c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x22f08cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22f090: 0x49c3c  dsll32      $s3, $a0, 16
    ctx->pc = 0x22f090u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22f094: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x22f094u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x22f098: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x22f098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x22f09c: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x22f09cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x22f0a0: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x22F0A0u;
    {
        const bool branch_taken_0x22f0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f0a0) {
            ctx->pc = 0x22F234u;
            goto label_22f234;
        }
    }
    ctx->pc = 0x22F0A8u;
label_22f0a8:
    // 0x22f0a8: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22f0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f0ac: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x22f0acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x22f0b0: 0x8464001c  lh          $a0, 0x1C($v1)
    ctx->pc = 0x22f0b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x22f0b4: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x22f0b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22f0b8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22f0b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22f0bc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x22f0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22f0c0: 0x1465005c  bne         $v1, $a1, . + 4 + (0x5C << 2)
    ctx->pc = 0x22F0C0u;
    {
        const bool branch_taken_0x22f0c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x22f0c0) {
            ctx->pc = 0x22F234u;
            goto label_22f234;
        }
    }
    ctx->pc = 0x22F0C8u;
    // 0x22f0c8: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x22f0c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x22f0cc: 0x30f1ffff  andi        $s1, $a3, 0xFFFF
    ctx->pc = 0x22f0ccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x22f0d0: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x22F0D0u;
    {
        const bool branch_taken_0x22f0d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f0d0) {
            ctx->pc = 0x22F234u;
            goto label_22f234;
        }
    }
    ctx->pc = 0x22F0D8u;
label_22f0d8:
    // 0x22f0d8: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x22f0d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x22f0dc: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x22f0dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22f0e0: 0x1470001c  bne         $v1, $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x22F0E0u;
    {
        const bool branch_taken_0x22f0e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x22f0e0) {
            ctx->pc = 0x22F154u;
            goto label_22f154;
        }
    }
    ctx->pc = 0x22F0E8u;
    // 0x22f0e8: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22f0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f0ec: 0x8c640150  lw          $a0, 0x150($v1)
    ctx->pc = 0x22f0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x22f0f0: 0x8483001c  lh          $v1, 0x1C($a0)
    ctx->pc = 0x22f0f0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x22f0f4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x22f0f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22f0f8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22f0f8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22f0fc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x22f0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22f100: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x22F100u;
    {
        const bool branch_taken_0x22f100 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22f100) {
            ctx->pc = 0x22F124u;
            goto label_22f124;
        }
    }
    ctx->pc = 0x22F108u;
    // 0x22f108: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x22f108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22f10c: 0x49c3c  dsll32      $s3, $a0, 16
    ctx->pc = 0x22f10cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22f110: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x22f110u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x22f114: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x22f114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x22f118: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x22f118u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x22f11c: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x22F11Cu;
    {
        const bool branch_taken_0x22f11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f11c) {
            ctx->pc = 0x22F234u;
            goto label_22f234;
        }
    }
    ctx->pc = 0x22F124u;
label_22f124:
    // 0x22f124: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22f124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f128: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x22f128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x22f12c: 0x8465001c  lh          $a1, 0x1C($v1)
    ctx->pc = 0x22f12cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x22f130: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x22f130u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x22f134: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22f134u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22f138: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x22f138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22f13c: 0x1483003d  bne         $a0, $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x22F13Cu;
    {
        const bool branch_taken_0x22f13c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22f13c) {
            ctx->pc = 0x22F234u;
            goto label_22f234;
        }
    }
    ctx->pc = 0x22F144u;
    // 0x22f144: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x22f144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x22f148: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x22f148u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x22f14c: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x22F14Cu;
    {
        const bool branch_taken_0x22f14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f14c) {
            ctx->pc = 0x22F234u;
            goto label_22f234;
        }
    }
    ctx->pc = 0x22F154u;
label_22f154:
    // 0x22f154: 0x328400ff  andi        $a0, $s4, 0xFF
    ctx->pc = 0x22f154u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x22f158: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x22f158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22f15c: 0x14830019  bne         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x22F15Cu;
    {
        const bool branch_taken_0x22f15c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22f15c) {
            ctx->pc = 0x22F1C4u;
            goto label_22f1c4;
        }
    }
    ctx->pc = 0x22F164u;
    // 0x22f164: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x22f164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f168: 0x8c830150  lw          $v1, 0x150($a0)
    ctx->pc = 0x22f168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 336)));
    // 0x22f16c: 0x8463001c  lh          $v1, 0x1C($v1)
    ctx->pc = 0x22f16cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x22f170: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x22f170u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22f174: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22f174u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22f178: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x22F178u;
    {
        const bool branch_taken_0x22f178 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f178) {
            ctx->pc = 0x22F194u;
            goto label_22f194;
        }
    }
    ctx->pc = 0x22F180u;
    // 0x22f180: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x22f180u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f184: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x22f184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x22f188: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x22f188u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x22f18c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x22F18Cu;
    {
        const bool branch_taken_0x22f18c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f18c) {
            ctx->pc = 0x22F234u;
            goto label_22f234;
        }
    }
    ctx->pc = 0x22F194u;
label_22f194:
    // 0x22f194: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22f194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f198: 0x8c640150  lw          $a0, 0x150($v1)
    ctx->pc = 0x22f198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x22f19c: 0x8483001c  lh          $v1, 0x1C($a0)
    ctx->pc = 0x22f19cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x22f1a0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22f1a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22f1a4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22f1a4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22f1a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22f1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22f1ac: 0x14640021  bne         $v1, $a0, . + 4 + (0x21 << 2)
    ctx->pc = 0x22F1ACu;
    {
        const bool branch_taken_0x22f1ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x22f1ac) {
            ctx->pc = 0x22F234u;
            goto label_22f234;
        }
    }
    ctx->pc = 0x22F1B4u;
    // 0x22f1b4: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x22f1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x22f1b8: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x22f1b8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x22f1bc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x22F1BCu;
    {
        const bool branch_taken_0x22f1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f1bc) {
            ctx->pc = 0x22F234u;
            goto label_22f234;
        }
    }
    ctx->pc = 0x22F1C4u;
label_22f1c4:
    // 0x22f1c4: 0x328400ff  andi        $a0, $s4, 0xFF
    ctx->pc = 0x22f1c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x22f1c8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x22f1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22f1cc: 0x14830019  bne         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x22F1CCu;
    {
        const bool branch_taken_0x22f1cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22f1cc) {
            ctx->pc = 0x22F234u;
            goto label_22f234;
        }
    }
    ctx->pc = 0x22F1D4u;
    // 0x22f1d4: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22f1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f1d8: 0x8c640150  lw          $a0, 0x150($v1)
    ctx->pc = 0x22f1d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x22f1dc: 0x8483001c  lh          $v1, 0x1C($a0)
    ctx->pc = 0x22f1dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x22f1e0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x22f1e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22f1e4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22f1e4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22f1e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x22f1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22f1ec: 0x14850008  bne         $a0, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x22F1ECu;
    {
        const bool branch_taken_0x22f1ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x22f1ec) {
            ctx->pc = 0x22F210u;
            goto label_22f210;
        }
    }
    ctx->pc = 0x22F1F4u;
    // 0x22f1f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22f1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22f1f8: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x22f1f8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22f1fc: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x22f1fcu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x22f200: 0x24040078  addiu       $a0, $zero, 0x78
    ctx->pc = 0x22f200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x22f204: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x22f204u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x22f208: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x22F208u;
    {
        const bool branch_taken_0x22f208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f208) {
            ctx->pc = 0x22F234u;
            goto label_22f234;
        }
    }
    ctx->pc = 0x22F210u;
label_22f210:
    // 0x22f210: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22f210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f214: 0x8c650150  lw          $a1, 0x150($v1)
    ctx->pc = 0x22f214u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x22f218: 0x84a3001c  lh          $v1, 0x1C($a1)
    ctx->pc = 0x22f218u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x22f21c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x22f21cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22f220: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22f220u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22f224: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22F224u;
    {
        const bool branch_taken_0x22f224 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f224) {
            ctx->pc = 0x22F234u;
            goto label_22f234;
        }
    }
    ctx->pc = 0x22F22Cu;
    // 0x22f22c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x22f22cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x22f230: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x22f230u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_22f234:
    // 0x22f234: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x22f234u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x22f238: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x22f238u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x22f23c: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x22F23Cu;
    {
        const bool branch_taken_0x22f23c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f23c) {
            ctx->pc = 0x22F27Cu;
            goto label_22f27c;
        }
    }
    ctx->pc = 0x22F244u;
    // 0x22f244: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x22f244u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x22f248: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x22f248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x22f24c: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x22F24Cu;
    {
        const bool branch_taken_0x22f24c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22f24c) {
            ctx->pc = 0x22F27Cu;
            goto label_22f27c;
        }
    }
    ctx->pc = 0x22F254u;
    // 0x22f254: 0x240400fe  addiu       $a0, $zero, 0xFE
    ctx->pc = 0x22f254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x22f258: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22f258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f25c: 0xc08c128  jal         func_2304A0
    ctx->pc = 0x22F25Cu;
    SET_GPR_U32(ctx, 31, 0x22F264u);
    ctx->pc = 0x2304A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2304A0u, 0x22F25Cu, 0x22F264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F264u;
label_22f264:
    // 0x22f264: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x22f264u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f268: 0xa7859528  sh          $a1, -0x6AD8($gp)
    ctx->pc = 0x22f268u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939944), (uint16_t)GPR_U32(ctx, 5));
    // 0x22f26c: 0x10000480  b           . + 4 + (0x480 << 2)
    ctx->pc = 0x22F26Cu;
    {
        const bool branch_taken_0x22f26c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f26c) {
            ctx->pc = 0x230470u;
            goto label_230470;
        }
    }
    ctx->pc = 0x22F274u;
label_22f274:
    // 0x22f274: 0x24030023  addiu       $v1, $zero, 0x23
    ctx->pc = 0x22f274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x22f278: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x22f278u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_22f27c:
    // 0x22f27c: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22f27cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f280: 0x9463019e  lhu         $v1, 0x19E($v1)
    ctx->pc = 0x22f280u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 414)));
    // 0x22f284: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x22f284u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x22f288: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x22f288u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x22f28c: 0x83282a  slt         $a1, $a0, $v1
    ctx->pc = 0x22f28cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x22f290: 0x14a00036  bnez        $a1, . + 4 + (0x36 << 2)
    ctx->pc = 0x22F290u;
    {
        const bool branch_taken_0x22f290 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f290) {
            ctx->pc = 0x22F36Cu;
            goto label_22f36c;
        }
    }
    ctx->pc = 0x22F298u;
    // 0x22f298: 0x133c3c  dsll32      $a3, $s3, 16
    ctx->pc = 0x22f298u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 19) << (32 + 16));
    // 0x22f29c: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x22f29cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x22f2a0: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x22f2a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22f2a4: 0x10e80028  beq         $a3, $t0, . + 4 + (0x28 << 2)
    ctx->pc = 0x22F2A4u;
    {
        const bool branch_taken_0x22f2a4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 8));
        if (branch_taken_0x22f2a4) {
            ctx->pc = 0x22F348u;
            goto label_22f348;
        }
    }
    ctx->pc = 0x22F2ACu;
    // 0x22f2ac: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x22f2acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f2b0: 0x8ca60150  lw          $a2, 0x150($a1)
    ctx->pc = 0x22f2b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 336)));
    // 0x22f2b4: 0x8f879540  lw          $a3, -0x6AC0($gp)
    ctx->pc = 0x22f2b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f2b8: 0x8ce80150  lw          $t0, 0x150($a3)
    ctx->pc = 0x22f2b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 336)));
    // 0x22f2bc: 0x84c4000a  lh          $a0, 0xA($a2)
    ctx->pc = 0x22f2bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x22f2c0: 0x8505000c  lh          $a1, 0xC($t0)
    ctx->pc = 0x22f2c0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x22f2c4: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x22F2C4u;
    SET_GPR_U32(ctx, 31, 0x22F2CCu);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x22F2C4u, 0x22F2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F2CCu;
label_22f2cc:
    // 0x22f2cc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x22f2ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f2d0: 0x307500ff  andi        $s5, $v1, 0xFF
    ctx->pc = 0x22f2d0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22f2d4: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x22f2d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x22f2d8: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x22f2d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x22f2dc: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x22F2DCu;
    {
        const bool branch_taken_0x22f2dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f2dc) {
            ctx->pc = 0x22F328u;
            goto label_22f328;
        }
    }
    ctx->pc = 0x22F2E4u;
    // 0x22f2e4: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x22f2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f2e8: 0x94a30160  lhu         $v1, 0x160($a1)
    ctx->pc = 0x22f2e8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 352)));
    // 0x22f2ec: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x22f2ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x22f2f0: 0xa4a30160  sh          $v1, 0x160($a1)
    ctx->pc = 0x22f2f0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 352), (uint16_t)GPR_U32(ctx, 3));
    // 0x22f2f4: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x22f2f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x22f2f8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22f2f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22f2fc: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x22f2fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22f300: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x22f300u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x22f304: 0x24636cc0  addiu       $v1, $v1, 0x6CC0
    ctx->pc = 0x22f304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27840));
    // 0x22f308: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x22f308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x22f30c: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x22f30cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f310: 0x94a40160  lhu         $a0, 0x160($a1)
    ctx->pc = 0x22f310u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 352)));
    // 0x22f314: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x22f314u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22f318: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x22f318u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x22f31c: 0xa4a30160  sh          $v1, 0x160($a1)
    ctx->pc = 0x22f31cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 352), (uint16_t)GPR_U32(ctx, 3));
    // 0x22f320: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x22F320u;
    {
        const bool branch_taken_0x22f320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f320) {
            ctx->pc = 0x22F340u;
            goto label_22f340;
        }
    }
    ctx->pc = 0x22F328u;
label_22f328:
    // 0x22f328: 0x240400fe  addiu       $a0, $zero, 0xFE
    ctx->pc = 0x22f328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x22f32c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22f32cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f330: 0xc08c128  jal         func_2304A0
    ctx->pc = 0x22F330u;
    SET_GPR_U32(ctx, 31, 0x22F338u);
    ctx->pc = 0x2304A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2304A0u, 0x22F330u, 0x22F338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F338u;
label_22f338:
    // 0x22f338: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x22f338u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f33c: 0xa7839528  sh          $v1, -0x6AD8($gp)
    ctx->pc = 0x22f33cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939944), (uint16_t)GPR_U32(ctx, 3));
label_22f340:
    // 0x22f340: 0x1000044b  b           . + 4 + (0x44B << 2)
    ctx->pc = 0x22F340u;
    {
        const bool branch_taken_0x22f340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f340) {
            ctx->pc = 0x230470u;
            goto label_230470;
        }
    }
    ctx->pc = 0x22F348u;
label_22f348:
    // 0x22f348: 0x240500fe  addiu       $a1, $zero, 0xFE
    ctx->pc = 0x22f348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x22f34c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x22f34cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f350: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22f350u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f354: 0xc08c128  jal         func_2304A0
    ctx->pc = 0x22F354u;
    SET_GPR_U32(ctx, 31, 0x22F35Cu);
    ctx->pc = 0x2304A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2304A0u, 0x22F354u, 0x22F35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F35Cu;
label_22f35c:
    // 0x22f35c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x22f35cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f360: 0xa7839528  sh          $v1, -0x6AD8($gp)
    ctx->pc = 0x22f360u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939944), (uint16_t)GPR_U32(ctx, 3));
    // 0x22f364: 0x10000442  b           . + 4 + (0x442 << 2)
    ctx->pc = 0x22F364u;
    {
        const bool branch_taken_0x22f364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f364) {
            ctx->pc = 0x230470u;
            goto label_230470;
        }
    }
    ctx->pc = 0x22F36Cu;
label_22f36c:
    // 0x22f36c: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22f36cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f370: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x22f370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x22f374: 0x8c650030  lw          $a1, 0x30($v1)
    ctx->pc = 0x22f374u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x22f378: 0xafa50088  sw          $a1, 0x88($sp)
    ctx->pc = 0x22f378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 5));
    // 0x22f37c: 0x8f879540  lw          $a3, -0x6AC0($gp)
    ctx->pc = 0x22f37cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f380: 0x8ce80150  lw          $t0, 0x150($a3)
    ctx->pc = 0x22f380u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 336)));
    // 0x22f384: 0x8d030034  lw          $v1, 0x34($t0)
    ctx->pc = 0x22f384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 52)));
    // 0x22f388: 0xafa3008c  sw          $v1, 0x8C($sp)
    ctx->pc = 0x22f388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 3));
    // 0x22f38c: 0x8f909540  lw          $s0, -0x6AC0($gp)
    ctx->pc = 0x22f38cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f390: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x22f390u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22f394: 0x84c7000a  lh          $a3, 0xA($a2)
    ctx->pc = 0x22f394u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x22f398: 0xa7a70090  sh          $a3, 0x90($sp)
    ctx->pc = 0x22f398u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 144), (uint16_t)GPR_U32(ctx, 7));
    // 0x22f39c: 0x8f889540  lw          $t0, -0x6AC0($gp)
    ctx->pc = 0x22f39cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f3a0: 0x8d030150  lw          $v1, 0x150($t0)
    ctx->pc = 0x22f3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 336)));
    // 0x22f3a4: 0x8465000c  lh          $a1, 0xC($v1)
    ctx->pc = 0x22f3a4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x22f3a8: 0xa7a50092  sh          $a1, 0x92($sp)
    ctx->pc = 0x22f3a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 146), (uint16_t)GPR_U32(ctx, 5));
    // 0x22f3ac: 0x8f869540  lw          $a2, -0x6AC0($gp)
    ctx->pc = 0x22f3acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f3b0: 0x84c70174  lh          $a3, 0x174($a2)
    ctx->pc = 0x22f3b0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 372)));
    // 0x22f3b4: 0x7443c  dsll32      $t0, $a3, 16
    ctx->pc = 0x22f3b4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) << (32 + 16));
    // 0x22f3b8: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x22f3b8u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x22f3bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22f3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22f3c0: 0x11030280  beq         $t0, $v1, . + 4 + (0x280 << 2)
    ctx->pc = 0x22F3C0u;
    {
        const bool branch_taken_0x22f3c0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 3));
        if (branch_taken_0x22f3c0) {
            ctx->pc = 0x22FDC4u;
            goto label_22fdc4;
        }
    }
    ctx->pc = 0x22F3C8u;
    // 0x22f3c8: 0x11000003  beqz        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22F3C8u;
    {
        const bool branch_taken_0x22f3c8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f3c8) {
            ctx->pc = 0x22F3D8u;
            goto label_22f3d8;
        }
    }
    ctx->pc = 0x22F3D0u;
    // 0x22f3d0: 0x10000427  b           . + 4 + (0x427 << 2)
    ctx->pc = 0x22F3D0u;
    {
        const bool branch_taken_0x22f3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f3d0) {
            ctx->pc = 0x230470u;
            goto label_230470;
        }
    }
    ctx->pc = 0x22F3D8u;
label_22f3d8:
    // 0x22f3d8: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22f3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f3dc: 0x84630172  lh          $v1, 0x172($v1)
    ctx->pc = 0x22f3dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 370)));
    // 0x22f3e0: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x22f3e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22f3e4: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x22f3e4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x22f3e8: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x22f3e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x22f3ec: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22f3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f3f0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x22f3f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22f3f4: 0x84a30182  lh          $v1, 0x182($a1)
    ctx->pc = 0x22f3f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 386)));
    // 0x22f3f8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x22f3f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22f3fc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22f3fcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22f400: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22f400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f404: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x22f404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x22f408: 0x8463000a  lh          $v1, 0xA($v1)
    ctx->pc = 0x22f408u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x22f40c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22f40cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22f410: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22f410u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22f414: 0x14830194  bne         $a0, $v1, . + 4 + (0x194 << 2)
    ctx->pc = 0x22F414u;
    {
        const bool branch_taken_0x22f414 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22f414) {
            ctx->pc = 0x22FA68u;
            goto label_22fa68;
        }
    }
    ctx->pc = 0x22F41Cu;
    // 0x22f41c: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x22f41cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f420: 0x84830172  lh          $v1, 0x172($a0)
    ctx->pc = 0x22f420u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 370)));
    // 0x22f424: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x22f424u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22f428: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22f428u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22f42c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x22f42cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x22f430: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x22f430u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f434: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x22f434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x22f438: 0x84630184  lh          $v1, 0x184($v1)
    ctx->pc = 0x22f438u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 388)));
    // 0x22f43c: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x22f43cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22f440: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x22f440u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x22f444: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22f444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f448: 0x8c650150  lw          $a1, 0x150($v1)
    ctx->pc = 0x22f448u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x22f44c: 0x84a7000c  lh          $a3, 0xC($a1)
    ctx->pc = 0x22f44cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x22f450: 0x7443c  dsll32      $t0, $a3, 16
    ctx->pc = 0x22f450u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) << (32 + 16));
    // 0x22f454: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x22f454u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x22f458: 0x14c80183  bne         $a2, $t0, . + 4 + (0x183 << 2)
    ctx->pc = 0x22F458u;
    {
        const bool branch_taken_0x22f458 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 8));
        if (branch_taken_0x22f458) {
            ctx->pc = 0x22FA68u;
            goto label_22fa68;
        }
    }
    ctx->pc = 0x22F460u;
    // 0x22f460: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22f460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f464: 0x84700196  lh          $s0, 0x196($v1)
    ctx->pc = 0x22f464u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 406)));
    // 0x22f468: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x22f468u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22f46c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22f46cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22f470: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22f470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f474: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x22f474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x22f478: 0x8465000a  lh          $a1, 0xA($v1)
    ctx->pc = 0x22f478u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x22f47c: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x22f47cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x22f480: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22f480u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22f484: 0x14830103  bne         $a0, $v1, . + 4 + (0x103 << 2)
    ctx->pc = 0x22F484u;
    {
        const bool branch_taken_0x22f484 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22f484) {
            ctx->pc = 0x22F894u;
            goto label_22f894;
        }
    }
    ctx->pc = 0x22F48Cu;
    // 0x22f48c: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x22f48cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f490: 0x84830198  lh          $v1, 0x198($a0)
    ctx->pc = 0x22f490u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 408)));
    // 0x22f494: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x22f494u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22f498: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22f498u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22f49c: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22f49cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f4a0: 0x8c650150  lw          $a1, 0x150($v1)
    ctx->pc = 0x22f4a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x22f4a4: 0x84a7000c  lh          $a3, 0xC($a1)
    ctx->pc = 0x22f4a4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x22f4a8: 0x7443c  dsll32      $t0, $a3, 16
    ctx->pc = 0x22f4a8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) << (32 + 16));
    // 0x22f4ac: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x22f4acu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x22f4b0: 0x148800f8  bne         $a0, $t0, . + 4 + (0xF8 << 2)
    ctx->pc = 0x22F4B0u;
    {
        const bool branch_taken_0x22f4b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 8));
        if (branch_taken_0x22f4b0) {
            ctx->pc = 0x22F894u;
            goto label_22f894;
        }
    }
    ctx->pc = 0x22F4B8u;
    // 0x22f4b8: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x22f4b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22f4bc: 0xdfa50088  ld          $a1, 0x88($sp)
    ctx->pc = 0x22f4bcu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x22f4c0: 0xc08c364  jal         func_230D90
    ctx->pc = 0x22F4C0u;
    SET_GPR_U32(ctx, 31, 0x22F4C8u);
    ctx->pc = 0x230D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230D90u, 0x22F4C0u, 0x22F4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F4C8u;
label_22f4c8:
    // 0x22f4c8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x22f4c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f4cc: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x22f4ccu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22f4d0: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x22f4d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x22f4d4: 0x14600088  bnez        $v1, . + 4 + (0x88 << 2)
    ctx->pc = 0x22F4D4u;
    {
        const bool branch_taken_0x22f4d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f4d4) {
            ctx->pc = 0x22F6F8u;
            goto label_22f6f8;
        }
    }
    ctx->pc = 0x22F4DCu;
    // 0x22f4dc: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22f4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f4e0: 0x84630176  lh          $v1, 0x176($v1)
    ctx->pc = 0x22f4e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 374)));
    // 0x22f4e4: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x22f4e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22f4e8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22f4e8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22f4ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22f4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22f4f0: 0x10a30056  beq         $a1, $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x22F4F0u;
    {
        const bool branch_taken_0x22f4f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x22f4f0) {
            ctx->pc = 0x22F64Cu;
            goto label_22f64c;
        }
    }
    ctx->pc = 0x22F4F8u;
    // 0x22f4f8: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x22f4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x22f4fc: 0x10a30039  beq         $a1, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x22F4FCu;
    {
        const bool branch_taken_0x22f4fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x22f4fc) {
            ctx->pc = 0x22F5E4u;
            goto label_22f5e4;
        }
    }
    ctx->pc = 0x22F504u;
    // 0x22f504: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x22f504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x22f508: 0x10a30030  beq         $a1, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x22F508u;
    {
        const bool branch_taken_0x22f508 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x22f508) {
            ctx->pc = 0x22F5CCu;
            goto label_22f5cc;
        }
    }
    ctx->pc = 0x22F510u;
    // 0x22f510: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x22f510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x22f514: 0x10a30029  beq         $a1, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x22F514u;
    {
        const bool branch_taken_0x22f514 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x22f514) {
            ctx->pc = 0x22F5BCu;
            goto label_22f5bc;
        }
    }
    ctx->pc = 0x22F51Cu;
    // 0x22f51c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x22f51cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22f520: 0x10a3000c  beq         $a1, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x22F520u;
    {
        const bool branch_taken_0x22f520 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x22f520) {
            ctx->pc = 0x22F554u;
            goto label_22f554;
        }
    }
    ctx->pc = 0x22F528u;
    // 0x22f528: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x22f528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22f52c: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22F52Cu;
    {
        const bool branch_taken_0x22f52c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x22f52c) {
            ctx->pc = 0x22F53Cu;
            goto label_22f53c;
        }
    }
    ctx->pc = 0x22F534u;
    // 0x22f534: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x22F534u;
    {
        const bool branch_taken_0x22f534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f534) {
            ctx->pc = 0x22F690u;
            goto label_22f690;
        }
    }
    ctx->pc = 0x22F53Cu;
label_22f53c:
    // 0x22f53c: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x22f53cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f540: 0x94a30160  lhu         $v1, 0x160($a1)
    ctx->pc = 0x22f540u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 352)));
    // 0x22f544: 0x34640020  ori         $a0, $v1, 0x20
    ctx->pc = 0x22f544u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x22f548: 0xa4a40160  sh          $a0, 0x160($a1)
    ctx->pc = 0x22f548u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 352), (uint16_t)GPR_U32(ctx, 4));
    // 0x22f54c: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x22F54Cu;
    {
        const bool branch_taken_0x22f54c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f54c) {
            ctx->pc = 0x22F690u;
            goto label_22f690;
        }
    }
    ctx->pc = 0x22F554u;
label_22f554:
    // 0x22f554: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x22f554u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22f558: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x22f558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x22f55c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22f55cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f560: 0xc08c730  jal         func_231CC0
    ctx->pc = 0x22F560u;
    SET_GPR_U32(ctx, 31, 0x22F568u);
    ctx->pc = 0x231CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231CC0u, 0x22F560u, 0x22F568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F568u;
label_22f568:
    // 0x22f568: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x22f568u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f56c: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x22f56cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22f570: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22f570u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22f574: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22f574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22f578: 0x14a30045  bne         $a1, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x22F578u;
    {
        const bool branch_taken_0x22f578 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x22f578) {
            ctx->pc = 0x22F690u;
            goto label_22f690;
        }
    }
    ctx->pc = 0x22F580u;
    // 0x22f580: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x22f580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f584: 0x94830160  lhu         $v1, 0x160($a0)
    ctx->pc = 0x22f584u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 352)));
    // 0x22f588: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x22f588u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x22f58c: 0xa4830160  sh          $v1, 0x160($a0)
    ctx->pc = 0x22f58cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 352), (uint16_t)GPR_U32(ctx, 3));
    // 0x22f590: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22f590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22f594: 0x8f869540  lw          $a2, -0x6AC0($gp)
    ctx->pc = 0x22f594u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f598: 0xa4c3017e  sh          $v1, 0x17E($a2)
    ctx->pc = 0x22f598u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 382), (uint16_t)GPR_U32(ctx, 3));
    // 0x22f59c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22f59cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22f5a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22f5a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f5a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22f5a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f5a8: 0xc08bb68  jal         func_22EDA0
    ctx->pc = 0x22F5A8u;
    SET_GPR_U32(ctx, 31, 0x22F5B0u);
    ctx->pc = 0x22EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22EDA0u, 0x22F5A8u, 0x22F5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F5B0u;
label_22f5b0:
    // 0x22f5b0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x22f5b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f5b4: 0x100003ae  b           . + 4 + (0x3AE << 2)
    ctx->pc = 0x22F5B4u;
    {
        const bool branch_taken_0x22f5b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f5b4) {
            ctx->pc = 0x230470u;
            goto label_230470;
        }
    }
    ctx->pc = 0x22F5BCu;
label_22f5bc:
    // 0x22f5bc: 0x3c050023  lui         $a1, 0x23
    ctx->pc = 0x22f5bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)35 << 16));
    // 0x22f5c0: 0x24a5ccd0  addiu       $a1, $a1, -0x3330
    ctx->pc = 0x22f5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954192));
    // 0x22f5c4: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22f5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f5c8: 0xac6501a4  sw          $a1, 0x1A4($v1)
    ctx->pc = 0x22f5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 420), GPR_U32(ctx, 5));
label_22f5cc:
    // 0x22f5cc: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x22f5ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f5d0: 0x94a30160  lhu         $v1, 0x160($a1)
    ctx->pc = 0x22f5d0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 352)));
    // 0x22f5d4: 0x34630080  ori         $v1, $v1, 0x80
    ctx->pc = 0x22f5d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)128);
    // 0x22f5d8: 0xa4a30160  sh          $v1, 0x160($a1)
    ctx->pc = 0x22f5d8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 352), (uint16_t)GPR_U32(ctx, 3));
    // 0x22f5dc: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x22F5DCu;
    {
        const bool branch_taken_0x22f5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f5dc) {
            ctx->pc = 0x22F690u;
            goto label_22f690;
        }
    }
    ctx->pc = 0x22F5E4u;
label_22f5e4:
    // 0x22f5e4: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x22f5e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f5e8: 0x84a40162  lh          $a0, 0x162($a1)
    ctx->pc = 0x22f5e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 354)));
    // 0x22f5ec: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x22f5ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22f5f0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22f5f0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22f5f4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x22f5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22f5f8: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x22f5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x22f5fc: 0x24846cb0  addiu       $a0, $a0, 0x6CB0
    ctx->pc = 0x22f5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27824));
    // 0x22f600: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x22f600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x22f604: 0x84650000  lh          $a1, 0x0($v1)
    ctx->pc = 0x22f604u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22f608: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22f608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f60c: 0xa4650162  sh          $a1, 0x162($v1)
    ctx->pc = 0x22f60cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 354), (uint16_t)GPR_U32(ctx, 5));
    // 0x22f610: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x22f610u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f614: 0x84a40162  lh          $a0, 0x162($a1)
    ctx->pc = 0x22f614u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 354)));
    // 0x22f618: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x22f618u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22f61c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22f61cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22f620: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x22f620u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22f624: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x22f624u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x22f628: 0x24846cc0  addiu       $a0, $a0, 0x6CC0
    ctx->pc = 0x22f628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27840));
    // 0x22f62c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x22f62cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x22f630: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x22f630u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f634: 0x94a40160  lhu         $a0, 0x160($a1)
    ctx->pc = 0x22f634u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 352)));
    // 0x22f638: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x22f638u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22f63c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x22f63cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x22f640: 0xa4a40160  sh          $a0, 0x160($a1)
    ctx->pc = 0x22f640u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 352), (uint16_t)GPR_U32(ctx, 4));
    // 0x22f644: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x22F644u;
    {
        const bool branch_taken_0x22f644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f644) {
            ctx->pc = 0x22F690u;
            goto label_22f690;
        }
    }
    ctx->pc = 0x22F64Cu;
label_22f64c:
    // 0x22f64c: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x22f64cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f650: 0x84a30162  lh          $v1, 0x162($a1)
    ctx->pc = 0x22f650u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 354)));
    // 0x22f654: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x22f654u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22f658: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x22f658u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x22f65c: 0x133040  sll         $a2, $s3, 1
    ctx->pc = 0x22f65cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x22f660: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x22f660u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x22f664: 0x24846cc0  addiu       $a0, $a0, 0x6CC0
    ctx->pc = 0x22f664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27840));
    // 0x22f668: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x22f668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x22f66c: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x22f66cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f670: 0x94a40160  lhu         $a0, 0x160($a1)
    ctx->pc = 0x22f670u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 352)));
    // 0x22f674: 0x94710000  lhu         $s1, 0x0($v1)
    ctx->pc = 0x22f674u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22f678: 0x911825  or          $v1, $a0, $s1
    ctx->pc = 0x22f678u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 17));
    // 0x22f67c: 0xa4a30160  sh          $v1, 0x160($a1)
    ctx->pc = 0x22f67cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 352), (uint16_t)GPR_U32(ctx, 3));
    // 0x22f680: 0x3c040023  lui         $a0, 0x23
    ctx->pc = 0x22f680u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)35 << 16));
    // 0x22f684: 0x2484ccd0  addiu       $a0, $a0, -0x3330
    ctx->pc = 0x22f684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954192));
    // 0x22f688: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22f688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f68c: 0xac6401a4  sw          $a0, 0x1A4($v1)
    ctx->pc = 0x22f68cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 420), GPR_U32(ctx, 4));
label_22f690:
    // 0x22f690: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22f690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f694: 0x84740178  lh          $s4, 0x178($v1)
    ctx->pc = 0x22f694u;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 376)));
    // 0x22f698: 0x14243c  dsll32      $a0, $s4, 16
    ctx->pc = 0x22f698u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) << (32 + 16));
    // 0x22f69c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22f69cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22f6a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22f6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22f6a4: 0x14830012  bne         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x22F6A4u;
    {
        const bool branch_taken_0x22f6a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22f6a4) {
            ctx->pc = 0x22F6F0u;
            goto label_22f6f0;
        }
    }
    ctx->pc = 0x22F6ACu;
    // 0x22f6ac: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x22f6acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f6b0: 0x84a40162  lh          $a0, 0x162($a1)
    ctx->pc = 0x22f6b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 354)));
    // 0x22f6b4: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x22f6b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22f6b8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22f6b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22f6bc: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x22f6bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22f6c0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x22f6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x22f6c4: 0x24636cc0  addiu       $v1, $v1, 0x6CC0
    ctx->pc = 0x22f6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27840));
    // 0x22f6c8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x22f6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22f6cc: 0x8f939540  lw          $s3, -0x6AC0($gp)
    ctx->pc = 0x22f6ccu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f6d0: 0x96630160  lhu         $v1, 0x160($s3)
    ctx->pc = 0x22f6d0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 352)));
    // 0x22f6d4: 0x94910000  lhu         $s1, 0x0($a0)
    ctx->pc = 0x22f6d4u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x22f6d8: 0x711825  or          $v1, $v1, $s1
    ctx->pc = 0x22f6d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 17));
    // 0x22f6dc: 0xa6630160  sh          $v1, 0x160($s3)
    ctx->pc = 0x22f6dcu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 352), (uint16_t)GPR_U32(ctx, 3));
    // 0x22f6e0: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22f6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f6e4: 0x8c6401a0  lw          $a0, 0x1A0($v1)
    ctx->pc = 0x22f6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 416)));
    // 0x22f6e8: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22f6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f6ec: 0xac6401a4  sw          $a0, 0x1A4($v1)
    ctx->pc = 0x22f6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 420), GPR_U32(ctx, 4));
label_22f6f0:
    // 0x22f6f0: 0x1000035f  b           . + 4 + (0x35F << 2)
    ctx->pc = 0x22F6F0u;
    {
        const bool branch_taken_0x22f6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f6f0) {
            ctx->pc = 0x230470u;
            goto label_230470;
        }
    }
    ctx->pc = 0x22F6F8u;
label_22f6f8:
    // 0x22f6f8: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x22f6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22f6fc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x22f6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22f700: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22f700u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f704: 0x27a70094  addiu       $a3, $sp, 0x94
    ctx->pc = 0x22f704u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x22f708: 0x27b1009f  addiu       $s1, $sp, 0x9F
    ctx->pc = 0x22f708u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 159));
    // 0x22f70c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x22f70cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f710: 0xc08b86c  jal         func_22E1B0
    ctx->pc = 0x22F710u;
    SET_GPR_U32(ctx, 31, 0x22F718u);
    ctx->pc = 0x22E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E1B0u, 0x22F710u, 0x22F718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F718u;
label_22f718:
    // 0x22f718: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x22f718u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f71c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x22f71cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22f720: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x22f720u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22f724: 0x2c610007  sltiu       $at, $v1, 0x7
    ctx->pc = 0x22f724u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x22f728: 0x10200034  beqz        $at, . + 4 + (0x34 << 2)
    ctx->pc = 0x22F728u;
    {
        const bool branch_taken_0x22f728 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f728) {
            ctx->pc = 0x22F7FCu;
            goto label_22f7fc;
        }
    }
    ctx->pc = 0x22F730u;
    // 0x22f730: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x22f730u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x22f734: 0x24846410  addiu       $a0, $a0, 0x6410
    ctx->pc = 0x22f734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25616));
    // 0x22f738: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x22f738u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22f73c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x22f73cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22f740: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x22f740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x22f744: 0x600008  jr          $v1
    ctx->pc = 0x22F744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x22F74Cu: goto label_22f74c;
            case 0x22F78Cu: goto label_22f78c;
            case 0x22F7FCu: goto label_22f7fc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F744u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x22F74Cu;
label_22f74c:
    // 0x22f74c: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x22f74cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f750: 0x8493017e  lh          $s3, 0x17E($a0)
    ctx->pc = 0x22f750u;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 382)));
    // 0x22f754: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x22f754u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x22f758: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22f758u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22f75c: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x22f75cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x22f760: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x22F760u;
    {
        const bool branch_taken_0x22f760 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f760) {
            ctx->pc = 0x22F78Cu;
            goto label_22f78c;
        }
    }
    ctx->pc = 0x22F768u;
    // 0x22f768: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22f768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f76c: 0x93b1009f  lbu         $s1, 0x9F($sp)
    ctx->pc = 0x22f76cu;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
    // 0x22f770: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22f770u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f774: 0xc08c128  jal         func_2304A0
    ctx->pc = 0x22F774u;
    SET_GPR_U32(ctx, 31, 0x22F77Cu);
    ctx->pc = 0x2304A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2304A0u, 0x22F774u, 0x22F77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F77Cu;
label_22f77c:
    // 0x22f77c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x22f77cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f780: 0xa7839528  sh          $v1, -0x6AD8($gp)
    ctx->pc = 0x22f780u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939944), (uint16_t)GPR_U32(ctx, 3));
    // 0x22f784: 0x1000033a  b           . + 4 + (0x33A << 2)
    ctx->pc = 0x22F784u;
    {
        const bool branch_taken_0x22f784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f784) {
            ctx->pc = 0x230470u;
            goto label_230470;
        }
    }
    ctx->pc = 0x22F78Cu;
label_22f78c:
    // 0x22f78c: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22f78cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f790: 0x8465017a  lh          $a1, 0x17A($v1)
    ctx->pc = 0x22f790u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 378)));
    // 0x22f794: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x22f794u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x22f798: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22f798u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22f79c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22f79cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22f7a0: 0x10830016  beq         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x22F7A0u;
    {
        const bool branch_taken_0x22f7a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x22f7a0) {
            ctx->pc = 0x22F7FCu;
            goto label_22f7fc;
        }
    }
    ctx->pc = 0x22F7A8u;
    // 0x22f7a8: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x22f7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f7ac: 0x84b10176  lh          $s1, 0x176($a1)
    ctx->pc = 0x22f7acu;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 374)));
    // 0x22f7b0: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x22f7b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x22f7b4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22f7b4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22f7b8: 0x3083001a  andi        $v1, $a0, 0x1A
    ctx->pc = 0x22f7b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)26);
    // 0x22f7bc: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x22F7BCu;
    {
        const bool branch_taken_0x22f7bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f7bc) {
            ctx->pc = 0x22F7FCu;
            goto label_22f7fc;
        }
    }
    ctx->pc = 0x22F7C4u;
    // 0x22f7c4: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x22f7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f7c8: 0x8483017e  lh          $v1, 0x17E($a0)
    ctx->pc = 0x22f7c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 382)));
    // 0x22f7cc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22f7ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22f7d0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22f7d0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22f7d4: 0x1c600009  bgtz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x22F7D4u;
    {
        const bool branch_taken_0x22f7d4 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x22f7d4) {
            ctx->pc = 0x22F7FCu;
            goto label_22f7fc;
        }
    }
    ctx->pc = 0x22F7DCu;
    // 0x22f7dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22f7dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f7e0: 0x93a5009f  lbu         $a1, 0x9F($sp)
    ctx->pc = 0x22f7e0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
    // 0x22f7e4: 0xc08c128  jal         func_2304A0
    ctx->pc = 0x22F7E4u;
    SET_GPR_U32(ctx, 31, 0x22F7ECu);
    ctx->pc = 0x2304A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2304A0u, 0x22F7E4u, 0x22F7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F7ECu;
label_22f7ec:
    // 0x22f7ec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x22f7ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f7f0: 0xa7839528  sh          $v1, -0x6AD8($gp)
    ctx->pc = 0x22f7f0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939944), (uint16_t)GPR_U32(ctx, 3));
    // 0x22f7f4: 0x1000031e  b           . + 4 + (0x31E << 2)
    ctx->pc = 0x22F7F4u;
    {
        const bool branch_taken_0x22f7f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f7f4) {
            ctx->pc = 0x230470u;
            goto label_230470;
        }
    }
    ctx->pc = 0x22F7FCu;
label_22f7fc:
    // 0x22f7fc: 0x325100ff  andi        $s1, $s2, 0xFF
    ctx->pc = 0x22f7fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x22f800: 0x32230008  andi        $v1, $s1, 0x8
    ctx->pc = 0x22f800u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)8);
    // 0x22f804: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x22F804u;
    {
        const bool branch_taken_0x22f804 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f804) {
            ctx->pc = 0x22F824u;
            goto label_22f824;
        }
    }
    ctx->pc = 0x22F80Cu;
    // 0x22f80c: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x22f80cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f810: 0x94830160  lhu         $v1, 0x160($a0)
    ctx->pc = 0x22f810u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 352)));
    // 0x22f814: 0x34631000  ori         $v1, $v1, 0x1000
    ctx->pc = 0x22f814u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
    // 0x22f818: 0xa4830160  sh          $v1, 0x160($a0)
    ctx->pc = 0x22f818u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 352), (uint16_t)GPR_U32(ctx, 3));
    // 0x22f81c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x22F81Cu;
    {
        const bool branch_taken_0x22f81c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f81c) {
            ctx->pc = 0x22F844u;
            goto label_22f844;
        }
    }
    ctx->pc = 0x22F824u;
label_22f824:
    // 0x22f824: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x22f824u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x22f828: 0x30830004  andi        $v1, $a0, 0x4
    ctx->pc = 0x22f828u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x22f82c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x22F82Cu;
    {
        const bool branch_taken_0x22f82c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f82c) {
            ctx->pc = 0x22F844u;
            goto label_22f844;
        }
    }
    ctx->pc = 0x22F834u;
    // 0x22f834: 0x8f919540  lw          $s1, -0x6AC0($gp)
    ctx->pc = 0x22f834u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f838: 0x96240160  lhu         $a0, 0x160($s1)
    ctx->pc = 0x22f838u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 352)));
    // 0x22f83c: 0x34834000  ori         $v1, $a0, 0x4000
    ctx->pc = 0x22f83cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
    // 0x22f840: 0xa6230160  sh          $v1, 0x160($s1)
    ctx->pc = 0x22f840u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 352), (uint16_t)GPR_U32(ctx, 3));
label_22f844:
    // 0x22f844: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x22f844u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x22f848: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x22f848u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x22f84c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x22F84Cu;
    {
        const bool branch_taken_0x22f84c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f84c) {
            ctx->pc = 0x22F86Cu;
            goto label_22f86c;
        }
    }
    ctx->pc = 0x22F854u;
    // 0x22f854: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22f854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f858: 0x94640160  lhu         $a0, 0x160($v1)
    ctx->pc = 0x22f858u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 352)));
    // 0x22f85c: 0x34858000  ori         $a1, $a0, 0x8000
    ctx->pc = 0x22f85cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32768);
    // 0x22f860: 0xa4650160  sh          $a1, 0x160($v1)
    ctx->pc = 0x22f860u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 352), (uint16_t)GPR_U32(ctx, 5));
    // 0x22f864: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x22F864u;
    {
        const bool branch_taken_0x22f864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f864) {
            ctx->pc = 0x22F88Cu;
            goto label_22f88c;
        }
    }
    ctx->pc = 0x22F86Cu;
label_22f86c:
    // 0x22f86c: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x22f86cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x22f870: 0x30730001  andi        $s3, $v1, 0x1
    ctx->pc = 0x22f870u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x22f874: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x22F874u;
    {
        const bool branch_taken_0x22f874 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f874) {
            ctx->pc = 0x22F88Cu;
            goto label_22f88c;
        }
    }
    ctx->pc = 0x22F87Cu;
    // 0x22f87c: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x22f87cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f880: 0x94910160  lhu         $s1, 0x160($a0)
    ctx->pc = 0x22f880u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 352)));
    // 0x22f884: 0x36232000  ori         $v1, $s1, 0x2000
    ctx->pc = 0x22f884u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8192);
    // 0x22f888: 0xa4830160  sh          $v1, 0x160($a0)
    ctx->pc = 0x22f888u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 352), (uint16_t)GPR_U32(ctx, 3));
label_22f88c:
    // 0x22f88c: 0x100002f8  b           . + 4 + (0x2F8 << 2)
    ctx->pc = 0x22F88Cu;
    {
        const bool branch_taken_0x22f88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f88c) {
            ctx->pc = 0x230470u;
            goto label_230470;
        }
    }
    ctx->pc = 0x22F894u;
label_22f894:
    // 0x22f894: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x22f894u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f898: 0x84a30172  lh          $v1, 0x172($a1)
    ctx->pc = 0x22f898u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 370)));
    // 0x22f89c: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x22f89cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x22f8a0: 0xa4a40172  sh          $a0, 0x172($a1)
    ctx->pc = 0x22f8a0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 370), (uint16_t)GPR_U32(ctx, 4));
    // 0x22f8a4: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22f8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f8a8: 0x84710172  lh          $s1, 0x172($v1)
    ctx->pc = 0x22f8a8u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 370)));
    // 0x22f8ac: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x22f8acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x22f8b0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22f8b0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22f8b4: 0x28630005  slti        $v1, $v1, 0x5
    ctx->pc = 0x22f8b4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x22f8b8: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x22F8B8u;
    {
        const bool branch_taken_0x22f8b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f8b8) {
            ctx->pc = 0x22F8E0u;
            goto label_22f8e0;
        }
    }
    ctx->pc = 0x22F8C0u;
    // 0x22f8c0: 0x240400fe  addiu       $a0, $zero, 0xFE
    ctx->pc = 0x22f8c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x22f8c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22f8c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f8c8: 0xc08c128  jal         func_2304A0
    ctx->pc = 0x22F8C8u;
    SET_GPR_U32(ctx, 31, 0x22F8D0u);
    ctx->pc = 0x2304A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2304A0u, 0x22F8C8u, 0x22F8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F8D0u;
label_22f8d0:
    // 0x22f8d0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x22f8d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f8d4: 0xa7839528  sh          $v1, -0x6AD8($gp)
    ctx->pc = 0x22f8d4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939944), (uint16_t)GPR_U32(ctx, 3));
    // 0x22f8d8: 0x100002e5  b           . + 4 + (0x2E5 << 2)
    ctx->pc = 0x22F8D8u;
    {
        const bool branch_taken_0x22f8d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f8d8) {
            ctx->pc = 0x230470u;
            goto label_230470;
        }
    }
    ctx->pc = 0x22F8E0u;
label_22f8e0:
    // 0x22f8e0: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x22f8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f8e4: 0x84850172  lh          $a1, 0x172($a0)
    ctx->pc = 0x22f8e4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 370)));
    // 0x22f8e8: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x22f8e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x22f8ec: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22f8ecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22f8f0: 0x38880  sll         $s1, $v1, 2
    ctx->pc = 0x22f8f0u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22f8f4: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22f8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f8f8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x22f8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x22f8fc: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x22f8fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22f900: 0x98650182  lwr         $a1, 0x182($v1)
    ctx->pc = 0x22f900u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 386); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x22f904: 0x88650185  lwl         $a1, 0x185($v1)
    ctx->pc = 0x22f904u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 389); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x22f908: 0xc08b80c  jal         func_22E030
    ctx->pc = 0x22F908u;
    SET_GPR_U32(ctx, 31, 0x22F910u);
    ctx->pc = 0x22E030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E030u, 0x22F908u, 0x22F910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F910u;
label_22f910:
    // 0x22f910: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22f910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f914: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x22f914u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x22f918: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x22f918u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22f91c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22f91cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22f920: 0x8f879540  lw          $a3, -0x6AC0($gp)
    ctx->pc = 0x22f920u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f924: 0xa4e50162  sh          $a1, 0x162($a3)
    ctx->pc = 0x22f924u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 354), (uint16_t)GPR_U32(ctx, 5));
    // 0x22f928: 0x8f889540  lw          $t0, -0x6AC0($gp)
    ctx->pc = 0x22f928u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f92c: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x22f92cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22f930: 0x85050162  lh          $a1, 0x162($t0)
    ctx->pc = 0x22f930u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 354)));
    // 0x22f934: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x22f934u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22f938: 0x27a70094  addiu       $a3, $sp, 0x94
    ctx->pc = 0x22f938u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x22f93c: 0x27a8009f  addiu       $t0, $sp, 0x9F
    ctx->pc = 0x22f93cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 159));
    // 0x22f940: 0xc08b86c  jal         func_22E1B0
    ctx->pc = 0x22F940u;
    SET_GPR_U32(ctx, 31, 0x22F948u);
    ctx->pc = 0x22E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E1B0u, 0x22F940u, 0x22F948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F948u;
label_22f948:
    // 0x22f948: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22f948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f94c: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x22f94cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x22f950: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x22f950u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f954: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x22f954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22f958: 0x2c610007  sltiu       $at, $v1, 0x7
    ctx->pc = 0x22f958u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x22f95c: 0x10200040  beqz        $at, . + 4 + (0x40 << 2)
    ctx->pc = 0x22F95Cu;
    {
        const bool branch_taken_0x22f95c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f95c) {
            ctx->pc = 0x22FA60u;
            goto label_22fa60;
        }
    }
    ctx->pc = 0x22F964u;
    // 0x22f964: 0x3c150027  lui         $s5, 0x27
    ctx->pc = 0x22f964u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)39 << 16));
    // 0x22f968: 0x26b563f0  addiu       $s5, $s5, 0x63F0
    ctx->pc = 0x22f968u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 25584));
    // 0x22f96c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x22f96cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22f970: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x22f970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x22f974: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x22f974u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22f978: 0xa00008  jr          $a1
    ctx->pc = 0x22F978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x22F980u: goto label_22f980;
            case 0x22F9BCu: goto label_22f9bc;
            case 0x22FA60u: goto label_22fa60;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F978u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x22F980u;
label_22f980:
    // 0x22f980: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22f980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f984: 0x8463017e  lh          $v1, 0x17E($v1)
    ctx->pc = 0x22f984u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 382)));
    // 0x22f988: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22f988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22f98c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22f98cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22f990: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x22f990u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x22f994: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x22F994u;
    {
        const bool branch_taken_0x22f994 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f994) {
            ctx->pc = 0x22F9BCu;
            goto label_22f9bc;
        }
    }
    ctx->pc = 0x22F99Cu;
    // 0x22f99c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22f99cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f9a0: 0x93a5009f  lbu         $a1, 0x9F($sp)
    ctx->pc = 0x22f9a0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
    // 0x22f9a4: 0xc08c128  jal         func_2304A0
    ctx->pc = 0x22F9A4u;
    SET_GPR_U32(ctx, 31, 0x22F9ACu);
    ctx->pc = 0x2304A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2304A0u, 0x22F9A4u, 0x22F9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F9ACu;
label_22f9ac:
    // 0x22f9ac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x22f9acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f9b0: 0xa7839528  sh          $v1, -0x6AD8($gp)
    ctx->pc = 0x22f9b0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939944), (uint16_t)GPR_U32(ctx, 3));
    // 0x22f9b4: 0x100002ae  b           . + 4 + (0x2AE << 2)
    ctx->pc = 0x22F9B4u;
    {
        const bool branch_taken_0x22f9b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f9b4) {
            ctx->pc = 0x230470u;
            goto label_230470;
        }
    }
    ctx->pc = 0x22F9BCu;
label_22f9bc:
    // 0x22f9bc: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22f9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f9c0: 0x8465017a  lh          $a1, 0x17A($v1)
    ctx->pc = 0x22f9c0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 378)));
    // 0x22f9c4: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x22f9c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x22f9c8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22f9c8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22f9cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22f9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22f9d0: 0x10830023  beq         $a0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x22F9D0u;
    {
        const bool branch_taken_0x22f9d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x22f9d0) {
            ctx->pc = 0x22FA60u;
            goto label_22fa60;
        }
    }
    ctx->pc = 0x22F9D8u;
    // 0x22f9d8: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22f9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f9dc: 0x84640176  lh          $a0, 0x176($v1)
    ctx->pc = 0x22f9dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 374)));
    // 0x22f9e0: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x22f9e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22f9e4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22f9e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22f9e8: 0x3065001a  andi        $a1, $v1, 0x1A
    ctx->pc = 0x22f9e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)26);
    // 0x22f9ec: 0x14a0001c  bnez        $a1, . + 4 + (0x1C << 2)
    ctx->pc = 0x22F9ECu;
    {
        const bool branch_taken_0x22f9ec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f9ec) {
            ctx->pc = 0x22FA60u;
            goto label_22fa60;
        }
    }
    ctx->pc = 0x22F9F4u;
    // 0x22f9f4: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22f9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22f9f8: 0x8463017e  lh          $v1, 0x17E($v1)
    ctx->pc = 0x22f9f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 382)));
    // 0x22f9fc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22f9fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22fa00: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22fa00u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22fa04: 0x1c600016  bgtz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x22FA04u;
    {
        const bool branch_taken_0x22fa04 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x22fa04) {
            ctx->pc = 0x22FA60u;
            goto label_22fa60;
        }
    }
    ctx->pc = 0x22FA0Cu;
    // 0x22fa0c: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x22fa0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22fa10: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x22fa10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22fa14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22fa14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fa18: 0x27a70094  addiu       $a3, $sp, 0x94
    ctx->pc = 0x22fa18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x22fa1c: 0x27a8009f  addiu       $t0, $sp, 0x9F
    ctx->pc = 0x22fa1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 159));
    // 0x22fa20: 0xc08b86c  jal         func_22E1B0
    ctx->pc = 0x22FA20u;
    SET_GPR_U32(ctx, 31, 0x22FA28u);
    ctx->pc = 0x22E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E1B0u, 0x22FA20u, 0x22FA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FA28u;
label_22fa28:
    // 0x22fa28: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x22fa28u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fa2c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x22fa2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22fa30: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x22fa30u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22fa34: 0x10c0028e  beqz        $a2, . + 4 + (0x28E << 2)
    ctx->pc = 0x22FA34u;
    {
        const bool branch_taken_0x22fa34 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fa34) {
            ctx->pc = 0x230470u;
            goto label_230470;
        }
    }
    ctx->pc = 0x22FA3Cu;
    // 0x22fa3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22fa3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fa40: 0x93a7009f  lbu         $a3, 0x9F($sp)
    ctx->pc = 0x22fa40u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
    // 0x22fa44: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x22fa44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fa48: 0xc08c128  jal         func_2304A0
    ctx->pc = 0x22FA48u;
    SET_GPR_U32(ctx, 31, 0x22FA50u);
    ctx->pc = 0x2304A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2304A0u, 0x22FA48u, 0x22FA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FA50u;
label_22fa50:
    // 0x22fa50: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x22fa50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fa54: 0xa7889528  sh          $t0, -0x6AD8($gp)
    ctx->pc = 0x22fa54u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939944), (uint16_t)GPR_U32(ctx, 8));
    // 0x22fa58: 0x10000285  b           . + 4 + (0x285 << 2)
    ctx->pc = 0x22FA58u;
    {
        const bool branch_taken_0x22fa58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fa58) {
            ctx->pc = 0x230470u;
            goto label_230470;
        }
    }
    ctx->pc = 0x22FA60u;
label_22fa60:
    // 0x22fa60: 0x10000283  b           . + 4 + (0x283 << 2)
    ctx->pc = 0x22FA60u;
    {
        const bool branch_taken_0x22fa60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fa60) {
            ctx->pc = 0x230470u;
            goto label_230470;
        }
    }
    ctx->pc = 0x22FA68u;
label_22fa68:
    // 0x22fa68: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22fa68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22fa6c: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x22fa6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22fa70: 0x84650162  lh          $a1, 0x162($v1)
    ctx->pc = 0x22fa70u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 354)));
    // 0x22fa74: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x22fa74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22fa78: 0x27a70094  addiu       $a3, $sp, 0x94
    ctx->pc = 0x22fa78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x22fa7c: 0x27a8009f  addiu       $t0, $sp, 0x9F
    ctx->pc = 0x22fa7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 159));
    // 0x22fa80: 0xc08b86c  jal         func_22E1B0
    ctx->pc = 0x22FA80u;
    SET_GPR_U32(ctx, 31, 0x22FA88u);
    ctx->pc = 0x22E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E1B0u, 0x22FA80u, 0x22FA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FA88u;
label_22fa88:
    // 0x22fa88: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x22fa88u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fa8c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x22fa8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22fa90: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x22fa90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fa94: 0x87a30094  lh          $v1, 0x94($sp)
    ctx->pc = 0x22fa94u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x22fa98: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x22fa98u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22fa9c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x22fa9cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x22faa0: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x22faa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22faa4: 0x84830172  lh          $v1, 0x172($a0)
    ctx->pc = 0x22faa4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 370)));
    // 0x22faa8: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x22faa8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22faac: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22faacu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22fab0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x22fab0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x22fab4: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x22fab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22fab8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x22fab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x22fabc: 0x84630182  lh          $v1, 0x182($v1)
    ctx->pc = 0x22fabcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 386)));
    // 0x22fac0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22fac0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22fac4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22fac4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22fac8: 0x14c30010  bne         $a2, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x22FAC8u;
    {
        const bool branch_taken_0x22fac8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x22fac8) {
            ctx->pc = 0x22FB0Cu;
            goto label_22fb0c;
        }
    }
    ctx->pc = 0x22FAD0u;
    // 0x22fad0: 0x87a30096  lh          $v1, 0x96($sp)
    ctx->pc = 0x22fad0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 150)));
    // 0x22fad4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x22fad4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22fad8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22fad8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22fadc: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22fadcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22fae0: 0x84650172  lh          $a1, 0x172($v1)
    ctx->pc = 0x22fae0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 370)));
    // 0x22fae4: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x22fae4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x22fae8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22fae8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22faec: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x22faecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22faf0: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22faf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22faf4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x22faf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x22faf8: 0x84660184  lh          $a2, 0x184($v1)
    ctx->pc = 0x22faf8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 388)));
    // 0x22fafc: 0x61c3c  dsll32      $v1, $a2, 16
    ctx->pc = 0x22fafcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 16));
    // 0x22fb00: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22fb00u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22fb04: 0x1083001a  beq         $a0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x22FB04u;
    {
        const bool branch_taken_0x22fb04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x22fb04) {
            ctx->pc = 0x22FB70u;
            goto label_22fb70;
        }
    }
    ctx->pc = 0x22FB0Cu;
label_22fb0c:
    // 0x22fb0c: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x22fb0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22fb10: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x22fb10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22fb14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22fb14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fb18: 0x27a70094  addiu       $a3, $sp, 0x94
    ctx->pc = 0x22fb18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x22fb1c: 0x27a8009f  addiu       $t0, $sp, 0x9F
    ctx->pc = 0x22fb1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 159));
    // 0x22fb20: 0xc08b86c  jal         func_22E1B0
    ctx->pc = 0x22FB20u;
    SET_GPR_U32(ctx, 31, 0x22FB28u);
    ctx->pc = 0x22E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E1B0u, 0x22FB20u, 0x22FB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FB28u;
label_22fb28:
    // 0x22fb28: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x22fb28u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fb2c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x22fb2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22fb30: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x22fb30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22fb34: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x22FB34u;
    {
        const bool branch_taken_0x22fb34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fb34) {
            ctx->pc = 0x22FB70u;
            goto label_22fb70;
        }
    }
    ctx->pc = 0x22FB3Cu;
    // 0x22fb3c: 0x87839548  lh          $v1, -0x6AB8($gp)
    ctx->pc = 0x22fb3cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939976)));
    // 0x22fb40: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22fb40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22fb44: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22fb44u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22fb48: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x22FB48u;
    {
        const bool branch_taken_0x22fb48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22fb48) {
            ctx->pc = 0x22FB70u;
            goto label_22fb70;
        }
    }
    ctx->pc = 0x22FB50u;
    // 0x22fb50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22fb50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fb54: 0x93a5009f  lbu         $a1, 0x9F($sp)
    ctx->pc = 0x22fb54u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
    // 0x22fb58: 0xc08c128  jal         func_2304A0
    ctx->pc = 0x22FB58u;
    SET_GPR_U32(ctx, 31, 0x22FB60u);
    ctx->pc = 0x2304A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2304A0u, 0x22FB58u, 0x22FB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FB60u;
label_22fb60:
    // 0x22fb60: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x22fb60u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fb64: 0xa7839528  sh          $v1, -0x6AD8($gp)
    ctx->pc = 0x22fb64u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939944), (uint16_t)GPR_U32(ctx, 3));
    // 0x22fb68: 0x10000241  b           . + 4 + (0x241 << 2)
    ctx->pc = 0x22FB68u;
    {
        const bool branch_taken_0x22fb68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fb68) {
            ctx->pc = 0x230470u;
            goto label_230470;
        }
    }
    ctx->pc = 0x22FB70u;
label_22fb70:
    // 0x22fb70: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x22fb70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22fb74: 0x2c810007  sltiu       $at, $a0, 0x7
    ctx->pc = 0x22fb74u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x22fb78: 0x10200083  beqz        $at, . + 4 + (0x83 << 2)
    ctx->pc = 0x22FB78u;
    {
        const bool branch_taken_0x22fb78 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fb78) {
            ctx->pc = 0x22FD88u;
            goto label_22fd88;
        }
    }
    ctx->pc = 0x22FB80u;
    // 0x22fb80: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x22fb80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x22fb84: 0x246363d0  addiu       $v1, $v1, 0x63D0
    ctx->pc = 0x22fb84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25552));
    // 0x22fb88: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x22fb88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x22fb8c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x22fb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x22fb90: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x22fb90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22fb94: 0xa00008  jr          $a1
    ctx->pc = 0x22FB94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x22FB9Cu: goto label_22fb9c;
            case 0x22FBDCu: goto label_22fbdc;
            case 0x22FC48u: goto label_22fc48;
            case 0x22FD88u: goto label_22fd88;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FB94u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x22FB9Cu;
label_22fb9c:
    // 0x22fb9c: 0x8f879540  lw          $a3, -0x6AC0($gp)
    ctx->pc = 0x22fb9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22fba0: 0x84e8017e  lh          $t0, 0x17E($a3)
    ctx->pc = 0x22fba0u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 382)));
    // 0x22fba4: 0x81c3c  dsll32      $v1, $t0, 16
    ctx->pc = 0x22fba4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) << (32 + 16));
    // 0x22fba8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22fba8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22fbac: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x22fbacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x22fbb0: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x22FBB0u;
    {
        const bool branch_taken_0x22fbb0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fbb0) {
            ctx->pc = 0x22FBDCu;
            goto label_22fbdc;
        }
    }
    ctx->pc = 0x22FBB8u;
    // 0x22fbb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22fbb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fbbc: 0x93b2009f  lbu         $s2, 0x9F($sp)
    ctx->pc = 0x22fbbcu;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
    // 0x22fbc0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x22fbc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fbc4: 0xc08c128  jal         func_2304A0
    ctx->pc = 0x22FBC4u;
    SET_GPR_U32(ctx, 31, 0x22FBCCu);
    ctx->pc = 0x2304A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2304A0u, 0x22FBC4u, 0x22FBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FBCCu;
label_22fbcc:
    // 0x22fbcc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x22fbccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fbd0: 0xa7839528  sh          $v1, -0x6AD8($gp)
    ctx->pc = 0x22fbd0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939944), (uint16_t)GPR_U32(ctx, 3));
    // 0x22fbd4: 0x10000226  b           . + 4 + (0x226 << 2)
    ctx->pc = 0x22FBD4u;
    {
        const bool branch_taken_0x22fbd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fbd4) {
            ctx->pc = 0x230470u;
            goto label_230470;
        }
    }
    ctx->pc = 0x22FBDCu;
label_22fbdc:
    // 0x22fbdc: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22fbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22fbe0: 0x8463017a  lh          $v1, 0x17A($v1)
    ctx->pc = 0x22fbe0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 378)));
    // 0x22fbe4: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x22fbe4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22fbe8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22fbe8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22fbec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22fbecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22fbf0: 0x10a30065  beq         $a1, $v1, . + 4 + (0x65 << 2)
    ctx->pc = 0x22FBF0u;
    {
        const bool branch_taken_0x22fbf0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x22fbf0) {
            ctx->pc = 0x22FD88u;
            goto label_22fd88;
        }
    }
    ctx->pc = 0x22FBF8u;
    // 0x22fbf8: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22fbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22fbfc: 0x84630176  lh          $v1, 0x176($v1)
    ctx->pc = 0x22fbfcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 374)));
    // 0x22fc00: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22fc00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22fc04: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22fc04u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22fc08: 0x3063001a  andi        $v1, $v1, 0x1A
    ctx->pc = 0x22fc08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)26);
    // 0x22fc0c: 0x1460005e  bnez        $v1, . + 4 + (0x5E << 2)
    ctx->pc = 0x22FC0Cu;
    {
        const bool branch_taken_0x22fc0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22fc0c) {
            ctx->pc = 0x22FD88u;
            goto label_22fd88;
        }
    }
    ctx->pc = 0x22FC14u;
    // 0x22fc14: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22fc14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22fc18: 0x8465017e  lh          $a1, 0x17E($v1)
    ctx->pc = 0x22fc18u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 382)));
    // 0x22fc1c: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x22fc1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x22fc20: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22fc20u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22fc24: 0x1c600058  bgtz        $v1, . + 4 + (0x58 << 2)
    ctx->pc = 0x22FC24u;
    {
        const bool branch_taken_0x22fc24 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x22fc24) {
            ctx->pc = 0x22FD88u;
            goto label_22fd88;
        }
    }
    ctx->pc = 0x22FC2Cu;
    // 0x22fc2c: 0x240400fe  addiu       $a0, $zero, 0xFE
    ctx->pc = 0x22fc2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x22fc30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22fc30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fc34: 0xc08c128  jal         func_2304A0
    ctx->pc = 0x22FC34u;
    SET_GPR_U32(ctx, 31, 0x22FC3Cu);
    ctx->pc = 0x2304A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2304A0u, 0x22FC34u, 0x22FC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FC3Cu;
label_22fc3c:
    // 0x22fc3c: 0xa7829528  sh          $v0, -0x6AD8($gp)
    ctx->pc = 0x22fc3cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939944), (uint16_t)GPR_U32(ctx, 2));
    // 0x22fc40: 0x1000020b  b           . + 4 + (0x20B << 2)
    ctx->pc = 0x22FC40u;
    {
        const bool branch_taken_0x22fc40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fc40) {
            ctx->pc = 0x230470u;
            goto label_230470;
        }
    }
    ctx->pc = 0x22FC48u;
label_22fc48:
    // 0x22fc48: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x22fc48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22fc4c: 0x8ca30150  lw          $v1, 0x150($a1)
    ctx->pc = 0x22fc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 336)));
    // 0x22fc50: 0x8c650030  lw          $a1, 0x30($v1)
    ctx->pc = 0x22fc50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x22fc54: 0xafa50088  sw          $a1, 0x88($sp)
    ctx->pc = 0x22fc54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 5));
    // 0x22fc58: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22fc58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22fc5c: 0x8c640150  lw          $a0, 0x150($v1)
    ctx->pc = 0x22fc5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x22fc60: 0x8c830034  lw          $v1, 0x34($a0)
    ctx->pc = 0x22fc60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x22fc64: 0xafa3008c  sw          $v1, 0x8C($sp)
    ctx->pc = 0x22fc64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 3));
    // 0x22fc68: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22fc68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22fc6c: 0x94630160  lhu         $v1, 0x160($v1)
    ctx->pc = 0x22fc6cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 352)));
    // 0x22fc70: 0x3066ffff  andi        $a2, $v1, 0xFFFF
    ctx->pc = 0x22fc70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x22fc74: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x22fc74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22fc78: 0x10c40024  beq         $a2, $a0, . + 4 + (0x24 << 2)
    ctx->pc = 0x22FC78u;
    {
        const bool branch_taken_0x22fc78 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x22fc78) {
            ctx->pc = 0x22FD0Cu;
            goto label_22fd0c;
        }
    }
    ctx->pc = 0x22FC80u;
    // 0x22fc80: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x22fc80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22fc84: 0x10c30019  beq         $a2, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x22FC84u;
    {
        const bool branch_taken_0x22fc84 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x22fc84) {
            ctx->pc = 0x22FCECu;
            goto label_22fcec;
        }
    }
    ctx->pc = 0x22FC8Cu;
    // 0x22fc8c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x22fc8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22fc90: 0x10c5000e  beq         $a2, $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x22FC90u;
    {
        const bool branch_taken_0x22fc90 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x22fc90) {
            ctx->pc = 0x22FCCCu;
            goto label_22fccc;
        }
    }
    ctx->pc = 0x22FC98u;
    // 0x22fc98: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x22fc98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x22fc9c: 0x10c30003  beq         $a2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22FC9Cu;
    {
        const bool branch_taken_0x22fc9c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x22fc9c) {
            ctx->pc = 0x22FCACu;
            goto label_22fcac;
        }
    }
    ctx->pc = 0x22FCA4u;
    // 0x22fca4: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x22FCA4u;
    {
        const bool branch_taken_0x22fca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fca4) {
            ctx->pc = 0x22FD24u;
            goto label_22fd24;
        }
    }
    ctx->pc = 0x22FCACu;
label_22fcac:
    // 0x22fcac: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x22fcacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22fcb0: 0x8ca30150  lw          $v1, 0x150($a1)
    ctx->pc = 0x22fcb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 336)));
    // 0x22fcb4: 0x8c63002c  lw          $v1, 0x2C($v1)
    ctx->pc = 0x22fcb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x22fcb8: 0x8fa5008c  lw          $a1, 0x8C($sp)
    ctx->pc = 0x22fcb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x22fcbc: 0xa32023  subu        $a0, $a1, $v1
    ctx->pc = 0x22fcbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x22fcc0: 0xafa4008c  sw          $a0, 0x8C($sp)
    ctx->pc = 0x22fcc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 4));
    // 0x22fcc4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x22FCC4u;
    {
        const bool branch_taken_0x22fcc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fcc4) {
            ctx->pc = 0x22FD24u;
            goto label_22fd24;
        }
    }
    ctx->pc = 0x22FCCCu;
label_22fccc:
    // 0x22fccc: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22fcccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22fcd0: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x22fcd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x22fcd4: 0x8c64002c  lw          $a0, 0x2C($v1)
    ctx->pc = 0x22fcd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x22fcd8: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x22fcd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x22fcdc: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x22fcdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22fce0: 0xafa50088  sw          $a1, 0x88($sp)
    ctx->pc = 0x22fce0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 5));
    // 0x22fce4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x22FCE4u;
    {
        const bool branch_taken_0x22fce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fce4) {
            ctx->pc = 0x22FD24u;
            goto label_22fd24;
        }
    }
    ctx->pc = 0x22FCECu;
label_22fcec:
    // 0x22fcec: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22fcecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22fcf0: 0x8c650150  lw          $a1, 0x150($v1)
    ctx->pc = 0x22fcf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x22fcf4: 0x8ca4002c  lw          $a0, 0x2C($a1)
    ctx->pc = 0x22fcf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x22fcf8: 0x8fa3008c  lw          $v1, 0x8C($sp)
    ctx->pc = 0x22fcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x22fcfc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x22fcfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22fd00: 0xafa3008c  sw          $v1, 0x8C($sp)
    ctx->pc = 0x22fd00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 3));
    // 0x22fd04: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x22FD04u;
    {
        const bool branch_taken_0x22fd04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fd04) {
            ctx->pc = 0x22FD24u;
            goto label_22fd24;
        }
    }
    ctx->pc = 0x22FD0Cu;
label_22fd0c:
    // 0x22fd0c: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x22fd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22fd10: 0x8c830150  lw          $v1, 0x150($a0)
    ctx->pc = 0x22fd10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 336)));
    // 0x22fd14: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x22fd14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x22fd18: 0x8fa40088  lw          $a0, 0x88($sp)
    ctx->pc = 0x22fd18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x22fd1c: 0x851823  subu        $v1, $a0, $a1
    ctx->pc = 0x22fd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x22fd20: 0xafa30088  sw          $v1, 0x88($sp)
    ctx->pc = 0x22fd20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 3));
label_22fd24:
    // 0x22fd24: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x22fd24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x22fd28: 0x8fa50088  lw          $a1, 0x88($sp)
    ctx->pc = 0x22fd28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x22fd2c: 0x8fa6008c  lw          $a2, 0x8C($sp)
    ctx->pc = 0x22fd2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x22fd30: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x22FD30u;
    SET_GPR_U32(ctx, 31, 0x22FD38u);
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x22FD30u, 0x22FD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FD38u;
label_22fd38:
    // 0x22fd38: 0x87a50078  lh          $a1, 0x78($sp)
    ctx->pc = 0x22fd38u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x22fd3c: 0xa7a50098  sh          $a1, 0x98($sp)
    ctx->pc = 0x22fd3cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 152), (uint16_t)GPR_U32(ctx, 5));
    // 0x22fd40: 0x87a3007a  lh          $v1, 0x7A($sp)
    ctx->pc = 0x22fd40u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 122)));
    // 0x22fd44: 0xa7a3009a  sh          $v1, 0x9A($sp)
    ctx->pc = 0x22fd44u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 154), (uint16_t)GPR_U32(ctx, 3));
    // 0x22fd48: 0x87b30094  lh          $s3, 0x94($sp)
    ctx->pc = 0x22fd48u;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x22fd4c: 0x13343c  dsll32      $a2, $s3, 16
    ctx->pc = 0x22fd4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) << (32 + 16));
    // 0x22fd50: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x22fd50u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x22fd54: 0x87a40098  lh          $a0, 0x98($sp)
    ctx->pc = 0x22fd54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x22fd58: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x22fd58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22fd5c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22fd5cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22fd60: 0x14c30009  bne         $a2, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x22FD60u;
    {
        const bool branch_taken_0x22fd60 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x22fd60) {
            ctx->pc = 0x22FD88u;
            goto label_22fd88;
        }
    }
    ctx->pc = 0x22FD68u;
    // 0x22fd68: 0x87a50094  lh          $a1, 0x94($sp)
    ctx->pc = 0x22fd68u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x22fd6c: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x22fd6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x22fd70: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22fd70u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22fd74: 0x87b10098  lh          $s1, 0x98($sp)
    ctx->pc = 0x22fd74u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x22fd78: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x22fd78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x22fd7c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22fd7cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22fd80: 0x108301bb  beq         $a0, $v1, . + 4 + (0x1BB << 2)
    ctx->pc = 0x22FD80u;
    {
        const bool branch_taken_0x22fd80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x22fd80) {
            ctx->pc = 0x230470u;
            goto label_230470;
        }
    }
    ctx->pc = 0x22FD88u;
label_22fd88:
    // 0x22fd88: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x22fd88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22fd8c: 0x84830162  lh          $v1, 0x162($a0)
    ctx->pc = 0x22fd8cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 354)));
    // 0x22fd90: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22fd90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22fd94: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22fd94u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22fd98: 0x3a040  sll         $s4, $v1, 1
    ctx->pc = 0x22fd98u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22fd9c: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x22fd9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x22fda0: 0x24846cc0  addiu       $a0, $a0, 0x6CC0
    ctx->pc = 0x22fda0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27840));
    // 0x22fda4: 0x941821  addu        $v1, $a0, $s4
    ctx->pc = 0x22fda4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x22fda8: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x22fda8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22fdac: 0x94a40160  lhu         $a0, 0x160($a1)
    ctx->pc = 0x22fdacu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 352)));
    // 0x22fdb0: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x22fdb0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22fdb4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x22fdb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x22fdb8: 0xa4a40160  sh          $a0, 0x160($a1)
    ctx->pc = 0x22fdb8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 352), (uint16_t)GPR_U32(ctx, 4));
    // 0x22fdbc: 0x100001ac  b           . + 4 + (0x1AC << 2)
    ctx->pc = 0x22FDBCu;
    {
        const bool branch_taken_0x22fdbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fdbc) {
            ctx->pc = 0x230470u;
            goto label_230470;
        }
    }
    ctx->pc = 0x22FDC4u;
label_22fdc4:
    // 0x22fdc4: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22fdc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22fdc8: 0x84640196  lh          $a0, 0x196($v1)
    ctx->pc = 0x22fdc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 406)));
    // 0x22fdcc: 0x49c3c  dsll32      $s3, $a0, 16
    ctx->pc = 0x22fdccu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22fdd0: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x22fdd0u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x22fdd4: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22fdd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22fdd8: 0x8c710150  lw          $s1, 0x150($v1)
    ctx->pc = 0x22fdd8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x22fddc: 0x8623000a  lh          $v1, 0xA($s1)
    ctx->pc = 0x22fddcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x22fde0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22fde0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22fde4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22fde4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22fde8: 0x166300cc  bne         $s3, $v1, . + 4 + (0xCC << 2)
    ctx->pc = 0x22FDE8u;
    {
        const bool branch_taken_0x22fde8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        if (branch_taken_0x22fde8) {
            ctx->pc = 0x23011Cu;
            goto label_23011c;
        }
    }
    ctx->pc = 0x22FDF0u;
    // 0x22fdf0: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x22fdf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22fdf4: 0x84830198  lh          $v1, 0x198($a0)
    ctx->pc = 0x22fdf4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 408)));
    // 0x22fdf8: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x22fdf8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22fdfc: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22fdfcu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22fe00: 0x8f879540  lw          $a3, -0x6AC0($gp)
    ctx->pc = 0x22fe00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22fe04: 0x8cf10150  lw          $s1, 0x150($a3)
    ctx->pc = 0x22fe04u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 336)));
    // 0x22fe08: 0x8623000c  lh          $v1, 0xC($s1)
    ctx->pc = 0x22fe08u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x22fe0c: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x22fe0cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22fe10: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x22fe10u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x22fe14: 0x14b000c1  bne         $a1, $s0, . + 4 + (0xC1 << 2)
    ctx->pc = 0x22FE14u;
    {
        const bool branch_taken_0x22fe14 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 16));
        if (branch_taken_0x22fe14) {
            ctx->pc = 0x23011Cu;
            goto label_23011c;
        }
    }
    ctx->pc = 0x22FE1Cu;
    // 0x22fe1c: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x22fe1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22fe20: 0xdfa50088  ld          $a1, 0x88($sp)
    ctx->pc = 0x22fe20u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x22fe24: 0xc08c364  jal         func_230D90
    ctx->pc = 0x22FE24u;
    SET_GPR_U32(ctx, 31, 0x22FE2Cu);
    ctx->pc = 0x230D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230D90u, 0x22FE24u, 0x22FE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FE2Cu;
label_22fe2c:
    // 0x22fe2c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x22fe2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fe30: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x22fe30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22fe34: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x22fe34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fe38: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x22fe38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x22fe3c: 0x1460006c  bnez        $v1, . + 4 + (0x6C << 2)
    ctx->pc = 0x22FE3Cu;
    {
        const bool branch_taken_0x22fe3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22fe3c) {
            ctx->pc = 0x22FFF0u;
            goto label_22fff0;
        }
    }
    ctx->pc = 0x22FE44u;
    // 0x22fe44: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x22fe44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22fe48: 0x84830176  lh          $v1, 0x176($a0)
    ctx->pc = 0x22fe48u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 374)));
    // 0x22fe4c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x22fe4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22fe50: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22fe50u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22fe54: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x22fe54u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22fe58: 0x1093003a  beq         $a0, $s3, . + 4 + (0x3A << 2)
    ctx->pc = 0x22FE58u;
    {
        const bool branch_taken_0x22fe58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 19));
        if (branch_taken_0x22fe58) {
            ctx->pc = 0x22FF44u;
            goto label_22ff44;
        }
    }
    ctx->pc = 0x22FE60u;
    // 0x22fe60: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x22fe60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x22fe64: 0x10830033  beq         $a0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x22FE64u;
    {
        const bool branch_taken_0x22fe64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x22fe64) {
            ctx->pc = 0x22FF34u;
            goto label_22ff34;
        }
    }
    ctx->pc = 0x22FE6Cu;
    // 0x22fe6c: 0x24110008  addiu       $s1, $zero, 0x8
    ctx->pc = 0x22fe6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x22fe70: 0x1091002a  beq         $a0, $s1, . + 4 + (0x2A << 2)
    ctx->pc = 0x22FE70u;
    {
        const bool branch_taken_0x22fe70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        if (branch_taken_0x22fe70) {
            ctx->pc = 0x22FF1Cu;
            goto label_22ff1c;
        }
    }
    ctx->pc = 0x22FE78u;
    // 0x22fe78: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x22fe78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22fe7c: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x22FE7Cu;
    {
        const bool branch_taken_0x22fe7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x22fe7c) {
            ctx->pc = 0x22FEB0u;
            goto label_22feb0;
        }
    }
    ctx->pc = 0x22FE84u;
    // 0x22fe84: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x22fe84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22fe88: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22FE88u;
    {
        const bool branch_taken_0x22fe88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x22fe88) {
            ctx->pc = 0x22FE98u;
            goto label_22fe98;
        }
    }
    ctx->pc = 0x22FE90u;
    // 0x22fe90: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x22FE90u;
    {
        const bool branch_taken_0x22fe90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fe90) {
            ctx->pc = 0x22FF88u;
            goto label_22ff88;
        }
    }
    ctx->pc = 0x22FE98u;
label_22fe98:
    // 0x22fe98: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x22fe98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22fe9c: 0x94a40160  lhu         $a0, 0x160($a1)
    ctx->pc = 0x22fe9cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 352)));
    // 0x22fea0: 0x34830020  ori         $v1, $a0, 0x20
    ctx->pc = 0x22fea0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32);
    // 0x22fea4: 0xa4a30160  sh          $v1, 0x160($a1)
    ctx->pc = 0x22fea4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 352), (uint16_t)GPR_U32(ctx, 3));
    // 0x22fea8: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x22FEA8u;
    {
        const bool branch_taken_0x22fea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fea8) {
            ctx->pc = 0x22FF88u;
            goto label_22ff88;
        }
    }
    ctx->pc = 0x22FEB0u;
label_22feb0:
    // 0x22feb0: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x22feb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22feb4: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x22feb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x22feb8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22feb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22febc: 0xc08c730  jal         func_231CC0
    ctx->pc = 0x22FEBCu;
    SET_GPR_U32(ctx, 31, 0x22FEC4u);
    ctx->pc = 0x231CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231CC0u, 0x22FEBCu, 0x22FEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FEC4u;
label_22fec4:
    // 0x22fec4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x22fec4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fec8: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x22fec8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x22fecc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22feccu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22fed0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22fed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22fed4: 0x1483002c  bne         $a0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x22FED4u;
    {
        const bool branch_taken_0x22fed4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22fed4) {
            ctx->pc = 0x22FF88u;
            goto label_22ff88;
        }
    }
    ctx->pc = 0x22FEDCu;
    // 0x22fedc: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x22fedcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22fee0: 0x94830160  lhu         $v1, 0x160($a0)
    ctx->pc = 0x22fee0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 352)));
    // 0x22fee4: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x22fee4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x22fee8: 0xa4830160  sh          $v1, 0x160($a0)
    ctx->pc = 0x22fee8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 352), (uint16_t)GPR_U32(ctx, 3));
    // 0x22feec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x22feecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22fef0: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22fef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22fef4: 0xa465017e  sh          $a1, 0x17E($v1)
    ctx->pc = 0x22fef4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 382), (uint16_t)GPR_U32(ctx, 5));
    // 0x22fef8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x22fef8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22fefc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22fefcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ff00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22ff00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ff04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22ff04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ff08: 0xc08bb68  jal         func_22EDA0
    ctx->pc = 0x22FF08u;
    SET_GPR_U32(ctx, 31, 0x22FF10u);
    ctx->pc = 0x22EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22EDA0u, 0x22FF08u, 0x22FF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FF10u;
label_22ff10:
    // 0x22ff10: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x22ff10u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ff14: 0x10000156  b           . + 4 + (0x156 << 2)
    ctx->pc = 0x22FF14u;
    {
        const bool branch_taken_0x22ff14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ff14) {
            ctx->pc = 0x230470u;
            goto label_230470;
        }
    }
    ctx->pc = 0x22FF1Cu;
label_22ff1c:
    // 0x22ff1c: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x22ff1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22ff20: 0x94830160  lhu         $v1, 0x160($a0)
    ctx->pc = 0x22ff20u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 352)));
    // 0x22ff24: 0x34630080  ori         $v1, $v1, 0x80
    ctx->pc = 0x22ff24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)128);
    // 0x22ff28: 0xa4830160  sh          $v1, 0x160($a0)
    ctx->pc = 0x22ff28u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 352), (uint16_t)GPR_U32(ctx, 3));
    // 0x22ff2c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x22FF2Cu;
    {
        const bool branch_taken_0x22ff2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ff2c) {
            ctx->pc = 0x22FF88u;
            goto label_22ff88;
        }
    }
    ctx->pc = 0x22FF34u;
label_22ff34:
    // 0x22ff34: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x22ff34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22ff38: 0x94830160  lhu         $v1, 0x160($a0)
    ctx->pc = 0x22ff38u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 352)));
    // 0x22ff3c: 0x34710080  ori         $s1, $v1, 0x80
    ctx->pc = 0x22ff3cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)128);
    // 0x22ff40: 0xa4910160  sh          $s1, 0x160($a0)
    ctx->pc = 0x22ff40u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 352), (uint16_t)GPR_U32(ctx, 17));
label_22ff44:
    // 0x22ff44: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x22ff44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22ff48: 0x84830162  lh          $v1, 0x162($a0)
    ctx->pc = 0x22ff48u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 354)));
    // 0x22ff4c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22ff4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22ff50: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22ff50u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22ff54: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x22ff54u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22ff58: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x22ff58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x22ff5c: 0x24636ce0  addiu       $v1, $v1, 0x6CE0
    ctx->pc = 0x22ff5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27872));
    // 0x22ff60: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x22ff60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22ff64: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x22ff64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22ff68: 0x94a30160  lhu         $v1, 0x160($a1)
    ctx->pc = 0x22ff68u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 352)));
    // 0x22ff6c: 0x94930000  lhu         $s3, 0x0($a0)
    ctx->pc = 0x22ff6cu;
    SET_GPR_ZE32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x22ff70: 0x732025  or          $a0, $v1, $s3
    ctx->pc = 0x22ff70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 19));
    // 0x22ff74: 0xa4a40160  sh          $a0, 0x160($a1)
    ctx->pc = 0x22ff74u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 352), (uint16_t)GPR_U32(ctx, 4));
    // 0x22ff78: 0x3c110023  lui         $s1, 0x23
    ctx->pc = 0x22ff78u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)35 << 16));
    // 0x22ff7c: 0x2631ccd0  addiu       $s1, $s1, -0x3330
    ctx->pc = 0x22ff7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294954192));
    // 0x22ff80: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22ff80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22ff84: 0xac7101a4  sw          $s1, 0x1A4($v1)
    ctx->pc = 0x22ff84u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 420), GPR_U32(ctx, 17));
label_22ff88:
    // 0x22ff88: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x22ff88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22ff8c: 0x84a30178  lh          $v1, 0x178($a1)
    ctx->pc = 0x22ff8cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 376)));
    // 0x22ff90: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x22ff90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22ff94: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22ff94u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22ff98: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22ff98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ff9c: 0x14830012  bne         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x22FF9Cu;
    {
        const bool branch_taken_0x22ff9c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22ff9c) {
            ctx->pc = 0x22FFE8u;
            goto label_22ffe8;
        }
    }
    ctx->pc = 0x22FFA4u;
    // 0x22ffa4: 0x8f919540  lw          $s1, -0x6AC0($gp)
    ctx->pc = 0x22ffa4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22ffa8: 0x86230162  lh          $v1, 0x162($s1)
    ctx->pc = 0x22ffa8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 354)));
    // 0x22ffac: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22ffacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22ffb0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22ffb0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22ffb4: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x22ffb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22ffb8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x22ffb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x22ffbc: 0x24636ce0  addiu       $v1, $v1, 0x6CE0
    ctx->pc = 0x22ffbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27872));
    // 0x22ffc0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x22ffc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22ffc4: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x22ffc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22ffc8: 0x94a30160  lhu         $v1, 0x160($a1)
    ctx->pc = 0x22ffc8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 352)));
    // 0x22ffcc: 0x94910000  lhu         $s1, 0x0($a0)
    ctx->pc = 0x22ffccu;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x22ffd0: 0x711825  or          $v1, $v1, $s1
    ctx->pc = 0x22ffd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 17));
    // 0x22ffd4: 0xa4a30160  sh          $v1, 0x160($a1)
    ctx->pc = 0x22ffd4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 352), (uint16_t)GPR_U32(ctx, 3));
    // 0x22ffd8: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22ffd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22ffdc: 0x8c6401a0  lw          $a0, 0x1A0($v1)
    ctx->pc = 0x22ffdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 416)));
    // 0x22ffe0: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22ffe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22ffe4: 0xac6401a4  sw          $a0, 0x1A4($v1)
    ctx->pc = 0x22ffe4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 420), GPR_U32(ctx, 4));
label_22ffe8:
    // 0x22ffe8: 0x10000121  b           . + 4 + (0x121 << 2)
    ctx->pc = 0x22FFE8u;
    {
        const bool branch_taken_0x22ffe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ffe8) {
            ctx->pc = 0x230470u;
            goto label_230470;
        }
    }
    ctx->pc = 0x22FFF0u;
label_22fff0:
    // 0x22fff0: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x22fff0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22fff4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x22fff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22fff8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22fff8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fffc: 0x27a70094  addiu       $a3, $sp, 0x94
    ctx->pc = 0x22fffcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x230000: 0x27a8009f  addiu       $t0, $sp, 0x9F
    ctx->pc = 0x230000u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 159));
    // 0x230004: 0xc08b86c  jal         func_22E1B0
    ctx->pc = 0x230004u;
    SET_GPR_U32(ctx, 31, 0x23000Cu);
    ctx->pc = 0x22E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E1B0u, 0x230004u, 0x23000Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23000Cu;
label_23000c:
    // 0x23000c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x23000cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230010: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x230010u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x230014: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x230014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230018: 0x320700ff  andi        $a3, $s0, 0xFF
    ctx->pc = 0x230018u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x23001c: 0x2ce10007  sltiu       $at, $a3, 0x7
    ctx->pc = 0x23001cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x230020: 0x10200033  beqz        $at, . + 4 + (0x33 << 2)
    ctx->pc = 0x230020u;
    {
        const bool branch_taken_0x230020 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x230020) {
            ctx->pc = 0x2300F0u;
            goto label_2300f0;
        }
    }
    ctx->pc = 0x230028u;
    // 0x230028: 0x3c080027  lui         $t0, 0x27
    ctx->pc = 0x230028u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)39 << 16));
    // 0x23002c: 0x250863b0  addiu       $t0, $t0, 0x63B0
    ctx->pc = 0x23002cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 25520));
    // 0x230030: 0x72080  sll         $a0, $a3, 2
    ctx->pc = 0x230030u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x230034: 0x882821  addu        $a1, $a0, $t0
    ctx->pc = 0x230034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x230038: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x230038u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23003c: 0x600008  jr          $v1
    ctx->pc = 0x23003Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x230044u: goto label_230044;
            case 0x230080u: goto label_230080;
            case 0x2300F0u: goto label_2300f0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23003Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x230044u;
label_230044:
    // 0x230044: 0x8f959540  lw          $s5, -0x6AC0($gp)
    ctx->pc = 0x230044u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230048: 0x86a3017e  lh          $v1, 0x17E($s5)
    ctx->pc = 0x230048u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 382)));
    // 0x23004c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23004cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x230050: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x230050u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x230054: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x230054u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x230058: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x230058u;
    {
        const bool branch_taken_0x230058 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x230058) {
            ctx->pc = 0x230080u;
            goto label_230080;
        }
    }
    ctx->pc = 0x230060u;
    // 0x230060: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x230060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230064: 0x93a5009f  lbu         $a1, 0x9F($sp)
    ctx->pc = 0x230064u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
    // 0x230068: 0xc08c128  jal         func_2304A0
    ctx->pc = 0x230068u;
    SET_GPR_U32(ctx, 31, 0x230070u);
    ctx->pc = 0x2304A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2304A0u, 0x230068u, 0x230070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230070u;
label_230070:
    // 0x230070: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x230070u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230074: 0xa7839528  sh          $v1, -0x6AD8($gp)
    ctx->pc = 0x230074u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939944), (uint16_t)GPR_U32(ctx, 3));
    // 0x230078: 0x100000fd  b           . + 4 + (0xFD << 2)
    ctx->pc = 0x230078u;
    {
        const bool branch_taken_0x230078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x230078) {
            ctx->pc = 0x230470u;
            goto label_230470;
        }
    }
    ctx->pc = 0x230080u;
label_230080:
    // 0x230080: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x230080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230084: 0x8463017a  lh          $v1, 0x17A($v1)
    ctx->pc = 0x230084u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 378)));
    // 0x230088: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x230088u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23008c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x23008cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x230090: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x230090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230094: 0x10a30016  beq         $a1, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x230094u;
    {
        const bool branch_taken_0x230094 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x230094) {
            ctx->pc = 0x2300F0u;
            goto label_2300f0;
        }
    }
    ctx->pc = 0x23009Cu;
    // 0x23009c: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x23009cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2300a0: 0x84650176  lh          $a1, 0x176($v1)
    ctx->pc = 0x2300a0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 374)));
    // 0x2300a4: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x2300a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2300a8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2300a8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2300ac: 0x3083001a  andi        $v1, $a0, 0x1A
    ctx->pc = 0x2300acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)26);
    // 0x2300b0: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x2300B0u;
    {
        const bool branch_taken_0x2300b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2300b0) {
            ctx->pc = 0x2300F0u;
            goto label_2300f0;
        }
    }
    ctx->pc = 0x2300B8u;
    // 0x2300b8: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x2300b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2300bc: 0x8464017e  lh          $a0, 0x17E($v1)
    ctx->pc = 0x2300bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 382)));
    // 0x2300c0: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x2300c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2300c4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2300c4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2300c8: 0x1c600009  bgtz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2300C8u;
    {
        const bool branch_taken_0x2300c8 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x2300c8) {
            ctx->pc = 0x2300F0u;
            goto label_2300f0;
        }
    }
    ctx->pc = 0x2300D0u;
    // 0x2300d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2300d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2300d4: 0x93a5009f  lbu         $a1, 0x9F($sp)
    ctx->pc = 0x2300d4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
    // 0x2300d8: 0xc08c128  jal         func_2304A0
    ctx->pc = 0x2300D8u;
    SET_GPR_U32(ctx, 31, 0x2300E0u);
    ctx->pc = 0x2304A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2304A0u, 0x2300D8u, 0x2300E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2300E0u;
label_2300e0:
    // 0x2300e0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2300e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2300e4: 0xa7839528  sh          $v1, -0x6AD8($gp)
    ctx->pc = 0x2300e4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939944), (uint16_t)GPR_U32(ctx, 3));
    // 0x2300e8: 0x100000e1  b           . + 4 + (0xE1 << 2)
    ctx->pc = 0x2300E8u;
    {
        const bool branch_taken_0x2300e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2300e8) {
            ctx->pc = 0x230470u;
            goto label_230470;
        }
    }
    ctx->pc = 0x2300F0u;
label_2300f0:
    // 0x2300f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2300f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2300f4: 0xc08cb90  jal         func_232E40
    ctx->pc = 0x2300F4u;
    SET_GPR_U32(ctx, 31, 0x2300FCu);
    ctx->pc = 0x232E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232E40u, 0x2300F4u, 0x2300FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2300FCu;
label_2300fc:
    // 0x2300fc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2300fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230100: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x230100u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x230104: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x230104u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230108: 0x94a70160  lhu         $a3, 0x160($a1)
    ctx->pc = 0x230108u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 352)));
    // 0x23010c: 0xe34025  or          $t0, $a3, $v1
    ctx->pc = 0x23010cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x230110: 0xa4a80160  sh          $t0, 0x160($a1)
    ctx->pc = 0x230110u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 352), (uint16_t)GPR_U32(ctx, 8));
    // 0x230114: 0x100000d6  b           . + 4 + (0xD6 << 2)
    ctx->pc = 0x230114u;
    {
        const bool branch_taken_0x230114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x230114) {
            ctx->pc = 0x230470u;
            goto label_230470;
        }
    }
    ctx->pc = 0x23011Cu;
label_23011c:
    // 0x23011c: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x23011cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230120: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x230120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x230124: 0x84700162  lh          $s0, 0x162($v1)
    ctx->pc = 0x230124u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 354)));
    // 0x230128: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x230128u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23012c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23012cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230130: 0x27a70094  addiu       $a3, $sp, 0x94
    ctx->pc = 0x230130u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x230134: 0x27a8009f  addiu       $t0, $sp, 0x9F
    ctx->pc = 0x230134u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 159));
    // 0x230138: 0xc08b86c  jal         func_22E1B0
    ctx->pc = 0x230138u;
    SET_GPR_U32(ctx, 31, 0x230140u);
    ctx->pc = 0x22E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E1B0u, 0x230138u, 0x230140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230140u;
label_230140:
    // 0x230140: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x230140u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230144: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x230144u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x230148: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x230148u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23014c: 0x8f869540  lw          $a2, -0x6AC0($gp)
    ctx->pc = 0x23014cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230150: 0x84c70196  lh          $a3, 0x196($a2)
    ctx->pc = 0x230150u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 406)));
    // 0x230154: 0x7443c  dsll32      $t0, $a3, 16
    ctx->pc = 0x230154u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) << (32 + 16));
    // 0x230158: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x230158u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x23015c: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x23015cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230160: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x230160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x230164: 0x8463000a  lh          $v1, 0xA($v1)
    ctx->pc = 0x230164u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x230168: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x230168u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23016c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x23016cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x230170: 0x11060019  beq         $t0, $a2, . + 4 + (0x19 << 2)
    ctx->pc = 0x230170u;
    {
        const bool branch_taken_0x230170 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 6));
        if (branch_taken_0x230170) {
            ctx->pc = 0x2301D8u;
            goto label_2301d8;
        }
    }
    ctx->pc = 0x230178u;
    // 0x230178: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x230178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x23017c: 0x84830198  lh          $v1, 0x198($a0)
    ctx->pc = 0x23017cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 408)));
    // 0x230180: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x230180u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x230184: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x230184u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x230188: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x230188u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x23018c: 0x8c640150  lw          $a0, 0x150($v1)
    ctx->pc = 0x23018cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x230190: 0x8483000c  lh          $v1, 0xC($a0)
    ctx->pc = 0x230190u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x230194: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x230194u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x230198: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x230198u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23019c: 0x10a3000e  beq         $a1, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x23019Cu;
    {
        const bool branch_taken_0x23019c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x23019c) {
            ctx->pc = 0x2301D8u;
            goto label_2301d8;
        }
    }
    ctx->pc = 0x2301A4u;
    // 0x2301a4: 0x87839548  lh          $v1, -0x6AB8($gp)
    ctx->pc = 0x2301a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939976)));
    // 0x2301a8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2301a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2301ac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2301acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2301b0: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2301B0u;
    {
        const bool branch_taken_0x2301b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2301b0) {
            ctx->pc = 0x2301D8u;
            goto label_2301d8;
        }
    }
    ctx->pc = 0x2301B8u;
    // 0x2301b8: 0x240400fe  addiu       $a0, $zero, 0xFE
    ctx->pc = 0x2301b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x2301bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2301bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2301c0: 0xc08c128  jal         func_2304A0
    ctx->pc = 0x2301C0u;
    SET_GPR_U32(ctx, 31, 0x2301C8u);
    ctx->pc = 0x2304A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2304A0u, 0x2301C0u, 0x2301C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2301C8u;
label_2301c8:
    // 0x2301c8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2301c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2301cc: 0xa7839528  sh          $v1, -0x6AD8($gp)
    ctx->pc = 0x2301ccu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939944), (uint16_t)GPR_U32(ctx, 3));
    // 0x2301d0: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x2301D0u;
    {
        const bool branch_taken_0x2301d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2301d0) {
            ctx->pc = 0x230470u;
            goto label_230470;
        }
    }
    ctx->pc = 0x2301D8u;
label_2301d8:
    // 0x2301d8: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x2301d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2301dc: 0x2ca10007  sltiu       $at, $a1, 0x7
    ctx->pc = 0x2301dcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x2301e0: 0x10200096  beqz        $at, . + 4 + (0x96 << 2)
    ctx->pc = 0x2301E0u;
    {
        const bool branch_taken_0x2301e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2301e0) {
            ctx->pc = 0x23043Cu;
            goto label_23043c;
        }
    }
    ctx->pc = 0x2301E8u;
    // 0x2301e8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x2301e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x2301ec: 0x24636390  addiu       $v1, $v1, 0x6390
    ctx->pc = 0x2301ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25488));
    // 0x2301f0: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2301f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2301f4: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2301f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2301f8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2301f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2301fc: 0x600008  jr          $v1
    ctx->pc = 0x2301FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x230204u: goto label_230204;
            case 0x230244u: goto label_230244;
            case 0x2302FCu: goto label_2302fc;
            case 0x23043Cu: goto label_23043c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2301FCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x230204u;
label_230204:
    // 0x230204: 0x8f869540  lw          $a2, -0x6AC0($gp)
    ctx->pc = 0x230204u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230208: 0x84c3017e  lh          $v1, 0x17E($a2)
    ctx->pc = 0x230208u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 382)));
    // 0x23020c: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x23020cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x230210: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x230210u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x230214: 0x28a10002  slti        $at, $a1, 0x2
    ctx->pc = 0x230214u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x230218: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x230218u;
    {
        const bool branch_taken_0x230218 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x230218) {
            ctx->pc = 0x230244u;
            goto label_230244;
        }
    }
    ctx->pc = 0x230220u;
    // 0x230220: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x230220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230224: 0x93a7009f  lbu         $a3, 0x9F($sp)
    ctx->pc = 0x230224u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
    // 0x230228: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x230228u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23022c: 0xc08c128  jal         func_2304A0
    ctx->pc = 0x23022Cu;
    SET_GPR_U32(ctx, 31, 0x230234u);
    ctx->pc = 0x2304A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2304A0u, 0x23022Cu, 0x230234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230234u;
label_230234:
    // 0x230234: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x230234u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230238: 0xa7889528  sh          $t0, -0x6AD8($gp)
    ctx->pc = 0x230238u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939944), (uint16_t)GPR_U32(ctx, 8));
    // 0x23023c: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x23023Cu;
    {
        const bool branch_taken_0x23023c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23023c) {
            ctx->pc = 0x230470u;
            goto label_230470;
        }
    }
    ctx->pc = 0x230244u;
label_230244:
    // 0x230244: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x230244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230248: 0x8470017a  lh          $s0, 0x17A($v1)
    ctx->pc = 0x230248u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 378)));
    // 0x23024c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x23024cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x230250: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x230250u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x230254: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x230254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230258: 0x10830078  beq         $a0, $v1, . + 4 + (0x78 << 2)
    ctx->pc = 0x230258u;
    {
        const bool branch_taken_0x230258 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x230258) {
            ctx->pc = 0x23043Cu;
            goto label_23043c;
        }
    }
    ctx->pc = 0x230260u;
    // 0x230260: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x230260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230264: 0x84650176  lh          $a1, 0x176($v1)
    ctx->pc = 0x230264u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 374)));
    // 0x230268: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x230268u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x23026c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23026cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x230270: 0x3064001a  andi        $a0, $v1, 0x1A
    ctx->pc = 0x230270u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)26);
    // 0x230274: 0x14800071  bnez        $a0, . + 4 + (0x71 << 2)
    ctx->pc = 0x230274u;
    {
        const bool branch_taken_0x230274 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x230274) {
            ctx->pc = 0x23043Cu;
            goto label_23043c;
        }
    }
    ctx->pc = 0x23027Cu;
    // 0x23027c: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x23027cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230280: 0x8464017e  lh          $a0, 0x17E($v1)
    ctx->pc = 0x230280u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 382)));
    // 0x230284: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x230284u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x230288: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x230288u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23028c: 0x1c60006b  bgtz        $v1, . + 4 + (0x6B << 2)
    ctx->pc = 0x23028Cu;
    {
        const bool branch_taken_0x23028c = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x23028c) {
            ctx->pc = 0x23043Cu;
            goto label_23043c;
        }
    }
    ctx->pc = 0x230294u;
    // 0x230294: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x230294u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x230298: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x230298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23029c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23029cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2302a0: 0x27a70094  addiu       $a3, $sp, 0x94
    ctx->pc = 0x2302a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x2302a4: 0x27a8009f  addiu       $t0, $sp, 0x9F
    ctx->pc = 0x2302a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 159));
    // 0x2302a8: 0xc08b86c  jal         func_22E1B0
    ctx->pc = 0x2302A8u;
    SET_GPR_U32(ctx, 31, 0x2302B0u);
    ctx->pc = 0x22E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E1B0u, 0x2302A8u, 0x2302B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2302B0u;
label_2302b0:
    // 0x2302b0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2302b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2302b4: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x2302b4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2302b8: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x2302b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2302bc: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x2302bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2302c0: 0x1060006b  beqz        $v1, . + 4 + (0x6B << 2)
    ctx->pc = 0x2302C0u;
    {
        const bool branch_taken_0x2302c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2302c0) {
            ctx->pc = 0x230470u;
            goto label_230470;
        }
    }
    ctx->pc = 0x2302C8u;
    // 0x2302c8: 0x87839548  lh          $v1, -0x6AB8($gp)
    ctx->pc = 0x2302c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939976)));
    // 0x2302cc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2302ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2302d0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2302d0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2302d4: 0x14600059  bnez        $v1, . + 4 + (0x59 << 2)
    ctx->pc = 0x2302D4u;
    {
        const bool branch_taken_0x2302d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2302d4) {
            ctx->pc = 0x23043Cu;
            goto label_23043c;
        }
    }
    ctx->pc = 0x2302DCu;
    // 0x2302dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2302dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2302e0: 0x93a5009f  lbu         $a1, 0x9F($sp)
    ctx->pc = 0x2302e0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
    // 0x2302e4: 0xc08c128  jal         func_2304A0
    ctx->pc = 0x2302E4u;
    SET_GPR_U32(ctx, 31, 0x2302ECu);
    ctx->pc = 0x2304A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2304A0u, 0x2302E4u, 0x2302ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2302ECu;
label_2302ec:
    // 0x2302ec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2302ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2302f0: 0xa7839528  sh          $v1, -0x6AD8($gp)
    ctx->pc = 0x2302f0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939944), (uint16_t)GPR_U32(ctx, 3));
    // 0x2302f4: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x2302F4u;
    {
        const bool branch_taken_0x2302f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2302f4) {
            ctx->pc = 0x230470u;
            goto label_230470;
        }
    }
    ctx->pc = 0x2302FCu;
label_2302fc:
    // 0x2302fc: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x2302fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230300: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x230300u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x230304: 0x8c630030  lw          $v1, 0x30($v1)
    ctx->pc = 0x230304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x230308: 0xafa30088  sw          $v1, 0x88($sp)
    ctx->pc = 0x230308u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 3));
    // 0x23030c: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x23030cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230310: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x230310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x230314: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x230314u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x230318: 0xafa5008c  sw          $a1, 0x8C($sp)
    ctx->pc = 0x230318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 5));
    // 0x23031c: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x23031cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230320: 0x94640160  lhu         $a0, 0x160($v1)
    ctx->pc = 0x230320u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 352)));
    // 0x230324: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x230324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x230328: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x230328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23032c: 0x10430024  beq         $v0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x23032Cu;
    {
        const bool branch_taken_0x23032c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23032c) {
            ctx->pc = 0x2303C0u;
            goto label_2303c0;
        }
    }
    ctx->pc = 0x230334u;
    // 0x230334: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x230334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x230338: 0x10430019  beq         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x230338u;
    {
        const bool branch_taken_0x230338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x230338) {
            ctx->pc = 0x2303A0u;
            goto label_2303a0;
        }
    }
    ctx->pc = 0x230340u;
    // 0x230340: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x230340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230344: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x230344u;
    {
        const bool branch_taken_0x230344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x230344) {
            ctx->pc = 0x230380u;
            goto label_230380;
        }
    }
    ctx->pc = 0x23034Cu;
    // 0x23034c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x23034cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x230350: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x230350u;
    {
        const bool branch_taken_0x230350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x230350) {
            ctx->pc = 0x230360u;
            goto label_230360;
        }
    }
    ctx->pc = 0x230358u;
    // 0x230358: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x230358u;
    {
        const bool branch_taken_0x230358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x230358) {
            ctx->pc = 0x2303D8u;
            goto label_2303d8;
        }
    }
    ctx->pc = 0x230360u;
label_230360:
    // 0x230360: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x230360u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230364: 0x8ca30150  lw          $v1, 0x150($a1)
    ctx->pc = 0x230364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 336)));
    // 0x230368: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x230368u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x23036c: 0x8fa3008c  lw          $v1, 0x8C($sp)
    ctx->pc = 0x23036cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x230370: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x230370u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x230374: 0xafa4008c  sw          $a0, 0x8C($sp)
    ctx->pc = 0x230374u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 4));
    // 0x230378: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x230378u;
    {
        const bool branch_taken_0x230378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x230378) {
            ctx->pc = 0x2303D8u;
            goto label_2303d8;
        }
    }
    ctx->pc = 0x230380u;
label_230380:
    // 0x230380: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x230380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230384: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x230384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x230388: 0x8c63002c  lw          $v1, 0x2C($v1)
    ctx->pc = 0x230388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x23038c: 0x8fa60088  lw          $a2, 0x88($sp)
    ctx->pc = 0x23038cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x230390: 0xc32021  addu        $a0, $a2, $v1
    ctx->pc = 0x230390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x230394: 0xafa40088  sw          $a0, 0x88($sp)
    ctx->pc = 0x230394u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 4));
    // 0x230398: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x230398u;
    {
        const bool branch_taken_0x230398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x230398) {
            ctx->pc = 0x2303D8u;
            goto label_2303d8;
        }
    }
    ctx->pc = 0x2303A0u;
label_2303a0:
    // 0x2303a0: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x2303a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2303a4: 0x8c650150  lw          $a1, 0x150($v1)
    ctx->pc = 0x2303a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x2303a8: 0x8ca3002c  lw          $v1, 0x2C($a1)
    ctx->pc = 0x2303a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x2303ac: 0x8fa5008c  lw          $a1, 0x8C($sp)
    ctx->pc = 0x2303acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x2303b0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2303b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2303b4: 0xafa3008c  sw          $v1, 0x8C($sp)
    ctx->pc = 0x2303b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 3));
    // 0x2303b8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2303B8u;
    {
        const bool branch_taken_0x2303b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2303b8) {
            ctx->pc = 0x2303D8u;
            goto label_2303d8;
        }
    }
    ctx->pc = 0x2303C0u;
label_2303c0:
    // 0x2303c0: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x2303c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2303c4: 0x8c650150  lw          $a1, 0x150($v1)
    ctx->pc = 0x2303c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x2303c8: 0x8ca4002c  lw          $a0, 0x2C($a1)
    ctx->pc = 0x2303c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x2303cc: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x2303ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x2303d0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2303d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2303d4: 0xafa30088  sw          $v1, 0x88($sp)
    ctx->pc = 0x2303d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 3));
label_2303d8:
    // 0x2303d8: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x2303d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2303dc: 0x8fa50088  lw          $a1, 0x88($sp)
    ctx->pc = 0x2303dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x2303e0: 0x8fa6008c  lw          $a2, 0x8C($sp)
    ctx->pc = 0x2303e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x2303e4: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x2303E4u;
    SET_GPR_U32(ctx, 31, 0x2303ECu);
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x2303E4u, 0x2303ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2303ECu;
label_2303ec:
    // 0x2303ec: 0x87a30078  lh          $v1, 0x78($sp)
    ctx->pc = 0x2303ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x2303f0: 0xa7a30098  sh          $v1, 0x98($sp)
    ctx->pc = 0x2303f0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 152), (uint16_t)GPR_U32(ctx, 3));
    // 0x2303f4: 0x87a5007a  lh          $a1, 0x7A($sp)
    ctx->pc = 0x2303f4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 122)));
    // 0x2303f8: 0xa7a5009a  sh          $a1, 0x9A($sp)
    ctx->pc = 0x2303f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 154), (uint16_t)GPR_U32(ctx, 5));
    // 0x2303fc: 0x87a30094  lh          $v1, 0x94($sp)
    ctx->pc = 0x2303fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x230400: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x230400u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x230404: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x230404u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x230408: 0x87a40098  lh          $a0, 0x98($sp)
    ctx->pc = 0x230408u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x23040c: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x23040cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x230410: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x230410u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x230414: 0x14a30009  bne         $a1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x230414u;
    {
        const bool branch_taken_0x230414 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x230414) {
            ctx->pc = 0x23043Cu;
            goto label_23043c;
        }
    }
    ctx->pc = 0x23041Cu;
    // 0x23041c: 0x87a30094  lh          $v1, 0x94($sp)
    ctx->pc = 0x23041cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x230420: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x230420u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x230424: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x230424u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x230428: 0x87a30098  lh          $v1, 0x98($sp)
    ctx->pc = 0x230428u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x23042c: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x23042cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x230430: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x230430u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x230434: 0x1085000e  beq         $a0, $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x230434u;
    {
        const bool branch_taken_0x230434 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x230434) {
            ctx->pc = 0x230470u;
            goto label_230470;
        }
    }
    ctx->pc = 0x23043Cu;
label_23043c:
    // 0x23043c: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x23043cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230440: 0x84830162  lh          $v1, 0x162($a0)
    ctx->pc = 0x230440u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 354)));
    // 0x230444: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x230444u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x230448: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x230448u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23044c: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x23044cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x230450: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x230450u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x230454: 0x24636cc0  addiu       $v1, $v1, 0x6CC0
    ctx->pc = 0x230454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27840));
    // 0x230458: 0x659821  addu        $s3, $v1, $a1
    ctx->pc = 0x230458u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x23045c: 0x8f869540  lw          $a2, -0x6AC0($gp)
    ctx->pc = 0x23045cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230460: 0x94c40160  lhu         $a0, 0x160($a2)
    ctx->pc = 0x230460u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 352)));
    // 0x230464: 0x96630000  lhu         $v1, 0x0($s3)
    ctx->pc = 0x230464u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x230468: 0x832825  or          $a1, $a0, $v1
    ctx->pc = 0x230468u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x23046c: 0xa4c50160  sh          $a1, 0x160($a2)
    ctx->pc = 0x23046cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 352), (uint16_t)GPR_U32(ctx, 5));
label_230470:
    // 0x230470: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x230470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x230474: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x230474u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x230478: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x230478u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23047c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x23047cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x230480: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x230480u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x230484: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x230484u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x230488: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x230488u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23048c: 0x27bd00a0  addiu       $sp, $sp, 0xA0
    ctx->pc = 0x23048cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x230490: 0x3e00008  jr          $ra
    ctx->pc = 0x230490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230498u;
    // 0x230498: 0x0  nop
    ctx->pc = 0x230498u;
    // NOP
    // 0x23049c: 0x0  nop
    ctx->pc = 0x23049cu;
    // NOP
    ctx->pc = 0x2304a0u;
}
