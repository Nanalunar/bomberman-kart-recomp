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

// Function: sub_00210C60
// Address: 0x210c60 - 0x211150
void sub_00210C60_0x210c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00210C60_0x210c60");
#endif

    switch (ctx->pc) {
        case 0x210c60u: goto label_210c60;
        case 0x210c64u: goto label_210c64;
        case 0x210c68u: goto label_210c68;
        case 0x210c6cu: goto label_210c6c;
        case 0x210c70u: goto label_210c70;
        case 0x210c74u: goto label_210c74;
        case 0x210c78u: goto label_210c78;
        case 0x210c7cu: goto label_210c7c;
        case 0x210c80u: goto label_210c80;
        case 0x210c84u: goto label_210c84;
        case 0x210c88u: goto label_210c88;
        case 0x210c8cu: goto label_210c8c;
        case 0x210c90u: goto label_210c90;
        case 0x210c94u: goto label_210c94;
        case 0x210c98u: goto label_210c98;
        case 0x210c9cu: goto label_210c9c;
        case 0x210ca0u: goto label_210ca0;
        case 0x210ca4u: goto label_210ca4;
        case 0x210ca8u: goto label_210ca8;
        case 0x210cacu: goto label_210cac;
        case 0x210cb0u: goto label_210cb0;
        case 0x210cb4u: goto label_210cb4;
        case 0x210cb8u: goto label_210cb8;
        case 0x210cbcu: goto label_210cbc;
        case 0x210cc0u: goto label_210cc0;
        case 0x210cc4u: goto label_210cc4;
        case 0x210cc8u: goto label_210cc8;
        case 0x210cccu: goto label_210ccc;
        case 0x210cd0u: goto label_210cd0;
        case 0x210cd4u: goto label_210cd4;
        case 0x210cd8u: goto label_210cd8;
        case 0x210cdcu: goto label_210cdc;
        case 0x210ce0u: goto label_210ce0;
        case 0x210ce4u: goto label_210ce4;
        case 0x210ce8u: goto label_210ce8;
        case 0x210cecu: goto label_210cec;
        case 0x210cf0u: goto label_210cf0;
        case 0x210cf4u: goto label_210cf4;
        case 0x210cf8u: goto label_210cf8;
        case 0x210cfcu: goto label_210cfc;
        case 0x210d00u: goto label_210d00;
        case 0x210d04u: goto label_210d04;
        case 0x210d08u: goto label_210d08;
        case 0x210d0cu: goto label_210d0c;
        case 0x210d10u: goto label_210d10;
        case 0x210d14u: goto label_210d14;
        case 0x210d18u: goto label_210d18;
        case 0x210d1cu: goto label_210d1c;
        case 0x210d20u: goto label_210d20;
        case 0x210d24u: goto label_210d24;
        case 0x210d28u: goto label_210d28;
        case 0x210d2cu: goto label_210d2c;
        case 0x210d30u: goto label_210d30;
        case 0x210d34u: goto label_210d34;
        case 0x210d38u: goto label_210d38;
        case 0x210d3cu: goto label_210d3c;
        case 0x210d40u: goto label_210d40;
        case 0x210d44u: goto label_210d44;
        case 0x210d48u: goto label_210d48;
        case 0x210d4cu: goto label_210d4c;
        case 0x210d50u: goto label_210d50;
        case 0x210d54u: goto label_210d54;
        case 0x210d58u: goto label_210d58;
        case 0x210d5cu: goto label_210d5c;
        case 0x210d60u: goto label_210d60;
        case 0x210d64u: goto label_210d64;
        case 0x210d68u: goto label_210d68;
        case 0x210d6cu: goto label_210d6c;
        case 0x210d70u: goto label_210d70;
        case 0x210d74u: goto label_210d74;
        case 0x210d78u: goto label_210d78;
        case 0x210d7cu: goto label_210d7c;
        case 0x210d80u: goto label_210d80;
        case 0x210d84u: goto label_210d84;
        case 0x210d88u: goto label_210d88;
        case 0x210d8cu: goto label_210d8c;
        case 0x210d90u: goto label_210d90;
        case 0x210d94u: goto label_210d94;
        case 0x210d98u: goto label_210d98;
        case 0x210d9cu: goto label_210d9c;
        case 0x210da0u: goto label_210da0;
        case 0x210da4u: goto label_210da4;
        case 0x210da8u: goto label_210da8;
        case 0x210dacu: goto label_210dac;
        case 0x210db0u: goto label_210db0;
        case 0x210db4u: goto label_210db4;
        case 0x210db8u: goto label_210db8;
        case 0x210dbcu: goto label_210dbc;
        case 0x210dc0u: goto label_210dc0;
        case 0x210dc4u: goto label_210dc4;
        case 0x210dc8u: goto label_210dc8;
        case 0x210dccu: goto label_210dcc;
        case 0x210dd0u: goto label_210dd0;
        case 0x210dd4u: goto label_210dd4;
        case 0x210dd8u: goto label_210dd8;
        case 0x210ddcu: goto label_210ddc;
        case 0x210de0u: goto label_210de0;
        case 0x210de4u: goto label_210de4;
        case 0x210de8u: goto label_210de8;
        case 0x210decu: goto label_210dec;
        case 0x210df0u: goto label_210df0;
        case 0x210df4u: goto label_210df4;
        case 0x210df8u: goto label_210df8;
        case 0x210dfcu: goto label_210dfc;
        case 0x210e00u: goto label_210e00;
        case 0x210e04u: goto label_210e04;
        case 0x210e08u: goto label_210e08;
        case 0x210e0cu: goto label_210e0c;
        case 0x210e10u: goto label_210e10;
        case 0x210e14u: goto label_210e14;
        case 0x210e18u: goto label_210e18;
        case 0x210e1cu: goto label_210e1c;
        case 0x210e20u: goto label_210e20;
        case 0x210e24u: goto label_210e24;
        case 0x210e28u: goto label_210e28;
        case 0x210e2cu: goto label_210e2c;
        case 0x210e30u: goto label_210e30;
        case 0x210e34u: goto label_210e34;
        case 0x210e38u: goto label_210e38;
        case 0x210e3cu: goto label_210e3c;
        case 0x210e40u: goto label_210e40;
        case 0x210e44u: goto label_210e44;
        case 0x210e48u: goto label_210e48;
        case 0x210e4cu: goto label_210e4c;
        case 0x210e50u: goto label_210e50;
        case 0x210e54u: goto label_210e54;
        case 0x210e58u: goto label_210e58;
        case 0x210e5cu: goto label_210e5c;
        case 0x210e60u: goto label_210e60;
        case 0x210e64u: goto label_210e64;
        case 0x210e68u: goto label_210e68;
        case 0x210e6cu: goto label_210e6c;
        case 0x210e70u: goto label_210e70;
        case 0x210e74u: goto label_210e74;
        case 0x210e78u: goto label_210e78;
        case 0x210e7cu: goto label_210e7c;
        case 0x210e80u: goto label_210e80;
        case 0x210e84u: goto label_210e84;
        case 0x210e88u: goto label_210e88;
        case 0x210e8cu: goto label_210e8c;
        case 0x210e90u: goto label_210e90;
        case 0x210e94u: goto label_210e94;
        case 0x210e98u: goto label_210e98;
        case 0x210e9cu: goto label_210e9c;
        case 0x210ea0u: goto label_210ea0;
        case 0x210ea4u: goto label_210ea4;
        case 0x210ea8u: goto label_210ea8;
        case 0x210eacu: goto label_210eac;
        case 0x210eb0u: goto label_210eb0;
        case 0x210eb4u: goto label_210eb4;
        case 0x210eb8u: goto label_210eb8;
        case 0x210ebcu: goto label_210ebc;
        case 0x210ec0u: goto label_210ec0;
        case 0x210ec4u: goto label_210ec4;
        case 0x210ec8u: goto label_210ec8;
        case 0x210eccu: goto label_210ecc;
        case 0x210ed0u: goto label_210ed0;
        case 0x210ed4u: goto label_210ed4;
        case 0x210ed8u: goto label_210ed8;
        case 0x210edcu: goto label_210edc;
        case 0x210ee0u: goto label_210ee0;
        case 0x210ee4u: goto label_210ee4;
        case 0x210ee8u: goto label_210ee8;
        case 0x210eecu: goto label_210eec;
        case 0x210ef0u: goto label_210ef0;
        case 0x210ef4u: goto label_210ef4;
        case 0x210ef8u: goto label_210ef8;
        case 0x210efcu: goto label_210efc;
        case 0x210f00u: goto label_210f00;
        case 0x210f04u: goto label_210f04;
        case 0x210f08u: goto label_210f08;
        case 0x210f0cu: goto label_210f0c;
        case 0x210f10u: goto label_210f10;
        case 0x210f14u: goto label_210f14;
        case 0x210f18u: goto label_210f18;
        case 0x210f1cu: goto label_210f1c;
        case 0x210f20u: goto label_210f20;
        case 0x210f24u: goto label_210f24;
        case 0x210f28u: goto label_210f28;
        case 0x210f2cu: goto label_210f2c;
        case 0x210f30u: goto label_210f30;
        case 0x210f34u: goto label_210f34;
        case 0x210f38u: goto label_210f38;
        case 0x210f3cu: goto label_210f3c;
        case 0x210f40u: goto label_210f40;
        case 0x210f44u: goto label_210f44;
        case 0x210f48u: goto label_210f48;
        case 0x210f4cu: goto label_210f4c;
        case 0x210f50u: goto label_210f50;
        case 0x210f54u: goto label_210f54;
        case 0x210f58u: goto label_210f58;
        case 0x210f5cu: goto label_210f5c;
        case 0x210f60u: goto label_210f60;
        case 0x210f64u: goto label_210f64;
        case 0x210f68u: goto label_210f68;
        case 0x210f6cu: goto label_210f6c;
        case 0x210f70u: goto label_210f70;
        case 0x210f74u: goto label_210f74;
        case 0x210f78u: goto label_210f78;
        case 0x210f7cu: goto label_210f7c;
        case 0x210f80u: goto label_210f80;
        case 0x210f84u: goto label_210f84;
        case 0x210f88u: goto label_210f88;
        case 0x210f8cu: goto label_210f8c;
        case 0x210f90u: goto label_210f90;
        case 0x210f94u: goto label_210f94;
        case 0x210f98u: goto label_210f98;
        case 0x210f9cu: goto label_210f9c;
        case 0x210fa0u: goto label_210fa0;
        case 0x210fa4u: goto label_210fa4;
        case 0x210fa8u: goto label_210fa8;
        case 0x210facu: goto label_210fac;
        case 0x210fb0u: goto label_210fb0;
        case 0x210fb4u: goto label_210fb4;
        case 0x210fb8u: goto label_210fb8;
        case 0x210fbcu: goto label_210fbc;
        case 0x210fc0u: goto label_210fc0;
        case 0x210fc4u: goto label_210fc4;
        case 0x210fc8u: goto label_210fc8;
        case 0x210fccu: goto label_210fcc;
        case 0x210fd0u: goto label_210fd0;
        case 0x210fd4u: goto label_210fd4;
        case 0x210fd8u: goto label_210fd8;
        case 0x210fdcu: goto label_210fdc;
        case 0x210fe0u: goto label_210fe0;
        case 0x210fe4u: goto label_210fe4;
        case 0x210fe8u: goto label_210fe8;
        case 0x210fecu: goto label_210fec;
        case 0x210ff0u: goto label_210ff0;
        case 0x210ff4u: goto label_210ff4;
        case 0x210ff8u: goto label_210ff8;
        case 0x210ffcu: goto label_210ffc;
        case 0x211000u: goto label_211000;
        case 0x211004u: goto label_211004;
        case 0x211008u: goto label_211008;
        case 0x21100cu: goto label_21100c;
        case 0x211010u: goto label_211010;
        case 0x211014u: goto label_211014;
        case 0x211018u: goto label_211018;
        case 0x21101cu: goto label_21101c;
        case 0x211020u: goto label_211020;
        case 0x211024u: goto label_211024;
        case 0x211028u: goto label_211028;
        case 0x21102cu: goto label_21102c;
        case 0x211030u: goto label_211030;
        case 0x211034u: goto label_211034;
        case 0x211038u: goto label_211038;
        case 0x21103cu: goto label_21103c;
        case 0x211040u: goto label_211040;
        case 0x211044u: goto label_211044;
        case 0x211048u: goto label_211048;
        case 0x21104cu: goto label_21104c;
        case 0x211050u: goto label_211050;
        case 0x211054u: goto label_211054;
        case 0x211058u: goto label_211058;
        case 0x21105cu: goto label_21105c;
        case 0x211060u: goto label_211060;
        case 0x211064u: goto label_211064;
        case 0x211068u: goto label_211068;
        case 0x21106cu: goto label_21106c;
        case 0x211070u: goto label_211070;
        case 0x211074u: goto label_211074;
        case 0x211078u: goto label_211078;
        case 0x21107cu: goto label_21107c;
        case 0x211080u: goto label_211080;
        case 0x211084u: goto label_211084;
        case 0x211088u: goto label_211088;
        case 0x21108cu: goto label_21108c;
        case 0x211090u: goto label_211090;
        case 0x211094u: goto label_211094;
        case 0x211098u: goto label_211098;
        case 0x21109cu: goto label_21109c;
        case 0x2110a0u: goto label_2110a0;
        case 0x2110a4u: goto label_2110a4;
        case 0x2110a8u: goto label_2110a8;
        case 0x2110acu: goto label_2110ac;
        case 0x2110b0u: goto label_2110b0;
        case 0x2110b4u: goto label_2110b4;
        case 0x2110b8u: goto label_2110b8;
        case 0x2110bcu: goto label_2110bc;
        case 0x2110c0u: goto label_2110c0;
        case 0x2110c4u: goto label_2110c4;
        case 0x2110c8u: goto label_2110c8;
        case 0x2110ccu: goto label_2110cc;
        case 0x2110d0u: goto label_2110d0;
        case 0x2110d4u: goto label_2110d4;
        case 0x2110d8u: goto label_2110d8;
        case 0x2110dcu: goto label_2110dc;
        case 0x2110e0u: goto label_2110e0;
        case 0x2110e4u: goto label_2110e4;
        case 0x2110e8u: goto label_2110e8;
        case 0x2110ecu: goto label_2110ec;
        case 0x2110f0u: goto label_2110f0;
        case 0x2110f4u: goto label_2110f4;
        case 0x2110f8u: goto label_2110f8;
        case 0x2110fcu: goto label_2110fc;
        case 0x211100u: goto label_211100;
        case 0x211104u: goto label_211104;
        case 0x211108u: goto label_211108;
        case 0x21110cu: goto label_21110c;
        case 0x211110u: goto label_211110;
        case 0x211114u: goto label_211114;
        case 0x211118u: goto label_211118;
        case 0x21111cu: goto label_21111c;
        case 0x211120u: goto label_211120;
        case 0x211124u: goto label_211124;
        case 0x211128u: goto label_211128;
        case 0x21112cu: goto label_21112c;
        case 0x211130u: goto label_211130;
        case 0x211134u: goto label_211134;
        case 0x211138u: goto label_211138;
        case 0x21113cu: goto label_21113c;
        case 0x211140u: goto label_211140;
        case 0x211144u: goto label_211144;
        case 0x211148u: goto label_211148;
        case 0x21114cu: goto label_21114c;
        default: break;
    }

    ctx->pc = 0x210c60u;

label_210c60:
    // 0x210c60: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x210c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_210c64:
    // 0x210c64: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x210c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_210c68:
    // 0x210c68: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x210c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_210c6c:
    // 0x210c6c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x210c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_210c70:
    // 0x210c70: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x210c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_210c74:
    // 0x210c74: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x210c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_210c78:
    // 0x210c78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x210c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_210c7c:
    // 0x210c7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x210c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_210c80:
    // 0x210c80: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x210c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_210c84:
    // 0x210c84: 0xafa40080  sw          $a0, 0x80($sp)
    ctx->pc = 0x210c84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 4));
label_210c88:
    // 0x210c88: 0x938292d0  lbu         $v0, -0x6D30($gp)
    ctx->pc = 0x210c88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939344)));
label_210c8c:
    // 0x210c8c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_210c90:
    if (ctx->pc == 0x210C90u) {
        ctx->pc = 0x210C94u;
        goto label_210c94;
    }
    ctx->pc = 0x210C8Cu;
    {
        const bool branch_taken_0x210c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x210c8c) {
            ctx->pc = 0x210CA4u;
            goto label_210ca4;
        }
    }
    ctx->pc = 0x210C94u;
label_210c94:
    // 0x210c94: 0x8f9192ec  lw          $s1, -0x6D14($gp)
    ctx->pc = 0x210c94u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939372)));
label_210c98:
    // 0x210c98: 0xa38092d0  sb          $zero, -0x6D30($gp)
    ctx->pc = 0x210c98u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939344), (uint8_t)GPR_U32(ctx, 0));
label_210c9c:
    // 0x210c9c: 0x1000000a  b           . + 4 + (0xA << 2)
label_210ca0:
    if (ctx->pc == 0x210CA0u) {
        ctx->pc = 0x210CA4u;
        goto label_210ca4;
    }
    ctx->pc = 0x210C9Cu;
    {
        const bool branch_taken_0x210c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210c9c) {
            ctx->pc = 0x210CC8u;
            goto label_210cc8;
        }
    }
    ctx->pc = 0x210CA4u;
label_210ca4:
    // 0x210ca4: 0xc084554  jal         func_211550
label_210ca8:
    if (ctx->pc == 0x210CA8u) {
        ctx->pc = 0x210CACu;
        goto label_210cac;
    }
    ctx->pc = 0x210CA4u;
    SET_GPR_U32(ctx, 31, 0x210CACu);
    ctx->pc = 0x211550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x211550u, 0x210CA4u, 0x210CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210CACu;
label_210cac:
    // 0x210cac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x210cacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_210cb0:
    // 0x210cb0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x210cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_210cb4:
    // 0x210cb4: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
label_210cb8:
    if (ctx->pc == 0x210CB8u) {
        ctx->pc = 0x210CBCu;
        goto label_210cbc;
    }
    ctx->pc = 0x210CB4u;
    {
        const bool branch_taken_0x210cb4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x210cb4) {
            ctx->pc = 0x210CC8u;
            goto label_210cc8;
        }
    }
    ctx->pc = 0x210CBCu;
label_210cbc:
    // 0x210cbc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x210cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_210cc0:
    // 0x210cc0: 0x10000118  b           . + 4 + (0x118 << 2)
label_210cc4:
    if (ctx->pc == 0x210CC4u) {
        ctx->pc = 0x210CC8u;
        goto label_210cc8;
    }
    ctx->pc = 0x210CC0u;
    {
        const bool branch_taken_0x210cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210cc0) {
            ctx->pc = 0x211124u;
            goto label_211124;
        }
    }
    ctx->pc = 0x210CC8u;
label_210cc8:
    // 0x210cc8: 0x26340064  addiu       $s4, $s1, 0x64
    ctx->pc = 0x210cc8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
label_210ccc:
    // 0x210ccc: 0x2635006c  addiu       $s5, $s1, 0x6C
    ctx->pc = 0x210cccu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 108));
label_210cd0:
    // 0x210cd0: 0x26360074  addiu       $s6, $s1, 0x74
    ctx->pc = 0x210cd0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 116));
label_210cd4:
    // 0x210cd4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x210cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_210cd8:
    // 0x210cd8: 0xc084454  jal         func_211150
label_210cdc:
    if (ctx->pc == 0x210CDCu) {
        ctx->pc = 0x210CE0u;
        goto label_210ce0;
    }
    ctx->pc = 0x210CD8u;
    SET_GPR_U32(ctx, 31, 0x210CE0u);
    ctx->pc = 0x211150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x211150u, 0x210CD8u, 0x210CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210CE0u;
label_210ce0:
    // 0x210ce0: 0xa7809358  sh          $zero, -0x6CA8($gp)
    ctx->pc = 0x210ce0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939480), (uint16_t)GPR_U32(ctx, 0));
label_210ce4:
    // 0x210ce4: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x210ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_210ce8:
    // 0x210ce8: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x210ce8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_210cec:
    // 0x210cec: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x210cecu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
label_210cf0:
    // 0x210cf0: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x210cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_210cf4:
    // 0x210cf4: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x210cf4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_210cf8:
    // 0x210cf8: 0xa6820002  sh          $v0, 0x2($s4)
    ctx->pc = 0x210cf8u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 2), (uint16_t)GPR_U32(ctx, 2));
label_210cfc:
    // 0x210cfc: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x210cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_210d00:
    // 0x210d00: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x210d00u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
label_210d04:
    // 0x210d04: 0xa6820004  sh          $v0, 0x4($s4)
    ctx->pc = 0x210d04u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 4), (uint16_t)GPR_U32(ctx, 2));
label_210d08:
    // 0x210d08: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x210d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_210d0c:
    // 0x210d0c: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x210d0cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
label_210d10:
    // 0x210d10: 0xa6820006  sh          $v0, 0x6($s4)
    ctx->pc = 0x210d10u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 6), (uint16_t)GPR_U32(ctx, 2));
label_210d14:
    // 0x210d14: 0xa2200524  sb          $zero, 0x524($s1)
    ctx->pc = 0x210d14u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1316), (uint8_t)GPR_U32(ctx, 0));
label_210d18:
    // 0x210d18: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x210d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_210d1c:
    // 0x210d1c: 0x90420008  lbu         $v0, 0x8($v0)
    ctx->pc = 0x210d1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
label_210d20:
    // 0x210d20: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x210d20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_210d24:
    // 0x210d24: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x210d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_210d28:
    // 0x210d28: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
label_210d2c:
    if (ctx->pc == 0x210D2Cu) {
        ctx->pc = 0x210D30u;
        goto label_210d30;
    }
    ctx->pc = 0x210D28u;
    {
        const bool branch_taken_0x210d28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x210d28) {
            ctx->pc = 0x210D70u;
            goto label_210d70;
        }
    }
    ctx->pc = 0x210D30u;
label_210d30:
    // 0x210d30: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x210d30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_210d34:
    // 0x210d34: 0x90420009  lbu         $v0, 0x9($v0)
    ctx->pc = 0x210d34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
label_210d38:
    // 0x210d38: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x210d38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_210d3c:
    // 0x210d3c: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x210d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_210d40:
    // 0x210d40: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
label_210d44:
    if (ctx->pc == 0x210D44u) {
        ctx->pc = 0x210D48u;
        goto label_210d48;
    }
    ctx->pc = 0x210D40u;
    {
        const bool branch_taken_0x210d40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x210d40) {
            ctx->pc = 0x210D70u;
            goto label_210d70;
        }
    }
    ctx->pc = 0x210D48u;
label_210d48:
    // 0x210d48: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x210d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_210d4c:
    // 0x210d4c: 0x9042000a  lbu         $v0, 0xA($v0)
    ctx->pc = 0x210d4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
label_210d50:
    // 0x210d50: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x210d50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_210d54:
    // 0x210d54: 0x240200b4  addiu       $v0, $zero, 0xB4
    ctx->pc = 0x210d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
label_210d58:
    // 0x210d58: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_210d5c:
    if (ctx->pc == 0x210D5Cu) {
        ctx->pc = 0x210D60u;
        goto label_210d60;
    }
    ctx->pc = 0x210D58u;
    {
        const bool branch_taken_0x210d58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x210d58) {
            ctx->pc = 0x210D70u;
            goto label_210d70;
        }
    }
    ctx->pc = 0x210D60u;
label_210d60:
    // 0x210d60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x210d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_210d64:
    // 0x210d64: 0xa2220524  sb          $v0, 0x524($s1)
    ctx->pc = 0x210d64u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1316), (uint8_t)GPR_U32(ctx, 2));
label_210d68:
    // 0x210d68: 0x1000000a  b           . + 4 + (0xA << 2)
label_210d6c:
    if (ctx->pc == 0x210D6Cu) {
        ctx->pc = 0x210D70u;
        goto label_210d70;
    }
    ctx->pc = 0x210D68u;
    {
        const bool branch_taken_0x210d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210d68) {
            ctx->pc = 0x210D94u;
            goto label_210d94;
        }
    }
    ctx->pc = 0x210D70u;
label_210d70:
    // 0x210d70: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x210d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_210d74:
    // 0x210d74: 0x90420008  lbu         $v0, 0x8($v0)
    ctx->pc = 0x210d74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
label_210d78:
    // 0x210d78: 0xa2220470  sb          $v0, 0x470($s1)
    ctx->pc = 0x210d78u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1136), (uint8_t)GPR_U32(ctx, 2));
label_210d7c:
    // 0x210d7c: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x210d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_210d80:
    // 0x210d80: 0x90420009  lbu         $v0, 0x9($v0)
    ctx->pc = 0x210d80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
label_210d84:
    // 0x210d84: 0xa2220471  sb          $v0, 0x471($s1)
    ctx->pc = 0x210d84u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1137), (uint8_t)GPR_U32(ctx, 2));
label_210d88:
    // 0x210d88: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x210d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_210d8c:
    // 0x210d8c: 0x9042000a  lbu         $v0, 0xA($v0)
    ctx->pc = 0x210d8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
label_210d90:
    // 0x210d90: 0xa2220472  sb          $v0, 0x472($s1)
    ctx->pc = 0x210d90u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1138), (uint8_t)GPR_U32(ctx, 2));
label_210d94:
    // 0x210d94: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x210d94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
label_210d98:
    // 0x210d98: 0x90222030  lbu         $v0, 0x2030($at)
    ctx->pc = 0x210d98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 8240)));
label_210d9c:
    // 0x210d9c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x210d9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_210da0:
    // 0x210da0: 0xa6220430  sh          $v0, 0x430($s1)
    ctx->pc = 0x210da0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 1072), (uint16_t)GPR_U32(ctx, 2));
label_210da4:
    // 0x210da4: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x210da4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
label_210da8:
    // 0x210da8: 0x90222031  lbu         $v0, 0x2031($at)
    ctx->pc = 0x210da8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 8241)));
label_210dac:
    // 0x210dac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x210dacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_210db0:
    // 0x210db0: 0xa6220432  sh          $v0, 0x432($s1)
    ctx->pc = 0x210db0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 1074), (uint16_t)GPR_U32(ctx, 2));
label_210db4:
    // 0x210db4: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x210db4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
label_210db8:
    // 0x210db8: 0x90222032  lbu         $v0, 0x2032($at)
    ctx->pc = 0x210db8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 8242)));
label_210dbc:
    // 0x210dbc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x210dbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_210dc0:
    // 0x210dc0: 0xa6220434  sh          $v0, 0x434($s1)
    ctx->pc = 0x210dc0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 1076), (uint16_t)GPR_U32(ctx, 2));
label_210dc4:
    // 0x210dc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x210dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_210dc8:
    // 0x210dc8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x210dc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_210dcc:
    // 0x210dcc: 0xc0821ac  jal         func_2086B0
label_210dd0:
    if (ctx->pc == 0x210DD0u) {
        ctx->pc = 0x210DD4u;
        goto label_210dd4;
    }
    ctx->pc = 0x210DCCu;
    SET_GPR_U32(ctx, 31, 0x210DD4u);
    ctx->pc = 0x2086B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2086B0u, 0x210DCCu, 0x210DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210DD4u;
label_210dd4:
    // 0x210dd4: 0x26320024  addiu       $s2, $s1, 0x24
    ctx->pc = 0x210dd4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_210dd8:
    // 0x210dd8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x210dd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_210ddc:
    // 0x210ddc: 0x1000001d  b           . + 4 + (0x1D << 2)
label_210de0:
    if (ctx->pc == 0x210DE0u) {
        ctx->pc = 0x210DE4u;
        goto label_210de4;
    }
    ctx->pc = 0x210DDCu;
    {
        const bool branch_taken_0x210ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210ddc) {
            ctx->pc = 0x210E54u;
            goto label_210e54;
        }
    }
    ctx->pc = 0x210DE4u;
label_210de4:
    // 0x210de4: 0x92230470  lbu         $v1, 0x470($s1)
    ctx->pc = 0x210de4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1136)));
label_210de8:
    // 0x210de8: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x210de8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
label_210dec:
    // 0x210dec: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x210decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_210df0:
    // 0x210df0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x210df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_210df4:
    // 0x210df4: 0xa0430018  sb          $v1, 0x18($v0)
    ctx->pc = 0x210df4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 24), (uint8_t)GPR_U32(ctx, 3));
label_210df8:
    // 0x210df8: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x210df8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
label_210dfc:
    // 0x210dfc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x210dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_210e00:
    // 0x210e00: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x210e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_210e04:
    // 0x210e04: 0xa043000c  sb          $v1, 0xC($v0)
    ctx->pc = 0x210e04u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 3));
label_210e08:
    // 0x210e08: 0x92230471  lbu         $v1, 0x471($s1)
    ctx->pc = 0x210e08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1137)));
label_210e0c:
    // 0x210e0c: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x210e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
label_210e10:
    // 0x210e10: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x210e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_210e14:
    // 0x210e14: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x210e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_210e18:
    // 0x210e18: 0xa0430019  sb          $v1, 0x19($v0)
    ctx->pc = 0x210e18u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 25), (uint8_t)GPR_U32(ctx, 3));
label_210e1c:
    // 0x210e1c: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x210e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
label_210e20:
    // 0x210e20: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x210e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_210e24:
    // 0x210e24: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x210e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_210e28:
    // 0x210e28: 0xa043000d  sb          $v1, 0xD($v0)
    ctx->pc = 0x210e28u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 3));
label_210e2c:
    // 0x210e2c: 0x92230472  lbu         $v1, 0x472($s1)
    ctx->pc = 0x210e2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1138)));
label_210e30:
    // 0x210e30: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x210e30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
label_210e34:
    // 0x210e34: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x210e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_210e38:
    // 0x210e38: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x210e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_210e3c:
    // 0x210e3c: 0xa043001a  sb          $v1, 0x1A($v0)
    ctx->pc = 0x210e3cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 26), (uint8_t)GPR_U32(ctx, 3));
label_210e40:
    // 0x210e40: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x210e40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
label_210e44:
    // 0x210e44: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x210e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_210e48:
    // 0x210e48: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x210e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_210e4c:
    // 0x210e4c: 0xa043000e  sb          $v1, 0xE($v0)
    ctx->pc = 0x210e4cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 3));
label_210e50:
    // 0x210e50: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x210e50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_210e54:
    // 0x210e54: 0x0  nop
    ctx->pc = 0x210e54u;
    // NOP
label_210e58:
    // 0x210e58: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x210e58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
label_210e5c:
    // 0x210e5c: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
label_210e60:
    if (ctx->pc == 0x210E60u) {
        ctx->pc = 0x210E64u;
        goto label_210e64;
    }
    ctx->pc = 0x210E5Cu;
    {
        const bool branch_taken_0x210e5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x210e5c) {
            ctx->pc = 0x210DE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210de4;
        }
    }
    ctx->pc = 0x210E64u;
label_210e64:
    // 0x210e64: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x210e64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_210e68:
    // 0x210e68: 0x1000000a  b           . + 4 + (0xA << 2)
label_210e6c:
    if (ctx->pc == 0x210E6Cu) {
        ctx->pc = 0x210E70u;
        goto label_210e70;
    }
    ctx->pc = 0x210E68u;
    {
        const bool branch_taken_0x210e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210e68) {
            ctx->pc = 0x210E94u;
            goto label_210e94;
        }
    }
    ctx->pc = 0x210E70u;
label_210e70:
    // 0x210e70: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x210e70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_210e74:
    // 0x210e74: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x210e74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
label_210e78:
    // 0x210e78: 0x2442e8d0  addiu       $v0, $v0, -0x1730
    ctx->pc = 0x210e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961360));
label_210e7c:
    // 0x210e7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x210e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_210e80:
    // 0x210e80: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x210e80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_210e84:
    // 0x210e84: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x210e84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_210e88:
    // 0x210e88: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x210e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_210e8c:
    // 0x210e8c: 0xac4303e0  sw          $v1, 0x3E0($v0)
    ctx->pc = 0x210e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 992), GPR_U32(ctx, 3));
label_210e90:
    // 0x210e90: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x210e90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_210e94:
    // 0x210e94: 0x0  nop
    ctx->pc = 0x210e94u;
    // NOP
label_210e98:
    // 0x210e98: 0x2a02000a  slti        $v0, $s0, 0xA
    ctx->pc = 0x210e98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)10) ? 1 : 0);
label_210e9c:
    // 0x210e9c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_210ea0:
    if (ctx->pc == 0x210EA0u) {
        ctx->pc = 0x210EA4u;
        goto label_210ea4;
    }
    ctx->pc = 0x210E9Cu;
    {
        const bool branch_taken_0x210e9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x210e9c) {
            ctx->pc = 0x210E70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210e70;
        }
    }
    ctx->pc = 0x210EA4u;
label_210ea4:
    // 0x210ea4: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x210ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_210ea8:
    // 0x210ea8: 0x9042000b  lbu         $v0, 0xB($v0)
    ctx->pc = 0x210ea8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
label_210eac:
    // 0x210eac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x210eacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_210eb0:
    // 0x210eb0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x210eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_210eb4:
    // 0x210eb4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_210eb8:
    if (ctx->pc == 0x210EB8u) {
        ctx->pc = 0x210EBCu;
        goto label_210ebc;
    }
    ctx->pc = 0x210EB4u;
    {
        const bool branch_taken_0x210eb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x210eb4) {
            ctx->pc = 0x210EC4u;
            goto label_210ec4;
        }
    }
    ctx->pc = 0x210EBCu;
label_210ebc:
    // 0x210ebc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x210ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_210ec0:
    // 0x210ec0: 0xa622044a  sh          $v0, 0x44A($s1)
    ctx->pc = 0x210ec0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 1098), (uint16_t)GPR_U32(ctx, 2));
label_210ec4:
    // 0x210ec4: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x210ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_210ec8:
    // 0x210ec8: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x210ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_210ecc:
    // 0x210ecc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x210eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_210ed0:
    // 0x210ed0: 0x9065000b  lbu         $a1, 0xB($v1)
    ctx->pc = 0x210ed0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
label_210ed4:
    // 0x210ed4: 0x9046000c  lbu         $a2, 0xC($v0)
    ctx->pc = 0x210ed4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
label_210ed8:
    // 0x210ed8: 0xc084730  jal         func_211CC0
label_210edc:
    if (ctx->pc == 0x210EDCu) {
        ctx->pc = 0x210EE0u;
        goto label_210ee0;
    }
    ctx->pc = 0x210ED8u;
    SET_GPR_U32(ctx, 31, 0x210EE0u);
    ctx->pc = 0x211CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x211CC0u, 0x210ED8u, 0x210EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210EE0u;
label_210ee0:
    // 0x210ee0: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x210ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_210ee4:
    // 0x210ee4: 0x8442000e  lh          $v0, 0xE($v0)
    ctx->pc = 0x210ee4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
label_210ee8:
    // 0x210ee8: 0xa6220446  sh          $v0, 0x446($s1)
    ctx->pc = 0x210ee8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 1094), (uint16_t)GPR_U32(ctx, 2));
label_210eec:
    // 0x210eec: 0x3c130028  lui         $s3, 0x28
    ctx->pc = 0x210eecu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)40 << 16));
label_210ef0:
    // 0x210ef0: 0x267380d0  addiu       $s3, $s3, -0x7F30
    ctx->pc = 0x210ef0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294934736));
label_210ef4:
    // 0x210ef4: 0x9622043e  lhu         $v0, 0x43E($s1)
    ctx->pc = 0x210ef4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1086)));
label_210ef8:
    // 0x210ef8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x210ef8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_210efc:
    // 0x210efc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x210efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_210f00:
    // 0x210f00: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x210f00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_210f04:
    // 0x210f04: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
label_210f08:
    if (ctx->pc == 0x210F08u) {
        ctx->pc = 0x210F0Cu;
        goto label_210f0c;
    }
    ctx->pc = 0x210F04u;
    {
        const bool branch_taken_0x210f04 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x210f04) {
            ctx->pc = 0x210F18u;
            goto label_210f18;
        }
    }
    ctx->pc = 0x210F0Cu;
label_210f0c:
    // 0x210f0c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_210f10:
    if (ctx->pc == 0x210F10u) {
        ctx->pc = 0x210F14u;
        goto label_210f14;
    }
    ctx->pc = 0x210F0Cu;
    {
        const bool branch_taken_0x210f0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x210f0c) {
            ctx->pc = 0x210F18u;
            goto label_210f18;
        }
    }
    ctx->pc = 0x210F14u;
label_210f14:
    // 0x210f14: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x210f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_210f18:
    // 0x210f18: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_210f1c:
    if (ctx->pc == 0x210F1Cu) {
        ctx->pc = 0x210F20u;
        goto label_210f20;
    }
    ctx->pc = 0x210F18u;
    {
        const bool branch_taken_0x210f18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x210f18) {
            ctx->pc = 0x210F2Cu;
            goto label_210f2c;
        }
    }
    ctx->pc = 0x210F20u;
label_210f20:
    // 0x210f20: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x210f20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_210f24:
    // 0x210f24: 0x1000000e  b           . + 4 + (0xE << 2)
label_210f28:
    if (ctx->pc == 0x210F28u) {
        ctx->pc = 0x210F2Cu;
        goto label_210f2c;
    }
    ctx->pc = 0x210F24u;
    {
        const bool branch_taken_0x210f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210f24) {
            ctx->pc = 0x210F60u;
            goto label_210f60;
        }
    }
    ctx->pc = 0x210F2Cu;
label_210f2c:
    // 0x210f2c: 0x9622043e  lhu         $v0, 0x43E($s1)
    ctx->pc = 0x210f2cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1086)));
label_210f30:
    // 0x210f30: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x210f30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_210f34:
    // 0x210f34: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x210f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_210f38:
    // 0x210f38: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x210f38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_210f3c:
    // 0x210f3c: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
label_210f40:
    if (ctx->pc == 0x210F40u) {
        ctx->pc = 0x210F44u;
        goto label_210f44;
    }
    ctx->pc = 0x210F3Cu;
    {
        const bool branch_taken_0x210f3c = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x210f3c) {
            ctx->pc = 0x210F50u;
            goto label_210f50;
        }
    }
    ctx->pc = 0x210F44u;
label_210f44:
    // 0x210f44: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_210f48:
    if (ctx->pc == 0x210F48u) {
        ctx->pc = 0x210F4Cu;
        goto label_210f4c;
    }
    ctx->pc = 0x210F44u;
    {
        const bool branch_taken_0x210f44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x210f44) {
            ctx->pc = 0x210F50u;
            goto label_210f50;
        }
    }
    ctx->pc = 0x210F4Cu;
label_210f4c:
    // 0x210f4c: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x210f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_210f50:
    // 0x210f50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x210f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_210f54:
    // 0x210f54: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
label_210f58:
    if (ctx->pc == 0x210F58u) {
        ctx->pc = 0x210F5Cu;
        goto label_210f5c;
    }
    ctx->pc = 0x210F54u;
    {
        const bool branch_taken_0x210f54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x210f54) {
            ctx->pc = 0x210F60u;
            goto label_210f60;
        }
    }
    ctx->pc = 0x210F5Cu;
label_210f5c:
    // 0x210f5c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x210f5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_210f60:
    // 0x210f60: 0xa6600000  sh          $zero, 0x0($s3)
    ctx->pc = 0x210f60u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 0));
label_210f64:
    // 0x210f64: 0xa6600002  sh          $zero, 0x2($s3)
    ctx->pc = 0x210f64u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 0));
label_210f68:
    // 0x210f68: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x210f68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_210f6c:
    // 0x210f6c: 0x94420014  lhu         $v0, 0x14($v0)
    ctx->pc = 0x210f6cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
label_210f70:
    // 0x210f70: 0xa6620004  sh          $v0, 0x4($s3)
    ctx->pc = 0x210f70u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 4), (uint16_t)GPR_U32(ctx, 2));
label_210f74:
    // 0x210f74: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x210f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_210f78:
    // 0x210f78: 0x94420016  lhu         $v0, 0x16($v0)
    ctx->pc = 0x210f78u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
label_210f7c:
    // 0x210f7c: 0xa6620006  sh          $v0, 0x6($s3)
    ctx->pc = 0x210f7cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 6), (uint16_t)GPR_U32(ctx, 2));
label_210f80:
    // 0x210f80: 0xa6600008  sh          $zero, 0x8($s3)
    ctx->pc = 0x210f80u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 8), (uint16_t)GPR_U32(ctx, 0));
label_210f84:
    // 0x210f84: 0xa660000a  sh          $zero, 0xA($s3)
    ctx->pc = 0x210f84u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 10), (uint16_t)GPR_U32(ctx, 0));
label_210f88:
    // 0x210f88: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x210f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_210f8c:
    // 0x210f8c: 0x84420018  lh          $v0, 0x18($v0)
    ctx->pc = 0x210f8cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_210f90:
    // 0x210f90: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x210f90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
label_210f94:
    // 0x210f94: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x210f94u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_210f98:
    // 0x210f98: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_210f9c:
    if (ctx->pc == 0x210F9Cu) {
        ctx->pc = 0x210FA0u;
        goto label_210fa0;
    }
    ctx->pc = 0x210F98u;
    {
        const bool branch_taken_0x210f98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x210f98) {
            ctx->pc = 0x211000u;
            goto label_211000;
        }
    }
    ctx->pc = 0x210FA0u;
label_210fa0:
    // 0x210fa0: 0x9622043c  lhu         $v0, 0x43C($s1)
    ctx->pc = 0x210fa0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1084)));
label_210fa4:
    // 0x210fa4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x210fa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_210fa8:
    // 0x210fa8: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x210fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_210fac:
    // 0x210fac: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x210facu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_210fb0:
    // 0x210fb0: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x210fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_210fb4:
    // 0x210fb4: 0x84420018  lh          $v0, 0x18($v0)
    ctx->pc = 0x210fb4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_210fb8:
    // 0x210fb8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x210fb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
label_210fbc:
    // 0x210fbc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x210fbcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_210fc0:
    // 0x210fc0: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x210fc0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_210fc4:
    // 0x210fc4: 0x0  nop
    ctx->pc = 0x210fc4u;
    // NOP
label_210fc8:
    // 0x210fc8: 0x0  nop
    ctx->pc = 0x210fc8u;
    // NOP
label_210fcc:
    // 0x210fcc: 0x1012  mflo        $v0
    ctx->pc = 0x210fccu;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_210fd0:
    // 0x210fd0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x210fd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
label_210fd4:
    // 0x210fd4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x210fd4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_210fd8:
    // 0x210fd8: 0xa662000c  sh          $v0, 0xC($s3)
    ctx->pc = 0x210fd8u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 12), (uint16_t)GPR_U32(ctx, 2));
label_210fdc:
    // 0x210fdc: 0x8662000c  lh          $v0, 0xC($s3)
    ctx->pc = 0x210fdcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
label_210fe0:
    // 0x210fe0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x210fe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
label_210fe4:
    // 0x210fe4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x210fe4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_210fe8:
    // 0x210fe8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_210fec:
    if (ctx->pc == 0x210FECu) {
        ctx->pc = 0x210FF0u;
        goto label_210ff0;
    }
    ctx->pc = 0x210FE8u;
    {
        const bool branch_taken_0x210fe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x210fe8) {
            ctx->pc = 0x211004u;
            goto label_211004;
        }
    }
    ctx->pc = 0x210FF0u;
label_210ff0:
    // 0x210ff0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x210ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_210ff4:
    // 0x210ff4: 0xa662000c  sh          $v0, 0xC($s3)
    ctx->pc = 0x210ff4u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 12), (uint16_t)GPR_U32(ctx, 2));
label_210ff8:
    // 0x210ff8: 0x10000002  b           . + 4 + (0x2 << 2)
label_210ffc:
    if (ctx->pc == 0x210FFCu) {
        ctx->pc = 0x211000u;
        goto label_211000;
    }
    ctx->pc = 0x210FF8u;
    {
        const bool branch_taken_0x210ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210ff8) {
            ctx->pc = 0x211004u;
            goto label_211004;
        }
    }
    ctx->pc = 0x211000u;
label_211000:
    // 0x211000: 0xa660000c  sh          $zero, 0xC($s3)
    ctx->pc = 0x211000u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 12), (uint16_t)GPR_U32(ctx, 0));
label_211004:
    // 0x211004: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x211004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_211008:
    // 0x211008: 0x8442001a  lh          $v0, 0x1A($v0)
    ctx->pc = 0x211008u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 26)));
label_21100c:
    // 0x21100c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21100cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
label_211010:
    // 0x211010: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x211010u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_211014:
    // 0x211014: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_211018:
    if (ctx->pc == 0x211018u) {
        ctx->pc = 0x21101Cu;
        goto label_21101c;
    }
    ctx->pc = 0x211014u;
    {
        const bool branch_taken_0x211014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x211014) {
            ctx->pc = 0x21107Cu;
            goto label_21107c;
        }
    }
    ctx->pc = 0x21101Cu;
label_21101c:
    // 0x21101c: 0x9622043e  lhu         $v0, 0x43E($s1)
    ctx->pc = 0x21101cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1086)));
label_211020:
    // 0x211020: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x211020u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_211024:
    // 0x211024: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x211024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_211028:
    // 0x211028: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x211028u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_21102c:
    // 0x21102c: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x21102cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_211030:
    // 0x211030: 0x8442001a  lh          $v0, 0x1A($v0)
    ctx->pc = 0x211030u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 26)));
label_211034:
    // 0x211034: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x211034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
label_211038:
    // 0x211038: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x211038u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_21103c:
    // 0x21103c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x21103cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_211040:
    // 0x211040: 0x0  nop
    ctx->pc = 0x211040u;
    // NOP
label_211044:
    // 0x211044: 0x0  nop
    ctx->pc = 0x211044u;
    // NOP
label_211048:
    // 0x211048: 0x1012  mflo        $v0
    ctx->pc = 0x211048u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_21104c:
    // 0x21104c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21104cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
label_211050:
    // 0x211050: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x211050u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_211054:
    // 0x211054: 0xa662000e  sh          $v0, 0xE($s3)
    ctx->pc = 0x211054u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 14), (uint16_t)GPR_U32(ctx, 2));
label_211058:
    // 0x211058: 0x8662000e  lh          $v0, 0xE($s3)
    ctx->pc = 0x211058u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
label_21105c:
    // 0x21105c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21105cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
label_211060:
    // 0x211060: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x211060u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_211064:
    // 0x211064: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_211068:
    if (ctx->pc == 0x211068u) {
        ctx->pc = 0x21106Cu;
        goto label_21106c;
    }
    ctx->pc = 0x211064u;
    {
        const bool branch_taken_0x211064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x211064) {
            ctx->pc = 0x211080u;
            goto label_211080;
        }
    }
    ctx->pc = 0x21106Cu;
label_21106c:
    // 0x21106c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21106cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_211070:
    // 0x211070: 0xa662000e  sh          $v0, 0xE($s3)
    ctx->pc = 0x211070u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 14), (uint16_t)GPR_U32(ctx, 2));
label_211074:
    // 0x211074: 0x10000002  b           . + 4 + (0x2 << 2)
label_211078:
    if (ctx->pc == 0x211078u) {
        ctx->pc = 0x21107Cu;
        goto label_21107c;
    }
    ctx->pc = 0x211074u;
    {
        const bool branch_taken_0x211074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211074) {
            ctx->pc = 0x211080u;
            goto label_211080;
        }
    }
    ctx->pc = 0x21107Cu;
label_21107c:
    // 0x21107c: 0xa660000e  sh          $zero, 0xE($s3)
    ctx->pc = 0x21107cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 14), (uint16_t)GPR_U32(ctx, 0));
label_211080:
    // 0x211080: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x211080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_211084:
    // 0x211084: 0x84420018  lh          $v0, 0x18($v0)
    ctx->pc = 0x211084u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_211088:
    // 0x211088: 0xa6620010  sh          $v0, 0x10($s3)
    ctx->pc = 0x211088u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 16), (uint16_t)GPR_U32(ctx, 2));
label_21108c:
    // 0x21108c: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x21108cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_211090:
    // 0x211090: 0x8442001a  lh          $v0, 0x1A($v0)
    ctx->pc = 0x211090u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 26)));
label_211094:
    // 0x211094: 0xa6620012  sh          $v0, 0x12($s3)
    ctx->pc = 0x211094u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 18), (uint16_t)GPR_U32(ctx, 2));
label_211098:
    // 0x211098: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x211098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_21109c:
    // 0x21109c: 0x94420014  lhu         $v0, 0x14($v0)
    ctx->pc = 0x21109cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
label_2110a0:
    // 0x2110a0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2110a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2110a4:
    // 0x2110a4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_2110a8:
    if (ctx->pc == 0x2110A8u) {
        ctx->pc = 0x2110ACu;
        goto label_2110ac;
    }
    ctx->pc = 0x2110A4u;
    {
        const bool branch_taken_0x2110a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2110a4) {
            ctx->pc = 0x2110C4u;
            goto label_2110c4;
        }
    }
    ctx->pc = 0x2110ACu;
label_2110ac:
    // 0x2110ac: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x2110acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_2110b0:
    // 0x2110b0: 0x94420014  lhu         $v0, 0x14($v0)
    ctx->pc = 0x2110b0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
label_2110b4:
    // 0x2110b4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2110b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2110b8:
    // 0x2110b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2110b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2110bc:
    // 0x2110bc: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
label_2110c0:
    if (ctx->pc == 0x2110C0u) {
        ctx->pc = 0x2110C4u;
        goto label_2110c4;
    }
    ctx->pc = 0x2110BCu;
    {
        const bool branch_taken_0x2110bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2110bc) {
            ctx->pc = 0x2110C8u;
            goto label_2110c8;
        }
    }
    ctx->pc = 0x2110C4u;
label_2110c4:
    // 0x2110c4: 0xa660000c  sh          $zero, 0xC($s3)
    ctx->pc = 0x2110c4u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 12), (uint16_t)GPR_U32(ctx, 0));
label_2110c8:
    // 0x2110c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2110c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2110cc:
    // 0x2110cc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2110ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2110d0:
    // 0x2110d0: 0xc0851e8  jal         func_2147A0
label_2110d4:
    if (ctx->pc == 0x2110D4u) {
        ctx->pc = 0x2110D8u;
        goto label_2110d8;
    }
    ctx->pc = 0x2110D0u;
    SET_GPR_U32(ctx, 31, 0x2110D8u);
    ctx->pc = 0x2147A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2147A0u, 0x2110D0u, 0x2110D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2110D8u;
label_2110d8:
    // 0x2110d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2110d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2110dc:
    // 0x2110dc: 0xc084300  jal         func_210C00
label_2110e0:
    if (ctx->pc == 0x2110E0u) {
        ctx->pc = 0x2110E4u;
        goto label_2110e4;
    }
    ctx->pc = 0x2110DCu;
    SET_GPR_U32(ctx, 31, 0x2110E4u);
    ctx->pc = 0x210C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x210C00u, 0x2110DCu, 0x2110E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2110E4u;
label_2110e4:
    // 0x2110e4: 0xa7809354  sh          $zero, -0x6CAC($gp)
    ctx->pc = 0x2110e4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939476), (uint16_t)GPR_U32(ctx, 0));
label_2110e8:
    // 0x2110e8: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x2110e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_2110ec:
    // 0x2110ec: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x2110ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_2110f0:
    // 0x2110f0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2110f4:
    if (ctx->pc == 0x2110F4u) {
        ctx->pc = 0x2110F8u;
        goto label_2110f8;
    }
    ctx->pc = 0x2110F0u;
    {
        const bool branch_taken_0x2110f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2110f0) {
            ctx->pc = 0x211108u;
            goto label_211108;
        }
    }
    ctx->pc = 0x2110F8u;
label_2110f8:
    // 0x2110f8: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x2110f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_2110fc:
    // 0x2110fc: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x2110fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_211100:
    // 0x211100: 0x40f809  jalr        $v0
label_211104:
    if (ctx->pc == 0x211104u) {
        ctx->pc = 0x211108u;
        goto label_211108;
    }
    ctx->pc = 0x211100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x211108u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x211100u, 0x211108u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x211108u;
label_211108:
    // 0x211108: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x211108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21110c:
    // 0x21110c: 0xc08598c  jal         func_216630
label_211110:
    if (ctx->pc == 0x211110u) {
        ctx->pc = 0x211114u;
        goto label_211114;
    }
    ctx->pc = 0x21110Cu;
    SET_GPR_U32(ctx, 31, 0x211114u);
    ctx->pc = 0x216630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216630u, 0x21110Cu, 0x211114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211114u;
label_211114:
    // 0x211114: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x211114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_211118:
    // 0x211118: 0xc0844f8  jal         func_2113E0
label_21111c:
    if (ctx->pc == 0x21111Cu) {
        ctx->pc = 0x211120u;
        goto label_211120;
    }
    ctx->pc = 0x211118u;
    SET_GPR_U32(ctx, 31, 0x211120u);
    ctx->pc = 0x2113E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2113E0u, 0x211118u, 0x211120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211120u;
label_211120:
    // 0x211120: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x211120u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_211124:
    // 0x211124: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x211124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_211128:
    // 0x211128: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x211128u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_21112c:
    // 0x21112c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x21112cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_211130:
    // 0x211130: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x211130u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_211134:
    // 0x211134: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x211134u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_211138:
    // 0x211138: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x211138u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_21113c:
    // 0x21113c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21113cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_211140:
    // 0x211140: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x211140u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_211144:
    // 0x211144: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x211144u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_211148:
    // 0x211148: 0x3e00008  jr          $ra
label_21114c:
    if (ctx->pc == 0x21114Cu) {
        ctx->pc = 0x211150u;
        goto label_fallthrough_0x211148;
    }
    ctx->pc = 0x211148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x211148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x211148:
    ctx->pc = 0x211150u;
}
