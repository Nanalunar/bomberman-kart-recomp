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

// Function: sub_00141E80
// Address: 0x141e80 - 0x142180
void sub_00141E80_0x141e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141E80_0x141e80");
#endif

    switch (ctx->pc) {
        case 0x141e80u: goto label_141e80;
        case 0x141e84u: goto label_141e84;
        case 0x141e88u: goto label_141e88;
        case 0x141e8cu: goto label_141e8c;
        case 0x141e90u: goto label_141e90;
        case 0x141e94u: goto label_141e94;
        case 0x141e98u: goto label_141e98;
        case 0x141e9cu: goto label_141e9c;
        case 0x141ea0u: goto label_141ea0;
        case 0x141ea4u: goto label_141ea4;
        case 0x141ea8u: goto label_141ea8;
        case 0x141eacu: goto label_141eac;
        case 0x141eb0u: goto label_141eb0;
        case 0x141eb4u: goto label_141eb4;
        case 0x141eb8u: goto label_141eb8;
        case 0x141ebcu: goto label_141ebc;
        case 0x141ec0u: goto label_141ec0;
        case 0x141ec4u: goto label_141ec4;
        case 0x141ec8u: goto label_141ec8;
        case 0x141eccu: goto label_141ecc;
        case 0x141ed0u: goto label_141ed0;
        case 0x141ed4u: goto label_141ed4;
        case 0x141ed8u: goto label_141ed8;
        case 0x141edcu: goto label_141edc;
        case 0x141ee0u: goto label_141ee0;
        case 0x141ee4u: goto label_141ee4;
        case 0x141ee8u: goto label_141ee8;
        case 0x141eecu: goto label_141eec;
        case 0x141ef0u: goto label_141ef0;
        case 0x141ef4u: goto label_141ef4;
        case 0x141ef8u: goto label_141ef8;
        case 0x141efcu: goto label_141efc;
        case 0x141f00u: goto label_141f00;
        case 0x141f04u: goto label_141f04;
        case 0x141f08u: goto label_141f08;
        case 0x141f0cu: goto label_141f0c;
        case 0x141f10u: goto label_141f10;
        case 0x141f14u: goto label_141f14;
        case 0x141f18u: goto label_141f18;
        case 0x141f1cu: goto label_141f1c;
        case 0x141f20u: goto label_141f20;
        case 0x141f24u: goto label_141f24;
        case 0x141f28u: goto label_141f28;
        case 0x141f2cu: goto label_141f2c;
        case 0x141f30u: goto label_141f30;
        case 0x141f34u: goto label_141f34;
        case 0x141f38u: goto label_141f38;
        case 0x141f3cu: goto label_141f3c;
        case 0x141f40u: goto label_141f40;
        case 0x141f44u: goto label_141f44;
        case 0x141f48u: goto label_141f48;
        case 0x141f4cu: goto label_141f4c;
        case 0x141f50u: goto label_141f50;
        case 0x141f54u: goto label_141f54;
        case 0x141f58u: goto label_141f58;
        case 0x141f5cu: goto label_141f5c;
        case 0x141f60u: goto label_141f60;
        case 0x141f64u: goto label_141f64;
        case 0x141f68u: goto label_141f68;
        case 0x141f6cu: goto label_141f6c;
        case 0x141f70u: goto label_141f70;
        case 0x141f74u: goto label_141f74;
        case 0x141f78u: goto label_141f78;
        case 0x141f7cu: goto label_141f7c;
        case 0x141f80u: goto label_141f80;
        case 0x141f84u: goto label_141f84;
        case 0x141f88u: goto label_141f88;
        case 0x141f8cu: goto label_141f8c;
        case 0x141f90u: goto label_141f90;
        case 0x141f94u: goto label_141f94;
        case 0x141f98u: goto label_141f98;
        case 0x141f9cu: goto label_141f9c;
        case 0x141fa0u: goto label_141fa0;
        case 0x141fa4u: goto label_141fa4;
        case 0x141fa8u: goto label_141fa8;
        case 0x141facu: goto label_141fac;
        case 0x141fb0u: goto label_141fb0;
        case 0x141fb4u: goto label_141fb4;
        case 0x141fb8u: goto label_141fb8;
        case 0x141fbcu: goto label_141fbc;
        case 0x141fc0u: goto label_141fc0;
        case 0x141fc4u: goto label_141fc4;
        case 0x141fc8u: goto label_141fc8;
        case 0x141fccu: goto label_141fcc;
        case 0x141fd0u: goto label_141fd0;
        case 0x141fd4u: goto label_141fd4;
        case 0x141fd8u: goto label_141fd8;
        case 0x141fdcu: goto label_141fdc;
        case 0x141fe0u: goto label_141fe0;
        case 0x141fe4u: goto label_141fe4;
        case 0x141fe8u: goto label_141fe8;
        case 0x141fecu: goto label_141fec;
        case 0x141ff0u: goto label_141ff0;
        case 0x141ff4u: goto label_141ff4;
        case 0x141ff8u: goto label_141ff8;
        case 0x141ffcu: goto label_141ffc;
        case 0x142000u: goto label_142000;
        case 0x142004u: goto label_142004;
        case 0x142008u: goto label_142008;
        case 0x14200cu: goto label_14200c;
        case 0x142010u: goto label_142010;
        case 0x142014u: goto label_142014;
        case 0x142018u: goto label_142018;
        case 0x14201cu: goto label_14201c;
        case 0x142020u: goto label_142020;
        case 0x142024u: goto label_142024;
        case 0x142028u: goto label_142028;
        case 0x14202cu: goto label_14202c;
        case 0x142030u: goto label_142030;
        case 0x142034u: goto label_142034;
        case 0x142038u: goto label_142038;
        case 0x14203cu: goto label_14203c;
        case 0x142040u: goto label_142040;
        case 0x142044u: goto label_142044;
        case 0x142048u: goto label_142048;
        case 0x14204cu: goto label_14204c;
        case 0x142050u: goto label_142050;
        case 0x142054u: goto label_142054;
        case 0x142058u: goto label_142058;
        case 0x14205cu: goto label_14205c;
        case 0x142060u: goto label_142060;
        case 0x142064u: goto label_142064;
        case 0x142068u: goto label_142068;
        case 0x14206cu: goto label_14206c;
        case 0x142070u: goto label_142070;
        case 0x142074u: goto label_142074;
        case 0x142078u: goto label_142078;
        case 0x14207cu: goto label_14207c;
        case 0x142080u: goto label_142080;
        case 0x142084u: goto label_142084;
        case 0x142088u: goto label_142088;
        case 0x14208cu: goto label_14208c;
        case 0x142090u: goto label_142090;
        case 0x142094u: goto label_142094;
        case 0x142098u: goto label_142098;
        case 0x14209cu: goto label_14209c;
        case 0x1420a0u: goto label_1420a0;
        case 0x1420a4u: goto label_1420a4;
        case 0x1420a8u: goto label_1420a8;
        case 0x1420acu: goto label_1420ac;
        case 0x1420b0u: goto label_1420b0;
        case 0x1420b4u: goto label_1420b4;
        case 0x1420b8u: goto label_1420b8;
        case 0x1420bcu: goto label_1420bc;
        case 0x1420c0u: goto label_1420c0;
        case 0x1420c4u: goto label_1420c4;
        case 0x1420c8u: goto label_1420c8;
        case 0x1420ccu: goto label_1420cc;
        case 0x1420d0u: goto label_1420d0;
        case 0x1420d4u: goto label_1420d4;
        case 0x1420d8u: goto label_1420d8;
        case 0x1420dcu: goto label_1420dc;
        case 0x1420e0u: goto label_1420e0;
        case 0x1420e4u: goto label_1420e4;
        case 0x1420e8u: goto label_1420e8;
        case 0x1420ecu: goto label_1420ec;
        case 0x1420f0u: goto label_1420f0;
        case 0x1420f4u: goto label_1420f4;
        case 0x1420f8u: goto label_1420f8;
        case 0x1420fcu: goto label_1420fc;
        case 0x142100u: goto label_142100;
        case 0x142104u: goto label_142104;
        case 0x142108u: goto label_142108;
        case 0x14210cu: goto label_14210c;
        case 0x142110u: goto label_142110;
        case 0x142114u: goto label_142114;
        case 0x142118u: goto label_142118;
        case 0x14211cu: goto label_14211c;
        case 0x142120u: goto label_142120;
        case 0x142124u: goto label_142124;
        case 0x142128u: goto label_142128;
        case 0x14212cu: goto label_14212c;
        case 0x142130u: goto label_142130;
        case 0x142134u: goto label_142134;
        case 0x142138u: goto label_142138;
        case 0x14213cu: goto label_14213c;
        case 0x142140u: goto label_142140;
        case 0x142144u: goto label_142144;
        case 0x142148u: goto label_142148;
        case 0x14214cu: goto label_14214c;
        case 0x142150u: goto label_142150;
        case 0x142154u: goto label_142154;
        case 0x142158u: goto label_142158;
        case 0x14215cu: goto label_14215c;
        case 0x142160u: goto label_142160;
        case 0x142164u: goto label_142164;
        case 0x142168u: goto label_142168;
        case 0x14216cu: goto label_14216c;
        case 0x142170u: goto label_142170;
        case 0x142174u: goto label_142174;
        case 0x142178u: goto label_142178;
        case 0x14217cu: goto label_14217c;
        default: break;
    }

    ctx->pc = 0x141e80u;

label_141e80:
    // 0x141e80: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x141e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_141e84:
    // 0x141e84: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x141e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_141e88:
    // 0x141e88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x141e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_141e8c:
    // 0x141e8c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x141e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_141e90:
    // 0x141e90: 0xafa40070  sw          $a0, 0x70($sp)
    ctx->pc = 0x141e90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 4));
label_141e94:
    // 0x141e94: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141e94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_141e98:
    // 0x141e98: 0x90235bc0  lbu         $v1, 0x5BC0($at)
    ctx->pc = 0x141e98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 23488)));
label_141e9c:
    // 0x141e9c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x141e9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_141ea0:
    // 0x141ea0: 0x106000b1  beqz        $v1, . + 4 + (0xB1 << 2)
label_141ea4:
    if (ctx->pc == 0x141EA4u) {
        ctx->pc = 0x141EA8u;
        goto label_141ea8;
    }
    ctx->pc = 0x141EA0u;
    {
        const bool branch_taken_0x141ea0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x141ea0) {
            ctx->pc = 0x142168u;
            goto label_142168;
        }
    }
    ctx->pc = 0x141EA8u;
label_141ea8:
    // 0x141ea8: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x141ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_141eac:
    // 0x141eac: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
label_141eb0:
    if (ctx->pc == 0x141EB0u) {
        ctx->pc = 0x141EB4u;
        goto label_141eb4;
    }
    ctx->pc = 0x141EACu;
    {
        const bool branch_taken_0x141eac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x141eac) {
            ctx->pc = 0x141EE0u;
            goto label_141ee0;
        }
    }
    ctx->pc = 0x141EB4u;
label_141eb4:
    // 0x141eb4: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x141eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_141eb8:
    // 0x141eb8: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141eb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_141ebc:
    // 0x141ebc: 0x8c235bcc  lw          $v1, 0x5BCC($at)
    ctx->pc = 0x141ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 23500)));
label_141ec0:
    // 0x141ec0: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
label_141ec4:
    if (ctx->pc == 0x141EC4u) {
        ctx->pc = 0x141EC8u;
        goto label_141ec8;
    }
    ctx->pc = 0x141EC0u;
    {
        const bool branch_taken_0x141ec0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x141ec0) {
            ctx->pc = 0x141ED8u;
            goto label_141ed8;
        }
    }
    ctx->pc = 0x141EC8u;
label_141ec8:
    // 0x141ec8: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141ec8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_141ecc:
    // 0x141ecc: 0xac205bd8  sw          $zero, 0x5BD8($at)
    ctx->pc = 0x141eccu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 23512), GPR_U32(ctx, 0));
label_141ed0:
    // 0x141ed0: 0x10000003  b           . + 4 + (0x3 << 2)
label_141ed4:
    if (ctx->pc == 0x141ED4u) {
        ctx->pc = 0x141ED8u;
        goto label_141ed8;
    }
    ctx->pc = 0x141ED0u;
    {
        const bool branch_taken_0x141ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141ed0) {
            ctx->pc = 0x141EE0u;
            goto label_141ee0;
        }
    }
    ctx->pc = 0x141ED8u;
label_141ed8:
    // 0x141ed8: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141ed8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_141edc:
    // 0x141edc: 0xac205bdc  sw          $zero, 0x5BDC($at)
    ctx->pc = 0x141edcu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 23516), GPR_U32(ctx, 0));
label_141ee0:
    // 0x141ee0: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141ee0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_141ee4:
    // 0x141ee4: 0x90235bc1  lbu         $v1, 0x5BC1($at)
    ctx->pc = 0x141ee4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 23489)));
label_141ee8:
    // 0x141ee8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x141ee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_141eec:
    // 0x141eec: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x141eecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_141ef0:
    // 0x141ef0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x141ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_141ef4:
    // 0x141ef4: 0x24635bc0  addiu       $v1, $v1, 0x5BC0
    ctx->pc = 0x141ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23488));
label_141ef8:
    // 0x141ef8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x141ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_141efc:
    // 0x141efc: 0x8c630018  lw          $v1, 0x18($v1)
    ctx->pc = 0x141efcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_141f00:
    // 0x141f00: 0x14600099  bnez        $v1, . + 4 + (0x99 << 2)
label_141f04:
    if (ctx->pc == 0x141F04u) {
        ctx->pc = 0x141F08u;
        goto label_141f08;
    }
    ctx->pc = 0x141F00u;
    {
        const bool branch_taken_0x141f00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x141f00) {
            ctx->pc = 0x142168u;
            goto label_142168;
        }
    }
    ctx->pc = 0x141F08u;
label_141f08:
    // 0x141f08: 0x1000006e  b           . + 4 + (0x6E << 2)
label_141f0c:
    if (ctx->pc == 0x141F0Cu) {
        ctx->pc = 0x141F10u;
        goto label_141f10;
    }
    ctx->pc = 0x141F08u;
    {
        const bool branch_taken_0x141f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141f08) {
            ctx->pc = 0x1420C4u;
            goto label_1420c4;
        }
    }
    ctx->pc = 0x141F10u;
label_141f10:
    // 0x141f10: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141f10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_141f14:
    // 0x141f14: 0x90235bc2  lbu         $v1, 0x5BC2($at)
    ctx->pc = 0x141f14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 23490)));
label_141f18:
    // 0x141f18: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_141f1c:
    if (ctx->pc == 0x141F1Cu) {
        ctx->pc = 0x141F20u;
        goto label_141f20;
    }
    ctx->pc = 0x141F18u;
    {
        const bool branch_taken_0x141f18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x141f18) {
            ctx->pc = 0x141F38u;
            goto label_141f38;
        }
    }
    ctx->pc = 0x141F20u;
label_141f20:
    // 0x141f20: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141f20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_141f24:
    // 0x141f24: 0xa0205bc2  sb          $zero, 0x5BC2($at)
    ctx->pc = 0x141f24u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 23490), (uint8_t)GPR_U32(ctx, 0));
label_141f28:
    // 0x141f28: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141f28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_141f2c:
    // 0x141f2c: 0x8c225bc8  lw          $v0, 0x5BC8($at)
    ctx->pc = 0x141f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 23496)));
label_141f30:
    // 0x141f30: 0x40f809  jalr        $v0
label_141f34:
    if (ctx->pc == 0x141F34u) {
        ctx->pc = 0x141F38u;
        goto label_141f38;
    }
    ctx->pc = 0x141F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x141F38u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141F30u, 0x141F38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x141F38u;
label_141f38:
    // 0x141f38: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141f38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_141f3c:
    // 0x141f3c: 0x8c235bd4  lw          $v1, 0x5BD4($at)
    ctx->pc = 0x141f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 23508)));
label_141f40:
    // 0x141f40: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
label_141f44:
    if (ctx->pc == 0x141F44u) {
        ctx->pc = 0x141F48u;
        goto label_141f48;
    }
    ctx->pc = 0x141F40u;
    {
        const bool branch_taken_0x141f40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x141f40) {
            ctx->pc = 0x141F68u;
            goto label_141f68;
        }
    }
    ctx->pc = 0x141F48u;
label_141f48:
    // 0x141f48: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x141f48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
label_141f4c:
    // 0x141f4c: 0x24845bd0  addiu       $a0, $a0, 0x5BD0
    ctx->pc = 0x141f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23504));
label_141f50:
    // 0x141f50: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141f50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_141f54:
    // 0x141f54: 0x8c225bc4  lw          $v0, 0x5BC4($at)
    ctx->pc = 0x141f54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 23492)));
label_141f58:
    // 0x141f58: 0x40f809  jalr        $v0
label_141f5c:
    if (ctx->pc == 0x141F5Cu) {
        ctx->pc = 0x141F60u;
        goto label_141f60;
    }
    ctx->pc = 0x141F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x141F60u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141F58u, 0x141F60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x141F60u;
label_141f60:
    // 0x141f60: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141f60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_141f64:
    // 0x141f64: 0xac225bd4  sw          $v0, 0x5BD4($at)
    ctx->pc = 0x141f64u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 23508), GPR_U32(ctx, 2));
label_141f68:
    // 0x141f68: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141f68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_141f6c:
    // 0x141f6c: 0x8c235bd4  lw          $v1, 0x5BD4($at)
    ctx->pc = 0x141f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 23508)));
label_141f70:
    // 0x141f70: 0x2c610200  sltiu       $at, $v1, 0x200
    ctx->pc = 0x141f70u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)512) ? 1 : 0);
label_141f74:
    // 0x141f74: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
label_141f78:
    if (ctx->pc == 0x141F78u) {
        ctx->pc = 0x141F7Cu;
        goto label_141f7c;
    }
    ctx->pc = 0x141F74u;
    {
        const bool branch_taken_0x141f74 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x141f74) {
            ctx->pc = 0x141FA8u;
            goto label_141fa8;
        }
    }
    ctx->pc = 0x141F7Cu;
label_141f7c:
    // 0x141f7c: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141f7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_141f80:
    // 0x141f80: 0x8c235bd4  lw          $v1, 0x5BD4($at)
    ctx->pc = 0x141f80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 23508)));
label_141f84:
    // 0x141f84: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_141f88:
    if (ctx->pc == 0x141F88u) {
        ctx->pc = 0x141F8Cu;
        goto label_141f8c;
    }
    ctx->pc = 0x141F84u;
    {
        const bool branch_taken_0x141f84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x141f84) {
            ctx->pc = 0x141FA0u;
            goto label_141fa0;
        }
    }
    ctx->pc = 0x141F8Cu;
label_141f8c:
    // 0x141f8c: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141f8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_141f90:
    // 0x141f90: 0xac205bd4  sw          $zero, 0x5BD4($at)
    ctx->pc = 0x141f90u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 23508), GPR_U32(ctx, 0));
label_141f94:
    // 0x141f94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x141f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_141f98:
    // 0x141f98: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141f98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_141f9c:
    // 0x141f9c: 0xa0235bc2  sb          $v1, 0x5BC2($at)
    ctx->pc = 0x141f9cu;
    WRITE8(ADD32(GPR_U32(ctx, 1), 23490), (uint8_t)GPR_U32(ctx, 3));
label_141fa0:
    // 0x141fa0: 0x10000071  b           . + 4 + (0x71 << 2)
label_141fa4:
    if (ctx->pc == 0x141FA4u) {
        ctx->pc = 0x141FA8u;
        goto label_141fa8;
    }
    ctx->pc = 0x141FA0u;
    {
        const bool branch_taken_0x141fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141fa0) {
            ctx->pc = 0x142168u;
            goto label_142168;
        }
    }
    ctx->pc = 0x141FA8u;
label_141fa8:
    // 0x141fa8: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141fa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_141fac:
    // 0x141fac: 0x8c315bd0  lw          $s1, 0x5BD0($at)
    ctx->pc = 0x141facu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 23504)));
label_141fb0:
    // 0x141fb0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x141fb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_141fb4:
    // 0x141fb4: 0x10000007  b           . + 4 + (0x7 << 2)
label_141fb8:
    if (ctx->pc == 0x141FB8u) {
        ctx->pc = 0x141FBCu;
        goto label_141fbc;
    }
    ctx->pc = 0x141FB4u;
    {
        const bool branch_taken_0x141fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141fb4) {
            ctx->pc = 0x141FD4u;
            goto label_141fd4;
        }
    }
    ctx->pc = 0x141FBCu;
label_141fbc:
    // 0x141fbc: 0x0  nop
    ctx->pc = 0x141fbcu;
    // NOP
label_141fc0:
    // 0x141fc0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x141fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_141fc4:
    // 0x141fc4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x141fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_141fc8:
    // 0x141fc8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x141fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_141fcc:
    // 0x141fcc: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x141fccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_141fd0:
    // 0x141fd0: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x141fd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_141fd4:
    // 0x141fd4: 0x0  nop
    ctx->pc = 0x141fd4u;
    // NOP
label_141fd8:
    // 0x141fd8: 0x2a020200  slti        $v0, $s0, 0x200
    ctx->pc = 0x141fd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)512) ? 1 : 0);
label_141fdc:
    // 0x141fdc: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
label_141fe0:
    if (ctx->pc == 0x141FE0u) {
        ctx->pc = 0x141FE4u;
        goto label_141fe4;
    }
    ctx->pc = 0x141FDCu;
    {
        const bool branch_taken_0x141fdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x141fdc) {
            ctx->pc = 0x141FBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141fbc;
        }
    }
    ctx->pc = 0x141FE4u;
label_141fe4:
    // 0x141fe4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x141fe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_141fe8:
    // 0x141fe8: 0x262501ff  addiu       $a1, $s1, 0x1FF
    ctx->pc = 0x141fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 511));
label_141fec:
    // 0x141fec: 0xc040966  jal         func_102598
label_141ff0:
    if (ctx->pc == 0x141FF0u) {
        ctx->pc = 0x141FF4u;
        goto label_141ff4;
    }
    ctx->pc = 0x141FECu;
    SET_GPR_U32(ctx, 31, 0x141FF4u);
    ctx->pc = 0x102598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102598u, 0x141FECu, 0x141FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141FF4u;
label_141ff4:
    // 0x141ff4: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141ff4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_141ff8:
    // 0x141ff8: 0x8c235be4  lw          $v1, 0x5BE4($at)
    ctx->pc = 0x141ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 23524)));
label_141ffc:
    // 0x141ffc: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141ffcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_142000:
    // 0x142000: 0x8c225bcc  lw          $v0, 0x5BCC($at)
    ctx->pc = 0x142000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 23500)));
label_142004:
    // 0x142004: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x142004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_142008:
    // 0x142008: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x142008u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_14200c:
    // 0x14200c: 0x90225bc1  lbu         $v0, 0x5BC1($at)
    ctx->pc = 0x14200cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 23489)));
label_142010:
    // 0x142010: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x142010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_142014:
    // 0x142014: 0x212c0  sll         $v0, $v0, 11
    ctx->pc = 0x142014u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 11));
label_142018:
    // 0x142018: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x142018u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_14201c:
    // 0x14201c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x14201cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_142020:
    // 0x142020: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x142020u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_142024:
    // 0x142024: 0xc05026c  jal         func_1409B0
label_142028:
    if (ctx->pc == 0x142028u) {
        ctx->pc = 0x14202Cu;
        goto label_14202c;
    }
    ctx->pc = 0x142024u;
    SET_GPR_U32(ctx, 31, 0x14202Cu);
    ctx->pc = 0x1409B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1409B0u, 0x142024u, 0x14202Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14202Cu;
label_14202c:
    // 0x14202c: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x14202cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_142030:
    // 0x142030: 0x8c235be4  lw          $v1, 0x5BE4($at)
    ctx->pc = 0x142030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 23524)));
label_142034:
    // 0x142034: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x142034u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_142038:
    // 0x142038: 0x8c225bcc  lw          $v0, 0x5BCC($at)
    ctx->pc = 0x142038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 23500)));
label_14203c:
    // 0x14203c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14203cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_142040:
    // 0x142040: 0x24430400  addiu       $v1, $v0, 0x400
    ctx->pc = 0x142040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1024));
label_142044:
    // 0x142044: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x142044u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_142048:
    // 0x142048: 0x90225bc1  lbu         $v0, 0x5BC1($at)
    ctx->pc = 0x142048u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 23489)));
label_14204c:
    // 0x14204c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14204cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_142050:
    // 0x142050: 0x212c0  sll         $v0, $v0, 11
    ctx->pc = 0x142050u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 11));
label_142054:
    // 0x142054: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x142054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_142058:
    // 0x142058: 0x26240100  addiu       $a0, $s1, 0x100
    ctx->pc = 0x142058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 256));
label_14205c:
    // 0x14205c: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x14205cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_142060:
    // 0x142060: 0xc05026c  jal         func_1409B0
label_142064:
    if (ctx->pc == 0x142064u) {
        ctx->pc = 0x142068u;
        goto label_142068;
    }
    ctx->pc = 0x142060u;
    SET_GPR_U32(ctx, 31, 0x142068u);
    ctx->pc = 0x1409B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1409B0u, 0x142060u, 0x142068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142068u;
label_142068:
    // 0x142068: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x142068u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_14206c:
    // 0x14206c: 0x8c235bd4  lw          $v1, 0x5BD4($at)
    ctx->pc = 0x14206cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 23508)));
label_142070:
    // 0x142070: 0x2463fe00  addiu       $v1, $v1, -0x200
    ctx->pc = 0x142070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966784));
label_142074:
    // 0x142074: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x142074u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_142078:
    // 0x142078: 0xac235bd4  sw          $v1, 0x5BD4($at)
    ctx->pc = 0x142078u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 23508), GPR_U32(ctx, 3));
label_14207c:
    // 0x14207c: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x14207cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_142080:
    // 0x142080: 0x8c235bd0  lw          $v1, 0x5BD0($at)
    ctx->pc = 0x142080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 23504)));
label_142084:
    // 0x142084: 0x24630200  addiu       $v1, $v1, 0x200
    ctx->pc = 0x142084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 512));
label_142088:
    // 0x142088: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x142088u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_14208c:
    // 0x14208c: 0xac235bd0  sw          $v1, 0x5BD0($at)
    ctx->pc = 0x14208cu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 23504), GPR_U32(ctx, 3));
label_142090:
    // 0x142090: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x142090u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_142094:
    // 0x142094: 0x8c235bd4  lw          $v1, 0x5BD4($at)
    ctx->pc = 0x142094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 23508)));
label_142098:
    // 0x142098: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_14209c:
    if (ctx->pc == 0x14209Cu) {
        ctx->pc = 0x1420A0u;
        goto label_1420a0;
    }
    ctx->pc = 0x142098u;
    {
        const bool branch_taken_0x142098 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x142098) {
            ctx->pc = 0x1420ACu;
            goto label_1420ac;
        }
    }
    ctx->pc = 0x1420A0u;
label_1420a0:
    // 0x1420a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1420a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1420a4:
    // 0x1420a4: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x1420a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_1420a8:
    // 0x1420a8: 0xa0235bc2  sb          $v1, 0x5BC2($at)
    ctx->pc = 0x1420a8u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 23490), (uint8_t)GPR_U32(ctx, 3));
label_1420ac:
    // 0x1420ac: 0x0  nop
    ctx->pc = 0x1420acu;
    // NOP
label_1420b0:
    // 0x1420b0: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x1420b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_1420b4:
    // 0x1420b4: 0x8c235be4  lw          $v1, 0x5BE4($at)
    ctx->pc = 0x1420b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 23524)));
label_1420b8:
    // 0x1420b8: 0x24630100  addiu       $v1, $v1, 0x100
    ctx->pc = 0x1420b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
label_1420bc:
    // 0x1420bc: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x1420bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_1420c0:
    // 0x1420c0: 0xac235be4  sw          $v1, 0x5BE4($at)
    ctx->pc = 0x1420c0u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 23524), GPR_U32(ctx, 3));
label_1420c4:
    // 0x1420c4: 0x0  nop
    ctx->pc = 0x1420c4u;
    // NOP
label_1420c8:
    // 0x1420c8: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x1420c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_1420cc:
    // 0x1420cc: 0x8c245be4  lw          $a0, 0x5BE4($at)
    ctx->pc = 0x1420ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 23524)));
label_1420d0:
    // 0x1420d0: 0x24030400  addiu       $v1, $zero, 0x400
    ctx->pc = 0x1420d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_1420d4:
    // 0x1420d4: 0x1483ff8e  bne         $a0, $v1, . + 4 + (-0x72 << 2)
label_1420d8:
    if (ctx->pc == 0x1420D8u) {
        ctx->pc = 0x1420DCu;
        goto label_1420dc;
    }
    ctx->pc = 0x1420D4u;
    {
        const bool branch_taken_0x1420d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1420d4) {
            ctx->pc = 0x141F10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141f10;
        }
    }
    ctx->pc = 0x1420DCu;
label_1420dc:
    // 0x1420dc: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1420dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
label_1420e0:
    // 0x1420e0: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x1420e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
label_1420e4:
    // 0x1420e4: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x1420e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
label_1420e8:
    // 0x1420e8: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x1420e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_1420ec:
    // 0x1420ec: 0x90225bc1  lbu         $v0, 0x5BC1($at)
    ctx->pc = 0x1420ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 23489)));
label_1420f0:
    // 0x1420f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1420f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1420f4:
    // 0x1420f4: 0x21ac0  sll         $v1, $v0, 11
    ctx->pc = 0x1420f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 11));
label_1420f8:
    // 0x1420f8: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x1420f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_1420fc:
    // 0x1420fc: 0x8c225bcc  lw          $v0, 0x5BCC($at)
    ctx->pc = 0x1420fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 23500)));
label_142100:
    // 0x142100: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x142100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_142104:
    // 0x142104: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x142104u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_142108:
    // 0x142108: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x142108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_14210c:
    // 0x14210c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14210cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_142110:
    // 0x142110: 0xc050224  jal         func_140890
label_142114:
    if (ctx->pc == 0x142114u) {
        ctx->pc = 0x142118u;
        goto label_142118;
    }
    ctx->pc = 0x142110u;
    SET_GPR_U32(ctx, 31, 0x142118u);
    ctx->pc = 0x140890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140890u, 0x142110u, 0x142118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142118u;
label_142118:
    // 0x142118: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x142118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_14211c:
    // 0x14211c: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x14211cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_142120:
    // 0x142120: 0x90235bc1  lbu         $v1, 0x5BC1($at)
    ctx->pc = 0x142120u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 23489)));
label_142124:
    // 0x142124: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x142124u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_142128:
    // 0x142128: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x142128u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_14212c:
    // 0x14212c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x14212cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_142130:
    // 0x142130: 0x24635bc0  addiu       $v1, $v1, 0x5BC0
    ctx->pc = 0x142130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23488));
label_142134:
    // 0x142134: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x142134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_142138:
    // 0x142138: 0xac650018  sw          $a1, 0x18($v1)
    ctx->pc = 0x142138u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 5));
label_14213c:
    // 0x14213c: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x14213cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_142140:
    // 0x142140: 0x90235bc1  lbu         $v1, 0x5BC1($at)
    ctx->pc = 0x142140u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 23489)));
label_142144:
    // 0x142144: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x142144u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
label_142148:
    // 0x142148: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x142148u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
label_14214c:
    // 0x14214c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x14214cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_142150:
    // 0x142150: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x142150u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_142154:
    // 0x142154: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x142154u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_142158:
    // 0x142158: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x142158u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_14215c:
    // 0x14215c: 0xa0235bc1  sb          $v1, 0x5BC1($at)
    ctx->pc = 0x14215cu;
    WRITE8(ADD32(GPR_U32(ctx, 1), 23489), (uint8_t)GPR_U32(ctx, 3));
label_142160:
    // 0x142160: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x142160u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_142164:
    // 0x142164: 0xac205be4  sw          $zero, 0x5BE4($at)
    ctx->pc = 0x142164u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 23524), GPR_U32(ctx, 0));
label_142168:
    // 0x142168: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x142168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_14216c:
    // 0x14216c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14216cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_142170:
    // 0x142170: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x142170u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_142174:
    // 0x142174: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x142174u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_142178:
    // 0x142178: 0x3e00008  jr          $ra
label_14217c:
    if (ctx->pc == 0x14217Cu) {
        ctx->pc = 0x142180u;
        goto label_fallthrough_0x142178;
    }
    ctx->pc = 0x142178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x142178:
    ctx->pc = 0x142180u;
}
