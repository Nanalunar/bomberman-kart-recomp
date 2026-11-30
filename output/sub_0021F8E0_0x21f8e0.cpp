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

// Function: sub_0021F8E0
// Address: 0x21f8e0 - 0x224900
void sub_0021F8E0_0x21f8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021F8E0_0x21f8e0");
#endif

    switch (ctx->pc) {
        case 0x21f970u: goto label_21f970;
        case 0x21faa4u: goto label_21faa4;
        case 0x21fac8u: goto label_21fac8;
        case 0x21fb3cu: goto label_21fb3c;
        case 0x21fb88u: goto label_21fb88;
        case 0x21fb98u: goto label_21fb98;
        case 0x21fba8u: goto label_21fba8;
        case 0x21fbd4u: goto label_21fbd4;
        case 0x21fbe4u: goto label_21fbe4;
        case 0x21fd58u: goto label_21fd58;
        case 0x21fd6cu: goto label_21fd6c;
        case 0x21fda8u: goto label_21fda8;
        case 0x21fe14u: goto label_21fe14;
        case 0x21fe20u: goto label_21fe20;
        case 0x21fe70u: goto label_21fe70;
        case 0x21fec0u: goto label_21fec0;
        case 0x21ffb0u: goto label_21ffb0;
        case 0x220018u: goto label_220018;
        case 0x220044u: goto label_220044;
        case 0x2200a8u: goto label_2200a8;
        case 0x2200d4u: goto label_2200d4;
        case 0x220138u: goto label_220138;
        case 0x220164u: goto label_220164;
        case 0x2201c8u: goto label_2201c8;
        case 0x220250u: goto label_220250;
        case 0x220280u: goto label_220280;
        case 0x2202fcu: goto label_2202fc;
        case 0x220320u: goto label_220320;
        case 0x220344u: goto label_220344;
        case 0x220368u: goto label_220368;
        case 0x220388u: goto label_220388;
        case 0x2203ccu: goto label_2203cc;
        case 0x220560u: goto label_220560;
        case 0x220650u: goto label_220650;
        case 0x2206fcu: goto label_2206fc;
        case 0x220798u: goto label_220798;
        case 0x2207b0u: goto label_2207b0;
        case 0x220848u: goto label_220848;
        case 0x220898u: goto label_220898;
        case 0x2208f0u: goto label_2208f0;
        case 0x2209ecu: goto label_2209ec;
        case 0x220b94u: goto label_220b94;
        case 0x220bdcu: goto label_220bdc;
        case 0x220c4cu: goto label_220c4c;
        case 0x220c64u: goto label_220c64;
        case 0x220d08u: goto label_220d08;
        case 0x220d14u: goto label_220d14;
        case 0x220d24u: goto label_220d24;
        case 0x220d60u: goto label_220d60;
        case 0x220d98u: goto label_220d98;
        case 0x220dd4u: goto label_220dd4;
        case 0x220e0cu: goto label_220e0c;
        case 0x220e44u: goto label_220e44;
        case 0x220e7cu: goto label_220e7c;
        case 0x220eb8u: goto label_220eb8;
        case 0x220ef0u: goto label_220ef0;
        case 0x220f38u: goto label_220f38;
        case 0x220f7cu: goto label_220f7c;
        case 0x220f88u: goto label_220f88;
        case 0x220f98u: goto label_220f98;
        case 0x220fecu: goto label_220fec;
        case 0x220ffcu: goto label_220ffc;
        case 0x221038u: goto label_221038;
        case 0x221050u: goto label_221050;
        case 0x2210e8u: goto label_2210e8;
        case 0x221178u: goto label_221178;
        case 0x22118cu: goto label_22118c;
        case 0x2211e4u: goto label_2211e4;
        case 0x221254u: goto label_221254;
        case 0x22126cu: goto label_22126c;
        case 0x22129cu: goto label_22129c;
        case 0x2212b4u: goto label_2212b4;
        case 0x2212f0u: goto label_2212f0;
        case 0x22132cu: goto label_22132c;
        case 0x221348u: goto label_221348;
        case 0x2213a4u: goto label_2213a4;
        case 0x2213b0u: goto label_2213b0;
        case 0x2213d8u: goto label_2213d8;
        case 0x221444u: goto label_221444;
        case 0x221490u: goto label_221490;
        case 0x221624u: goto label_221624;
        case 0x22165cu: goto label_22165c;
        case 0x221678u: goto label_221678;
        case 0x2216d8u: goto label_2216d8;
        case 0x2216ecu: goto label_2216ec;
        case 0x2216fcu: goto label_2216fc;
        case 0x221708u: goto label_221708;
        case 0x221784u: goto label_221784;
        case 0x22181cu: goto label_22181c;
        case 0x221830u: goto label_221830;
        case 0x22188cu: goto label_22188c;
        case 0x2218fcu: goto label_2218fc;
        case 0x221914u: goto label_221914;
        case 0x221968u: goto label_221968;
        case 0x221978u: goto label_221978;
        case 0x2219f0u: goto label_2219f0;
        case 0x221a00u: goto label_221a00;
        case 0x221a0cu: goto label_221a0c;
        case 0x221a88u: goto label_221a88;
        case 0x221ae4u: goto label_221ae4;
        case 0x221afcu: goto label_221afc;
        case 0x221b2cu: goto label_221b2c;
        case 0x221b44u: goto label_221b44;
        case 0x221b80u: goto label_221b80;
        case 0x221bb8u: goto label_221bb8;
        case 0x221c24u: goto label_221c24;
        case 0x221c48u: goto label_221c48;
        case 0x221d08u: goto label_221d08;
        case 0x221d88u: goto label_221d88;
        case 0x221dd8u: goto label_221dd8;
        case 0x221e48u: goto label_221e48;
        case 0x221ec4u: goto label_221ec4;
        case 0x222004u: goto label_222004;
        case 0x222064u: goto label_222064;
        case 0x22208cu: goto label_22208c;
        case 0x22212cu: goto label_22212c;
        case 0x2221d4u: goto label_2221d4;
        case 0x222410u: goto label_222410;
        case 0x2224ccu: goto label_2224cc;
        case 0x22257cu: goto label_22257c;
        case 0x222588u: goto label_222588;
        case 0x222594u: goto label_222594;
        case 0x222694u: goto label_222694;
        case 0x2226c4u: goto label_2226c4;
        case 0x2226d0u: goto label_2226d0;
        case 0x2226e0u: goto label_2226e0;
        case 0x222710u: goto label_222710;
        case 0x22272cu: goto label_22272c;
        case 0x222748u: goto label_222748;
        case 0x2227a4u: goto label_2227a4;
        case 0x22281cu: goto label_22281c;
        case 0x222834u: goto label_222834;
        case 0x222884u: goto label_222884;
        case 0x22289cu: goto label_22289c;
        case 0x2228bcu: goto label_2228bc;
        case 0x2228c4u: goto label_2228c4;
        case 0x2228d0u: goto label_2228d0;
        case 0x2228f0u: goto label_2228f0;
        case 0x2229e4u: goto label_2229e4;
        case 0x222a70u: goto label_222a70;
        case 0x222accu: goto label_222acc;
        case 0x222aecu: goto label_222aec;
        case 0x222b10u: goto label_222b10;
        case 0x222b74u: goto label_222b74;
        case 0x222ba0u: goto label_222ba0;
        case 0x222bb4u: goto label_222bb4;
        case 0x222c0cu: goto label_222c0c;
        case 0x222c18u: goto label_222c18;
        case 0x222c84u: goto label_222c84;
        case 0x222ce8u: goto label_222ce8;
        case 0x222d68u: goto label_222d68;
        case 0x222d98u: goto label_222d98;
        case 0x222e1cu: goto label_222e1c;
        case 0x222e40u: goto label_222e40;
        case 0x222e6cu: goto label_222e6c;
        case 0x222eb8u: goto label_222eb8;
        case 0x22306cu: goto label_22306c;
        case 0x223090u: goto label_223090;
        case 0x223134u: goto label_223134;
        case 0x2231d8u: goto label_2231d8;
        case 0x223370u: goto label_223370;
        case 0x22339cu: goto label_22339c;
        case 0x223418u: goto label_223418;
        case 0x223448u: goto label_223448;
        case 0x223594u: goto label_223594;
        case 0x2235acu: goto label_2235ac;
        case 0x2235f0u: goto label_2235f0;
        case 0x223608u: goto label_223608;
        case 0x223650u: goto label_223650;
        case 0x2236ecu: goto label_2236ec;
        case 0x223704u: goto label_223704;
        case 0x2237f0u: goto label_2237f0;
        case 0x22381cu: goto label_22381c;
        case 0x223838u: goto label_223838;
        case 0x22384cu: goto label_22384c;
        case 0x2238c8u: goto label_2238c8;
        case 0x2238dcu: goto label_2238dc;
        case 0x2238f4u: goto label_2238f4;
        case 0x223904u: goto label_223904;
        case 0x223984u: goto label_223984;
        case 0x2239a0u: goto label_2239a0;
        case 0x2239d8u: goto label_2239d8;
        case 0x223b0cu: goto label_223b0c;
        case 0x223b24u: goto label_223b24;
        case 0x223b3cu: goto label_223b3c;
        case 0x223b8cu: goto label_223b8c;
        case 0x223c0cu: goto label_223c0c;
        case 0x223c74u: goto label_223c74;
        case 0x223c88u: goto label_223c88;
        case 0x223ca0u: goto label_223ca0;
        case 0x223cb8u: goto label_223cb8;
        case 0x223ce0u: goto label_223ce0;
        case 0x223d14u: goto label_223d14;
        case 0x223e70u: goto label_223e70;
        case 0x223e88u: goto label_223e88;
        case 0x223ed4u: goto label_223ed4;
        case 0x223f00u: goto label_223f00;
        case 0x223f10u: goto label_223f10;
        case 0x223f58u: goto label_223f58;
        case 0x223f64u: goto label_223f64;
        case 0x223fa0u: goto label_223fa0;
        case 0x223fb4u: goto label_223fb4;
        case 0x223ff8u: goto label_223ff8;
        case 0x224054u: goto label_224054;
        case 0x224164u: goto label_224164;
        case 0x224184u: goto label_224184;
        case 0x224214u: goto label_224214;
        case 0x224234u: goto label_224234;
        case 0x2243b4u: goto label_2243b4;
        case 0x2243ccu: goto label_2243cc;
        case 0x224424u: goto label_224424;
        case 0x2244b4u: goto label_2244b4;
        case 0x2244c8u: goto label_2244c8;
        case 0x2244f8u: goto label_2244f8;
        case 0x224550u: goto label_224550;
        case 0x224590u: goto label_224590;
        case 0x2245e4u: goto label_2245e4;
        case 0x224604u: goto label_224604;
        case 0x224624u: goto label_224624;
        case 0x2246bcu: goto label_2246bc;
        case 0x2246c4u: goto label_2246c4;
        case 0x2246e8u: goto label_2246e8;
        case 0x2246f4u: goto label_2246f4;
        case 0x224718u: goto label_224718;
        case 0x224788u: goto label_224788;
        case 0x2248bcu: goto label_2248bc;
        default: break;
    }

    ctx->pc = 0x21f8e0u;

    // 0x21f8e0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x21f8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x21f8e4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x21f8e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x21f8e8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x21f8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x21f8ec: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x21f8ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x21f8f0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x21f8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x21f8f4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x21f8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x21f8f8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x21f8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x21f8fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x21f8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x21f900: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21f900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21f904: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21f904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21f908: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21f908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21f90c: 0xafa400f0  sw          $a0, 0xF0($sp)
    ctx->pc = 0x21f90cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 4));
    // 0x21f910: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x21f910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21f914: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x21f914u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f918: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x21f918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21f91c: 0x4a43c  dsll32      $s4, $a0, 16
    ctx->pc = 0x21f91cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) << (32 + 16));
    // 0x21f920: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x21f920u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x21f924: 0x280b02d  daddu       $s6, $s4, $zero
    ctx->pc = 0x21f924u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f928: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x21f928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21f92c: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x21f92cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21f930: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x21f930u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x21f934: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x21f934u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f938: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x21f938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21f93c: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x21f93cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x21f940: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x21f940u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x21f944: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x21f944u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f948: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x21f948u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21f94c: 0x8c930028  lw          $s3, 0x28($a0)
    ctx->pc = 0x21f94cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x21f950: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x21f950u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f954: 0x878395bc  lh          $v1, -0x6A44($gp)
    ctx->pc = 0x21f954u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940092)));
    // 0x21f958: 0x33c3c  dsll32      $a3, $v1, 16
    ctx->pc = 0x21f958u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21f95c: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x21f95cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x21f960: 0x14e013d7  bnez        $a3, . + 4 + (0x13D7 << 2)
    ctx->pc = 0x21F960u;
    {
        const bool branch_taken_0x21f960 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x21f960) {
            ctx->pc = 0x2248C0u;
            goto label_2248c0;
        }
    }
    ctx->pc = 0x21F968u;
    // 0x21f968: 0xc0869b0  jal         func_21A6C0
    ctx->pc = 0x21F968u;
    SET_GPR_U32(ctx, 31, 0x21F970u);
    ctx->pc = 0x21A6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A6C0u, 0x21F968u, 0x21F970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F970u;
label_21f970:
    // 0x21f970: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x21f970u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f974: 0x64c3c  dsll32      $t1, $a2, 16
    ctx->pc = 0x21f974u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 6) << (32 + 16));
    // 0x21f978: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x21f978u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x21f97c: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x21f97cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21f980: 0x152713cf  bne         $t1, $a3, . + 4 + (0x13CF << 2)
    ctx->pc = 0x21F980u;
    {
        const bool branch_taken_0x21f980 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 7));
        if (branch_taken_0x21f980) {
            ctx->pc = 0x2248C0u;
            goto label_2248c0;
        }
    }
    ctx->pc = 0x21F988u;
    // 0x21f988: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x21f988u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21f98c: 0x84a30018  lh          $v1, 0x18($a1)
    ctx->pc = 0x21f98cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x21f990: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x21f990u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21f994: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x21f994u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x21f998: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x21f998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21f99c: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x21f99cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x21f9a0: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x21f9a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x21f9a4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x21f9a4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x21f9a8: 0x14c5000b  bne         $a2, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x21F9A8u;
    {
        const bool branch_taken_0x21f9a8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        if (branch_taken_0x21f9a8) {
            ctx->pc = 0x21F9D8u;
            goto label_21f9d8;
        }
    }
    ctx->pc = 0x21F9B0u;
    // 0x21f9b0: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x21f9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21f9b4: 0x8466001a  lh          $a2, 0x1A($v1)
    ctx->pc = 0x21f9b4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x21f9b8: 0x6a43c  dsll32      $s4, $a2, 16
    ctx->pc = 0x21f9b8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 6) << (32 + 16));
    // 0x21f9bc: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x21f9bcu;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x21f9c0: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x21f9c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21f9c4: 0x84a3000c  lh          $v1, 0xC($a1)
    ctx->pc = 0x21f9c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x21f9c8: 0x33c3c  dsll32      $a3, $v1, 16
    ctx->pc = 0x21f9c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21f9cc: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x21f9ccu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x21f9d0: 0x12870007  beq         $s4, $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x21F9D0u;
    {
        const bool branch_taken_0x21f9d0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 7));
        if (branch_taken_0x21f9d0) {
            ctx->pc = 0x21F9F0u;
            goto label_21f9f0;
        }
    }
    ctx->pc = 0x21F9D8u;
label_21f9d8:
    // 0x21f9d8: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x21f9d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21f9dc: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x21f9dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21f9e0: 0xa4c80018  sh          $t0, 0x18($a2)
    ctx->pc = 0x21f9e0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 24), (uint16_t)GPR_U32(ctx, 8));
    // 0x21f9e4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x21f9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21f9e8: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x21f9e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21f9ec: 0xa4e3001a  sh          $v1, 0x1A($a3)
    ctx->pc = 0x21f9ecu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 26), (uint16_t)GPR_U32(ctx, 3));
label_21f9f0:
    // 0x21f9f0: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x21f9f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21f9f4: 0x8ca40024  lw          $a0, 0x24($a1)
    ctx->pc = 0x21f9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x21f9f8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21F9F8u;
    {
        const bool branch_taken_0x21f9f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f9f8) {
            ctx->pc = 0x21FA0Cu;
            goto label_21fa0c;
        }
    }
    ctx->pc = 0x21FA00u;
    // 0x21fa00: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x21fa00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21fa04: 0x8c640024  lw          $a0, 0x24($v1)
    ctx->pc = 0x21fa04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x21fa08: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21fa08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_21fa0c:
    // 0x21fa0c: 0x86050000  lh          $a1, 0x0($s0)
    ctx->pc = 0x21fa0cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x21fa10: 0x5443c  dsll32      $t0, $a1, 16
    ctx->pc = 0x21fa10u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) << (32 + 16));
    // 0x21fa14: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x21fa14u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x21fa18: 0x110013a9  beqz        $t0, . + 4 + (0x13A9 << 2)
    ctx->pc = 0x21FA18u;
    {
        const bool branch_taken_0x21fa18 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x21fa18) {
            ctx->pc = 0x2248C0u;
            goto label_2248c0;
        }
    }
    ctx->pc = 0x21FA20u;
    // 0x21fa20: 0x878493e4  lh          $a0, -0x6C1C($gp)
    ctx->pc = 0x21fa20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x21fa24: 0x43c3c  dsll32      $a3, $a0, 16
    ctx->pc = 0x21fa24u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) << (32 + 16));
    // 0x21fa28: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x21fa28u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x21fa2c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x21fa2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21fa30: 0x14e3004a  bne         $a3, $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x21FA30u;
    {
        const bool branch_taken_0x21fa30 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        if (branch_taken_0x21fa30) {
            ctx->pc = 0x21FB5Cu;
            goto label_21fb5c;
        }
    }
    ctx->pc = 0x21FA38u;
    // 0x21fa38: 0x86080006  lh          $t0, 0x6($s0)
    ctx->pc = 0x21fa38u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x21fa3c: 0x8343c  dsll32      $a2, $t0, 16
    ctx->pc = 0x21fa3cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) << (32 + 16));
    // 0x21fa40: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x21fa40u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x21fa44: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x21fa44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x21fa48: 0x86a023  subu        $s4, $a0, $a2
    ctx->pc = 0x21fa48u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x21fa4c: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x21fa4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x21fa50: 0x3c070029  lui         $a3, 0x29
    ctx->pc = 0x21fa50u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)41 << 16));
    // 0x21fa54: 0x24e7ca50  addiu       $a3, $a3, -0x35B0
    ctx->pc = 0x21fa54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294953552));
    // 0x21fa58: 0xe32021  addu        $a0, $a3, $v1
    ctx->pc = 0x21fa58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x21fa5c: 0x9095004a  lbu         $s5, 0x4A($a0)
    ctx->pc = 0x21fa5cu;
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 74)));
    // 0x21fa60: 0x32a600ff  andi        $a2, $s5, 0xFF
    ctx->pc = 0x21fa60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x21fa64: 0x14c00018  bnez        $a2, . + 4 + (0x18 << 2)
    ctx->pc = 0x21FA64u;
    {
        const bool branch_taken_0x21fa64 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x21fa64) {
            ctx->pc = 0x21FAC8u;
            goto label_21fac8;
        }
    }
    ctx->pc = 0x21FA6Cu;
    // 0x21fa6c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21fa6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21fa70: 0x9027ca99  lbu         $a3, -0x3567($at)
    ctx->pc = 0x21fa70u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x28CA99u));
    // 0x21fa74: 0x30e400ff  andi        $a0, $a3, 0xFF
    ctx->pc = 0x21fa74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x21fa78: 0x1480000a  bnez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x21FA78u;
    {
        const bool branch_taken_0x21fa78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x21fa78) {
            ctx->pc = 0x21FAA4u;
            goto label_21faa4;
        }
    }
    ctx->pc = 0x21FA80u;
    // 0x21fa80: 0x86050006  lh          $a1, 0x6($s0)
    ctx->pc = 0x21fa80u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x21fa84: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x21fa84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x21fa88: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x21fa88u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x21fa8c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21fa8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21fa90: 0x14c30032  bne         $a2, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x21FA90u;
    {
        const bool branch_taken_0x21fa90 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x21fa90) {
            ctx->pc = 0x21FB5Cu;
            goto label_21fb5c;
        }
    }
    ctx->pc = 0x21FA98u;
    // 0x21fa98: 0xa6000006  sh          $zero, 0x6($s0)
    ctx->pc = 0x21fa98u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x21fa9c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x21FA9Cu;
    {
        const bool branch_taken_0x21fa9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21fa9c) {
            ctx->pc = 0x21FB5Cu;
            goto label_21fb5c;
        }
    }
    ctx->pc = 0x21FAA4u;
label_21faa4:
    // 0x21faa4: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x21faa4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x21faa8: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x21faa8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x21faac: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x21faacu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x21fab0: 0x14a0002a  bnez        $a1, . + 4 + (0x2A << 2)
    ctx->pc = 0x21FAB0u;
    {
        const bool branch_taken_0x21fab0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x21fab0) {
            ctx->pc = 0x21FB5Cu;
            goto label_21fb5c;
        }
    }
    ctx->pc = 0x21FAB8u;
    // 0x21fab8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21fab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21fabc: 0xa6030006  sh          $v1, 0x6($s0)
    ctx->pc = 0x21fabcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x21fac0: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x21FAC0u;
    {
        const bool branch_taken_0x21fac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21fac0) {
            ctx->pc = 0x21FB5Cu;
            goto label_21fb5c;
        }
    }
    ctx->pc = 0x21FAC8u;
label_21fac8:
    // 0x21fac8: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x21fac8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x21facc: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x21faccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x21fad0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x21fad0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x21fad4: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x21fad4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x21fad8: 0x851823  subu        $v1, $a0, $a1
    ctx->pc = 0x21fad8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x21fadc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21fadcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21fae0: 0x3c050029  lui         $a1, 0x29
    ctx->pc = 0x21fae0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)41 << 16));
    // 0x21fae4: 0x24a5ca50  addiu       $a1, $a1, -0x35B0
    ctx->pc = 0x21fae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953552));
    // 0x21fae8: 0xa4a021  addu        $s4, $a1, $a0
    ctx->pc = 0x21fae8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x21faec: 0x9284004a  lbu         $a0, 0x4A($s4)
    ctx->pc = 0x21faecu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 74)));
    // 0x21faf0: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x21faf0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x21faf4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21faf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21faf8: 0x14a30018  bne         $a1, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x21FAF8u;
    {
        const bool branch_taken_0x21faf8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x21faf8) {
            ctx->pc = 0x21FB5Cu;
            goto label_21fb5c;
        }
    }
    ctx->pc = 0x21FB00u;
    // 0x21fb00: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21fb00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21fb04: 0x9025cab5  lbu         $a1, -0x354B($at)
    ctx->pc = 0x21fb04u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x28CAB5u));
    // 0x21fb08: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x21fb08u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x21fb0c: 0x14c0000b  bnez        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x21FB0Cu;
    {
        const bool branch_taken_0x21fb0c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x21fb0c) {
            ctx->pc = 0x21FB3Cu;
            goto label_21fb3c;
        }
    }
    ctx->pc = 0x21FB14u;
    // 0x21fb14: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x21fb14u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x21fb18: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x21fb18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21fb1c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x21fb1cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x21fb20: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x21fb20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21fb24: 0x14a8000d  bne         $a1, $t0, . + 4 + (0xD << 2)
    ctx->pc = 0x21FB24u;
    {
        const bool branch_taken_0x21fb24 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 8));
        if (branch_taken_0x21fb24) {
            ctx->pc = 0x21FB5Cu;
            goto label_21fb5c;
        }
    }
    ctx->pc = 0x21FB2Cu;
    // 0x21fb2c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x21fb2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21fb30: 0xa6040006  sh          $a0, 0x6($s0)
    ctx->pc = 0x21fb30u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x21fb34: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x21FB34u;
    {
        const bool branch_taken_0x21fb34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21fb34) {
            ctx->pc = 0x21FB5Cu;
            goto label_21fb5c;
        }
    }
    ctx->pc = 0x21FB3Cu;
label_21fb3c:
    // 0x21fb3c: 0x86060006  lh          $a2, 0x6($s0)
    ctx->pc = 0x21fb3cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x21fb40: 0x6243c  dsll32      $a0, $a2, 16
    ctx->pc = 0x21fb40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 16));
    // 0x21fb44: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21fb44u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21fb48: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x21fb48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21fb4c: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21FB4Cu;
    {
        const bool branch_taken_0x21fb4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x21fb4c) {
            ctx->pc = 0x21FB5Cu;
            goto label_21fb5c;
        }
    }
    ctx->pc = 0x21FB54u;
    // 0x21fb54: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x21fb54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21fb58: 0xa6030006  sh          $v1, 0x6($s0)
    ctx->pc = 0x21fb58u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 3));
label_21fb5c:
    // 0x21fb5c: 0x92070054  lbu         $a3, 0x54($s0)
    ctx->pc = 0x21fb5cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x21fb60: 0x30e400ff  andi        $a0, $a3, 0xFF
    ctx->pc = 0x21fb60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x21fb64: 0x1480000d  bnez        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x21FB64u;
    {
        const bool branch_taken_0x21fb64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x21fb64) {
            ctx->pc = 0x21FB9Cu;
            goto label_21fb9c;
        }
    }
    ctx->pc = 0x21FB6Cu;
    // 0x21fb6c: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x21fb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21fb70: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x21fb70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21fb74: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x21fb74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x21fb78: 0x84e5000c  lh          $a1, 0xC($a3)
    ctx->pc = 0x21fb78u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x21fb7c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x21fb7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21fb80: 0xc08698c  jal         func_21A630
    ctx->pc = 0x21FB80u;
    SET_GPR_U32(ctx, 31, 0x21FB88u);
    ctx->pc = 0x21A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A630u, 0x21FB80u, 0x21FB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FB88u;
label_21fb88:
    // 0x21fb88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21fb88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fb8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21fb8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fb90: 0xc089638  jal         func_2258E0
    ctx->pc = 0x21FB90u;
    SET_GPR_U32(ctx, 31, 0x21FB98u);
    ctx->pc = 0x2258E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2258E0u, 0x21FB90u, 0x21FB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FB98u;
label_21fb98:
    // 0x21fb98: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x21fb98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21fb9c:
    // 0x21fb9c: 0x86040002  lh          $a0, 0x2($s0)
    ctx->pc = 0x21fb9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x21fba0: 0xc087d70  jal         func_21F5C0
    ctx->pc = 0x21FBA0u;
    SET_GPR_U32(ctx, 31, 0x21FBA8u);
    ctx->pc = 0x21F5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F5C0u, 0x21FBA0u, 0x21FBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FBA8u;
label_21fba8:
    // 0x21fba8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x21fba8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fbac: 0xa7a600de  sh          $a2, 0xDE($sp)
    ctx->pc = 0x21fbacu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 222), (uint16_t)GPR_U32(ctx, 6));
    // 0x21fbb0: 0x87a500de  lh          $a1, 0xDE($sp)
    ctx->pc = 0x21fbb0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 222)));
    // 0x21fbb4: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x21fbb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x21fbb8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21fbb8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21fbbc: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x21fbbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21fbc0: 0x1085000f  beq         $a0, $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x21FBC0u;
    {
        const bool branch_taken_0x21fbc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x21fbc0) {
            ctx->pc = 0x21FC00u;
            goto label_21fc00;
        }
    }
    ctx->pc = 0x21FBC8u;
    // 0x21fbc8: 0x86040002  lh          $a0, 0x2($s0)
    ctx->pc = 0x21fbc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x21fbcc: 0xc087d90  jal         func_21F640
    ctx->pc = 0x21FBCCu;
    SET_GPR_U32(ctx, 31, 0x21FBD4u);
    ctx->pc = 0x21F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F640u, 0x21FBCCu, 0x21FBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FBD4u;
label_21fbd4:
    // 0x21fbd4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x21fbd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fbd8: 0xa7a500e0  sh          $a1, 0xE0($sp)
    ctx->pc = 0x21fbd8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 224), (uint16_t)GPR_U32(ctx, 5));
    // 0x21fbdc: 0xc0915c8  jal         func_245720
    ctx->pc = 0x21FBDCu;
    SET_GPR_U32(ctx, 31, 0x21FBE4u);
    ctx->pc = 0x245720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245720u, 0x21FBDCu, 0x21FBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FBE4u;
label_21fbe4:
    // 0x21fbe4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x21fbe4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fbe8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21fbe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21fbec: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21fbecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21fbf0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21FBF0u;
    {
        const bool branch_taken_0x21fbf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21fbf0) {
            ctx->pc = 0x21FC00u;
            goto label_21fc00;
        }
    }
    ctx->pc = 0x21FBF8u;
    // 0x21fbf8: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x21fbf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21fbfc: 0xa7a400e0  sh          $a0, 0xE0($sp)
    ctx->pc = 0x21fbfcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 224), (uint16_t)GPR_U32(ctx, 4));
label_21fc00:
    // 0x21fc00: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x21fc00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21fc04: 0x90a30058  lbu         $v1, 0x58($a1)
    ctx->pc = 0x21fc04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 88)));
    // 0x21fc08: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21fc08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21fc0c: 0x24050035  addiu       $a1, $zero, 0x35
    ctx->pc = 0x21fc0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x21fc10: 0x1085004b  beq         $a0, $a1, . + 4 + (0x4B << 2)
    ctx->pc = 0x21FC10u;
    {
        const bool branch_taken_0x21fc10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x21fc10) {
            ctx->pc = 0x21FD40u;
            goto label_21fd40;
        }
    }
    ctx->pc = 0x21FC18u;
    // 0x21fc18: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x21fc18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21fc1c: 0x90660058  lbu         $a2, 0x58($v1)
    ctx->pc = 0x21fc1cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x21fc20: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x21fc20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x21fc24: 0x24030036  addiu       $v1, $zero, 0x36
    ctx->pc = 0x21fc24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x21fc28: 0x10a30045  beq         $a1, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x21FC28u;
    {
        const bool branch_taken_0x21fc28 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x21fc28) {
            ctx->pc = 0x21FD40u;
            goto label_21fd40;
        }
    }
    ctx->pc = 0x21FC30u;
    // 0x21fc30: 0x86060070  lh          $a2, 0x70($s0)
    ctx->pc = 0x21fc30u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x21fc34: 0x6243c  dsll32      $a0, $a2, 16
    ctx->pc = 0x21fc34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 16));
    // 0x21fc38: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21fc38u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21fc3c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x21fc3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21fc40: 0x1086003f  beq         $a0, $a2, . + 4 + (0x3F << 2)
    ctx->pc = 0x21FC40u;
    {
        const bool branch_taken_0x21fc40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        if (branch_taken_0x21fc40) {
            ctx->pc = 0x21FD40u;
            goto label_21fd40;
        }
    }
    ctx->pc = 0x21FC48u;
    // 0x21fc48: 0x86050072  lh          $a1, 0x72($s0)
    ctx->pc = 0x21fc48u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 114)));
    // 0x21fc4c: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x21fc4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x21fc50: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21fc50u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21fc54: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x21fc54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21fc58: 0x10650039  beq         $v1, $a1, . + 4 + (0x39 << 2)
    ctx->pc = 0x21FC58u;
    {
        const bool branch_taken_0x21fc58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x21fc58) {
            ctx->pc = 0x21FD40u;
            goto label_21fd40;
        }
    }
    ctx->pc = 0x21FC60u;
    // 0x21fc60: 0x86070070  lh          $a3, 0x70($s0)
    ctx->pc = 0x21fc60u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x21fc64: 0x7243c  dsll32      $a0, $a3, 16
    ctx->pc = 0x21fc64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (32 + 16));
    // 0x21fc68: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21fc68u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21fc6c: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x21fc6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21fc70: 0x84a6000a  lh          $a2, 0xA($a1)
    ctx->pc = 0x21fc70u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x21fc74: 0x61c3c  dsll32      $v1, $a2, 16
    ctx->pc = 0x21fc74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 16));
    // 0x21fc78: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21fc78u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21fc7c: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21FC7Cu;
    {
        const bool branch_taken_0x21fc7c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21fc7c) {
            ctx->pc = 0x21FCA8u;
            goto label_21fca8;
        }
    }
    ctx->pc = 0x21FC84u;
    // 0x21fc84: 0x86040072  lh          $a0, 0x72($s0)
    ctx->pc = 0x21fc84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 114)));
    // 0x21fc88: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x21fc88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x21fc8c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x21fc8cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x21fc90: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x21fc90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21fc94: 0x84c4000c  lh          $a0, 0xC($a2)
    ctx->pc = 0x21fc94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x21fc98: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x21fc98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x21fc9c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21fc9cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21fca0: 0x10a30027  beq         $a1, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x21FCA0u;
    {
        const bool branch_taken_0x21fca0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x21fca0) {
            ctx->pc = 0x21FD40u;
            goto label_21fd40;
        }
    }
    ctx->pc = 0x21FCA8u;
label_21fca8:
    // 0x21fca8: 0x86050070  lh          $a1, 0x70($s0)
    ctx->pc = 0x21fca8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x21fcac: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x21fcacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21fcb0: 0xa4c5000a  sh          $a1, 0xA($a2)
    ctx->pc = 0x21fcb0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x21fcb4: 0x86030072  lh          $v1, 0x72($s0)
    ctx->pc = 0x21fcb4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 114)));
    // 0x21fcb8: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x21fcb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21fcbc: 0xa4a3000c  sh          $v1, 0xC($a1)
    ctx->pc = 0x21fcbcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x21fcc0: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x21fcc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21fcc4: 0x84c3000a  lh          $v1, 0xA($a2)
    ctx->pc = 0x21fcc4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x21fcc8: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x21fcc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x21fccc: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x21fcccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21fcd0: 0xa4e30032  sh          $v1, 0x32($a3)
    ctx->pc = 0x21fcd0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 50), (uint16_t)GPR_U32(ctx, 3));
    // 0x21fcd4: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x21fcd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21fcd8: 0x84a6000c  lh          $a2, 0xC($a1)
    ctx->pc = 0x21fcd8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x21fcdc: 0x63900  sll         $a3, $a2, 4
    ctx->pc = 0x21fcdcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x21fce0: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x21fce0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21fce4: 0xa4a70036  sh          $a3, 0x36($a1)
    ctx->pc = 0x21fce4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 54), (uint16_t)GPR_U32(ctx, 7));
    // 0x21fce8: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x21fce8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21fcec: 0x8466000a  lh          $a2, 0xA($v1)
    ctx->pc = 0x21fcecu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x21fcf0: 0x63900  sll         $a3, $a2, 4
    ctx->pc = 0x21fcf0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x21fcf4: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x21fcf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21fcf8: 0xa4870032  sh          $a3, 0x32($a0)
    ctx->pc = 0x21fcf8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 50), (uint16_t)GPR_U32(ctx, 7));
    // 0x21fcfc: 0x71c3c  dsll32      $v1, $a3, 16
    ctx->pc = 0x21fcfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << (32 + 16));
    // 0x21fd00: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21fd00u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21fd04: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x21fd04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21fd08: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x21fd08u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x21fd0c: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x21fd0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21fd10: 0x84e3000c  lh          $v1, 0xC($a3)
    ctx->pc = 0x21fd10u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x21fd14: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x21fd14u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x21fd18: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x21fd18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21fd1c: 0xa4c50036  sh          $a1, 0x36($a2)
    ctx->pc = 0x21fd1cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 54), (uint16_t)GPR_U32(ctx, 5));
    // 0x21fd20: 0x53c3c  dsll32      $a3, $a1, 16
    ctx->pc = 0x21fd20u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) << (32 + 16));
    // 0x21fd24: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x21fd24u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x21fd28: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x21fd28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21fd2c: 0xa4670004  sh          $a3, 0x4($v1)
    ctx->pc = 0x21fd2cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 7));
    // 0x21fd30: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x21fd30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21fd34: 0xa6040070  sh          $a0, 0x70($s0)
    ctx->pc = 0x21fd34u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 112), (uint16_t)GPR_U32(ctx, 4));
    // 0x21fd38: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x21fd38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21fd3c: 0xa6030072  sh          $v1, 0x72($s0)
    ctx->pc = 0x21fd3cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 114), (uint16_t)GPR_U32(ctx, 3));
label_21fd40:
    // 0x21fd40: 0x8e07006c  lw          $a3, 0x6C($s0)
    ctx->pc = 0x21fd40u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x21fd44: 0x24e60001  addiu       $a2, $a3, 0x1
    ctx->pc = 0x21fd44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x21fd48: 0xae06006c  sw          $a2, 0x6C($s0)
    ctx->pc = 0x21fd48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 6));
    // 0x21fd4c: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x21fd4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21fd50: 0xc0864c0  jal         func_219300
    ctx->pc = 0x21FD50u;
    SET_GPR_U32(ctx, 31, 0x21FD58u);
    ctx->pc = 0x219300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219300u, 0x21FD50u, 0x21FD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FD58u;
label_21fd58:
    // 0x21fd58: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x21fd58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fd5c: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x21fd5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21fd60: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x21fd60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fd64: 0xc08658c  jal         func_219630
    ctx->pc = 0x21FD64u;
    SET_GPR_U32(ctx, 31, 0x21FD6Cu);
    ctx->pc = 0x219630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219630u, 0x21FD64u, 0x21FD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FD6Cu;
label_21fd6c:
    // 0x21fd6c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x21fd6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fd70: 0x30a7ffff  andi        $a3, $a1, 0xFFFF
    ctx->pc = 0x21fd70u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x21fd74: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x21fd74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21fd78: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x21fd78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x21fd7c: 0xa4a70008  sh          $a3, 0x8($a1)
    ctx->pc = 0x21fd7cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 7));
    // 0x21fd80: 0x9606003c  lhu         $a2, 0x3C($s0)
    ctx->pc = 0x21fd80u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x21fd84: 0x30c7ffff  andi        $a3, $a2, 0xFFFF
    ctx->pc = 0x21fd84u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x21fd88: 0x18e00008  blez        $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x21FD88u;
    {
        const bool branch_taken_0x21fd88 = (GPR_S64(ctx, 7) <= 0);
        if (branch_taken_0x21fd88) {
            ctx->pc = 0x21FDACu;
            goto label_21fdac;
        }
    }
    ctx->pc = 0x21FD90u;
    // 0x21fd90: 0x9608003c  lhu         $t0, 0x3C($s0)
    ctx->pc = 0x21fd90u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x21fd94: 0x2506ffff  addiu       $a2, $t0, -0x1
    ctx->pc = 0x21fd94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x21fd98: 0xa606003c  sh          $a2, 0x3C($s0)
    ctx->pc = 0x21fd98u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 60), (uint16_t)GPR_U32(ctx, 6));
    // 0x21fd9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21fd9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fda0: 0xc087db8  jal         func_21F6E0
    ctx->pc = 0x21FDA0u;
    SET_GPR_U32(ctx, 31, 0x21FDA8u);
    ctx->pc = 0x21F6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F6E0u, 0x21FDA0u, 0x21FDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FDA8u;
label_21fda8:
    // 0x21fda8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x21fda8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21fdac:
    // 0x21fdac: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x21fdacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21fdb0: 0x84c3004c  lh          $v1, 0x4C($a2)
    ctx->pc = 0x21fdb0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 76)));
    // 0x21fdb4: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x21fdb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21fdb8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x21fdb8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x21fdbc: 0x18a00043  blez        $a1, . + 4 + (0x43 << 2)
    ctx->pc = 0x21FDBCu;
    {
        const bool branch_taken_0x21fdbc = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x21fdbc) {
            ctx->pc = 0x21FECCu;
            goto label_21fecc;
        }
    }
    ctx->pc = 0x21FDC4u;
    // 0x21fdc4: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x21fdc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21fdc8: 0x84b50032  lh          $s5, 0x32($a1)
    ctx->pc = 0x21fdc8u;
    SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 50)));
    // 0x21fdcc: 0x153c3c  dsll32      $a3, $s5, 16
    ctx->pc = 0x21fdccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 21) << (32 + 16));
    // 0x21fdd0: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x21fdd0u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x21fdd4: 0x24e60004  addiu       $a2, $a3, 0x4
    ctx->pc = 0x21fdd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x21fdd8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x21fdd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21fddc: 0x30c40007  andi        $a0, $a2, 0x7
    ctx->pc = 0x21fddcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
    // 0x21fde0: 0x4c10005  bgez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x21FDE0u;
    {
        const bool branch_taken_0x21fde0 = (GPR_S64(ctx, 6) >= 0);
        if (branch_taken_0x21fde0) {
            ctx->pc = 0x21FDF8u;
            goto label_21fdf8;
        }
    }
    ctx->pc = 0x21FDE8u;
    // 0x21fde8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21FDE8u;
    {
        const bool branch_taken_0x21fde8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x21fde8) {
            ctx->pc = 0x21FDF8u;
            goto label_21fdf8;
        }
    }
    ctx->pc = 0x21FDF0u;
    // 0x21fdf0: 0x2485fff8  addiu       $a1, $a0, -0x8
    ctx->pc = 0x21fdf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
    // 0x21fdf4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x21fdf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_21fdf8:
    // 0x21fdf8: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x21FDF8u;
    {
        const bool branch_taken_0x21fdf8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x21fdf8) {
            ctx->pc = 0x21FE20u;
            goto label_21fe20;
        }
    }
    ctx->pc = 0x21FE00u;
    // 0x21fe00: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x21fe00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21fe04: 0x8ce60008  lw          $a2, 0x8($a3)
    ctx->pc = 0x21fe04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x21fe08: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x21fe08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fe0c: 0xc08259c  jal         func_209670
    ctx->pc = 0x21FE0Cu;
    SET_GPR_U32(ctx, 31, 0x21FE14u);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x21FE0Cu, 0x21FE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FE14u;
label_21fe14:
    // 0x21fe14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21fe14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fe18: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x21FE18u;
    {
        const bool branch_taken_0x21fe18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21fe18) {
            ctx->pc = 0x21FE74u;
            goto label_21fe74;
        }
    }
    ctx->pc = 0x21FE20u;
label_21fe20:
    // 0x21fe20: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x21fe20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21fe24: 0x84a70032  lh          $a3, 0x32($a1)
    ctx->pc = 0x21fe24u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 50)));
    // 0x21fe28: 0x7243c  dsll32      $a0, $a3, 16
    ctx->pc = 0x21fe28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (32 + 16));
    // 0x21fe2c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21fe2cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21fe30: 0x24860008  addiu       $a2, $a0, 0x8
    ctx->pc = 0x21fe30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x21fe34: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x21fe34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21fe38: 0x30c70007  andi        $a3, $a2, 0x7
    ctx->pc = 0x21fe38u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
    // 0x21fe3c: 0x4c10005  bgez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x21FE3Cu;
    {
        const bool branch_taken_0x21fe3c = (GPR_S64(ctx, 6) >= 0);
        if (branch_taken_0x21fe3c) {
            ctx->pc = 0x21FE54u;
            goto label_21fe54;
        }
    }
    ctx->pc = 0x21FE44u;
    // 0x21fe44: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x21FE44u;
    {
        const bool branch_taken_0x21fe44 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x21fe44) {
            ctx->pc = 0x21FE54u;
            goto label_21fe54;
        }
    }
    ctx->pc = 0x21FE4Cu;
    // 0x21fe4c: 0x24e4fff8  addiu       $a0, $a3, -0x8
    ctx->pc = 0x21fe4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967288));
    // 0x21fe50: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x21fe50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_21fe54:
    // 0x21fe54: 0x14e00007  bnez        $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x21FE54u;
    {
        const bool branch_taken_0x21fe54 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x21fe54) {
            ctx->pc = 0x21FE74u;
            goto label_21fe74;
        }
    }
    ctx->pc = 0x21FE5Cu;
    // 0x21fe5c: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x21fe5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21fe60: 0x8ca60008  lw          $a2, 0x8($a1)
    ctx->pc = 0x21fe60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x21fe64: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x21fe64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fe68: 0xc082584  jal         func_209610
    ctx->pc = 0x21FE68u;
    SET_GPR_U32(ctx, 31, 0x21FE70u);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x21FE68u, 0x21FE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FE70u;
label_21fe70:
    // 0x21fe70: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x21fe70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21fe74:
    // 0x21fe74: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x21fe74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21fe78: 0x84850032  lh          $a1, 0x32($a0)
    ctx->pc = 0x21fe78u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 50)));
    // 0x21fe7c: 0x24a90001  addiu       $t1, $a1, 0x1
    ctx->pc = 0x21fe7cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x21fe80: 0xa4890032  sh          $t1, 0x32($a0)
    ctx->pc = 0x21fe80u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 50), (uint16_t)GPR_U32(ctx, 9));
    // 0x21fe84: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x21fe84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21fe88: 0x84a7004c  lh          $a3, 0x4C($a1)
    ctx->pc = 0x21fe88u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 76)));
    // 0x21fe8c: 0x24e6ffff  addiu       $a2, $a3, -0x1
    ctx->pc = 0x21fe8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x21fe90: 0xa4a6004c  sh          $a2, 0x4C($a1)
    ctx->pc = 0x21fe90u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 76), (uint16_t)GPR_U32(ctx, 6));
    // 0x21fe94: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x21fe94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21fe98: 0x8485004c  lh          $a1, 0x4C($a0)
    ctx->pc = 0x21fe98u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x21fe9c: 0x5443c  dsll32      $t0, $a1, 16
    ctx->pc = 0x21fe9cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) << (32 + 16));
    // 0x21fea0: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x21fea0u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x21fea4: 0x15000009  bnez        $t0, . + 4 + (0x9 << 2)
    ctx->pc = 0x21FEA4u;
    {
        const bool branch_taken_0x21fea4 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x21fea4) {
            ctx->pc = 0x21FECCu;
            goto label_21fecc;
        }
    }
    ctx->pc = 0x21FEACu;
    // 0x21feac: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x21feacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21feb0: 0x8ce50008  lw          $a1, 0x8($a3)
    ctx->pc = 0x21feb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x21feb4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x21feb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21feb8: 0xc082584  jal         func_209610
    ctx->pc = 0x21FEB8u;
    SET_GPR_U32(ctx, 31, 0x21FEC0u);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x21FEB8u, 0x21FEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FEC0u;
label_21fec0:
    // 0x21fec0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x21fec0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fec4: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x21fec4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21fec8: 0xa4e00032  sh          $zero, 0x32($a3)
    ctx->pc = 0x21fec8u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 50), (uint16_t)GPR_U32(ctx, 0));
label_21fecc:
    // 0x21fecc: 0x86030154  lh          $v1, 0x154($s0)
    ctx->pc = 0x21feccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 340)));
    // 0x21fed0: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x21fed0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21fed4: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x21fed4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x21fed8: 0x10c00145  beqz        $a2, . + 4 + (0x145 << 2)
    ctx->pc = 0x21FED8u;
    {
        const bool branch_taken_0x21fed8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x21fed8) {
            ctx->pc = 0x2203F0u;
            goto label_2203f0;
        }
    }
    ctx->pc = 0x21FEE0u;
    // 0x21fee0: 0x92050054  lbu         $a1, 0x54($s0)
    ctx->pc = 0x21fee0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x21fee4: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x21fee4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x21fee8: 0x14800141  bnez        $a0, . + 4 + (0x141 << 2)
    ctx->pc = 0x21FEE8u;
    {
        const bool branch_taken_0x21fee8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x21fee8) {
            ctx->pc = 0x2203F0u;
            goto label_2203f0;
        }
    }
    ctx->pc = 0x21FEF0u;
    // 0x21fef0: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x21fef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21fef4: 0x90640058  lbu         $a0, 0x58($v1)
    ctx->pc = 0x21fef4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x21fef8: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x21fef8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x21fefc: 0x24030037  addiu       $v1, $zero, 0x37
    ctx->pc = 0x21fefcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x21ff00: 0x10c3013b  beq         $a2, $v1, . + 4 + (0x13B << 2)
    ctx->pc = 0x21FF00u;
    {
        const bool branch_taken_0x21ff00 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x21ff00) {
            ctx->pc = 0x2203F0u;
            goto label_2203f0;
        }
    }
    ctx->pc = 0x21FF08u;
    // 0x21ff08: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x21ff08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21ff0c: 0x90850058  lbu         $a1, 0x58($a0)
    ctx->pc = 0x21ff0cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x21ff10: 0x30a700ff  andi        $a3, $a1, 0xFF
    ctx->pc = 0x21ff10u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x21ff14: 0x24060039  addiu       $a2, $zero, 0x39
    ctx->pc = 0x21ff14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x21ff18: 0x10e60135  beq         $a3, $a2, . + 4 + (0x135 << 2)
    ctx->pc = 0x21FF18u;
    {
        const bool branch_taken_0x21ff18 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        if (branch_taken_0x21ff18) {
            ctx->pc = 0x2203F0u;
            goto label_2203f0;
        }
    }
    ctx->pc = 0x21FF20u;
    // 0x21ff20: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x21ff20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21ff24: 0x90670058  lbu         $a3, 0x58($v1)
    ctx->pc = 0x21ff24u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x21ff28: 0x30e500ff  andi        $a1, $a3, 0xFF
    ctx->pc = 0x21ff28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x21ff2c: 0xa6050158  sh          $a1, 0x158($s0)
    ctx->pc = 0x21ff2cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 344), (uint16_t)GPR_U32(ctx, 5));
    // 0x21ff30: 0x92060034  lbu         $a2, 0x34($s0)
    ctx->pc = 0x21ff30u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x21ff34: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x21ff34u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x21ff38: 0xa607015a  sh          $a3, 0x15A($s0)
    ctx->pc = 0x21ff38u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 346), (uint16_t)GPR_U32(ctx, 7));
    // 0x21ff3c: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x21ff3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21ff40: 0x8466001c  lh          $a2, 0x1C($v1)
    ctx->pc = 0x21ff40u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x21ff44: 0xa7a600e6  sh          $a2, 0xE6($sp)
    ctx->pc = 0x21ff44u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 230), (uint16_t)GPR_U32(ctx, 6));
    // 0x21ff48: 0x86040154  lh          $a0, 0x154($s0)
    ctx->pc = 0x21ff48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 340)));
    // 0x21ff4c: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x21ff4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x21ff50: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x21ff50u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x21ff54: 0x30a3000f  andi        $v1, $a1, 0xF
    ctx->pc = 0x21ff54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
    // 0x21ff58: 0x106000cb  beqz        $v1, . + 4 + (0xCB << 2)
    ctx->pc = 0x21FF58u;
    {
        const bool branch_taken_0x21ff58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ff58) {
            ctx->pc = 0x220288u;
            goto label_220288;
        }
    }
    ctx->pc = 0x21FF60u;
    // 0x21ff60: 0x86040154  lh          $a0, 0x154($s0)
    ctx->pc = 0x21ff60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 340)));
    // 0x21ff64: 0x3085000f  andi        $a1, $a0, 0xF
    ctx->pc = 0x21ff64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x21ff68: 0xa7a500e8  sh          $a1, 0xE8($sp)
    ctx->pc = 0x21ff68u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 232), (uint16_t)GPR_U32(ctx, 5));
    // 0x21ff6c: 0x87a400e8  lh          $a0, 0xE8($sp)
    ctx->pc = 0x21ff6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x21ff70: 0x43c3c  dsll32      $a3, $a0, 16
    ctx->pc = 0x21ff70u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) << (32 + 16));
    // 0x21ff74: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x21ff74u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x21ff78: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x21ff78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21ff7c: 0x10e40079  beq         $a3, $a0, . + 4 + (0x79 << 2)
    ctx->pc = 0x21FF7Cu;
    {
        const bool branch_taken_0x21ff7c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 4));
        if (branch_taken_0x21ff7c) {
            ctx->pc = 0x220164u;
            goto label_220164;
        }
    }
    ctx->pc = 0x21FF84u;
    // 0x21ff84: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x21ff84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21ff88: 0x10e60052  beq         $a3, $a2, . + 4 + (0x52 << 2)
    ctx->pc = 0x21FF88u;
    {
        const bool branch_taken_0x21ff88 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        if (branch_taken_0x21ff88) {
            ctx->pc = 0x2200D4u;
            goto label_2200d4;
        }
    }
    ctx->pc = 0x21FF90u;
    // 0x21ff90: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x21ff90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21ff94: 0x10e5002b  beq         $a3, $a1, . + 4 + (0x2B << 2)
    ctx->pc = 0x21FF94u;
    {
        const bool branch_taken_0x21ff94 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 5));
        if (branch_taken_0x21ff94) {
            ctx->pc = 0x220044u;
            goto label_220044;
        }
    }
    ctx->pc = 0x21FF9Cu;
    // 0x21ff9c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21ff9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ffa0: 0x10e40003  beq         $a3, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21FFA0u;
    {
        const bool branch_taken_0x21ffa0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 4));
        if (branch_taken_0x21ffa0) {
            ctx->pc = 0x21FFB0u;
            goto label_21ffb0;
        }
    }
    ctx->pc = 0x21FFA8u;
    // 0x21ffa8: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x21FFA8u;
    {
        const bool branch_taken_0x21ffa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ffa8) {
            ctx->pc = 0x2201ECu;
            goto label_2201ec;
        }
    }
    ctx->pc = 0x21FFB0u;
label_21ffb0:
    // 0x21ffb0: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x21ffb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21ffb4: 0x8c64002c  lw          $a0, 0x2C($v1)
    ctx->pc = 0x21ffb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x21ffb8: 0x4a03c  dsll32      $s4, $a0, 0
    ctx->pc = 0x21ffb8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) << (32 + 0));
    // 0x21ffbc: 0x14a03e  dsrl32      $s4, $s4, 0
    ctx->pc = 0x21ffbcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) >> (32 + 0));
    // 0x21ffc0: 0x878395e0  lh          $v1, -0x6A20($gp)
    ctx->pc = 0x21ffc0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940128)));
    // 0x21ffc4: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x21ffc4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21ffc8: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x21ffc8u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x21ffcc: 0x62040  sll         $a0, $a2, 1
    ctx->pc = 0x21ffccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x21ffd0: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x21ffd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x21ffd4: 0x24a57390  addiu       $a1, $a1, 0x7390
    ctx->pc = 0x21ffd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29584));
    // 0x21ffd8: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x21ffd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x21ffdc: 0x84930000  lh          $s3, 0x0($a0)
    ctx->pc = 0x21ffdcu;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x21ffe0: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x21ffe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x21ffe4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21ffe4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21ffe8: 0x3c070004  lui         $a3, 0x4
    ctx->pc = 0x21ffe8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4 << 16));
    // 0x21ffec: 0xe3001a  div         $zero, $a3, $v1
    ctx->pc = 0x21ffecu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x21fff0: 0x0  nop
    ctx->pc = 0x21fff0u;
    // NOP
    // 0x21fff4: 0x0  nop
    ctx->pc = 0x21fff4u;
    // NOP
    // 0x21fff8: 0x3012  mflo        $a2
    ctx->pc = 0x21fff8u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x21fffc: 0x8e090150  lw          $t1, 0x150($s0)
    ctx->pc = 0x21fffcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220000: 0xad26002c  sw          $a2, 0x2C($t1)
    ctx->pc = 0x220000u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 44), GPR_U32(ctx, 6));
    // 0x220004: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x220004u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220008: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x220008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22000c: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x22000cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x220010: 0xc08743c  jal         func_21D0F0
    ctx->pc = 0x220010u;
    SET_GPR_U32(ctx, 31, 0x220018u);
    ctx->pc = 0x21D0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D0F0u, 0x220010u, 0x220018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220018u;
label_220018:
    // 0x220018: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x220018u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22001c: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x22001cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x220020: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x220020u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x220024: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x220024u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220028: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x220028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22002c: 0xac74002c  sw          $s4, 0x2C($v1)
    ctx->pc = 0x22002cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 20));
    // 0x220030: 0x87a400e6  lh          $a0, 0xE6($sp)
    ctx->pc = 0x220030u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 230)));
    // 0x220034: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x220034u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220038: 0xa4a4001c  sh          $a0, 0x1C($a1)
    ctx->pc = 0x220038u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 28), (uint16_t)GPR_U32(ctx, 4));
    // 0x22003c: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x22003Cu;
    {
        const bool branch_taken_0x22003c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22003c) {
            ctx->pc = 0x2201ECu;
            goto label_2201ec;
        }
    }
    ctx->pc = 0x220044u;
label_220044:
    // 0x220044: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x220044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220048: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x220048u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x22004c: 0x6a03c  dsll32      $s4, $a2, 0
    ctx->pc = 0x22004cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 6) << (32 + 0));
    // 0x220050: 0x14a03e  dsrl32      $s4, $s4, 0
    ctx->pc = 0x220050u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) >> (32 + 0));
    // 0x220054: 0x878595e0  lh          $a1, -0x6A20($gp)
    ctx->pc = 0x220054u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940128)));
    // 0x220058: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x220058u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x22005c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22005cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x220060: 0x33840  sll         $a3, $v1, 1
    ctx->pc = 0x220060u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x220064: 0x3c080027  lui         $t0, 0x27
    ctx->pc = 0x220064u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)39 << 16));
    // 0x220068: 0x25087390  addiu       $t0, $t0, 0x7390
    ctx->pc = 0x220068u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 29584));
    // 0x22006c: 0x1073021  addu        $a2, $t0, $a3
    ctx->pc = 0x22006cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x220070: 0x84c30000  lh          $v1, 0x0($a2)
    ctx->pc = 0x220070u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x220074: 0x33c3c  dsll32      $a3, $v1, 16
    ctx->pc = 0x220074u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) << (32 + 16));
    // 0x220078: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x220078u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x22007c: 0x3c050004  lui         $a1, 0x4
    ctx->pc = 0x22007cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4 << 16));
    // 0x220080: 0xa7001a  div         $zero, $a1, $a3
    ctx->pc = 0x220080u;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x220084: 0x0  nop
    ctx->pc = 0x220084u;
    // NOP
    // 0x220088: 0x0  nop
    ctx->pc = 0x220088u;
    // NOP
    // 0x22008c: 0x2012  mflo        $a0
    ctx->pc = 0x22008cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x220090: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x220090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220094: 0xac64002c  sw          $a0, 0x2C($v1)
    ctx->pc = 0x220094u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 4));
    // 0x220098: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x220098u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22009c: 0x24054000  addiu       $a1, $zero, 0x4000
    ctx->pc = 0x22009cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x2200a0: 0xc08743c  jal         func_21D0F0
    ctx->pc = 0x2200A0u;
    SET_GPR_U32(ctx, 31, 0x2200A8u);
    ctx->pc = 0x21D0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D0F0u, 0x2200A0u, 0x2200A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2200A8u;
label_2200a8:
    // 0x2200a8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2200a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2200ac: 0x8243c  dsll32      $a0, $t0, 16
    ctx->pc = 0x2200acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) << (32 + 16));
    // 0x2200b0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2200b0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2200b4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2200b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2200b8: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x2200b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2200bc: 0xacf4002c  sw          $s4, 0x2C($a3)
    ctx->pc = 0x2200bcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 44), GPR_U32(ctx, 20));
    // 0x2200c0: 0x87a300e6  lh          $v1, 0xE6($sp)
    ctx->pc = 0x2200c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 230)));
    // 0x2200c4: 0x8e080150  lw          $t0, 0x150($s0)
    ctx->pc = 0x2200c4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2200c8: 0xa503001c  sh          $v1, 0x1C($t0)
    ctx->pc = 0x2200c8u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x2200cc: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x2200CCu;
    {
        const bool branch_taken_0x2200cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2200cc) {
            ctx->pc = 0x2201ECu;
            goto label_2201ec;
        }
    }
    ctx->pc = 0x2200D4u;
label_2200d4:
    // 0x2200d4: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x2200d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2200d8: 0x8cc4002c  lw          $a0, 0x2C($a2)
    ctx->pc = 0x2200d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 44)));
    // 0x2200dc: 0x4a03c  dsll32      $s4, $a0, 0
    ctx->pc = 0x2200dcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) << (32 + 0));
    // 0x2200e0: 0x14a03e  dsrl32      $s4, $s4, 0
    ctx->pc = 0x2200e0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) >> (32 + 0));
    // 0x2200e4: 0x878395e0  lh          $v1, -0x6A20($gp)
    ctx->pc = 0x2200e4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940128)));
    // 0x2200e8: 0x33c3c  dsll32      $a3, $v1, 16
    ctx->pc = 0x2200e8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2200ec: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x2200ecu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x2200f0: 0x72040  sll         $a0, $a3, 1
    ctx->pc = 0x2200f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x2200f4: 0x3c150027  lui         $s5, 0x27
    ctx->pc = 0x2200f4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)39 << 16));
    // 0x2200f8: 0x26b57390  addiu       $s5, $s5, 0x7390
    ctx->pc = 0x2200f8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 29584));
    // 0x2200fc: 0x2a43021  addu        $a2, $s5, $a0
    ctx->pc = 0x2200fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x220100: 0x84c70000  lh          $a3, 0x0($a2)
    ctx->pc = 0x220100u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x220104: 0x7243c  dsll32      $a0, $a3, 16
    ctx->pc = 0x220104u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (32 + 16));
    // 0x220108: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x220108u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22010c: 0x3c050004  lui         $a1, 0x4
    ctx->pc = 0x22010cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4 << 16));
    // 0x220110: 0xa4001a  div         $zero, $a1, $a0
    ctx->pc = 0x220110u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x220114: 0x0  nop
    ctx->pc = 0x220114u;
    // NOP
    // 0x220118: 0x0  nop
    ctx->pc = 0x220118u;
    // NOP
    // 0x22011c: 0x3012  mflo        $a2
    ctx->pc = 0x22011cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x220120: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x220120u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220124: 0xac66002c  sw          $a2, 0x2C($v1)
    ctx->pc = 0x220124u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 6));
    // 0x220128: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x220128u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22012c: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x22012cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x220130: 0xc08743c  jal         func_21D0F0
    ctx->pc = 0x220130u;
    SET_GPR_U32(ctx, 31, 0x220138u);
    ctx->pc = 0x21D0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D0F0u, 0x220130u, 0x220138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220138u;
label_220138:
    // 0x220138: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x220138u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22013c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x22013cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x220140: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x220140u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x220144: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x220144u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220148: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x220148u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22014c: 0xacb4002c  sw          $s4, 0x2C($a1)
    ctx->pc = 0x22014cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 44), GPR_U32(ctx, 20));
    // 0x220150: 0x87a400e6  lh          $a0, 0xE6($sp)
    ctx->pc = 0x220150u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 230)));
    // 0x220154: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x220154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220158: 0xa464001c  sh          $a0, 0x1C($v1)
    ctx->pc = 0x220158u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 4));
    // 0x22015c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x22015Cu;
    {
        const bool branch_taken_0x22015c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22015c) {
            ctx->pc = 0x2201ECu;
            goto label_2201ec;
        }
    }
    ctx->pc = 0x220164u;
label_220164:
    // 0x220164: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x220164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220168: 0x8c85002c  lw          $a1, 0x2C($a0)
    ctx->pc = 0x220168u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x22016c: 0x5a03c  dsll32      $s4, $a1, 0
    ctx->pc = 0x22016cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) << (32 + 0));
    // 0x220170: 0x14a03e  dsrl32      $s4, $s4, 0
    ctx->pc = 0x220170u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) >> (32 + 0));
    // 0x220174: 0x878495e0  lh          $a0, -0x6A20($gp)
    ctx->pc = 0x220174u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940128)));
    // 0x220178: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x220178u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22017c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22017cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x220180: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x220180u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x220184: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x220184u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x220188: 0x24a57390  addiu       $a1, $a1, 0x7390
    ctx->pc = 0x220188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29584));
    // 0x22018c: 0xa33021  addu        $a2, $a1, $v1
    ctx->pc = 0x22018cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x220190: 0x84c30000  lh          $v1, 0x0($a2)
    ctx->pc = 0x220190u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x220194: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x220194u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x220198: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x220198u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22019c: 0x3c080004  lui         $t0, 0x4
    ctx->pc = 0x22019cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)4 << 16));
    // 0x2201a0: 0x105001a  div         $zero, $t0, $a1
    ctx->pc = 0x2201a0u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 8);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2201a4: 0x0  nop
    ctx->pc = 0x2201a4u;
    // NOP
    // 0x2201a8: 0x0  nop
    ctx->pc = 0x2201a8u;
    // NOP
    // 0x2201ac: 0x2012  mflo        $a0
    ctx->pc = 0x2201acu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2201b0: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x2201b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2201b4: 0xacc4002c  sw          $a0, 0x2C($a2)
    ctx->pc = 0x2201b4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 44), GPR_U32(ctx, 4));
    // 0x2201b8: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x2201b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2201bc: 0x24052000  addiu       $a1, $zero, 0x2000
    ctx->pc = 0x2201bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x2201c0: 0xc08743c  jal         func_21D0F0
    ctx->pc = 0x2201C0u;
    SET_GPR_U32(ctx, 31, 0x2201C8u);
    ctx->pc = 0x21D0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D0F0u, 0x2201C0u, 0x2201C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2201C8u;
label_2201c8:
    // 0x2201c8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2201c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2201cc: 0x33c3c  dsll32      $a3, $v1, 16
    ctx->pc = 0x2201ccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2201d0: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x2201d0u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x2201d4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2201d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2201d8: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x2201d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2201dc: 0xac94002c  sw          $s4, 0x2C($a0)
    ctx->pc = 0x2201dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 20));
    // 0x2201e0: 0x87a300e6  lh          $v1, 0xE6($sp)
    ctx->pc = 0x2201e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 230)));
    // 0x2201e4: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x2201e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2201e8: 0xa4e3001c  sh          $v1, 0x1C($a3)
    ctx->pc = 0x2201e8u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 28), (uint16_t)GPR_U32(ctx, 3));
label_2201ec:
    // 0x2201ec: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x2201ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2201f0: 0x84850006  lh          $a1, 0x6($a0)
    ctx->pc = 0x2201f0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x2201f4: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x2201f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2201f8: 0xa4c50002  sh          $a1, 0x2($a2)
    ctx->pc = 0x2201f8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x2201fc: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x2201fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220200: 0x84850008  lh          $a1, 0x8($a0)
    ctx->pc = 0x220200u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x220204: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x220204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220208: 0xa4850004  sh          $a1, 0x4($a0)
    ctx->pc = 0x220208u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x22020c: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x22020cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220210: 0x90c50058  lbu         $a1, 0x58($a2)
    ctx->pc = 0x220210u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 88)));
    // 0x220214: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x220214u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x220218: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x220218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22021c: 0x1485000c  bne         $a0, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x22021Cu;
    {
        const bool branch_taken_0x22021c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x22021c) {
            ctx->pc = 0x220250u;
            goto label_220250;
        }
    }
    ctx->pc = 0x220224u;
    // 0x220224: 0x86040158  lh          $a0, 0x158($s0)
    ctx->pc = 0x220224u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 344)));
    // 0x220228: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x220228u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22022c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22022cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x220230: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x220230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x220234: 0x14a30006  bne         $a1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x220234u;
    {
        const bool branch_taken_0x220234 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x220234) {
            ctx->pc = 0x220250u;
            goto label_220250;
        }
    }
    ctx->pc = 0x22023Cu;
    // 0x22023c: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x22023cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x220240: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x220240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220244: 0xa0830058  sb          $v1, 0x58($a0)
    ctx->pc = 0x220244u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x220248: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x220248u;
    {
        const bool branch_taken_0x220248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x220248) {
            ctx->pc = 0x22025Cu;
            goto label_22025c;
        }
    }
    ctx->pc = 0x220250u;
label_220250:
    // 0x220250: 0x82050158  lb          $a1, 0x158($s0)
    ctx->pc = 0x220250u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 344)));
    // 0x220254: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x220254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220258: 0xa0650058  sb          $a1, 0x58($v1)
    ctx->pc = 0x220258u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 88), (uint8_t)GPR_U32(ctx, 5));
label_22025c:
    // 0x22025c: 0x8204015a  lb          $a0, 0x15A($s0)
    ctx->pc = 0x22025cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 346)));
    // 0x220260: 0xa2040034  sb          $a0, 0x34($s0)
    ctx->pc = 0x220260u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 52), (uint8_t)GPR_U32(ctx, 4));
    // 0x220264: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x220264u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220268: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x220268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22026c: 0x84a6000a  lh          $a2, 0xA($a1)
    ctx->pc = 0x22026cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x220270: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x220270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220274: 0x8465000c  lh          $a1, 0xC($v1)
    ctx->pc = 0x220274u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x220278: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x220278u;
    SET_GPR_U32(ctx, 31, 0x220280u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x220278u, 0x220280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220280u;
label_220280:
    // 0x220280: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x220280u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220284: 0xa3a300ee  sb          $v1, 0xEE($sp)
    ctx->pc = 0x220284u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 238), (uint8_t)GPR_U32(ctx, 3));
label_220288:
    // 0x220288: 0x86060154  lh          $a2, 0x154($s0)
    ctx->pc = 0x220288u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 340)));
    // 0x22028c: 0x6243c  dsll32      $a0, $a2, 16
    ctx->pc = 0x22028cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 16));
    // 0x220290: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x220290u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x220294: 0x308600f0  andi        $a2, $a0, 0xF0
    ctx->pc = 0x220294u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)240);
    // 0x220298: 0x10c00055  beqz        $a2, . + 4 + (0x55 << 2)
    ctx->pc = 0x220298u;
    {
        const bool branch_taken_0x220298 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x220298) {
            ctx->pc = 0x2203F0u;
            goto label_2203f0;
        }
    }
    ctx->pc = 0x2202A0u;
    // 0x2202a0: 0x86050154  lh          $a1, 0x154($s0)
    ctx->pc = 0x2202a0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 340)));
    // 0x2202a4: 0x30a300f0  andi        $v1, $a1, 0xF0
    ctx->pc = 0x2202a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)240);
    // 0x2202a8: 0xa7a300e8  sh          $v1, 0xE8($sp)
    ctx->pc = 0x2202a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 232), (uint16_t)GPR_U32(ctx, 3));
    // 0x2202ac: 0x87a500e8  lh          $a1, 0xE8($sp)
    ctx->pc = 0x2202acu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x2202b0: 0x53c3c  dsll32      $a3, $a1, 16
    ctx->pc = 0x2202b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2202b4: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x2202b4u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x2202b8: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x2202b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x2202bc: 0x10e40032  beq         $a3, $a0, . + 4 + (0x32 << 2)
    ctx->pc = 0x2202BCu;
    {
        const bool branch_taken_0x2202bc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 4));
        if (branch_taken_0x2202bc) {
            ctx->pc = 0x220388u;
            goto label_220388;
        }
    }
    ctx->pc = 0x2202C4u;
    // 0x2202c4: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x2202c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x2202c8: 0x10e50027  beq         $a3, $a1, . + 4 + (0x27 << 2)
    ctx->pc = 0x2202C8u;
    {
        const bool branch_taken_0x2202c8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 5));
        if (branch_taken_0x2202c8) {
            ctx->pc = 0x220368u;
            goto label_220368;
        }
    }
    ctx->pc = 0x2202D0u;
    // 0x2202d0: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x2202d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2202d4: 0x10e6001b  beq         $a3, $a2, . + 4 + (0x1B << 2)
    ctx->pc = 0x2202D4u;
    {
        const bool branch_taken_0x2202d4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        if (branch_taken_0x2202d4) {
            ctx->pc = 0x220344u;
            goto label_220344;
        }
    }
    ctx->pc = 0x2202DCu;
    // 0x2202dc: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x2202dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2202e0: 0x10e3000f  beq         $a3, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x2202E0u;
    {
        const bool branch_taken_0x2202e0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x2202e0) {
            ctx->pc = 0x220320u;
            goto label_220320;
        }
    }
    ctx->pc = 0x2202E8u;
    // 0x2202e8: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x2202e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2202ec: 0x10e40003  beq         $a3, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2202ECu;
    {
        const bool branch_taken_0x2202ec = (GPR_U64(ctx, 7) == GPR_U64(ctx, 4));
        if (branch_taken_0x2202ec) {
            ctx->pc = 0x2202FCu;
            goto label_2202fc;
        }
    }
    ctx->pc = 0x2202F4u;
    // 0x2202f4: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x2202F4u;
    {
        const bool branch_taken_0x2202f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2202f4) {
            ctx->pc = 0x2203F0u;
            goto label_2203f0;
        }
    }
    ctx->pc = 0x2202FCu;
label_2202fc:
    // 0x2202fc: 0x92050034  lbu         $a1, 0x34($s0)
    ctx->pc = 0x2202fcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x220300: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x220300u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x220304: 0x6243c  dsll32      $a0, $a2, 16
    ctx->pc = 0x220304u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 16));
    // 0x220308: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x220308u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22030c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x22030cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220310: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x220310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x220314: 0xa2030034  sb          $v1, 0x34($s0)
    ctx->pc = 0x220314u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 52), (uint8_t)GPR_U32(ctx, 3));
    // 0x220318: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x220318u;
    {
        const bool branch_taken_0x220318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x220318) {
            ctx->pc = 0x2203F0u;
            goto label_2203f0;
        }
    }
    ctx->pc = 0x220320u;
label_220320:
    // 0x220320: 0x92050034  lbu         $a1, 0x34($s0)
    ctx->pc = 0x220320u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x220324: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x220324u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x220328: 0x61c3c  dsll32      $v1, $a2, 16
    ctx->pc = 0x220328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 16));
    // 0x22032c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22032cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x220330: 0x60b02d  daddu       $s6, $v1, $zero
    ctx->pc = 0x220330u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220334: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x220334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x220338: 0xa2050034  sb          $a1, 0x34($s0)
    ctx->pc = 0x220338u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 52), (uint8_t)GPR_U32(ctx, 5));
    // 0x22033c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x22033Cu;
    {
        const bool branch_taken_0x22033c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22033c) {
            ctx->pc = 0x2203F0u;
            goto label_2203f0;
        }
    }
    ctx->pc = 0x220344u;
label_220344:
    // 0x220344: 0x92060032  lbu         $a2, 0x32($s0)
    ctx->pc = 0x220344u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 50)));
    // 0x220348: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x220348u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x22034c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22034cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x220350: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x220350u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x220354: 0x60b82d  daddu       $s7, $v1, $zero
    ctx->pc = 0x220354u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220358: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x220358u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22035c: 0xa2070032  sb          $a3, 0x32($s0)
    ctx->pc = 0x22035cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 50), (uint8_t)GPR_U32(ctx, 7));
    // 0x220360: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x220360u;
    {
        const bool branch_taken_0x220360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x220360) {
            ctx->pc = 0x2203F0u;
            goto label_2203f0;
        }
    }
    ctx->pc = 0x220368u;
label_220368:
    // 0x220368: 0x92050033  lbu         $a1, 0x33($s0)
    ctx->pc = 0x220368u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 51)));
    // 0x22036c: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x22036cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x220370: 0x63c3c  dsll32      $a3, $a2, 16
    ctx->pc = 0x220370u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) << (32 + 16));
    // 0x220374: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x220374u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x220378: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x220378u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22037c: 0xa2000033  sb          $zero, 0x33($s0)
    ctx->pc = 0x22037cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 51), (uint8_t)GPR_U32(ctx, 0));
    // 0x220380: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x220380u;
    {
        const bool branch_taken_0x220380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x220380) {
            ctx->pc = 0x2203F0u;
            goto label_2203f0;
        }
    }
    ctx->pc = 0x220388u;
label_220388:
    // 0x220388: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x220388u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22038c: 0x90a30058  lbu         $v1, 0x58($a1)
    ctx->pc = 0x22038cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 88)));
    // 0x220390: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x220390u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x220394: 0x2407000e  addiu       $a3, $zero, 0xE
    ctx->pc = 0x220394u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x220398: 0x14c7000c  bne         $a2, $a3, . + 4 + (0xC << 2)
    ctx->pc = 0x220398u;
    {
        const bool branch_taken_0x220398 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 7));
        if (branch_taken_0x220398) {
            ctx->pc = 0x2203CCu;
            goto label_2203cc;
        }
    }
    ctx->pc = 0x2203A0u;
    // 0x2203a0: 0x86040002  lh          $a0, 0x2($s0)
    ctx->pc = 0x2203a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2203a4: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x2203a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2203a8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2203a8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2203ac: 0x33040  sll         $a2, $v1, 1
    ctx->pc = 0x2203acu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2203b0: 0x278794b0  addiu       $a3, $gp, -0x6B50
    ctx->pc = 0x2203b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939824));
    // 0x2203b4: 0xe61821  addu        $v1, $a3, $a2
    ctx->pc = 0x2203b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x2203b8: 0x94650000  lhu         $a1, 0x0($v1)
    ctx->pc = 0x2203b8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2203bc: 0x30a6ffdf  andi        $a2, $a1, 0xFFDF
    ctx->pc = 0x2203bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65503);
    // 0x2203c0: 0xa4660000  sh          $a2, 0x0($v1)
    ctx->pc = 0x2203c0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x2203c4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2203C4u;
    {
        const bool branch_taken_0x2203c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2203c4) {
            ctx->pc = 0x2203F0u;
            goto label_2203f0;
        }
    }
    ctx->pc = 0x2203CCu;
label_2203cc:
    // 0x2203cc: 0x86070002  lh          $a3, 0x2($s0)
    ctx->pc = 0x2203ccu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2203d0: 0x71c3c  dsll32      $v1, $a3, 16
    ctx->pc = 0x2203d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << (32 + 16));
    // 0x2203d4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2203d4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2203d8: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x2203d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2203dc: 0x278394b0  addiu       $v1, $gp, -0x6B50
    ctx->pc = 0x2203dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939824));
    // 0x2203e0: 0x643821  addu        $a3, $v1, $a0
    ctx->pc = 0x2203e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2203e4: 0x94e60000  lhu         $a2, 0x0($a3)
    ctx->pc = 0x2203e4u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2203e8: 0x34c40020  ori         $a0, $a2, 0x20
    ctx->pc = 0x2203e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32);
    // 0x2203ec: 0xa4e40000  sh          $a0, 0x0($a3)
    ctx->pc = 0x2203ecu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 4));
label_2203f0:
    // 0x2203f0: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x2203f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2203f4: 0x8ca60070  lw          $a2, 0x70($a1)
    ctx->pc = 0x2203f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 112)));
    // 0x2203f8: 0x10c00021  beqz        $a2, . + 4 + (0x21 << 2)
    ctx->pc = 0x2203F8u;
    {
        const bool branch_taken_0x2203f8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2203f8) {
            ctx->pc = 0x220480u;
            goto label_220480;
        }
    }
    ctx->pc = 0x220400u;
    // 0x220400: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x220400u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220404: 0x8ca70070  lw          $a3, 0x70($a1)
    ctx->pc = 0x220404u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 112)));
    // 0x220408: 0x90e40048  lbu         $a0, 0x48($a3)
    ctx->pc = 0x220408u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 72)));
    // 0x22040c: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x22040cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x220410: 0x10a0001b  beqz        $a1, . + 4 + (0x1B << 2)
    ctx->pc = 0x220410u;
    {
        const bool branch_taken_0x220410 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x220410) {
            ctx->pc = 0x220480u;
            goto label_220480;
        }
    }
    ctx->pc = 0x220418u;
    // 0x220418: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x220418u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x22041c: 0x8cc70008  lw          $a3, 0x8($a2)
    ctx->pc = 0x22041cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x220420: 0x94e80008  lhu         $t0, 0x8($a3)
    ctx->pc = 0x220420u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x220424: 0x8343c  dsll32      $a2, $t0, 16
    ctx->pc = 0x220424u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) << (32 + 16));
    // 0x220428: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x220428u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x22042c: 0x24c50001  addiu       $a1, $a2, 0x1
    ctx->pc = 0x22042cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x220430: 0x30a6ffff  andi        $a2, $a1, 0xFFFF
    ctx->pc = 0x220430u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x220434: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x220434u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220438: 0x8c650070  lw          $a1, 0x70($v1)
    ctx->pc = 0x220438u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 112)));
    // 0x22043c: 0xa4a60008  sh          $a2, 0x8($a1)
    ctx->pc = 0x22043cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 6));
    // 0x220440: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x220440u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220444: 0x84b50002  lh          $s5, 0x2($a1)
    ctx->pc = 0x220444u;
    SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x220448: 0x878793fc  lh          $a3, -0x6C04($gp)
    ctx->pc = 0x220448u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x22044c: 0x2a73023  subu        $a2, $s5, $a3
    ctx->pc = 0x22044cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 7)));
    // 0x220450: 0x24c3ff68  addiu       $v1, $a2, -0x98
    ctx->pc = 0x220450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967144));
    // 0x220454: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x220454u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220458: 0x8c850070  lw          $a1, 0x70($a0)
    ctx->pc = 0x220458u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 112)));
    // 0x22045c: 0xa4a30004  sh          $v1, 0x4($a1)
    ctx->pc = 0x22045cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x220460: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x220460u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220464: 0x84870004  lh          $a3, 0x4($a0)
    ctx->pc = 0x220464u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x220468: 0x878693f8  lh          $a2, -0x6C08($gp)
    ctx->pc = 0x220468u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x22046c: 0xe62023  subu        $a0, $a3, $a2
    ctx->pc = 0x22046cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x220470: 0x2485ff96  addiu       $a1, $a0, -0x6A
    ctx->pc = 0x220470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967190));
    // 0x220474: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x220474u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220478: 0x8ce40070  lw          $a0, 0x70($a3)
    ctx->pc = 0x220478u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 112)));
    // 0x22047c: 0xa4850006  sh          $a1, 0x6($a0)
    ctx->pc = 0x22047cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 5));
label_220480:
    // 0x220480: 0x86060002  lh          $a2, 0x2($s0)
    ctx->pc = 0x220480u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x220484: 0x62c3c  dsll32      $a1, $a2, 16
    ctx->pc = 0x220484u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) << (32 + 16));
    // 0x220488: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x220488u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22048c: 0x53840  sll         $a3, $a1, 1
    ctx->pc = 0x22048cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x220490: 0x278494b0  addiu       $a0, $gp, -0x6B50
    ctx->pc = 0x220490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939824));
    // 0x220494: 0x873821  addu        $a3, $a0, $a3
    ctx->pc = 0x220494u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x220498: 0x94e50000  lhu         $a1, 0x0($a3)
    ctx->pc = 0x220498u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x22049c: 0x30a6ffff  andi        $a2, $a1, 0xFFFF
    ctx->pc = 0x22049cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x2204a0: 0x30c70020  andi        $a3, $a2, 0x20
    ctx->pc = 0x2204a0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32);
    // 0x2204a4: 0x10e00095  beqz        $a3, . + 4 + (0x95 << 2)
    ctx->pc = 0x2204A4u;
    {
        const bool branch_taken_0x2204a4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x2204a4) {
            ctx->pc = 0x2206FCu;
            goto label_2206fc;
        }
    }
    ctx->pc = 0x2204ACu;
    // 0x2204ac: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x2204acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2204b0: 0x90850058  lbu         $a1, 0x58($a0)
    ctx->pc = 0x2204b0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x2204b4: 0x30a900ff  andi        $t1, $a1, 0xFF
    ctx->pc = 0x2204b4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2204b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2204b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2204bc: 0x11250007  beq         $t1, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2204BCu;
    {
        const bool branch_taken_0x2204bc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 5));
        if (branch_taken_0x2204bc) {
            ctx->pc = 0x2204DCu;
            goto label_2204dc;
        }
    }
    ctx->pc = 0x2204C4u;
    // 0x2204c4: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x2204c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2204c8: 0x90e60058  lbu         $a2, 0x58($a3)
    ctx->pc = 0x2204c8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 88)));
    // 0x2204cc: 0x30c400ff  andi        $a0, $a2, 0xFF
    ctx->pc = 0x2204ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2204d0: 0x24050038  addiu       $a1, $zero, 0x38
    ctx->pc = 0x2204d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x2204d4: 0x14850089  bne         $a0, $a1, . + 4 + (0x89 << 2)
    ctx->pc = 0x2204D4u;
    {
        const bool branch_taken_0x2204d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x2204d4) {
            ctx->pc = 0x2206FCu;
            goto label_2206fc;
        }
    }
    ctx->pc = 0x2204DCu;
label_2204dc:
    // 0x2204dc: 0x86080002  lh          $t0, 0x2($s0)
    ctx->pc = 0x2204dcu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2204e0: 0x83c3c  dsll32      $a3, $t0, 16
    ctx->pc = 0x2204e0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) << (32 + 16));
    // 0x2204e4: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x2204e4u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x2204e8: 0x72840  sll         $a1, $a3, 1
    ctx->pc = 0x2204e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x2204ec: 0x27869520  addiu       $a2, $gp, -0x6AE0
    ctx->pc = 0x2204ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939936));
    // 0x2204f0: 0xc53821  addu        $a3, $a2, $a1
    ctx->pc = 0x2204f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2204f4: 0x84e30000  lh          $v1, 0x0($a3)
    ctx->pc = 0x2204f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2204f8: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x2204f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2204fc: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x2204fcu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x220500: 0x10c0000d  beqz        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x220500u;
    {
        const bool branch_taken_0x220500 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x220500) {
            ctx->pc = 0x220538u;
            goto label_220538;
        }
    }
    ctx->pc = 0x220508u;
    // 0x220508: 0x86050002  lh          $a1, 0x2($s0)
    ctx->pc = 0x220508u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x22050c: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x22050cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x220510: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x220510u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x220514: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x220514u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x220518: 0x27849520  addiu       $a0, $gp, -0x6AE0
    ctx->pc = 0x220518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939936));
    // 0x22051c: 0x833021  addu        $a2, $a0, $v1
    ctx->pc = 0x22051cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x220520: 0x84c30000  lh          $v1, 0x0($a2)
    ctx->pc = 0x220520u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x220524: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x220524u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x220528: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x220528u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22052c: 0x28810010  slti        $at, $a0, 0x10
    ctx->pc = 0x22052cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x220530: 0x1420001b  bnez        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x220530u;
    {
        const bool branch_taken_0x220530 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x220530) {
            ctx->pc = 0x2205A0u;
            goto label_2205a0;
        }
    }
    ctx->pc = 0x220538u;
label_220538:
    // 0x220538: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x220538u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22053c: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x22053cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220540: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x220540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220544: 0x84a6000a  lh          $a2, 0xA($a1)
    ctx->pc = 0x220544u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x220548: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x220548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22054c: 0x84e3000c  lh          $v1, 0xC($a3)
    ctx->pc = 0x22054cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x220550: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x220550u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220554: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x220554u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220558: 0xc093244  jal         func_24C910
    ctx->pc = 0x220558u;
    SET_GPR_U32(ctx, 31, 0x220560u);
    ctx->pc = 0x24C910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C910u, 0x220558u, 0x220560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220560u;
label_220560:
    // 0x220560: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x220560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220564: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x220564u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x220568: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x220568u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x22056c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x22056cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220570: 0x123c3c  dsll32      $a3, $s2, 16
    ctx->pc = 0x220570u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 18) << (32 + 16));
    // 0x220574: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x220574u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x220578: 0x14e00009  bnez        $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x220578u;
    {
        const bool branch_taken_0x220578 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x220578) {
            ctx->pc = 0x2205A0u;
            goto label_2205a0;
        }
    }
    ctx->pc = 0x220580u;
    // 0x220580: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x220580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220584: 0x8466000a  lh          $a2, 0xA($v1)
    ctx->pc = 0x220584u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x220588: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x220588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22058c: 0xa4860018  sh          $a2, 0x18($a0)
    ctx->pc = 0x22058cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 24), (uint16_t)GPR_U32(ctx, 6));
    // 0x220590: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x220590u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220594: 0x84a3000c  lh          $v1, 0xC($a1)
    ctx->pc = 0x220594u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x220598: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x220598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22059c: 0xa483001a  sh          $v1, 0x1A($a0)
    ctx->pc = 0x22059cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 26), (uint16_t)GPR_U32(ctx, 3));
label_2205a0:
    // 0x2205a0: 0x86050002  lh          $a1, 0x2($s0)
    ctx->pc = 0x2205a0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2205a4: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x2205a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2205a8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2205a8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2205ac: 0x43840  sll         $a3, $a0, 1
    ctx->pc = 0x2205acu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2205b0: 0x278494c0  addiu       $a0, $gp, -0x6B40
    ctx->pc = 0x2205b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939840));
    // 0x2205b4: 0x873021  addu        $a2, $a0, $a3
    ctx->pc = 0x2205b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x2205b8: 0x94c50000  lhu         $a1, 0x0($a2)
    ctx->pc = 0x2205b8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2205bc: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x2205bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x2205c0: 0x30840020  andi        $a0, $a0, 0x20
    ctx->pc = 0x2205c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32);
    // 0x2205c4: 0x1080002e  beqz        $a0, . + 4 + (0x2E << 2)
    ctx->pc = 0x2205C4u;
    {
        const bool branch_taken_0x2205c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2205c4) {
            ctx->pc = 0x220680u;
            goto label_220680;
        }
    }
    ctx->pc = 0x2205CCu;
    // 0x2205cc: 0x9203003b  lbu         $v1, 0x3B($s0)
    ctx->pc = 0x2205ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 59)));
    // 0x2205d0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2205d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2205d4: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x2205d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2205d8: 0x14940029  bne         $a0, $s4, . + 4 + (0x29 << 2)
    ctx->pc = 0x2205D8u;
    {
        const bool branch_taken_0x2205d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 20));
        if (branch_taken_0x2205d8) {
            ctx->pc = 0x220680u;
            goto label_220680;
        }
    }
    ctx->pc = 0x2205E0u;
    // 0x2205e0: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x2205e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x2205e4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2205e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2205e8: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x2205e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2205ec: 0x14660024  bne         $v1, $a2, . + 4 + (0x24 << 2)
    ctx->pc = 0x2205ECu;
    {
        const bool branch_taken_0x2205ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x2205ec) {
            ctx->pc = 0x220680u;
            goto label_220680;
        }
    }
    ctx->pc = 0x2205F4u;
    // 0x2205f4: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x2205f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2205f8: 0x90850058  lbu         $a1, 0x58($a0)
    ctx->pc = 0x2205f8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x2205fc: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x2205fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x220600: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x220600u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220604: 0x1493001e  bne         $a0, $s3, . + 4 + (0x1E << 2)
    ctx->pc = 0x220604u;
    {
        const bool branch_taken_0x220604 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 19));
        if (branch_taken_0x220604) {
            ctx->pc = 0x220680u;
            goto label_220680;
        }
    }
    ctx->pc = 0x22060Cu;
    // 0x22060c: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x22060cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x220610: 0x33c3c  dsll32      $a3, $v1, 16
    ctx->pc = 0x220610u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) << (32 + 16));
    // 0x220614: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x220614u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x220618: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x220618u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x22061c: 0x27899520  addiu       $t1, $gp, -0x6AE0
    ctx->pc = 0x22061cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939936));
    // 0x220620: 0x1263821  addu        $a3, $t1, $a2
    ctx->pc = 0x220620u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x220624: 0x84e50000  lh          $a1, 0x0($a3)
    ctx->pc = 0x220624u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x220628: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x220628u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x22062c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22062cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x220630: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x220630u;
    {
        const bool branch_taken_0x220630 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x220630) {
            ctx->pc = 0x220680u;
            goto label_220680;
        }
    }
    ctx->pc = 0x220638u;
    // 0x220638: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x220638u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22063c: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x22063cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220640: 0x84c4000a  lh          $a0, 0xA($a2)
    ctx->pc = 0x220640u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x220644: 0x8465000c  lh          $a1, 0xC($v1)
    ctx->pc = 0x220644u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x220648: 0xc093f88  jal         func_24FE20
    ctx->pc = 0x220648u;
    SET_GPR_U32(ctx, 31, 0x220650u);
    ctx->pc = 0x24FE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24FE20u, 0x220648u, 0x220650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220650u;
label_220650:
    // 0x220650: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x220650u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220654: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x220654u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220658: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x220658u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22065c: 0x12260008  beq         $s1, $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x22065Cu;
    {
        const bool branch_taken_0x22065c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 6));
        if (branch_taken_0x22065c) {
            ctx->pc = 0x220680u;
            goto label_220680;
        }
    }
    ctx->pc = 0x220664u;
    // 0x220664: 0xa6000048  sh          $zero, 0x48($s0)
    ctx->pc = 0x220664u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 72), (uint16_t)GPR_U32(ctx, 0));
    // 0x220668: 0x8e140150  lw          $s4, 0x150($s0)
    ctx->pc = 0x220668u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22066c: 0x8e85006c  lw          $a1, 0x6C($s4)
    ctx->pc = 0x22066cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 108)));
    // 0x220670: 0xacb10024  sw          $s1, 0x24($a1)
    ctx->pc = 0x220670u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 17));
    // 0x220674: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x220674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x220678: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x220678u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22067c: 0xa0e30058  sb          $v1, 0x58($a3)
    ctx->pc = 0x22067cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 88), (uint8_t)GPR_U32(ctx, 3));
label_220680:
    // 0x220680: 0x86080002  lh          $t0, 0x2($s0)
    ctx->pc = 0x220680u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x220684: 0x8343c  dsll32      $a2, $t0, 16
    ctx->pc = 0x220684u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) << (32 + 16));
    // 0x220688: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x220688u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x22068c: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x22068cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x220690: 0x27879520  addiu       $a3, $gp, -0x6AE0
    ctx->pc = 0x220690u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939936));
    // 0x220694: 0xe32821  addu        $a1, $a3, $v1
    ctx->pc = 0x220694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x220698: 0x84a40000  lh          $a0, 0x0($a1)
    ctx->pc = 0x220698u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x22069c: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x22069cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2206a0: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x2206a0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x2206a4: 0x86040002  lh          $a0, 0x2($s0)
    ctx->pc = 0x2206a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2206a8: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x2206a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2206ac: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2206acu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2206b0: 0x54040  sll         $t0, $a1, 1
    ctx->pc = 0x2206b0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2206b4: 0x27849520  addiu       $a0, $gp, -0x6AE0
    ctx->pc = 0x2206b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939936));
    // 0x2206b8: 0x883821  addu        $a3, $a0, $t0
    ctx->pc = 0x2206b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x2206bc: 0x84e30000  lh          $v1, 0x0($a3)
    ctx->pc = 0x2206bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2206c0: 0x3443c  dsll32      $t0, $v1, 16
    ctx->pc = 0x2206c0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2206c4: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x2206c4u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x2206c8: 0x2901001f  slti        $at, $t0, 0x1F
    ctx->pc = 0x2206c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x2206cc: 0x142000ab  bnez        $at, . + 4 + (0xAB << 2)
    ctx->pc = 0x2206CCu;
    {
        const bool branch_taken_0x2206cc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2206cc) {
            ctx->pc = 0x22097Cu;
            goto label_22097c;
        }
    }
    ctx->pc = 0x2206D4u;
    // 0x2206d4: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x2206d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2206d8: 0x86040002  lh          $a0, 0x2($s0)
    ctx->pc = 0x2206d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2206dc: 0x4a43c  dsll32      $s4, $a0, 16
    ctx->pc = 0x2206dcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2206e0: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x2206e0u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x2206e4: 0x141840  sll         $v1, $s4, 1
    ctx->pc = 0x2206e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x2206e8: 0x27879520  addiu       $a3, $gp, -0x6AE0
    ctx->pc = 0x2206e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939936));
    // 0x2206ec: 0xe32021  addu        $a0, $a3, $v1
    ctx->pc = 0x2206ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x2206f0: 0xa4860000  sh          $a2, 0x0($a0)
    ctx->pc = 0x2206f0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x2206f4: 0x100000a1  b           . + 4 + (0xA1 << 2)
    ctx->pc = 0x2206F4u;
    {
        const bool branch_taken_0x2206f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2206f4) {
            ctx->pc = 0x22097Cu;
            goto label_22097c;
        }
    }
    ctx->pc = 0x2206FCu;
label_2206fc:
    // 0x2206fc: 0x86150002  lh          $s5, 0x2($s0)
    ctx->pc = 0x2206fcu;
    SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x220700: 0x15343c  dsll32      $a2, $s5, 16
    ctx->pc = 0x220700u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 21) << (32 + 16));
    // 0x220704: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x220704u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x220708: 0x63840  sll         $a3, $a2, 1
    ctx->pc = 0x220708u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x22070c: 0x278494b0  addiu       $a0, $gp, -0x6B50
    ctx->pc = 0x22070cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939824));
    // 0x220710: 0x872821  addu        $a1, $a0, $a3
    ctx->pc = 0x220710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x220714: 0x94a60000  lhu         $a2, 0x0($a1)
    ctx->pc = 0x220714u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x220718: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x220718u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x22071c: 0x30640040  andi        $a0, $v1, 0x40
    ctx->pc = 0x22071cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x220720: 0x10800023  beqz        $a0, . + 4 + (0x23 << 2)
    ctx->pc = 0x220720u;
    {
        const bool branch_taken_0x220720 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x220720) {
            ctx->pc = 0x2207B0u;
            goto label_2207b0;
        }
    }
    ctx->pc = 0x220728u;
    // 0x220728: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x220728u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22072c: 0x90a30058  lbu         $v1, 0x58($a1)
    ctx->pc = 0x22072cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 88)));
    // 0x220730: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x220730u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x220734: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x220734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220738: 0x10850007  beq         $a0, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x220738u;
    {
        const bool branch_taken_0x220738 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x220738) {
            ctx->pc = 0x220758u;
            goto label_220758;
        }
    }
    ctx->pc = 0x220740u;
    // 0x220740: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x220740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220744: 0x90830058  lbu         $v1, 0x58($a0)
    ctx->pc = 0x220744u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x220748: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x220748u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22074c: 0x24050038  addiu       $a1, $zero, 0x38
    ctx->pc = 0x22074cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x220750: 0x14850017  bne         $a0, $a1, . + 4 + (0x17 << 2)
    ctx->pc = 0x220750u;
    {
        const bool branch_taken_0x220750 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x220750) {
            ctx->pc = 0x2207B0u;
            goto label_2207b0;
        }
    }
    ctx->pc = 0x220758u;
label_220758:
    // 0x220758: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x220758u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22075c: 0x86140002  lh          $s4, 0x2($s0)
    ctx->pc = 0x22075cu;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x220760: 0x14243c  dsll32      $a0, $s4, 16
    ctx->pc = 0x220760u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) << (32 + 16));
    // 0x220764: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x220764u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x220768: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x220768u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x22076c: 0x278394c0  addiu       $v1, $gp, -0x6B40
    ctx->pc = 0x22076cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939840));
    // 0x220770: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x220770u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x220774: 0x94a60000  lhu         $a2, 0x0($a1)
    ctx->pc = 0x220774u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x220778: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x220778u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x22077c: 0x30650040  andi        $a1, $v1, 0x40
    ctx->pc = 0x22077cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x220780: 0x10a0007e  beqz        $a1, . + 4 + (0x7E << 2)
    ctx->pc = 0x220780u;
    {
        const bool branch_taken_0x220780 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x220780) {
            ctx->pc = 0x22097Cu;
            goto label_22097c;
        }
    }
    ctx->pc = 0x220788u;
    // 0x220788: 0x86080002  lh          $t0, 0x2($s0)
    ctx->pc = 0x220788u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x22078c: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x22078cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220790: 0xc0920d0  jal         func_248340
    ctx->pc = 0x220790u;
    SET_GPR_U32(ctx, 31, 0x220798u);
    ctx->pc = 0x248340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248340u, 0x220790u, 0x220798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220798u;
label_220798:
    // 0x220798: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x220798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22079c: 0x4343c  dsll32      $a2, $a0, 16
    ctx->pc = 0x22079cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2207a0: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x2207a0u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x2207a4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2207a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2207a8: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x2207A8u;
    {
        const bool branch_taken_0x2207a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2207a8) {
            ctx->pc = 0x22097Cu;
            goto label_22097c;
        }
    }
    ctx->pc = 0x2207B0u;
label_2207b0:
    // 0x2207b0: 0x86040002  lh          $a0, 0x2($s0)
    ctx->pc = 0x2207b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2207b4: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x2207b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2207b8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2207b8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2207bc: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x2207bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2207c0: 0x278794c0  addiu       $a3, $gp, -0x6B40
    ctx->pc = 0x2207c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939840));
    // 0x2207c4: 0xe32021  addu        $a0, $a3, $v1
    ctx->pc = 0x2207c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x2207c8: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x2207c8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2207cc: 0x3067ffff  andi        $a3, $v1, 0xFFFF
    ctx->pc = 0x2207ccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2207d0: 0x30e40080  andi        $a0, $a3, 0x80
    ctx->pc = 0x2207d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)128);
    // 0x2207d4: 0x10800046  beqz        $a0, . + 4 + (0x46 << 2)
    ctx->pc = 0x2207D4u;
    {
        const bool branch_taken_0x2207d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2207d4) {
            ctx->pc = 0x2208F0u;
            goto label_2208f0;
        }
    }
    ctx->pc = 0x2207DCu;
    // 0x2207dc: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x2207dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2207e0: 0x90a60058  lbu         $a2, 0x58($a1)
    ctx->pc = 0x2207e0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 88)));
    // 0x2207e4: 0x30c400ff  andi        $a0, $a2, 0xFF
    ctx->pc = 0x2207e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2207e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2207e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2207ec: 0x10850007  beq         $a0, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2207ECu;
    {
        const bool branch_taken_0x2207ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x2207ec) {
            ctx->pc = 0x22080Cu;
            goto label_22080c;
        }
    }
    ctx->pc = 0x2207F4u;
    // 0x2207f4: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x2207f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2207f8: 0x90860058  lbu         $a2, 0x58($a0)
    ctx->pc = 0x2207f8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x2207fc: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x2207fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x220800: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x220800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x220804: 0x14a4003a  bne         $a1, $a0, . + 4 + (0x3A << 2)
    ctx->pc = 0x220804u;
    {
        const bool branch_taken_0x220804 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x220804) {
            ctx->pc = 0x2208F0u;
            goto label_2208f0;
        }
    }
    ctx->pc = 0x22080Cu;
label_22080c:
    // 0x22080c: 0x9205003b  lbu         $a1, 0x3B($s0)
    ctx->pc = 0x22080cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 59)));
    // 0x220810: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x220810u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x220814: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x220814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220818: 0x1485001f  bne         $a0, $a1, . + 4 + (0x1F << 2)
    ctx->pc = 0x220818u;
    {
        const bool branch_taken_0x220818 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x220818) {
            ctx->pc = 0x220898u;
            goto label_220898;
        }
    }
    ctx->pc = 0x220820u;
    // 0x220820: 0x9203003e  lbu         $v1, 0x3E($s0)
    ctx->pc = 0x220820u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 62)));
    // 0x220824: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x220824u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x220828: 0x92040033  lbu         $a0, 0x33($s0)
    ctx->pc = 0x220828u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 51)));
    // 0x22082c: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x22082cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x220830: 0x65082a  slt         $at, $v1, $a1
    ctx->pc = 0x220830u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x220834: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x220834u;
    {
        const bool branch_taken_0x220834 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x220834) {
            ctx->pc = 0x220898u;
            goto label_220898;
        }
    }
    ctx->pc = 0x22083Cu;
    // 0x22083c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22083cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220840: 0xc093fb0  jal         func_24FEC0
    ctx->pc = 0x220840u;
    SET_GPR_U32(ctx, 31, 0x220848u);
    ctx->pc = 0x24FEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24FEC0u, 0x220840u, 0x220848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220848u;
label_220848:
    // 0x220848: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x220848u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22084c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x22084cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x220850: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x220850u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x220854: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x220854u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220858: 0x122c3c  dsll32      $a1, $s2, 16
    ctx->pc = 0x220858u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) << (32 + 16));
    // 0x22085c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22085cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x220860: 0x14a00046  bnez        $a1, . + 4 + (0x46 << 2)
    ctx->pc = 0x220860u;
    {
        const bool branch_taken_0x220860 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x220860) {
            ctx->pc = 0x22097Cu;
            goto label_22097c;
        }
    }
    ctx->pc = 0x220868u;
    // 0x220868: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x220868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22086c: 0x8466000a  lh          $a2, 0xA($v1)
    ctx->pc = 0x22086cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x220870: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x220870u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220874: 0xa4a60018  sh          $a2, 0x18($a1)
    ctx->pc = 0x220874u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 24), (uint16_t)GPR_U32(ctx, 6));
    // 0x220878: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x220878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22087c: 0x8466000c  lh          $a2, 0xC($v1)
    ctx->pc = 0x22087cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x220880: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x220880u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220884: 0xa486001a  sh          $a2, 0x1A($a0)
    ctx->pc = 0x220884u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 26), (uint16_t)GPR_U32(ctx, 6));
    // 0x220888: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x220888u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22088c: 0xa606000e  sh          $a2, 0xE($s0)
    ctx->pc = 0x22088cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 6));
    // 0x220890: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x220890u;
    {
        const bool branch_taken_0x220890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x220890) {
            ctx->pc = 0x22097Cu;
            goto label_22097c;
        }
    }
    ctx->pc = 0x220898u;
label_220898:
    // 0x220898: 0x9205003b  lbu         $a1, 0x3B($s0)
    ctx->pc = 0x220898u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 59)));
    // 0x22089c: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x22089cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2208a0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2208a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2208a4: 0x14650035  bne         $v1, $a1, . + 4 + (0x35 << 2)
    ctx->pc = 0x2208A4u;
    {
        const bool branch_taken_0x2208a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x2208a4) {
            ctx->pc = 0x22097Cu;
            goto label_22097c;
        }
    }
    ctx->pc = 0x2208ACu;
    // 0x2208ac: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x2208acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2208b0: 0x90e40058  lbu         $a0, 0x58($a3)
    ctx->pc = 0x2208b0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 88)));
    // 0x2208b4: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x2208b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2208b8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2208b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2208bc: 0x14a6002f  bne         $a1, $a2, . + 4 + (0x2F << 2)
    ctx->pc = 0x2208BCu;
    {
        const bool branch_taken_0x2208bc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x2208bc) {
            ctx->pc = 0x22097Cu;
            goto label_22097c;
        }
    }
    ctx->pc = 0x2208C4u;
    // 0x2208c4: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x2208c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2208c8: 0xa4600028  sh          $zero, 0x28($v1)
    ctx->pc = 0x2208c8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 40), (uint16_t)GPR_U32(ctx, 0));
    // 0x2208cc: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x2208ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2208d0: 0xa480001e  sh          $zero, 0x1E($a0)
    ctx->pc = 0x2208d0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x2208d4: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x2208d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2208d8: 0xa4a00020  sh          $zero, 0x20($a1)
    ctx->pc = 0x2208d8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x2208dc: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x2208dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2208e0: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x2208e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2208e4: 0xa0860058  sb          $a2, 0x58($a0)
    ctx->pc = 0x2208e4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 88), (uint8_t)GPR_U32(ctx, 6));
    // 0x2208e8: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2208E8u;
    {
        const bool branch_taken_0x2208e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2208e8) {
            ctx->pc = 0x22097Cu;
            goto label_22097c;
        }
    }
    ctx->pc = 0x2208F0u;
label_2208f0:
    // 0x2208f0: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x2208f0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2208f4: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x2208f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2208f8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2208f8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2208fc: 0x53040  sll         $a2, $a1, 1
    ctx->pc = 0x2208fcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x220900: 0x278394b0  addiu       $v1, $gp, -0x6B50
    ctx->pc = 0x220900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939824));
    // 0x220904: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x220904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x220908: 0x94a60000  lhu         $a2, 0x0($a1)
    ctx->pc = 0x220908u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x22090c: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x22090cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x220910: 0x30630020  andi        $v1, $v1, 0x20
    ctx->pc = 0x220910u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x220914: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x220914u;
    {
        const bool branch_taken_0x220914 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x220914) {
            ctx->pc = 0x22097Cu;
            goto label_22097c;
        }
    }
    ctx->pc = 0x22091Cu;
    // 0x22091c: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x22091cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220920: 0x90e50058  lbu         $a1, 0x58($a3)
    ctx->pc = 0x220920u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 88)));
    // 0x220924: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x220924u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x220928: 0x2407000e  addiu       $a3, $zero, 0xE
    ctx->pc = 0x220928u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x22092c: 0x14c70013  bne         $a2, $a3, . + 4 + (0x13 << 2)
    ctx->pc = 0x22092Cu;
    {
        const bool branch_taken_0x22092c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 7));
        if (branch_taken_0x22092c) {
            ctx->pc = 0x22097Cu;
            goto label_22097c;
        }
    }
    ctx->pc = 0x220934u;
    // 0x220934: 0x86050002  lh          $a1, 0x2($s0)
    ctx->pc = 0x220934u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x220938: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x220938u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x22093c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22093cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x220940: 0x33040  sll         $a2, $v1, 1
    ctx->pc = 0x220940u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x220944: 0x27879520  addiu       $a3, $gp, -0x6AE0
    ctx->pc = 0x220944u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939936));
    // 0x220948: 0xe62021  addu        $a0, $a3, $a2
    ctx->pc = 0x220948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x22094c: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x22094cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x220950: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x220950u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x220954: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x220954u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x220958: 0x14c00008  bnez        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x220958u;
    {
        const bool branch_taken_0x220958 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x220958) {
            ctx->pc = 0x22097Cu;
            goto label_22097c;
        }
    }
    ctx->pc = 0x220960u;
    // 0x220960: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x220960u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220964: 0xa4e0001e  sh          $zero, 0x1E($a3)
    ctx->pc = 0x220964u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x220968: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x220968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22096c: 0xa4600020  sh          $zero, 0x20($v1)
    ctx->pc = 0x22096cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x220970: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x220970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x220974: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x220974u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220978: 0xa0c50058  sb          $a1, 0x58($a2)
    ctx->pc = 0x220978u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 88), (uint8_t)GPR_U32(ctx, 5));
label_22097c:
    // 0x22097c: 0x86070002  lh          $a3, 0x2($s0)
    ctx->pc = 0x22097cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x220980: 0x71c3c  dsll32      $v1, $a3, 16
    ctx->pc = 0x220980u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << (32 + 16));
    // 0x220984: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x220984u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x220988: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x220988u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22098c: 0x278394b0  addiu       $v1, $gp, -0x6B50
    ctx->pc = 0x22098cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939824));
    // 0x220990: 0x643821  addu        $a3, $v1, $a0
    ctx->pc = 0x220990u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x220994: 0x94e60000  lhu         $a2, 0x0($a3)
    ctx->pc = 0x220994u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x220998: 0x30c4ffff  andi        $a0, $a2, 0xFFFF
    ctx->pc = 0x220998u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x22099c: 0x30850020  andi        $a1, $a0, 0x20
    ctx->pc = 0x22099cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32);
    // 0x2209a0: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2209A0u;
    {
        const bool branch_taken_0x2209a0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2209a0) {
            ctx->pc = 0x2209C4u;
            goto label_2209c4;
        }
    }
    ctx->pc = 0x2209A8u;
    // 0x2209a8: 0x86060002  lh          $a2, 0x2($s0)
    ctx->pc = 0x2209a8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2209ac: 0x62c3c  dsll32      $a1, $a2, 16
    ctx->pc = 0x2209acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) << (32 + 16));
    // 0x2209b0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2209b0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2209b4: 0x53840  sll         $a3, $a1, 1
    ctx->pc = 0x2209b4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2209b8: 0x27849520  addiu       $a0, $gp, -0x6AE0
    ctx->pc = 0x2209b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939936));
    // 0x2209bc: 0x872821  addu        $a1, $a0, $a3
    ctx->pc = 0x2209bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x2209c0: 0xa4a00000  sh          $zero, 0x0($a1)
    ctx->pc = 0x2209c0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 0));
label_2209c4:
    // 0x2209c4: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x2209c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2209c8: 0x90c70058  lbu         $a3, 0x58($a2)
    ctx->pc = 0x2209c8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 88)));
    // 0x2209cc: 0x30e800ff  andi        $t0, $a3, 0xFF
    ctx->pc = 0x2209ccu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x2209d0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2209d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2209d4: 0x1506000e  bne         $t0, $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x2209D4u;
    {
        const bool branch_taken_0x2209d4 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 6));
        if (branch_taken_0x2209d4) {
            ctx->pc = 0x220A10u;
            goto label_220a10;
        }
    }
    ctx->pc = 0x2209DCu;
    // 0x2209dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2209dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2209e0: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x2209e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2209e4: 0xc0912f4  jal         func_244BD0
    ctx->pc = 0x2209E4u;
    SET_GPR_U32(ctx, 31, 0x2209ECu);
    ctx->pc = 0x244BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244BD0u, 0x2209E4u, 0x2209ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2209ECu;
label_2209ec:
    // 0x2209ec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2209ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2209f0: 0x61c3c  dsll32      $v1, $a2, 16
    ctx->pc = 0x2209f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 16));
    // 0x2209f4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2209f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2209f8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2209f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2209fc: 0x14650004  bne         $v1, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2209FCu;
    {
        const bool branch_taken_0x2209fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x2209fc) {
            ctx->pc = 0x220A10u;
            goto label_220a10;
        }
    }
    ctx->pc = 0x220A04u;
    // 0x220a04: 0x24050038  addiu       $a1, $zero, 0x38
    ctx->pc = 0x220a04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x220a08: 0x8e150150  lw          $s5, 0x150($s0)
    ctx->pc = 0x220a08u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220a0c: 0xa2a50058  sb          $a1, 0x58($s5)
    ctx->pc = 0x220a0cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 88), (uint8_t)GPR_U32(ctx, 5));
label_220a10:
    // 0x220a10: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x220a10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220a14: 0x90e60058  lbu         $a2, 0x58($a3)
    ctx->pc = 0x220a14u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 88)));
    // 0x220a18: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x220a18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x220a1c: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x220a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x220a20: 0x10640edb  beq         $v1, $a0, . + 4 + (0xEDB << 2)
    ctx->pc = 0x220A20u;
    {
        const bool branch_taken_0x220a20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x220a20) {
            ctx->pc = 0x224590u;
            goto label_224590;
        }
    }
    ctx->pc = 0x220A28u;
    // 0x220a28: 0x24050033  addiu       $a1, $zero, 0x33
    ctx->pc = 0x220a28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x220a2c: 0x10650ea6  beq         $v1, $a1, . + 4 + (0xEA6 << 2)
    ctx->pc = 0x220A2Cu;
    {
        const bool branch_taken_0x220a2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x220a2c) {
            ctx->pc = 0x2244C8u;
            goto label_2244c8;
        }
    }
    ctx->pc = 0x220A34u;
    // 0x220a34: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x220a34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x220a38: 0x10640f38  beq         $v1, $a0, . + 4 + (0xF38 << 2)
    ctx->pc = 0x220A38u;
    {
        const bool branch_taken_0x220a38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x220a38) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x220A40u;
    // 0x220a40: 0x24070031  addiu       $a3, $zero, 0x31
    ctx->pc = 0x220a40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x220a44: 0x10670f35  beq         $v1, $a3, . + 4 + (0xF35 << 2)
    ctx->pc = 0x220A44u;
    {
        const bool branch_taken_0x220a44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x220a44) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x220A4Cu;
    // 0x220a4c: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x220a4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x220a50: 0x10660f32  beq         $v1, $a2, . + 4 + (0xF32 << 2)
    ctx->pc = 0x220A50u;
    {
        const bool branch_taken_0x220a50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x220a50) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x220A58u;
    // 0x220a58: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x220a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x220a5c: 0x10640d7d  beq         $v1, $a0, . + 4 + (0xD7D << 2)
    ctx->pc = 0x220A5Cu;
    {
        const bool branch_taken_0x220a5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x220a5c) {
            ctx->pc = 0x224054u;
            goto label_224054;
        }
    }
    ctx->pc = 0x220A64u;
    // 0x220a64: 0x240500f1  addiu       $a1, $zero, 0xF1
    ctx->pc = 0x220a64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 241));
    // 0x220a68: 0x10650d52  beq         $v1, $a1, . + 4 + (0xD52 << 2)
    ctx->pc = 0x220A68u;
    {
        const bool branch_taken_0x220a68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x220a68) {
            ctx->pc = 0x223FB4u;
            goto label_223fb4;
        }
    }
    ctx->pc = 0x220A70u;
    // 0x220a70: 0x240700f0  addiu       $a3, $zero, 0xF0
    ctx->pc = 0x220a70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x220a74: 0x10670d4f  beq         $v1, $a3, . + 4 + (0xD4F << 2)
    ctx->pc = 0x220A74u;
    {
        const bool branch_taken_0x220a74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x220a74) {
            ctx->pc = 0x223FB4u;
            goto label_223fb4;
        }
    }
    ctx->pc = 0x220A7Cu;
    // 0x220a7c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x220a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x220a80: 0x10640d14  beq         $v1, $a0, . + 4 + (0xD14 << 2)
    ctx->pc = 0x220A80u;
    {
        const bool branch_taken_0x220a80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x220a80) {
            ctx->pc = 0x223ED4u;
            goto label_223ed4;
        }
    }
    ctx->pc = 0x220A88u;
    // 0x220a88: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x220a88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x220a8c: 0x10660d11  beq         $v1, $a2, . + 4 + (0xD11 << 2)
    ctx->pc = 0x220A8Cu;
    {
        const bool branch_taken_0x220a8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x220a8c) {
            ctx->pc = 0x223ED4u;
            goto label_223ed4;
        }
    }
    ctx->pc = 0x220A94u;
    // 0x220a94: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x220a94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x220a98: 0x10650cfb  beq         $v1, $a1, . + 4 + (0xCFB << 2)
    ctx->pc = 0x220A98u;
    {
        const bool branch_taken_0x220a98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x220a98) {
            ctx->pc = 0x223E88u;
            goto label_223e88;
        }
    }
    ctx->pc = 0x220AA0u;
    // 0x220aa0: 0x24070043  addiu       $a3, $zero, 0x43
    ctx->pc = 0x220aa0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x220aa4: 0x10670c84  beq         $v1, $a3, . + 4 + (0xC84 << 2)
    ctx->pc = 0x220AA4u;
    {
        const bool branch_taken_0x220aa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x220aa4) {
            ctx->pc = 0x223CB8u;
            goto label_223cb8;
        }
    }
    ctx->pc = 0x220AACu;
    // 0x220aac: 0x24040042  addiu       $a0, $zero, 0x42
    ctx->pc = 0x220aacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x220ab0: 0x10640c22  beq         $v1, $a0, . + 4 + (0xC22 << 2)
    ctx->pc = 0x220AB0u;
    {
        const bool branch_taken_0x220ab0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x220ab0) {
            ctx->pc = 0x223B3Cu;
            goto label_223b3c;
        }
    }
    ctx->pc = 0x220AB8u;
    // 0x220ab8: 0x24070041  addiu       $a3, $zero, 0x41
    ctx->pc = 0x220ab8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x220abc: 0x10670bb1  beq         $v1, $a3, . + 4 + (0xBB1 << 2)
    ctx->pc = 0x220ABCu;
    {
        const bool branch_taken_0x220abc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x220abc) {
            ctx->pc = 0x223984u;
            goto label_223984;
        }
    }
    ctx->pc = 0x220AC4u;
    // 0x220ac4: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x220ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x220ac8: 0x10650b8a  beq         $v1, $a1, . + 4 + (0xB8A << 2)
    ctx->pc = 0x220AC8u;
    {
        const bool branch_taken_0x220ac8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x220ac8) {
            ctx->pc = 0x2238F4u;
            goto label_2238f4;
        }
    }
    ctx->pc = 0x220AD0u;
    // 0x220ad0: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x220ad0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x220ad4: 0x10660b0b  beq         $v1, $a2, . + 4 + (0xB0B << 2)
    ctx->pc = 0x220AD4u;
    {
        const bool branch_taken_0x220ad4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x220ad4) {
            ctx->pc = 0x223704u;
            goto label_223704;
        }
    }
    ctx->pc = 0x220ADCu;
    // 0x220adc: 0x24070023  addiu       $a3, $zero, 0x23
    ctx->pc = 0x220adcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x220ae0: 0x10670ab2  beq         $v1, $a3, . + 4 + (0xAB2 << 2)
    ctx->pc = 0x220AE0u;
    {
        const bool branch_taken_0x220ae0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x220ae0) {
            ctx->pc = 0x2235ACu;
            goto label_2235ac;
        }
    }
    ctx->pc = 0x220AE8u;
    // 0x220ae8: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x220ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x220aec: 0x10640a56  beq         $v1, $a0, . + 4 + (0xA56 << 2)
    ctx->pc = 0x220AECu;
    {
        const bool branch_taken_0x220aec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x220aec) {
            ctx->pc = 0x223448u;
            goto label_223448;
        }
    }
    ctx->pc = 0x220AF4u;
    // 0x220af4: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x220af4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x220af8: 0x106508dc  beq         $v1, $a1, . + 4 + (0x8DC << 2)
    ctx->pc = 0x220AF8u;
    {
        const bool branch_taken_0x220af8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x220af8) {
            ctx->pc = 0x222E6Cu;
            goto label_222e6c;
        }
    }
    ctx->pc = 0x220B00u;
    // 0x220b00: 0x2409000d  addiu       $t1, $zero, 0xD
    ctx->pc = 0x220b00u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x220b04: 0x106908c5  beq         $v1, $t1, . + 4 + (0x8C5 << 2)
    ctx->pc = 0x220B04u;
    {
        const bool branch_taken_0x220b04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 9));
        if (branch_taken_0x220b04) {
            ctx->pc = 0x222E1Cu;
            goto label_222e1c;
        }
    }
    ctx->pc = 0x220B0Cu;
    // 0x220b0c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x220b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x220b10: 0x10650748  beq         $v1, $a1, . + 4 + (0x748 << 2)
    ctx->pc = 0x220B10u;
    {
        const bool branch_taken_0x220b10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x220b10) {
            ctx->pc = 0x222834u;
            goto label_222834;
        }
    }
    ctx->pc = 0x220B18u;
    // 0x220b18: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x220b18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x220b1c: 0x1067069d  beq         $v1, $a3, . + 4 + (0x69D << 2)
    ctx->pc = 0x220B1Cu;
    {
        const bool branch_taken_0x220b1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x220b1c) {
            ctx->pc = 0x222594u;
            goto label_222594;
        }
    }
    ctx->pc = 0x220B24u;
    // 0x220b24: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x220b24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220b28: 0x106603f4  beq         $v1, $a2, . + 4 + (0x3F4 << 2)
    ctx->pc = 0x220B28u;
    {
        const bool branch_taken_0x220b28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x220b28) {
            ctx->pc = 0x221AFCu;
            goto label_221afc;
        }
    }
    ctx->pc = 0x220B30u;
    // 0x220b30: 0x2404003a  addiu       $a0, $zero, 0x3A
    ctx->pc = 0x220b30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x220b34: 0x10640377  beq         $v1, $a0, . + 4 + (0x377 << 2)
    ctx->pc = 0x220B34u;
    {
        const bool branch_taken_0x220b34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x220b34) {
            ctx->pc = 0x221914u;
            goto label_221914;
        }
    }
    ctx->pc = 0x220B3Cu;
    // 0x220b3c: 0x24050039  addiu       $a1, $zero, 0x39
    ctx->pc = 0x220b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x220b40: 0x106502f1  beq         $v1, $a1, . + 4 + (0x2F1 << 2)
    ctx->pc = 0x220B40u;
    {
        const bool branch_taken_0x220b40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x220b40) {
            ctx->pc = 0x221708u;
            goto label_221708;
        }
    }
    ctx->pc = 0x220B48u;
    // 0x220b48: 0x24080038  addiu       $t0, $zero, 0x38
    ctx->pc = 0x220b48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x220b4c: 0x106801c7  beq         $v1, $t0, . + 4 + (0x1C7 << 2)
    ctx->pc = 0x220B4Cu;
    {
        const bool branch_taken_0x220b4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        if (branch_taken_0x220b4c) {
            ctx->pc = 0x22126Cu;
            goto label_22126c;
        }
    }
    ctx->pc = 0x220B54u;
    // 0x220b54: 0x24070037  addiu       $a3, $zero, 0x37
    ctx->pc = 0x220b54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x220b58: 0x1067013d  beq         $v1, $a3, . + 4 + (0x13D << 2)
    ctx->pc = 0x220B58u;
    {
        const bool branch_taken_0x220b58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x220b58) {
            ctx->pc = 0x221050u;
            goto label_221050;
        }
    }
    ctx->pc = 0x220B60u;
    // 0x220b60: 0x24050036  addiu       $a1, $zero, 0x36
    ctx->pc = 0x220b60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x220b64: 0x10650121  beq         $v1, $a1, . + 4 + (0x121 << 2)
    ctx->pc = 0x220B64u;
    {
        const bool branch_taken_0x220b64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x220b64) {
            ctx->pc = 0x220FECu;
            goto label_220fec;
        }
    }
    ctx->pc = 0x220B6Cu;
    // 0x220b6c: 0x24060035  addiu       $a2, $zero, 0x35
    ctx->pc = 0x220b6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x220b70: 0x1066003c  beq         $v1, $a2, . + 4 + (0x3C << 2)
    ctx->pc = 0x220B70u;
    {
        const bool branch_taken_0x220b70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x220b70) {
            ctx->pc = 0x220C64u;
            goto label_220c64;
        }
    }
    ctx->pc = 0x220B78u;
    // 0x220b78: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x220b78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x220b7c: 0x10670017  beq         $v1, $a3, . + 4 + (0x17 << 2)
    ctx->pc = 0x220B7Cu;
    {
        const bool branch_taken_0x220b7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x220b7c) {
            ctx->pc = 0x220BDCu;
            goto label_220bdc;
        }
    }
    ctx->pc = 0x220B84u;
    // 0x220b84: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x220B84u;
    {
        const bool branch_taken_0x220b84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x220b84) {
            ctx->pc = 0x220B94u;
            goto label_220b94;
        }
    }
    ctx->pc = 0x220B8Cu;
    // 0x220b8c: 0x10000ee3  b           . + 4 + (0xEE3 << 2)
    ctx->pc = 0x220B8Cu;
    {
        const bool branch_taken_0x220b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x220b8c) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x220B94u;
label_220b94:
    // 0x220b94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x220b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220b98: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x220b98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220b9c: 0xa0c30058  sb          $v1, 0x58($a2)
    ctx->pc = 0x220b9cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x220ba0: 0xa2000054  sb          $zero, 0x54($s0)
    ctx->pc = 0x220ba0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 84), (uint8_t)GPR_U32(ctx, 0));
    // 0x220ba4: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x220ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220ba8: 0xa4a0004c  sh          $zero, 0x4C($a1)
    ctx->pc = 0x220ba8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 76), (uint16_t)GPR_U32(ctx, 0));
    // 0x220bac: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x220bacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220bb0: 0x8483000a  lh          $v1, 0xA($a0)
    ctx->pc = 0x220bb0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x220bb4: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x220bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x220bb8: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x220bb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220bbc: 0xa4c40032  sh          $a0, 0x32($a2)
    ctx->pc = 0x220bbcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 50), (uint16_t)GPR_U32(ctx, 4));
    // 0x220bc0: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x220bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220bc4: 0x8464000c  lh          $a0, 0xC($v1)
    ctx->pc = 0x220bc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x220bc8: 0x42900  sll         $a1, $a0, 4
    ctx->pc = 0x220bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x220bcc: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x220bccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220bd0: 0xa4e50036  sh          $a1, 0x36($a3)
    ctx->pc = 0x220bd0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 54), (uint16_t)GPR_U32(ctx, 5));
    // 0x220bd4: 0x10000ed1  b           . + 4 + (0xED1 << 2)
    ctx->pc = 0x220BD4u;
    {
        const bool branch_taken_0x220bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x220bd4) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x220BDCu;
label_220bdc:
    // 0x220bdc: 0xa2000054  sb          $zero, 0x54($s0)
    ctx->pc = 0x220bdcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 84), (uint8_t)GPR_U32(ctx, 0));
    // 0x220be0: 0xa6000030  sh          $zero, 0x30($s0)
    ctx->pc = 0x220be0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x220be4: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x220be4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220be8: 0xa4c0001e  sh          $zero, 0x1E($a2)
    ctx->pc = 0x220be8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x220bec: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x220becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220bf0: 0xa4600020  sh          $zero, 0x20($v1)
    ctx->pc = 0x220bf0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x220bf4: 0x86070006  lh          $a3, 0x6($s0)
    ctx->pc = 0x220bf4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x220bf8: 0x72c3c  dsll32      $a1, $a3, 16
    ctx->pc = 0x220bf8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) << (32 + 16));
    // 0x220bfc: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x220bfcu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x220c00: 0x53040  sll         $a2, $a1, 1
    ctx->pc = 0x220c00u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x220c04: 0x27878950  addiu       $a3, $gp, -0x76B0
    ctx->pc = 0x220c04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936912));
    // 0x220c08: 0xe61821  addu        $v1, $a3, $a2
    ctx->pc = 0x220c08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x220c0c: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x220c0cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x220c10: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x220c10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220c14: 0xa4860022  sh          $a2, 0x22($a0)
    ctx->pc = 0x220c14u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 34), (uint16_t)GPR_U32(ctx, 6));
    // 0x220c18: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x220c18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220c1c: 0x84a3000a  lh          $v1, 0xA($a1)
    ctx->pc = 0x220c1cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x220c20: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x220c20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x220c24: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x220c24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220c28: 0xa4a40032  sh          $a0, 0x32($a1)
    ctx->pc = 0x220c28u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 50), (uint16_t)GPR_U32(ctx, 4));
    // 0x220c2c: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x220c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220c30: 0x8487000c  lh          $a3, 0xC($a0)
    ctx->pc = 0x220c30u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x220c34: 0x72100  sll         $a0, $a3, 4
    ctx->pc = 0x220c34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x220c38: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x220c38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220c3c: 0xa4c40036  sh          $a0, 0x36($a2)
    ctx->pc = 0x220c3cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 54), (uint16_t)GPR_U32(ctx, 4));
    // 0x220c40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x220c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220c44: 0xc089804  jal         func_226010
    ctx->pc = 0x220C44u;
    SET_GPR_U32(ctx, 31, 0x220C4Cu);
    ctx->pc = 0x226010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226010u, 0x220C44u, 0x220C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220C4Cu;
label_220c4c:
    // 0x220c4c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x220c4cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220c50: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x220c50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220c54: 0x8e140150  lw          $s4, 0x150($s0)
    ctx->pc = 0x220c54u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220c58: 0xa2840058  sb          $a0, 0x58($s4)
    ctx->pc = 0x220c58u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x220c5c: 0x10000eaf  b           . + 4 + (0xEAF << 2)
    ctx->pc = 0x220C5Cu;
    {
        const bool branch_taken_0x220c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x220c5c) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x220C64u;
label_220c64:
    // 0x220c64: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x220c64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220c68: 0xa460004c  sh          $zero, 0x4C($v1)
    ctx->pc = 0x220c68u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 76), (uint16_t)GPR_U32(ctx, 0));
    // 0x220c6c: 0x86060004  lh          $a2, 0x4($s0)
    ctx->pc = 0x220c6cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x220c70: 0x6243c  dsll32      $a0, $a2, 16
    ctx->pc = 0x220c70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 16));
    // 0x220c74: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x220c74u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x220c78: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x220C78u;
    {
        const bool branch_taken_0x220c78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x220c78) {
            ctx->pc = 0x220CE0u;
            goto label_220ce0;
        }
    }
    ctx->pc = 0x220C80u;
    // 0x220c80: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x220c80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x220c84: 0x86040002  lh          $a0, 0x2($s0)
    ctx->pc = 0x220c84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x220c88: 0x49c3c  dsll32      $s3, $a0, 16
    ctx->pc = 0x220c88u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) << (32 + 16));
    // 0x220c8c: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x220c8cu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x220c90: 0x131840  sll         $v1, $s3, 1
    ctx->pc = 0x220c90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x220c94: 0x278794c0  addiu       $a3, $gp, -0x6B40
    ctx->pc = 0x220c94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939840));
    // 0x220c98: 0xe33021  addu        $a2, $a3, $v1
    ctx->pc = 0x220c98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x220c9c: 0xa4c50000  sh          $a1, 0x0($a2)
    ctx->pc = 0x220c9cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x220ca0: 0x24090020  addiu       $t1, $zero, 0x20
    ctx->pc = 0x220ca0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x220ca4: 0x86070002  lh          $a3, 0x2($s0)
    ctx->pc = 0x220ca4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x220ca8: 0x72c3c  dsll32      $a1, $a3, 16
    ctx->pc = 0x220ca8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) << (32 + 16));
    // 0x220cac: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x220cacu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x220cb0: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x220cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x220cb4: 0x278694b0  addiu       $a2, $gp, -0x6B50
    ctx->pc = 0x220cb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939824));
    // 0x220cb8: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x220cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x220cbc: 0xa4690000  sh          $t1, 0x0($v1)
    ctx->pc = 0x220cbcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 9));
    // 0x220cc0: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x220cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x220cc4: 0x86050002  lh          $a1, 0x2($s0)
    ctx->pc = 0x220cc4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x220cc8: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x220cc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x220ccc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x220cccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x220cd0: 0x33040  sll         $a2, $v1, 1
    ctx->pc = 0x220cd0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x220cd4: 0x279494a0  addiu       $s4, $gp, -0x6B60
    ctx->pc = 0x220cd4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939808));
    // 0x220cd8: 0x2862821  addu        $a1, $s4, $a2
    ctx->pc = 0x220cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 6)));
    // 0x220cdc: 0xa4a40000  sh          $a0, 0x0($a1)
    ctx->pc = 0x220cdcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 4));
label_220ce0:
    // 0x220ce0: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x220ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x220ce4: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x220ce4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x220ce8: 0x30680001  andi        $t0, $v1, 0x1
    ctx->pc = 0x220ce8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x220cec: 0x15000009  bnez        $t0, . + 4 + (0x9 << 2)
    ctx->pc = 0x220CECu;
    {
        const bool branch_taken_0x220cec = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x220cec) {
            ctx->pc = 0x220D14u;
            goto label_220d14;
        }
    }
    ctx->pc = 0x220CF4u;
    // 0x220cf4: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x220cf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x220cf8: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x220cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x220cfc: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x220cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220d00: 0xc082584  jal         func_209610
    ctx->pc = 0x220D00u;
    SET_GPR_U32(ctx, 31, 0x220D08u);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x220D00u, 0x220D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220D08u;
label_220d08:
    // 0x220d08: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x220d08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220d0c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x220D0Cu;
    {
        const bool branch_taken_0x220d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x220d0c) {
            ctx->pc = 0x220D28u;
            goto label_220d28;
        }
    }
    ctx->pc = 0x220D14u;
label_220d14:
    // 0x220d14: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x220d14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x220d18: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x220d18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x220d1c: 0xc08259c  jal         func_209670
    ctx->pc = 0x220D1Cu;
    SET_GPR_U32(ctx, 31, 0x220D24u);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x220D1Cu, 0x220D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220D24u;
label_220d24:
    // 0x220d24: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x220d24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_220d28:
    // 0x220d28: 0x86040002  lh          $a0, 0x2($s0)
    ctx->pc = 0x220d28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x220d2c: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x220d2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x220d30: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x220d30u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x220d34: 0x54040  sll         $t0, $a1, 1
    ctx->pc = 0x220d34u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x220d38: 0x278494a0  addiu       $a0, $gp, -0x6B60
    ctx->pc = 0x220d38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939808));
    // 0x220d3c: 0x883821  addu        $a3, $a0, $t0
    ctx->pc = 0x220d3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x220d40: 0x94e30000  lhu         $v1, 0x0($a3)
    ctx->pc = 0x220d40u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x220d44: 0x3068ffff  andi        $t0, $v1, 0xFFFF
    ctx->pc = 0x220d44u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x220d48: 0x31068000  andi        $a2, $t0, 0x8000
    ctx->pc = 0x220d48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)32768);
    // 0x220d4c: 0x10c00012  beqz        $a2, . + 4 + (0x12 << 2)
    ctx->pc = 0x220D4Cu;
    {
        const bool branch_taken_0x220d4c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x220d4c) {
            ctx->pc = 0x220D98u;
            goto label_220d98;
        }
    }
    ctx->pc = 0x220D54u;
    // 0x220d54: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x220d54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220d58: 0xc082538  jal         func_2094E0
    ctx->pc = 0x220D58u;
    SET_GPR_U32(ctx, 31, 0x220D60u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x220D58u, 0x220D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220D60u;
label_220d60:
    // 0x220d60: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x220d60u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220d64: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x220d64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220d68: 0x8467000a  lh          $a3, 0xA($v1)
    ctx->pc = 0x220d68u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x220d6c: 0x7243c  dsll32      $a0, $a3, 16
    ctx->pc = 0x220d6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (32 + 16));
    // 0x220d70: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x220d70u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x220d74: 0x28810003  slti        $at, $a0, 0x3
    ctx->pc = 0x220d74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x220d78: 0x14200088  bnez        $at, . + 4 + (0x88 << 2)
    ctx->pc = 0x220D78u;
    {
        const bool branch_taken_0x220d78 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x220d78) {
            ctx->pc = 0x220F9Cu;
            goto label_220f9c;
        }
    }
    ctx->pc = 0x220D80u;
    // 0x220d80: 0x8e150150  lw          $s5, 0x150($s0)
    ctx->pc = 0x220d80u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220d84: 0x86a6000a  lh          $a2, 0xA($s5)
    ctx->pc = 0x220d84u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 10)));
    // 0x220d88: 0x24c7ffff  addiu       $a3, $a2, -0x1
    ctx->pc = 0x220d88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x220d8c: 0xa6a7000a  sh          $a3, 0xA($s5)
    ctx->pc = 0x220d8cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 10), (uint16_t)GPR_U32(ctx, 7));
    // 0x220d90: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x220D90u;
    {
        const bool branch_taken_0x220d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x220d90) {
            ctx->pc = 0x220F9Cu;
            goto label_220f9c;
        }
    }
    ctx->pc = 0x220D98u;
label_220d98:
    // 0x220d98: 0x86040002  lh          $a0, 0x2($s0)
    ctx->pc = 0x220d98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x220d9c: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x220d9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x220da0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x220da0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x220da4: 0x53040  sll         $a2, $a1, 1
    ctx->pc = 0x220da4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x220da8: 0x278394a0  addiu       $v1, $gp, -0x6B60
    ctx->pc = 0x220da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939808));
    // 0x220dac: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x220dacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x220db0: 0x94850000  lhu         $a1, 0x0($a0)
    ctx->pc = 0x220db0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x220db4: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x220db4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x220db8: 0x30642000  andi        $a0, $v1, 0x2000
    ctx->pc = 0x220db8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
    // 0x220dbc: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x220DBCu;
    {
        const bool branch_taken_0x220dbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x220dbc) {
            ctx->pc = 0x220E0Cu;
            goto label_220e0c;
        }
    }
    ctx->pc = 0x220DC4u;
    // 0x220dc4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x220dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220dc8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x220dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220dcc: 0xc082538  jal         func_2094E0
    ctx->pc = 0x220DCCu;
    SET_GPR_U32(ctx, 31, 0x220DD4u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x220DCCu, 0x220DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220DD4u;
label_220dd4:
    // 0x220dd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x220dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220dd8: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x220dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220ddc: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x220ddcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x220de0: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x220de0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x220de4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x220de4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x220de8: 0x28a10012  slti        $at, $a1, 0x12
    ctx->pc = 0x220de8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x220dec: 0x1020006b  beqz        $at, . + 4 + (0x6B << 2)
    ctx->pc = 0x220DECu;
    {
        const bool branch_taken_0x220dec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x220dec) {
            ctx->pc = 0x220F9Cu;
            goto label_220f9c;
        }
    }
    ctx->pc = 0x220DF4u;
    // 0x220df4: 0x8e140150  lw          $s4, 0x150($s0)
    ctx->pc = 0x220df4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220df8: 0x8684000a  lh          $a0, 0xA($s4)
    ctx->pc = 0x220df8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x220dfc: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x220dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x220e00: 0xa685000a  sh          $a1, 0xA($s4)
    ctx->pc = 0x220e00u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x220e04: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x220E04u;
    {
        const bool branch_taken_0x220e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x220e04) {
            ctx->pc = 0x220F9Cu;
            goto label_220f9c;
        }
    }
    ctx->pc = 0x220E0Cu;
label_220e0c:
    // 0x220e0c: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x220e0cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x220e10: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x220e10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x220e14: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x220e14u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x220e18: 0x53040  sll         $a2, $a1, 1
    ctx->pc = 0x220e18u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x220e1c: 0x278394a0  addiu       $v1, $gp, -0x6B60
    ctx->pc = 0x220e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939808));
    // 0x220e20: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x220e20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x220e24: 0x94a80000  lhu         $t0, 0x0($a1)
    ctx->pc = 0x220e24u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x220e28: 0x3104ffff  andi        $a0, $t0, 0xFFFF
    ctx->pc = 0x220e28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x220e2c: 0x30861000  andi        $a2, $a0, 0x1000
    ctx->pc = 0x220e2cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4096);
    // 0x220e30: 0x10c00012  beqz        $a2, . + 4 + (0x12 << 2)
    ctx->pc = 0x220E30u;
    {
        const bool branch_taken_0x220e30 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x220e30) {
            ctx->pc = 0x220E7Cu;
            goto label_220e7c;
        }
    }
    ctx->pc = 0x220E38u;
    // 0x220e38: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x220e38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220e3c: 0xc082538  jal         func_2094E0
    ctx->pc = 0x220E3Cu;
    SET_GPR_U32(ctx, 31, 0x220E44u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x220E3Cu, 0x220E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220E44u;
label_220e44:
    // 0x220e44: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x220e44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220e48: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x220e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220e4c: 0x8467000c  lh          $a3, 0xC($v1)
    ctx->pc = 0x220e4cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x220e50: 0x7243c  dsll32      $a0, $a3, 16
    ctx->pc = 0x220e50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (32 + 16));
    // 0x220e54: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x220e54u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x220e58: 0x28810004  slti        $at, $a0, 0x4
    ctx->pc = 0x220e58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x220e5c: 0x1420004f  bnez        $at, . + 4 + (0x4F << 2)
    ctx->pc = 0x220E5Cu;
    {
        const bool branch_taken_0x220e5c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x220e5c) {
            ctx->pc = 0x220F9Cu;
            goto label_220f9c;
        }
    }
    ctx->pc = 0x220E64u;
    // 0x220e64: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x220e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220e68: 0x8467000c  lh          $a3, 0xC($v1)
    ctx->pc = 0x220e68u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x220e6c: 0x24e4ffff  addiu       $a0, $a3, -0x1
    ctx->pc = 0x220e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x220e70: 0xa464000c  sh          $a0, 0xC($v1)
    ctx->pc = 0x220e70u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 4));
    // 0x220e74: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x220E74u;
    {
        const bool branch_taken_0x220e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x220e74) {
            ctx->pc = 0x220F9Cu;
            goto label_220f9c;
        }
    }
    ctx->pc = 0x220E7Cu;
label_220e7c:
    // 0x220e7c: 0x86050002  lh          $a1, 0x2($s0)
    ctx->pc = 0x220e7cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x220e80: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x220e80u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x220e84: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x220e84u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x220e88: 0x62040  sll         $a0, $a2, 1
    ctx->pc = 0x220e88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x220e8c: 0x278594a0  addiu       $a1, $gp, -0x6B60
    ctx->pc = 0x220e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939808));
    // 0x220e90: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x220e90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x220e94: 0x94860000  lhu         $a2, 0x0($a0)
    ctx->pc = 0x220e94u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x220e98: 0x30c5ffff  andi        $a1, $a2, 0xFFFF
    ctx->pc = 0x220e98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x220e9c: 0x30a44000  andi        $a0, $a1, 0x4000
    ctx->pc = 0x220e9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16384);
    // 0x220ea0: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x220EA0u;
    {
        const bool branch_taken_0x220ea0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x220ea0) {
            ctx->pc = 0x220EF0u;
            goto label_220ef0;
        }
    }
    ctx->pc = 0x220EA8u;
    // 0x220ea8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x220ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220eac: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x220eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220eb0: 0xc082538  jal         func_2094E0
    ctx->pc = 0x220EB0u;
    SET_GPR_U32(ctx, 31, 0x220EB8u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x220EB0u, 0x220EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220EB8u;
label_220eb8:
    // 0x220eb8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x220eb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220ebc: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x220ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220ec0: 0x84a3000c  lh          $v1, 0xC($a1)
    ctx->pc = 0x220ec0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x220ec4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x220ec4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x220ec8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x220ec8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x220ecc: 0x2861000d  slti        $at, $v1, 0xD
    ctx->pc = 0x220eccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x220ed0: 0x10200032  beqz        $at, . + 4 + (0x32 << 2)
    ctx->pc = 0x220ED0u;
    {
        const bool branch_taken_0x220ed0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x220ed0) {
            ctx->pc = 0x220F9Cu;
            goto label_220f9c;
        }
    }
    ctx->pc = 0x220ED8u;
    // 0x220ed8: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x220ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220edc: 0x8485000c  lh          $a1, 0xC($a0)
    ctx->pc = 0x220edcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x220ee0: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x220ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x220ee4: 0xa483000c  sh          $v1, 0xC($a0)
    ctx->pc = 0x220ee4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x220ee8: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x220EE8u;
    {
        const bool branch_taken_0x220ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x220ee8) {
            ctx->pc = 0x220F9Cu;
            goto label_220f9c;
        }
    }
    ctx->pc = 0x220EF0u;
label_220ef0:
    // 0x220ef0: 0x86040002  lh          $a0, 0x2($s0)
    ctx->pc = 0x220ef0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x220ef4: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x220ef4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x220ef8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x220ef8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x220efc: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x220efcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x220f00: 0x278694c0  addiu       $a2, $gp, -0x6B40
    ctx->pc = 0x220f00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939840));
    // 0x220f04: 0xc32821  addu        $a1, $a2, $v1
    ctx->pc = 0x220f04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x220f08: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x220f08u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x220f0c: 0x3066ffff  andi        $a2, $v1, 0xFFFF
    ctx->pc = 0x220f0cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x220f10: 0x30c40020  andi        $a0, $a2, 0x20
    ctx->pc = 0x220f10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32);
    // 0x220f14: 0x10800021  beqz        $a0, . + 4 + (0x21 << 2)
    ctx->pc = 0x220F14u;
    {
        const bool branch_taken_0x220f14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x220f14) {
            ctx->pc = 0x220F9Cu;
            goto label_220f9c;
        }
    }
    ctx->pc = 0x220F1Cu;
    // 0x220f1c: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x220f1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220f20: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x220f20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220f24: 0x84c3000a  lh          $v1, 0xA($a2)
    ctx->pc = 0x220f24u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x220f28: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x220f28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220f2c: 0x84a5000c  lh          $a1, 0xC($a1)
    ctx->pc = 0x220f2cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x220f30: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x220F30u;
    SET_GPR_U32(ctx, 31, 0x220F38u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x220F30u, 0x220F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220F38u;
label_220f38:
    // 0x220f38: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x220f38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220f3c: 0x7243c  dsll32      $a0, $a3, 16
    ctx->pc = 0x220f3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (32 + 16));
    // 0x220f40: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x220f40u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x220f44: 0x14800010  bnez        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x220F44u;
    {
        const bool branch_taken_0x220f44 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x220f44) {
            ctx->pc = 0x220F88u;
            goto label_220f88;
        }
    }
    ctx->pc = 0x220F4Cu;
    // 0x220f4c: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x220f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220f50: 0x84a6000a  lh          $a2, 0xA($a1)
    ctx->pc = 0x220f50u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x220f54: 0xa6060070  sh          $a2, 0x70($s0)
    ctx->pc = 0x220f54u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 112), (uint16_t)GPR_U32(ctx, 6));
    // 0x220f58: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x220f58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220f5c: 0x8464000c  lh          $a0, 0xC($v1)
    ctx->pc = 0x220f5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x220f60: 0xa6040072  sh          $a0, 0x72($s0)
    ctx->pc = 0x220f60u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 114), (uint16_t)GPR_U32(ctx, 4));
    // 0x220f64: 0x24050036  addiu       $a1, $zero, 0x36
    ctx->pc = 0x220f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x220f68: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x220f68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220f6c: 0xa0c50058  sb          $a1, 0x58($a2)
    ctx->pc = 0x220f6cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 88), (uint8_t)GPR_U32(ctx, 5));
    // 0x220f70: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x220f70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x220f74: 0xc082538  jal         func_2094E0
    ctx->pc = 0x220F74u;
    SET_GPR_U32(ctx, 31, 0x220F7Cu);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x220F74u, 0x220F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220F7Cu;
label_220f7c:
    // 0x220f7c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x220f7cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220f80: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x220F80u;
    {
        const bool branch_taken_0x220f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x220f80) {
            ctx->pc = 0x220F9Cu;
            goto label_220f9c;
        }
    }
    ctx->pc = 0x220F88u;
label_220f88:
    // 0x220f88: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x220f88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x220f8c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x220f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220f90: 0xc082538  jal         func_2094E0
    ctx->pc = 0x220F90u;
    SET_GPR_U32(ctx, 31, 0x220F98u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x220F90u, 0x220F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220F98u;
label_220f98:
    // 0x220f98: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x220f98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_220f9c:
    // 0x220f9c: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x220f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220fa0: 0x8465000a  lh          $a1, 0xA($v1)
    ctx->pc = 0x220fa0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x220fa4: 0x53100  sll         $a2, $a1, 4
    ctx->pc = 0x220fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x220fa8: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x220fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220fac: 0xa4660032  sh          $a2, 0x32($v1)
    ctx->pc = 0x220facu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 50), (uint16_t)GPR_U32(ctx, 6));
    // 0x220fb0: 0x61c3c  dsll32      $v1, $a2, 16
    ctx->pc = 0x220fb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 16));
    // 0x220fb4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x220fb4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x220fb8: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x220fb8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220fbc: 0xa4e30002  sh          $v1, 0x2($a3)
    ctx->pc = 0x220fbcu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x220fc0: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x220fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220fc4: 0x84a6000c  lh          $a2, 0xC($a1)
    ctx->pc = 0x220fc4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x220fc8: 0x63900  sll         $a3, $a2, 4
    ctx->pc = 0x220fc8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x220fcc: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x220fccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220fd0: 0xa4a70036  sh          $a3, 0x36($a1)
    ctx->pc = 0x220fd0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 54), (uint16_t)GPR_U32(ctx, 7));
    // 0x220fd4: 0x71c3c  dsll32      $v1, $a3, 16
    ctx->pc = 0x220fd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << (32 + 16));
    // 0x220fd8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x220fd8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x220fdc: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x220fdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x220fe0: 0xa4c30004  sh          $v1, 0x4($a2)
    ctx->pc = 0x220fe0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x220fe4: 0x10000dcd  b           . + 4 + (0xDCD << 2)
    ctx->pc = 0x220FE4u;
    {
        const bool branch_taken_0x220fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x220fe4) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x220FECu;
label_220fec:
    // 0x220fec: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x220fecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x220ff0: 0x8ce40008  lw          $a0, 0x8($a3)
    ctx->pc = 0x220ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x220ff4: 0xc082584  jal         func_209610
    ctx->pc = 0x220FF4u;
    SET_GPR_U32(ctx, 31, 0x220FFCu);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x220FF4u, 0x220FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220FFCu;
label_220ffc:
    // 0x220ffc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x220ffcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221000: 0x86060002  lh          $a2, 0x2($s0)
    ctx->pc = 0x221000u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x221004: 0x63c3c  dsll32      $a3, $a2, 16
    ctx->pc = 0x221004u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) << (32 + 16));
    // 0x221008: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x221008u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x22100c: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x22100cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x221010: 0x278594c0  addiu       $a1, $gp, -0x6B40
    ctx->pc = 0x221010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939840));
    // 0x221014: 0xa33021  addu        $a2, $a1, $v1
    ctx->pc = 0x221014u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x221018: 0x94c70000  lhu         $a3, 0x0($a2)
    ctx->pc = 0x221018u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x22101c: 0x30e3ffff  andi        $v1, $a3, 0xFFFF
    ctx->pc = 0x22101cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x221020: 0x30640040  andi        $a0, $v1, 0x40
    ctx->pc = 0x221020u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x221024: 0x10800dbd  beqz        $a0, . + 4 + (0xDBD << 2)
    ctx->pc = 0x221024u;
    {
        const bool branch_taken_0x221024 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x221024) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x22102Cu;
    // 0x22102c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22102cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221030: 0xc082538  jal         func_2094E0
    ctx->pc = 0x221030u;
    SET_GPR_U32(ctx, 31, 0x221038u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x221030u, 0x221038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221038u;
label_221038:
    // 0x221038: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x221038u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22103c: 0x24070035  addiu       $a3, $zero, 0x35
    ctx->pc = 0x22103cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x221040: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x221040u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221044: 0xa0c70058  sb          $a3, 0x58($a2)
    ctx->pc = 0x221044u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 88), (uint8_t)GPR_U32(ctx, 7));
    // 0x221048: 0x10000db4  b           . + 4 + (0xDB4 << 2)
    ctx->pc = 0x221048u;
    {
        const bool branch_taken_0x221048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x221048) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x221050u;
label_221050:
    // 0x221050: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x221050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x221054: 0x12240005  beq         $s1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x221054u;
    {
        const bool branch_taken_0x221054 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        if (branch_taken_0x221054) {
            ctx->pc = 0x22106Cu;
            goto label_22106c;
        }
    }
    ctx->pc = 0x22105Cu;
    // 0x22105c: 0xa2200058  sb          $zero, 0x58($s1)
    ctx->pc = 0x22105cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 88), (uint8_t)GPR_U32(ctx, 0));
    // 0x221060: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x221060u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221064: 0x8ca6006c  lw          $a2, 0x6C($a1)
    ctx->pc = 0x221064u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 108)));
    // 0x221068: 0xacc00024  sw          $zero, 0x24($a2)
    ctx->pc = 0x221068u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 36), GPR_U32(ctx, 0));
label_22106c:
    // 0x22106c: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x22106cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221070: 0x84a7001e  lh          $a3, 0x1E($a1)
    ctx->pc = 0x221070u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 30)));
    // 0x221074: 0x7243c  dsll32      $a0, $a3, 16
    ctx->pc = 0x221074u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (32 + 16));
    // 0x221078: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x221078u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22107c: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x22107cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x221080: 0x27868850  addiu       $a2, $gp, -0x77B0
    ctx->pc = 0x221080u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936656));
    // 0x221084: 0xc53821  addu        $a3, $a2, $a1
    ctx->pc = 0x221084u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x221088: 0x84e80000  lh          $t0, 0x0($a3)
    ctx->pc = 0x221088u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x22108c: 0x8343c  dsll32      $a2, $t0, 16
    ctx->pc = 0x22108cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) << (32 + 16));
    // 0x221090: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x221090u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x221094: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x221094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x221098: 0x14c50013  bne         $a2, $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x221098u;
    {
        const bool branch_taken_0x221098 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        if (branch_taken_0x221098) {
            ctx->pc = 0x2210E8u;
            goto label_2210e8;
        }
    }
    ctx->pc = 0x2210A0u;
    // 0x2210a0: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x2210a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2210a4: 0xa4c00068  sh          $zero, 0x68($a2)
    ctx->pc = 0x2210a4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 104), (uint16_t)GPR_U32(ctx, 0));
    // 0x2210a8: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x2210a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2210ac: 0xa460006a  sh          $zero, 0x6A($v1)
    ctx->pc = 0x2210acu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 106), (uint16_t)GPR_U32(ctx, 0));
    // 0x2210b0: 0x86050006  lh          $a1, 0x6($s0)
    ctx->pc = 0x2210b0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x2210b4: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x2210b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2210b8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2210b8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2210bc: 0x5a840  sll         $s5, $a1, 1
    ctx->pc = 0x2210bcu;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2210c0: 0x27878848  addiu       $a3, $gp, -0x77B8
    ctx->pc = 0x2210c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936648));
    // 0x2210c4: 0xf53021  addu        $a2, $a3, $s5
    ctx->pc = 0x2210c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 21)));
    // 0x2210c8: 0x84c30000  lh          $v1, 0x0($a2)
    ctx->pc = 0x2210c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2210cc: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x2210ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2210d0: 0xa4830022  sh          $v1, 0x22($a0)
    ctx->pc = 0x2210d0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 34), (uint16_t)GPR_U32(ctx, 3));
    // 0x2210d4: 0x24050038  addiu       $a1, $zero, 0x38
    ctx->pc = 0x2210d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x2210d8: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x2210d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2210dc: 0xa0850058  sb          $a1, 0x58($a0)
    ctx->pc = 0x2210dcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 88), (uint8_t)GPR_U32(ctx, 5));
    // 0x2210e0: 0x10000d8e  b           . + 4 + (0xD8E << 2)
    ctx->pc = 0x2210E0u;
    {
        const bool branch_taken_0x2210e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2210e0) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x2210E8u;
label_2210e8:
    // 0x2210e8: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x2210e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2210ec: 0x84e6001e  lh          $a2, 0x1E($a3)
    ctx->pc = 0x2210ecu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 30)));
    // 0x2210f0: 0x6243c  dsll32      $a0, $a2, 16
    ctx->pc = 0x2210f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 16));
    // 0x2210f4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2210f4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2210f8: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x2210f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2210fc: 0x27878850  addiu       $a3, $gp, -0x77B0
    ctx->pc = 0x2210fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936656));
    // 0x221100: 0xe52021  addu        $a0, $a3, $a1
    ctx->pc = 0x221100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x221104: 0x84860000  lh          $a2, 0x0($a0)
    ctx->pc = 0x221104u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x221108: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x221108u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22110c: 0x84a70022  lh          $a3, 0x22($a1)
    ctx->pc = 0x22110cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 34)));
    // 0x221110: 0xe62021  addu        $a0, $a3, $a2
    ctx->pc = 0x221110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x221114: 0x3087ffff  andi        $a3, $a0, 0xFFFF
    ctx->pc = 0x221114u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x221118: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x221118u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x22111c: 0x8ca60008  lw          $a2, 0x8($a1)
    ctx->pc = 0x22111cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x221120: 0xa4c7000a  sh          $a3, 0xA($a2)
    ctx->pc = 0x221120u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 10), (uint16_t)GPR_U32(ctx, 7));
    // 0x221124: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x221124u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221128: 0x84e4001e  lh          $a0, 0x1E($a3)
    ctx->pc = 0x221128u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 30)));
    // 0x22112c: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x22112cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x221130: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x221130u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x221134: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x221134u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221138: 0x14a90014  bne         $a1, $t1, . + 4 + (0x14 << 2)
    ctx->pc = 0x221138u;
    {
        const bool branch_taken_0x221138 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 9));
        if (branch_taken_0x221138) {
            ctx->pc = 0x22118Cu;
            goto label_22118c;
        }
    }
    ctx->pc = 0x221140u;
    // 0x221140: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x221140u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221144: 0x84a7001e  lh          $a3, 0x1E($a1)
    ctx->pc = 0x221144u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 30)));
    // 0x221148: 0x7343c  dsll32      $a2, $a3, 16
    ctx->pc = 0x221148u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << (32 + 16));
    // 0x22114c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x22114cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x221150: 0x62040  sll         $a0, $a2, 1
    ctx->pc = 0x221150u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x221154: 0x27858858  addiu       $a1, $gp, -0x77A8
    ctx->pc = 0x221154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936664));
    // 0x221158: 0xa44021  addu        $t0, $a1, $a0
    ctx->pc = 0x221158u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x22115c: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x22115cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221160: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x221160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221164: 0x2405ffe8  addiu       $a1, $zero, -0x18
    ctx->pc = 0x221164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967272));
    // 0x221168: 0x85060000  lh          $a2, 0x0($t0)
    ctx->pc = 0x221168u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x22116c: 0x84e70020  lh          $a3, 0x20($a3)
    ctx->pc = 0x22116cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x221170: 0xc0940e4  jal         func_250390
    ctx->pc = 0x221170u;
    SET_GPR_U32(ctx, 31, 0x221178u);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x221170u, 0x221178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221178u;
label_221178:
    // 0x221178: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x221178u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22117c: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x22117cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221180: 0xa4c3006a  sh          $v1, 0x6A($a2)
    ctx->pc = 0x221180u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 106), (uint16_t)GPR_U32(ctx, 3));
    // 0x221184: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x221184u;
    {
        const bool branch_taken_0x221184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x221184) {
            ctx->pc = 0x2211F0u;
            goto label_2211f0;
        }
    }
    ctx->pc = 0x22118Cu;
label_22118c:
    // 0x22118c: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x22118cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221190: 0x84a4001e  lh          $a0, 0x1E($a1)
    ctx->pc = 0x221190u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 30)));
    // 0x221194: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x221194u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x221198: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x221198u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22119c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x22119cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2211a0: 0x14640013  bne         $v1, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2211A0u;
    {
        const bool branch_taken_0x2211a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2211a0) {
            ctx->pc = 0x2211F0u;
            goto label_2211f0;
        }
    }
    ctx->pc = 0x2211A8u;
    // 0x2211a8: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x2211a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2211ac: 0x84c3001e  lh          $v1, 0x1E($a2)
    ctx->pc = 0x2211acu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 30)));
    // 0x2211b0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2211b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2211b4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2211b4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2211b8: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x2211b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2211bc: 0x27878858  addiu       $a3, $gp, -0x77A8
    ctx->pc = 0x2211bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936664));
    // 0x2211c0: 0xe53021  addu        $a2, $a3, $a1
    ctx->pc = 0x2211c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x2211c4: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x2211c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2211c8: 0x2407ffe8  addiu       $a3, $zero, -0x18
    ctx->pc = 0x2211c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967272));
    // 0x2211cc: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2211ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2211d0: 0x2405fff8  addiu       $a1, $zero, -0x8
    ctx->pc = 0x2211d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x2211d4: 0x84c60000  lh          $a2, 0x0($a2)
    ctx->pc = 0x2211d4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2211d8: 0x84670020  lh          $a3, 0x20($v1)
    ctx->pc = 0x2211d8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x2211dc: 0xc0940e4  jal         func_250390
    ctx->pc = 0x2211DCu;
    SET_GPR_U32(ctx, 31, 0x2211E4u);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x2211DCu, 0x2211E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2211E4u;
label_2211e4:
    // 0x2211e4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2211e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2211e8: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x2211e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2211ec: 0xa4c3006a  sh          $v1, 0x6A($a2)
    ctx->pc = 0x2211ecu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 106), (uint16_t)GPR_U32(ctx, 3));
label_2211f0:
    // 0x2211f0: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x2211f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2211f4: 0x84850020  lh          $a1, 0x20($a0)
    ctx->pc = 0x2211f4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x2211f8: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x2211f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2211fc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2211fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x221200: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x221200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221204: 0x8485001e  lh          $a1, 0x1E($a0)
    ctx->pc = 0x221204u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x221208: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x221208u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x22120c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22120cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x221210: 0x43840  sll         $a3, $a0, 1
    ctx->pc = 0x221210u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x221214: 0x27848858  addiu       $a0, $gp, -0x77A8
    ctx->pc = 0x221214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936664));
    // 0x221218: 0x873021  addu        $a2, $a0, $a3
    ctx->pc = 0x221218u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x22121c: 0x84c50000  lh          $a1, 0x0($a2)
    ctx->pc = 0x22121cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x221220: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x221220u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x221224: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x221224u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x221228: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x221228u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x22122c: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x22122Cu;
    {
        const bool branch_taken_0x22122c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22122c) {
            ctx->pc = 0x221254u;
            goto label_221254;
        }
    }
    ctx->pc = 0x221234u;
    // 0x221234: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x221234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221238: 0xa4600020  sh          $zero, 0x20($v1)
    ctx->pc = 0x221238u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x22123c: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x22123cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221240: 0x8494001e  lh          $s4, 0x1E($a0)
    ctx->pc = 0x221240u;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x221244: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x221244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x221248: 0xa483001e  sh          $v1, 0x1E($a0)
    ctx->pc = 0x221248u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x22124c: 0x10000d33  b           . + 4 + (0xD33 << 2)
    ctx->pc = 0x22124Cu;
    {
        const bool branch_taken_0x22124c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22124c) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x221254u;
label_221254:
    // 0x221254: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x221254u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221258: 0x84c40020  lh          $a0, 0x20($a2)
    ctx->pc = 0x221258u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x22125c: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x22125cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x221260: 0xa4c50020  sh          $a1, 0x20($a2)
    ctx->pc = 0x221260u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x221264: 0x10000d2d  b           . + 4 + (0xD2D << 2)
    ctx->pc = 0x221264u;
    {
        const bool branch_taken_0x221264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x221264) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x22126Cu;
label_22126c:
    // 0x22126c: 0x8604000e  lh          $a0, 0xE($s0)
    ctx->pc = 0x22126cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x221270: 0x49c3c  dsll32      $s3, $a0, 16
    ctx->pc = 0x221270u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) << (32 + 16));
    // 0x221274: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x221274u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x221278: 0x1a60000e  blez        $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x221278u;
    {
        const bool branch_taken_0x221278 = (GPR_S64(ctx, 19) <= 0);
        if (branch_taken_0x221278) {
            ctx->pc = 0x2212B4u;
            goto label_2212b4;
        }
    }
    ctx->pc = 0x221280u;
    // 0x221280: 0x8603000e  lh          $v1, 0xE($s0)
    ctx->pc = 0x221280u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x221284: 0x2467ffff  addiu       $a3, $v1, -0x1
    ctx->pc = 0x221284u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x221288: 0xa607000e  sh          $a3, 0xE($s0)
    ctx->pc = 0x221288u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 7));
    // 0x22128c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22128cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221290: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x221290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221294: 0xc089240  jal         func_224900
    ctx->pc = 0x221294u;
    SET_GPR_U32(ctx, 31, 0x22129Cu);
    ctx->pc = 0x224900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224900u, 0x221294u, 0x22129Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22129Cu;
label_22129c:
    // 0x22129c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x22129cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2212a0: 0x30c900ff  andi        $t1, $a2, 0xFF
    ctx->pc = 0x2212a0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2212a4: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x2212a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2212a8: 0xa0e90058  sb          $t1, 0x58($a3)
    ctx->pc = 0x2212a8u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 88), (uint8_t)GPR_U32(ctx, 9));
    // 0x2212ac: 0x10000d1b  b           . + 4 + (0xD1B << 2)
    ctx->pc = 0x2212ACu;
    {
        const bool branch_taken_0x2212ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2212ac) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x2212B4u;
label_2212b4:
    // 0x2212b4: 0x86050002  lh          $a1, 0x2($s0)
    ctx->pc = 0x2212b4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2212b8: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x2212b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2212bc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2212bcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2212c0: 0x33040  sll         $a2, $v1, 1
    ctx->pc = 0x2212c0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2212c4: 0x278394b0  addiu       $v1, $gp, -0x6B50
    ctx->pc = 0x2212c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939824));
    // 0x2212c8: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x2212c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2212cc: 0x94850000  lhu         $a1, 0x0($a0)
    ctx->pc = 0x2212ccu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2212d0: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x2212d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x2212d4: 0x3066000c  andi        $a2, $v1, 0xC
    ctx->pc = 0x2212d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)12);
    // 0x2212d8: 0x10c0005a  beqz        $a2, . + 4 + (0x5A << 2)
    ctx->pc = 0x2212D8u;
    {
        const bool branch_taken_0x2212d8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2212d8) {
            ctx->pc = 0x221444u;
            goto label_221444;
        }
    }
    ctx->pc = 0x2212E0u;
    // 0x2212e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2212e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2212e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2212e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2212e8: 0xc089240  jal         func_224900
    ctx->pc = 0x2212E8u;
    SET_GPR_U32(ctx, 31, 0x2212F0u);
    ctx->pc = 0x224900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224900u, 0x2212E8u, 0x2212F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2212F0u;
label_2212f0:
    // 0x2212f0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2212f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2212f4: 0x328500ff  andi        $a1, $s4, 0xFF
    ctx->pc = 0x2212f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x2212f8: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x2212f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2212fc: 0xa0650058  sb          $a1, 0x58($v1)
    ctx->pc = 0x2212fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 88), (uint8_t)GPR_U32(ctx, 5));
    // 0x221300: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x221300u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221304: 0x90e80058  lbu         $t0, 0x58($a3)
    ctx->pc = 0x221304u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 88)));
    // 0x221308: 0x310600ff  andi        $a2, $t0, 0xFF
    ctx->pc = 0x221308u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x22130c: 0x24030038  addiu       $v1, $zero, 0x38
    ctx->pc = 0x22130cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x221310: 0x10c30027  beq         $a2, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x221310u;
    {
        const bool branch_taken_0x221310 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x221310) {
            ctx->pc = 0x2213B0u;
            goto label_2213b0;
        }
    }
    ctx->pc = 0x221318u;
    // 0x221318: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x221318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22131c: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x22131cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x221320: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x221320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221324: 0xc08a1b8  jal         func_2286E0
    ctx->pc = 0x221324u;
    SET_GPR_U32(ctx, 31, 0x22132Cu);
    ctx->pc = 0x2286E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2286E0u, 0x221324u, 0x22132Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22132Cu;
label_22132c:
    // 0x22132c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x22132cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221330: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x221330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221334: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x221334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221338: 0x8484000a  lh          $a0, 0xA($a0)
    ctx->pc = 0x221338u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x22133c: 0x8465000c  lh          $a1, 0xC($v1)
    ctx->pc = 0x22133cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x221340: 0xc08ad40  jal         func_22B500
    ctx->pc = 0x221340u;
    SET_GPR_U32(ctx, 31, 0x221348u);
    ctx->pc = 0x22B500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B500u, 0x221340u, 0x221348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221348u;
label_221348:
    // 0x221348: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x221348u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22134c: 0x9604003c  lhu         $a0, 0x3C($s0)
    ctx->pc = 0x22134cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x221350: 0x24870078  addiu       $a3, $a0, 0x78
    ctx->pc = 0x221350u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 120));
    // 0x221354: 0xa607003c  sh          $a3, 0x3C($s0)
    ctx->pc = 0x221354u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 60), (uint16_t)GPR_U32(ctx, 7));
    // 0x221358: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x221358u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x22135c: 0x3443c  dsll32      $t0, $v1, 16
    ctx->pc = 0x22135cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) << (32 + 16));
    // 0x221360: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x221360u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x221364: 0x83040  sll         $a2, $t0, 1
    ctx->pc = 0x221364u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x221368: 0x27848950  addiu       $a0, $gp, -0x76B0
    ctx->pc = 0x221368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936912));
    // 0x22136c: 0x86a021  addu        $s4, $a0, $a2
    ctx->pc = 0x22136cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x221370: 0x86830000  lh          $v1, 0x0($s4)
    ctx->pc = 0x221370u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x221374: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x221374u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221378: 0xa4e30022  sh          $v1, 0x22($a3)
    ctx->pc = 0x221378u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 34), (uint16_t)GPR_U32(ctx, 3));
    // 0x22137c: 0x24040039  addiu       $a0, $zero, 0x39
    ctx->pc = 0x22137cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x221380: 0x8e150150  lw          $s5, 0x150($s0)
    ctx->pc = 0x221380u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221384: 0xa2a40058  sb          $a0, 0x58($s5)
    ctx->pc = 0x221384u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x221388: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x221388u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22138c: 0xa4c0001e  sh          $zero, 0x1E($a2)
    ctx->pc = 0x22138cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x221390: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x221390u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221394: 0xa4e00020  sh          $zero, 0x20($a3)
    ctx->pc = 0x221394u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x221398: 0x24040053  addiu       $a0, $zero, 0x53
    ctx->pc = 0x221398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x22139c: 0xc082538  jal         func_2094E0
    ctx->pc = 0x22139Cu;
    SET_GPR_U32(ctx, 31, 0x2213A4u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x22139Cu, 0x2213A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2213A4u;
label_2213a4:
    // 0x2213a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2213a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2213a8: 0x10000cdc  b           . + 4 + (0xCDC << 2)
    ctx->pc = 0x2213A8u;
    {
        const bool branch_taken_0x2213a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2213a8) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x2213B0u;
label_2213b0:
    // 0x2213b0: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x2213b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2213b4: 0xa4c0001e  sh          $zero, 0x1E($a2)
    ctx->pc = 0x2213b4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x2213b8: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x2213b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2213bc: 0xa4600020  sh          $zero, 0x20($v1)
    ctx->pc = 0x2213bcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x2213c0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2213c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2213c4: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x2213c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2213c8: 0xa4a40028  sh          $a0, 0x28($a1)
    ctx->pc = 0x2213c8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 40), (uint16_t)GPR_U32(ctx, 4));
    // 0x2213cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2213ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2213d0: 0xc089638  jal         func_2258E0
    ctx->pc = 0x2213D0u;
    SET_GPR_U32(ctx, 31, 0x2213D8u);
    ctx->pc = 0x2258E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2258E0u, 0x2213D0u, 0x2213D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2213D8u;
label_2213d8:
    // 0x2213d8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2213d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2213dc: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x2213dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2213e0: 0x8485001c  lh          $a1, 0x1C($a0)
    ctx->pc = 0x2213e0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x2213e4: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x2213e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2213e8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2213e8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2213ec: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2213ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2213f0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2213f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2213f4: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x2213f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2213f8: 0x3c140027  lui         $s4, 0x27
    ctx->pc = 0x2213f8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)39 << 16));
    // 0x2213fc: 0x2694eef0  addiu       $s4, $s4, -0x1110
    ctx->pc = 0x2213fcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294962928));
    // 0x221400: 0x2852021  addu        $a0, $s4, $a1
    ctx->pc = 0x221400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
    // 0x221404: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x221404u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221408: 0x84a3001e  lh          $v1, 0x1E($a1)
    ctx->pc = 0x221408u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 30)));
    // 0x22140c: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x22140cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x221410: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x221410u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x221414: 0x53040  sll         $a2, $a1, 1
    ctx->pc = 0x221414u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x221418: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x221418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x22141c: 0x84650000  lh          $a1, 0x0($v1)
    ctx->pc = 0x22141cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x221420: 0x8e080150  lw          $t0, 0x150($s0)
    ctx->pc = 0x221420u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221424: 0x85040022  lh          $a0, 0x22($t0)
    ctx->pc = 0x221424u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 34)));
    // 0x221428: 0x853021  addu        $a2, $a0, $a1
    ctx->pc = 0x221428u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x22142c: 0x30c4ffff  andi        $a0, $a2, 0xFFFF
    ctx->pc = 0x22142cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x221430: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x221430u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x221434: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x221434u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x221438: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x221438u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x22143c: 0x10000cb7  b           . + 4 + (0xCB7 << 2)
    ctx->pc = 0x22143Cu;
    {
        const bool branch_taken_0x22143c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22143c) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x221444u;
label_221444:
    // 0x221444: 0x92070034  lbu         $a3, 0x34($s0)
    ctx->pc = 0x221444u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x221448: 0x30e400ff  andi        $a0, $a3, 0xFF
    ctx->pc = 0x221448u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x22144c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x22144cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x221450: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x221450u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x221454: 0x24e7eb60  addiu       $a3, $a3, -0x14A0
    ctx->pc = 0x221454u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294962016));
    // 0x221458: 0xe32021  addu        $a0, $a3, $v1
    ctx->pc = 0x221458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x22145c: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x22145cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x221460: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x221460u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221464: 0xacc5002c  sw          $a1, 0x2C($a2)
    ctx->pc = 0x221464u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 44), GPR_U32(ctx, 5));
    // 0x221468: 0x86040002  lh          $a0, 0x2($s0)
    ctx->pc = 0x221468u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x22146c: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x22146cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x221470: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x221470u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x221474: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x221474u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x221478: 0x278694b0  addiu       $a2, $gp, -0x6B50
    ctx->pc = 0x221478u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939824));
    // 0x22147c: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x22147cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x221480: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x221480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221484: 0x94a50000  lhu         $a1, 0x0($a1)
    ctx->pc = 0x221484u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x221488: 0xc08743c  jal         func_21D0F0
    ctx->pc = 0x221488u;
    SET_GPR_U32(ctx, 31, 0x221490u);
    ctx->pc = 0x21D0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D0F0u, 0x221488u, 0x221490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221490u;
label_221490:
    // 0x221490: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x221490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221494: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x221494u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x221498: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x221498u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22149c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x22149cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2214a0: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x2214a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2214a4: 0x84630028  lh          $v1, 0x28($v1)
    ctx->pc = 0x2214a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x2214a8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2214a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2214ac: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2214acu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2214b0: 0x1080001f  beqz        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2214B0u;
    {
        const bool branch_taken_0x2214b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2214b0) {
            ctx->pc = 0x221530u;
            goto label_221530;
        }
    }
    ctx->pc = 0x2214B8u;
    // 0x2214b8: 0x92050034  lbu         $a1, 0x34($s0)
    ctx->pc = 0x2214b8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x2214bc: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2214bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2214c0: 0x24640002  addiu       $a0, $v1, 0x2
    ctx->pc = 0x2214c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x2214c4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2214c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2214c8: 0x3c065555  lui         $a2, 0x5555
    ctx->pc = 0x2214c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21845 << 16));
    // 0x2214cc: 0x34c35556  ori         $v1, $a2, 0x5556
    ctx->pc = 0x2214ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21846);
    // 0x2214d0: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x2214d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2214d4: 0x42fc2  srl         $a1, $a0, 31
    ctx->pc = 0x2214d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x2214d8: 0x0  nop
    ctx->pc = 0x2214d8u;
    // NOP
    // 0x2214dc: 0x1810  mfhi        $v1
    ctx->pc = 0x2214dcu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2214e0: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x2214e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2214e4: 0x6243c  dsll32      $a0, $a2, 16
    ctx->pc = 0x2214e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 16));
    // 0x2214e8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2214e8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2214ec: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x2214ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2214f0: 0x84c50020  lh          $a1, 0x20($a2)
    ctx->pc = 0x2214f0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x2214f4: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x2214f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2214f8: 0xa4c30020  sh          $v1, 0x20($a2)
    ctx->pc = 0x2214f8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 32), (uint16_t)GPR_U32(ctx, 3));
    // 0x2214fc: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x2214fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221500: 0x84a70020  lh          $a3, 0x20($a1)
    ctx->pc = 0x221500u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x221504: 0x7243c  dsll32      $a0, $a3, 16
    ctx->pc = 0x221504u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (32 + 16));
    // 0x221508: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x221508u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22150c: 0x2885000a  slti        $a1, $a0, 0xA
    ctx->pc = 0x22150cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x221510: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x221510u;
    {
        const bool branch_taken_0x221510 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x221510) {
            ctx->pc = 0x221530u;
            goto label_221530;
        }
    }
    ctx->pc = 0x221518u;
    // 0x221518: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x221518u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22151c: 0xa4c00020  sh          $zero, 0x20($a2)
    ctx->pc = 0x22151cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x221520: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x221520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221524: 0x8464001e  lh          $a0, 0x1E($v1)
    ctx->pc = 0x221524u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x221528: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x221528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x22152c: 0xa465001e  sh          $a1, 0x1E($v1)
    ctx->pc = 0x22152cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 30), (uint16_t)GPR_U32(ctx, 5));
label_221530:
    // 0x221530: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x221530u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221534: 0x84c4001c  lh          $a0, 0x1C($a2)
    ctx->pc = 0x221534u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x221538: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x221538u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22153c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22153cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x221540: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x221540u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x221544: 0xa33021  addu        $a2, $a1, $v1
    ctx->pc = 0x221544u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x221548: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x221548u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x22154c: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x22154cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x221550: 0x24a5eea0  addiu       $a1, $a1, -0x1160
    ctx->pc = 0x221550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962848));
    // 0x221554: 0xa33021  addu        $a2, $a1, $v1
    ctx->pc = 0x221554u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x221558: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x221558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22155c: 0x8463001e  lh          $v1, 0x1E($v1)
    ctx->pc = 0x22155cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x221560: 0x33c3c  dsll32      $a3, $v1, 16
    ctx->pc = 0x221560u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) << (32 + 16));
    // 0x221564: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x221564u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x221568: 0x72840  sll         $a1, $a3, 1
    ctx->pc = 0x221568u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x22156c: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x22156cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x221570: 0x84c70000  lh          $a3, 0x0($a2)
    ctx->pc = 0x221570u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x221574: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x221574u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x221578: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x221578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x22157c: 0xa467000a  sh          $a3, 0xA($v1)
    ctx->pc = 0x22157cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 7));
    // 0x221580: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x221580u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x221584: 0x8cc70008  lw          $a3, 0x8($a2)
    ctx->pc = 0x221584u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x221588: 0x94e4000a  lhu         $a0, 0xA($a3)
    ctx->pc = 0x221588u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 10)));
    // 0x22158c: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x22158cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x221590: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x221590u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x221594: 0x14660017  bne         $v1, $a2, . + 4 + (0x17 << 2)
    ctx->pc = 0x221594u;
    {
        const bool branch_taken_0x221594 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x221594) {
            ctx->pc = 0x2215F4u;
            goto label_2215f4;
        }
    }
    ctx->pc = 0x22159Cu;
    // 0x22159c: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x22159cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2215a0: 0xa4e0001e  sh          $zero, 0x1E($a3)
    ctx->pc = 0x2215a0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x2215a4: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x2215a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2215a8: 0x8465001c  lh          $a1, 0x1C($v1)
    ctx->pc = 0x2215a8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x2215ac: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x2215acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2215b0: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x2215b0u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x2215b4: 0x638c0  sll         $a3, $a2, 3
    ctx->pc = 0x2215b4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2215b8: 0xe61821  addu        $v1, $a3, $a2
    ctx->pc = 0x2215b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x2215bc: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x2215bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2215c0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x2215c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x2215c4: 0x2463eea0  addiu       $v1, $v1, -0x1160
    ctx->pc = 0x2215c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962848));
    // 0x2215c8: 0x643821  addu        $a3, $v1, $a0
    ctx->pc = 0x2215c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2215cc: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x2215ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2215d0: 0x84c4001e  lh          $a0, 0x1E($a2)
    ctx->pc = 0x2215d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 30)));
    // 0x2215d4: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x2215d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2215d8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2215d8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2215dc: 0x53040  sll         $a2, $a1, 1
    ctx->pc = 0x2215dcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2215e0: 0xc72821  addu        $a1, $a2, $a3
    ctx->pc = 0x2215e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2215e4: 0x84a70000  lh          $a3, 0x0($a1)
    ctx->pc = 0x2215e4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2215e8: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x2215e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2215ec: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x2215ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2215f0: 0xa4a7000a  sh          $a3, 0xA($a1)
    ctx->pc = 0x2215f0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 7));
label_2215f4:
    // 0x2215f4: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x2215f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2215f8: 0x84c70022  lh          $a3, 0x22($a2)
    ctx->pc = 0x2215f8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 34)));
    // 0x2215fc: 0x30e8ffff  andi        $t0, $a3, 0xFFFF
    ctx->pc = 0x2215fcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x221600: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x221600u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x221604: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x221604u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x221608: 0x94a6000a  lhu         $a2, 0xA($a1)
    ctx->pc = 0x221608u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x22160c: 0xc81821  addu        $v1, $a2, $t0
    ctx->pc = 0x22160cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x221610: 0xa4a3000a  sh          $v1, 0xA($a1)
    ctx->pc = 0x221610u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x221614: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x221614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221618: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x221618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22161c: 0xc089240  jal         func_224900
    ctx->pc = 0x22161Cu;
    SET_GPR_U32(ctx, 31, 0x221624u);
    ctx->pc = 0x224900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224900u, 0x22161Cu, 0x221624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221624u;
label_221624:
    // 0x221624: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x221624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221628: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x221628u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x22162c: 0x8e150150  lw          $s5, 0x150($s0)
    ctx->pc = 0x22162cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221630: 0xa2a50058  sb          $a1, 0x58($s5)
    ctx->pc = 0x221630u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 88), (uint8_t)GPR_U32(ctx, 5));
    // 0x221634: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x221634u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221638: 0x90e60058  lbu         $a2, 0x58($a3)
    ctx->pc = 0x221638u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 88)));
    // 0x22163c: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x22163cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x221640: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x221640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x221644: 0x10640025  beq         $v1, $a0, . + 4 + (0x25 << 2)
    ctx->pc = 0x221644u;
    {
        const bool branch_taken_0x221644 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x221644) {
            ctx->pc = 0x2216DCu;
            goto label_2216dc;
        }
    }
    ctx->pc = 0x22164Cu;
    // 0x22164c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22164cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221650: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x221650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x221654: 0xc08a1b8  jal         func_2286E0
    ctx->pc = 0x221654u;
    SET_GPR_U32(ctx, 31, 0x22165Cu);
    ctx->pc = 0x2286E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2286E0u, 0x221654u, 0x22165Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22165Cu;
label_22165c:
    // 0x22165c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22165cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221660: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x221660u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221664: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x221664u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221668: 0x84e4000a  lh          $a0, 0xA($a3)
    ctx->pc = 0x221668u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 10)));
    // 0x22166c: 0x84c5000c  lh          $a1, 0xC($a2)
    ctx->pc = 0x22166cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x221670: 0xc08ad40  jal         func_22B500
    ctx->pc = 0x221670u;
    SET_GPR_U32(ctx, 31, 0x221678u);
    ctx->pc = 0x22B500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B500u, 0x221670u, 0x221678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221678u;
label_221678:
    // 0x221678: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x221678u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22167c: 0x9604003c  lhu         $a0, 0x3C($s0)
    ctx->pc = 0x22167cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x221680: 0x24860078  addiu       $a2, $a0, 0x78
    ctx->pc = 0x221680u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 120));
    // 0x221684: 0xa606003c  sh          $a2, 0x3C($s0)
    ctx->pc = 0x221684u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 60), (uint16_t)GPR_U32(ctx, 6));
    // 0x221688: 0x86050006  lh          $a1, 0x6($s0)
    ctx->pc = 0x221688u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x22168c: 0x53c3c  dsll32      $a3, $a1, 16
    ctx->pc = 0x22168cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) << (32 + 16));
    // 0x221690: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x221690u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x221694: 0x72040  sll         $a0, $a3, 1
    ctx->pc = 0x221694u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x221698: 0x27878950  addiu       $a3, $gp, -0x76B0
    ctx->pc = 0x221698u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936912));
    // 0x22169c: 0xe42821  addu        $a1, $a3, $a0
    ctx->pc = 0x22169cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x2216a0: 0x84a60000  lh          $a2, 0x0($a1)
    ctx->pc = 0x2216a0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2216a4: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x2216a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2216a8: 0xa4e60022  sh          $a2, 0x22($a3)
    ctx->pc = 0x2216a8u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 34), (uint16_t)GPR_U32(ctx, 6));
    // 0x2216ac: 0x24040039  addiu       $a0, $zero, 0x39
    ctx->pc = 0x2216acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x2216b0: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x2216b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2216b4: 0xa0a40058  sb          $a0, 0x58($a1)
    ctx->pc = 0x2216b4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x2216b8: 0x8e090150  lw          $t1, 0x150($s0)
    ctx->pc = 0x2216b8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2216bc: 0xa520001e  sh          $zero, 0x1E($t1)
    ctx->pc = 0x2216bcu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x2216c0: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x2216c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2216c4: 0xa4a00020  sh          $zero, 0x20($a1)
    ctx->pc = 0x2216c4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x2216c8: 0x24070053  addiu       $a3, $zero, 0x53
    ctx->pc = 0x2216c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x2216cc: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2216ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2216d0: 0xc082538  jal         func_2094E0
    ctx->pc = 0x2216D0u;
    SET_GPR_U32(ctx, 31, 0x2216D8u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x2216D0u, 0x2216D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2216D8u;
label_2216d8:
    // 0x2216d8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2216d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2216dc:
    // 0x2216dc: 0x27a400c8  addiu       $a0, $sp, 0xC8
    ctx->pc = 0x2216dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x2216e0: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x2216e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2216e4: 0xc086560  jal         func_219580
    ctx->pc = 0x2216E4u;
    SET_GPR_U32(ctx, 31, 0x2216ECu);
    ctx->pc = 0x219580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219580u, 0x2216E4u, 0x2216ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2216ECu;
label_2216ec:
    // 0x2216ec: 0x8e080150  lw          $t0, 0x150($s0)
    ctx->pc = 0x2216ecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2216f0: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x2216f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2216f4: 0xc0864c0  jal         func_219300
    ctx->pc = 0x2216F4u;
    SET_GPR_U32(ctx, 31, 0x2216FCu);
    ctx->pc = 0x219300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219300u, 0x2216F4u, 0x2216FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2216FCu;
label_2216fc:
    // 0x2216fc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2216fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221700: 0x10000c06  b           . + 4 + (0xC06 << 2)
    ctx->pc = 0x221700u;
    {
        const bool branch_taken_0x221700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x221700) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x221708u;
label_221708:
    // 0x221708: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x221708u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22170c: 0x84a6001e  lh          $a2, 0x1E($a1)
    ctx->pc = 0x22170cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 30)));
    // 0x221710: 0x63c3c  dsll32      $a3, $a2, 16
    ctx->pc = 0x221710u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) << (32 + 16));
    // 0x221714: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x221714u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x221718: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x221718u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x22171c: 0x27868860  addiu       $a2, $gp, -0x77A0
    ctx->pc = 0x22171cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936672));
    // 0x221720: 0xc32821  addu        $a1, $a2, $v1
    ctx->pc = 0x221720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x221724: 0x84a40000  lh          $a0, 0x0($a1)
    ctx->pc = 0x221724u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x221728: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x221728u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22172c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22172cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x221730: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x221730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x221734: 0x14640013  bne         $v1, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x221734u;
    {
        const bool branch_taken_0x221734 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x221734) {
            ctx->pc = 0x221784u;
            goto label_221784;
        }
    }
    ctx->pc = 0x22173Cu;
    // 0x22173c: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x22173cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221740: 0xa4c00068  sh          $zero, 0x68($a2)
    ctx->pc = 0x221740u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 104), (uint16_t)GPR_U32(ctx, 0));
    // 0x221744: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x221744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221748: 0xa460006a  sh          $zero, 0x6A($v1)
    ctx->pc = 0x221748u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 106), (uint16_t)GPR_U32(ctx, 0));
    // 0x22174c: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x22174cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x221750: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x221750u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x221754: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x221754u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x221758: 0x53840  sll         $a3, $a1, 1
    ctx->pc = 0x221758u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x22175c: 0x27868950  addiu       $a2, $gp, -0x76B0
    ctx->pc = 0x22175cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936912));
    // 0x221760: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x221760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x221764: 0x84670000  lh          $a3, 0x0($v1)
    ctx->pc = 0x221764u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x221768: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x221768u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22176c: 0xa4a70022  sh          $a3, 0x22($a1)
    ctx->pc = 0x22176cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 34), (uint16_t)GPR_U32(ctx, 7));
    // 0x221770: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x221770u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221774: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x221774u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221778: 0xa0e60058  sb          $a2, 0x58($a3)
    ctx->pc = 0x221778u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 88), (uint8_t)GPR_U32(ctx, 6));
    // 0x22177c: 0x10000be7  b           . + 4 + (0xBE7 << 2)
    ctx->pc = 0x22177Cu;
    {
        const bool branch_taken_0x22177c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22177c) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x221784u;
label_221784:
    // 0x221784: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x221784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221788: 0x8466001e  lh          $a2, 0x1E($v1)
    ctx->pc = 0x221788u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x22178c: 0x6243c  dsll32      $a0, $a2, 16
    ctx->pc = 0x22178cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 16));
    // 0x221790: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x221790u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x221794: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x221794u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x221798: 0x27838860  addiu       $v1, $gp, -0x77A0
    ctx->pc = 0x221798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936672));
    // 0x22179c: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x22179cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2217a0: 0x84850000  lh          $a1, 0x0($a0)
    ctx->pc = 0x2217a0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2217a4: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x2217a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2217a8: 0x84870022  lh          $a3, 0x22($a0)
    ctx->pc = 0x2217a8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 34)));
    // 0x2217ac: 0xe52021  addu        $a0, $a3, $a1
    ctx->pc = 0x2217acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x2217b0: 0x3086ffff  andi        $a2, $a0, 0xFFFF
    ctx->pc = 0x2217b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2217b4: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x2217b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2217b8: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x2217b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x2217bc: 0xa486000a  sh          $a2, 0xA($a0)
    ctx->pc = 0x2217bcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 6));
    // 0x2217c0: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x2217c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2217c4: 0x8464001e  lh          $a0, 0x1E($v1)
    ctx->pc = 0x2217c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x2217c8: 0x4a43c  dsll32      $s4, $a0, 16
    ctx->pc = 0x2217c8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2217cc: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x2217ccu;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x2217d0: 0x16800017  bnez        $s4, . + 4 + (0x17 << 2)
    ctx->pc = 0x2217D0u;
    {
        const bool branch_taken_0x2217d0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x2217d0) {
            ctx->pc = 0x221830u;
            goto label_221830;
        }
    }
    ctx->pc = 0x2217D8u;
    // 0x2217d8: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x2217d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2217dc: 0x8466001e  lh          $a2, 0x1E($v1)
    ctx->pc = 0x2217dcu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x2217e0: 0x6243c  dsll32      $a0, $a2, 16
    ctx->pc = 0x2217e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 16));
    // 0x2217e4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2217e4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2217e8: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x2217e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2217ec: 0x27848868  addiu       $a0, $gp, -0x7798
    ctx->pc = 0x2217ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936680));
    // 0x2217f0: 0x859821  addu        $s3, $a0, $a1
    ctx->pc = 0x2217f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2217f4: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x2217f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2217f8: 0x2407fff8  addiu       $a3, $zero, -0x8
    ctx->pc = 0x2217f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x2217fc: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2217fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221800: 0x2406ffe8  addiu       $a2, $zero, -0x18
    ctx->pc = 0x221800u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967272));
    // 0x221804: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x221804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221808: 0x86690000  lh          $t1, 0x0($s3)
    ctx->pc = 0x221808u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x22180c: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x22180cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221810: 0x84670020  lh          $a3, 0x20($v1)
    ctx->pc = 0x221810u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x221814: 0xc0940e4  jal         func_250390
    ctx->pc = 0x221814u;
    SET_GPR_U32(ctx, 31, 0x22181Cu);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x221814u, 0x22181Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22181Cu;
label_22181c:
    // 0x22181c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x22181cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221820: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x221820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221824: 0xa465006a  sh          $a1, 0x6A($v1)
    ctx->pc = 0x221824u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 106), (uint16_t)GPR_U32(ctx, 5));
    // 0x221828: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x221828u;
    {
        const bool branch_taken_0x221828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x221828) {
            ctx->pc = 0x221898u;
            goto label_221898;
        }
    }
    ctx->pc = 0x221830u;
label_221830:
    // 0x221830: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x221830u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221834: 0x84c3001e  lh          $v1, 0x1E($a2)
    ctx->pc = 0x221834u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 30)));
    // 0x221838: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x221838u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22183c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22183cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x221840: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x221840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221844: 0x14850014  bne         $a0, $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x221844u;
    {
        const bool branch_taken_0x221844 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x221844) {
            ctx->pc = 0x221898u;
            goto label_221898;
        }
    }
    ctx->pc = 0x22184Cu;
    // 0x22184c: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x22184cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221850: 0x8466001e  lh          $a2, 0x1E($v1)
    ctx->pc = 0x221850u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x221854: 0x6a43c  dsll32      $s4, $a2, 16
    ctx->pc = 0x221854u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 6) << (32 + 16));
    // 0x221858: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x221858u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x22185c: 0x142840  sll         $a1, $s4, 1
    ctx->pc = 0x22185cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x221860: 0x27838868  addiu       $v1, $gp, -0x7798
    ctx->pc = 0x221860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936680));
    // 0x221864: 0x653821  addu        $a3, $v1, $a1
    ctx->pc = 0x221864u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x221868: 0x8e080150  lw          $t0, 0x150($s0)
    ctx->pc = 0x221868u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22186c: 0x2406ffe8  addiu       $a2, $zero, -0x18
    ctx->pc = 0x22186cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967272));
    // 0x221870: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x221870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221874: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x221874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221878: 0x84e30000  lh          $v1, 0x0($a3)
    ctx->pc = 0x221878u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x22187c: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x22187cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221880: 0x85070020  lh          $a3, 0x20($t0)
    ctx->pc = 0x221880u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 32)));
    // 0x221884: 0xc0940e4  jal         func_250390
    ctx->pc = 0x221884u;
    SET_GPR_U32(ctx, 31, 0x22188Cu);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x221884u, 0x22188Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22188Cu;
label_22188c:
    // 0x22188c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x22188cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221890: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x221890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221894: 0xa485006a  sh          $a1, 0x6A($a0)
    ctx->pc = 0x221894u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 106), (uint16_t)GPR_U32(ctx, 5));
label_221898:
    // 0x221898: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x221898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22189c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x22189cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x2218a0: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x2218a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2218a4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2218a4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2218a8: 0x8e080150  lw          $t0, 0x150($s0)
    ctx->pc = 0x2218a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2218ac: 0x8504001e  lh          $a0, 0x1E($t0)
    ctx->pc = 0x2218acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 30)));
    // 0x2218b0: 0x43c3c  dsll32      $a3, $a0, 16
    ctx->pc = 0x2218b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2218b4: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x2218b4u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x2218b8: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x2218b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x2218bc: 0x27888868  addiu       $t0, $gp, -0x7798
    ctx->pc = 0x2218bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936680));
    // 0x2218c0: 0x1033021  addu        $a2, $t0, $v1
    ctx->pc = 0x2218c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x2218c4: 0x84c40000  lh          $a0, 0x0($a2)
    ctx->pc = 0x2218c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2218c8: 0x4a43c  dsll32      $s4, $a0, 16
    ctx->pc = 0x2218c8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2218cc: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x2218ccu;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x2218d0: 0x285082a  slt         $at, $s4, $a1
    ctx->pc = 0x2218d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x2218d4: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x2218D4u;
    {
        const bool branch_taken_0x2218d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2218d4) {
            ctx->pc = 0x2218FCu;
            goto label_2218fc;
        }
    }
    ctx->pc = 0x2218DCu;
    // 0x2218dc: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x2218dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2218e0: 0xa4600020  sh          $zero, 0x20($v1)
    ctx->pc = 0x2218e0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x2218e4: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x2218e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2218e8: 0x84e4001e  lh          $a0, 0x1E($a3)
    ctx->pc = 0x2218e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 30)));
    // 0x2218ec: 0x24950001  addiu       $s5, $a0, 0x1
    ctx->pc = 0x2218ecu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2218f0: 0xa4f5001e  sh          $s5, 0x1E($a3)
    ctx->pc = 0x2218f0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 30), (uint16_t)GPR_U32(ctx, 21));
    // 0x2218f4: 0x10000b89  b           . + 4 + (0xB89 << 2)
    ctx->pc = 0x2218F4u;
    {
        const bool branch_taken_0x2218f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2218f4) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x2218FCu;
label_2218fc:
    // 0x2218fc: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x2218fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221900: 0x84c70020  lh          $a3, 0x20($a2)
    ctx->pc = 0x221900u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x221904: 0x24e40001  addiu       $a0, $a3, 0x1
    ctx->pc = 0x221904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x221908: 0xa4c40020  sh          $a0, 0x20($a2)
    ctx->pc = 0x221908u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x22190c: 0x10000b83  b           . + 4 + (0xB83 << 2)
    ctx->pc = 0x22190Cu;
    {
        const bool branch_taken_0x22190c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22190c) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x221914u;
label_221914:
    // 0x221914: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x221914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x221918: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x221918u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x22191c: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x22191cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x221920: 0xa4650010  sh          $a1, 0x10($v1)
    ctx->pc = 0x221920u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 16), (uint16_t)GPR_U32(ctx, 5));
    // 0x221924: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x221924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x221928: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x221928u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x22192c: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x22192cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x221930: 0xa4640012  sh          $a0, 0x12($v1)
    ctx->pc = 0x221930u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 18), (uint16_t)GPR_U32(ctx, 4));
    // 0x221934: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x221934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221938: 0x8c850030  lw          $a1, 0x30($a0)
    ctx->pc = 0x221938u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x22193c: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x22193cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221940: 0xac850038  sw          $a1, 0x38($a0)
    ctx->pc = 0x221940u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 5));
    // 0x221944: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x221944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221948: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x221948u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x22194c: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x22194cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221950: 0xaca4003c  sw          $a0, 0x3C($a1)
    ctx->pc = 0x221950u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 60), GPR_U32(ctx, 4));
    // 0x221954: 0x27b400a8  addiu       $s4, $sp, 0xA8
    ctx->pc = 0x221954u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x221958: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x221958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22195c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22195cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221960: 0xc0897d4  jal         func_225F50
    ctx->pc = 0x221960u;
    SET_GPR_U32(ctx, 31, 0x221968u);
    ctx->pc = 0x225F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225F50u, 0x221960u, 0x221968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221968u;
label_221968:
    // 0x221968: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x221968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x22196c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22196cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221970: 0xc0897ec  jal         func_225FB0
    ctx->pc = 0x221970u;
    SET_GPR_U32(ctx, 31, 0x221978u);
    ctx->pc = 0x225FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225FB0u, 0x221970u, 0x221978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221978u;
label_221978:
    // 0x221978: 0x87a500a8  lh          $a1, 0xA8($sp)
    ctx->pc = 0x221978u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x22197c: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x22197cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x221980: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x221980u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x221984: 0x87a500b0  lh          $a1, 0xB0($sp)
    ctx->pc = 0x221984u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x221988: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x221988u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x22198c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x22198cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x221990: 0x14660011  bne         $v1, $a2, . + 4 + (0x11 << 2)
    ctx->pc = 0x221990u;
    {
        const bool branch_taken_0x221990 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x221990) {
            ctx->pc = 0x2219D8u;
            goto label_2219d8;
        }
    }
    ctx->pc = 0x221998u;
    // 0x221998: 0x87a300aa  lh          $v1, 0xAA($sp)
    ctx->pc = 0x221998u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 170)));
    // 0x22199c: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x22199cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2219a0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2219a0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2219a4: 0x87a800b2  lh          $t0, 0xB2($sp)
    ctx->pc = 0x2219a4u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 178)));
    // 0x2219a8: 0x8243c  dsll32      $a0, $t0, 16
    ctx->pc = 0x2219a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) << (32 + 16));
    // 0x2219ac: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2219acu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2219b0: 0x14a40009  bne         $a1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2219B0u;
    {
        const bool branch_taken_0x2219b0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x2219b0) {
            ctx->pc = 0x2219D8u;
            goto label_2219d8;
        }
    }
    ctx->pc = 0x2219B8u;
    // 0x2219b8: 0x87a600ac  lh          $a2, 0xAC($sp)
    ctx->pc = 0x2219b8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x2219bc: 0x6243c  dsll32      $a0, $a2, 16
    ctx->pc = 0x2219bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 16));
    // 0x2219c0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2219c0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2219c4: 0x87a500b4  lh          $a1, 0xB4($sp)
    ctx->pc = 0x2219c4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x2219c8: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x2219c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2219cc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2219ccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2219d0: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x2219D0u;
    {
        const bool branch_taken_0x2219d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2219d0) {
            ctx->pc = 0x221A0Cu;
            goto label_221a0c;
        }
    }
    ctx->pc = 0x2219D8u;
label_2219d8:
    // 0x2219d8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2219d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2219dc: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x2219dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2219e0: 0xa4870028  sh          $a3, 0x28($a0)
    ctx->pc = 0x2219e0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 40), (uint16_t)GPR_U32(ctx, 7));
    // 0x2219e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2219e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2219e8: 0xc089638  jal         func_2258E0
    ctx->pc = 0x2219E8u;
    SET_GPR_U32(ctx, 31, 0x2219F0u);
    ctx->pc = 0x2258E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2258E0u, 0x2219E8u, 0x2219F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2219F0u;
label_2219f0:
    // 0x2219f0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2219f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2219f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2219f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2219f8: 0xc089638  jal         func_2258E0
    ctx->pc = 0x2219F8u;
    SET_GPR_U32(ctx, 31, 0x221A00u);
    ctx->pc = 0x2258E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2258E0u, 0x2219F8u, 0x221A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221A00u;
label_221a00:
    // 0x221a00: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x221a00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221a04: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x221A04u;
    {
        const bool branch_taken_0x221a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x221a04) {
            ctx->pc = 0x221AD4u;
            goto label_221ad4;
        }
    }
    ctx->pc = 0x221A0Cu;
label_221a0c:
    // 0x221a0c: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x221a0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x221a10: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x221a10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x221a14: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x221a14u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x221a18: 0x530c0  sll         $a2, $a1, 3
    ctx->pc = 0x221a18u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x221a1c: 0xc52023  subu        $a0, $a2, $a1
    ctx->pc = 0x221a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x221a20: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x221a20u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x221a24: 0x3c040029  lui         $a0, 0x29
    ctx->pc = 0x221a24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)41 << 16));
    // 0x221a28: 0x2484ca50  addiu       $a0, $a0, -0x35B0
    ctx->pc = 0x221a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953552));
    // 0x221a2c: 0x853021  addu        $a2, $a0, $a1
    ctx->pc = 0x221a2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x221a30: 0x90c5004a  lbu         $a1, 0x4A($a2)
    ctx->pc = 0x221a30u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 74)));
    // 0x221a34: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x221a34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x221a38: 0x14800013  bnez        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x221A38u;
    {
        const bool branch_taken_0x221a38 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x221a38) {
            ctx->pc = 0x221A88u;
            goto label_221a88;
        }
    }
    ctx->pc = 0x221A40u;
    // 0x221a40: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x221a40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x221a44: 0x9025ca99  lbu         $a1, -0x3567($at)
    ctx->pc = 0x221a44u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x28CA99u));
    // 0x221a48: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x221a48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x221a4c: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x221a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x221a50: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x221a50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x221a54: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x221a54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x221a58: 0x4a10005  bgez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x221A58u;
    {
        const bool branch_taken_0x221a58 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x221a58) {
            ctx->pc = 0x221A70u;
            goto label_221a70;
        }
    }
    ctx->pc = 0x221A60u;
    // 0x221a60: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x221A60u;
    {
        const bool branch_taken_0x221a60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x221a60) {
            ctx->pc = 0x221A70u;
            goto label_221a70;
        }
    }
    ctx->pc = 0x221A68u;
    // 0x221a68: 0x2464fffe  addiu       $a0, $v1, -0x2
    ctx->pc = 0x221a68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x221a6c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x221a6cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_221a70:
    // 0x221a70: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x221a70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221a74: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x221a74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x221a78: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x221a78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x221a7c: 0xa023ca99  sb          $v1, -0x3567($at)
    ctx->pc = 0x221a7cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x28CA99u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x28CA99u, _value); } while (0);
    // 0x221a80: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x221A80u;
    {
        const bool branch_taken_0x221a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x221a80) {
            ctx->pc = 0x221AC8u;
            goto label_221ac8;
        }
    }
    ctx->pc = 0x221A88u;
label_221a88:
    // 0x221a88: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x221a88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x221a8c: 0x9024cab5  lbu         $a0, -0x354B($at)
    ctx->pc = 0x221a8cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x28CAB5u));
    // 0x221a90: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x221a90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x221a94: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x221a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x221a98: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x221a98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x221a9c: 0x30650001  andi        $a1, $v1, 0x1
    ctx->pc = 0x221a9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x221aa0: 0x4610005  bgez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x221AA0u;
    {
        const bool branch_taken_0x221aa0 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x221aa0) {
            ctx->pc = 0x221AB8u;
            goto label_221ab8;
        }
    }
    ctx->pc = 0x221AA8u;
    // 0x221aa8: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x221AA8u;
    {
        const bool branch_taken_0x221aa8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x221aa8) {
            ctx->pc = 0x221AB8u;
            goto label_221ab8;
        }
    }
    ctx->pc = 0x221AB0u;
    // 0x221ab0: 0x24a3fffe  addiu       $v1, $a1, -0x2
    ctx->pc = 0x221ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967294));
    // 0x221ab4: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x221ab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_221ab8:
    // 0x221ab8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x221ab8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221abc: 0x30c400ff  andi        $a0, $a2, 0xFF
    ctx->pc = 0x221abcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x221ac0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x221ac0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x221ac4: 0xa024cab5  sb          $a0, -0x354B($at)
    ctx->pc = 0x221ac4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x28CAB5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x28CAB5u, _value); } while (0);
label_221ac8:
    // 0x221ac8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x221ac8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221acc: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x221accu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221ad0: 0xa0a60058  sb          $a2, 0x58($a1)
    ctx->pc = 0x221ad0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 88), (uint8_t)GPR_U32(ctx, 6));
label_221ad4:
    // 0x221ad4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x221ad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221ad8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x221ad8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221adc: 0xc089240  jal         func_224900
    ctx->pc = 0x221ADCu;
    SET_GPR_U32(ctx, 31, 0x221AE4u);
    ctx->pc = 0x224900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224900u, 0x221ADCu, 0x221AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221AE4u;
label_221ae4:
    // 0x221ae4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x221ae4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221ae8: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x221ae8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x221aec: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x221aecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221af0: 0xa0e50058  sb          $a1, 0x58($a3)
    ctx->pc = 0x221af0u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 88), (uint8_t)GPR_U32(ctx, 5));
    // 0x221af4: 0x10000b09  b           . + 4 + (0xB09 << 2)
    ctx->pc = 0x221AF4u;
    {
        const bool branch_taken_0x221af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x221af4) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x221AFCu;
label_221afc:
    // 0x221afc: 0x8604000e  lh          $a0, 0xE($s0)
    ctx->pc = 0x221afcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x221b00: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x221b00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x221b04: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x221b04u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x221b08: 0x18a0000e  blez        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x221B08u;
    {
        const bool branch_taken_0x221b08 = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x221b08) {
            ctx->pc = 0x221B44u;
            goto label_221b44;
        }
    }
    ctx->pc = 0x221B10u;
    // 0x221b10: 0x8606000e  lh          $a2, 0xE($s0)
    ctx->pc = 0x221b10u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x221b14: 0x24c3ffff  addiu       $v1, $a2, -0x1
    ctx->pc = 0x221b14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x221b18: 0xa603000e  sh          $v1, 0xE($s0)
    ctx->pc = 0x221b18u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x221b1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x221b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221b20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x221b20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221b24: 0xc089240  jal         func_224900
    ctx->pc = 0x221B24u;
    SET_GPR_U32(ctx, 31, 0x221B2Cu);
    ctx->pc = 0x224900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224900u, 0x221B24u, 0x221B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221B2Cu;
label_221b2c:
    // 0x221b2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x221b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221b30: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x221b30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x221b34: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x221b34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221b38: 0xa0c50058  sb          $a1, 0x58($a2)
    ctx->pc = 0x221b38u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 88), (uint8_t)GPR_U32(ctx, 5));
    // 0x221b3c: 0x10000af7  b           . + 4 + (0xAF7 << 2)
    ctx->pc = 0x221B3Cu;
    {
        const bool branch_taken_0x221b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x221b3c) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x221B44u;
label_221b44:
    // 0x221b44: 0x86040002  lh          $a0, 0x2($s0)
    ctx->pc = 0x221b44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x221b48: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x221b48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x221b4c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x221b4cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x221b50: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x221b50u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x221b54: 0x278694b0  addiu       $a2, $gp, -0x6B50
    ctx->pc = 0x221b54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939824));
    // 0x221b58: 0xc51821  addu        $v1, $a2, $a1
    ctx->pc = 0x221b58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x221b5c: 0x94650000  lhu         $a1, 0x0($v1)
    ctx->pc = 0x221b5cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x221b60: 0x30a6ffff  andi        $a2, $a1, 0xFFFF
    ctx->pc = 0x221b60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x221b64: 0x30c3000c  andi        $v1, $a2, 0xC
    ctx->pc = 0x221b64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)12);
    // 0x221b68: 0x1060002e  beqz        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x221B68u;
    {
        const bool branch_taken_0x221b68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x221b68) {
            ctx->pc = 0x221C24u;
            goto label_221c24;
        }
    }
    ctx->pc = 0x221B70u;
    // 0x221b70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x221b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221b74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x221b74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221b78: 0xc089240  jal         func_224900
    ctx->pc = 0x221B78u;
    SET_GPR_U32(ctx, 31, 0x221B80u);
    ctx->pc = 0x224900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224900u, 0x221B78u, 0x221B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221B80u;
label_221b80:
    // 0x221b80: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x221b80u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221b84: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x221b84u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x221b88: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x221b88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221b8c: 0xa0a70058  sb          $a3, 0x58($a1)
    ctx->pc = 0x221b8cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 88), (uint8_t)GPR_U32(ctx, 7));
    // 0x221b90: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x221b90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221b94: 0xa4c0001e  sh          $zero, 0x1E($a2)
    ctx->pc = 0x221b94u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x221b98: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x221b98u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221b9c: 0xa4e00020  sh          $zero, 0x20($a3)
    ctx->pc = 0x221b9cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x221ba0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x221ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221ba4: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x221ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221ba8: 0xa4650028  sh          $a1, 0x28($v1)
    ctx->pc = 0x221ba8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 40), (uint16_t)GPR_U32(ctx, 5));
    // 0x221bac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x221bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221bb0: 0xc089638  jal         func_2258E0
    ctx->pc = 0x221BB0u;
    SET_GPR_U32(ctx, 31, 0x221BB8u);
    ctx->pc = 0x2258E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2258E0u, 0x221BB0u, 0x221BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221BB8u;
label_221bb8:
    // 0x221bb8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x221bb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221bbc: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x221bbcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221bc0: 0x84e4001c  lh          $a0, 0x1C($a3)
    ctx->pc = 0x221bc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x221bc4: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x221bc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x221bc8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x221bc8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x221bcc: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x221bccu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x221bd0: 0xc33821  addu        $a3, $a2, $v1
    ctx->pc = 0x221bd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x221bd4: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x221bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x221bd8: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x221bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x221bdc: 0x24a5eef0  addiu       $a1, $a1, -0x1110
    ctx->pc = 0x221bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962928));
    // 0x221be0: 0xa33021  addu        $a2, $a1, $v1
    ctx->pc = 0x221be0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x221be4: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x221be4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221be8: 0x84e3001e  lh          $v1, 0x1E($a3)
    ctx->pc = 0x221be8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 30)));
    // 0x221bec: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x221becu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x221bf0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x221bf0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x221bf4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x221bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x221bf8: 0x663821  addu        $a3, $v1, $a2
    ctx->pc = 0x221bf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x221bfc: 0x84e60000  lh          $a2, 0x0($a3)
    ctx->pc = 0x221bfcu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x221c00: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x221c00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221c04: 0x84850022  lh          $a1, 0x22($a0)
    ctx->pc = 0x221c04u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 34)));
    // 0x221c08: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x221c08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x221c0c: 0x30c5ffff  andi        $a1, $a2, 0xFFFF
    ctx->pc = 0x221c0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x221c10: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x221c10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x221c14: 0x8ce40008  lw          $a0, 0x8($a3)
    ctx->pc = 0x221c14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x221c18: 0xa485000a  sh          $a1, 0xA($a0)
    ctx->pc = 0x221c18u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x221c1c: 0x10000abf  b           . + 4 + (0xABF << 2)
    ctx->pc = 0x221C1Cu;
    {
        const bool branch_taken_0x221c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x221c1c) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x221C24u;
label_221c24:
    // 0x221c24: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x221c24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221c28: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x221c28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221c2c: 0x27a700c4  addiu       $a3, $sp, 0xC4
    ctx->pc = 0x221c2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x221c30: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x221c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221c34: 0x84a8000a  lh          $t0, 0xA($a1)
    ctx->pc = 0x221c34u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x221c38: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x221c38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221c3c: 0x84c6000c  lh          $a2, 0xC($a2)
    ctx->pc = 0x221c3cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x221c40: 0xc08e3e8  jal         func_238FA0
    ctx->pc = 0x221C40u;
    SET_GPR_U32(ctx, 31, 0x221C48u);
    ctx->pc = 0x238FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238FA0u, 0x221C40u, 0x221C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221C48u;
label_221c48:
    // 0x221c48: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x221c48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221c4c: 0x84a60060  lh          $a2, 0x60($a1)
    ctx->pc = 0x221c4cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 96)));
    // 0x221c50: 0x61c3c  dsll32      $v1, $a2, 16
    ctx->pc = 0x221c50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 16));
    // 0x221c54: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x221c54u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x221c58: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x221c58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x221c5c: 0x1065002a  beq         $v1, $a1, . + 4 + (0x2A << 2)
    ctx->pc = 0x221C5Cu;
    {
        const bool branch_taken_0x221c5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x221c5c) {
            ctx->pc = 0x221D08u;
            goto label_221d08;
        }
    }
    ctx->pc = 0x221C64u;
    // 0x221c64: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x221c64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221c68: 0x84b50062  lh          $s5, 0x62($a1)
    ctx->pc = 0x221c68u;
    SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 98)));
    // 0x221c6c: 0x153c3c  dsll32      $a3, $s5, 16
    ctx->pc = 0x221c6cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 21) << (32 + 16));
    // 0x221c70: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x221c70u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x221c74: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x221c74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x221c78: 0x10e60023  beq         $a3, $a2, . + 4 + (0x23 << 2)
    ctx->pc = 0x221C78u;
    {
        const bool branch_taken_0x221c78 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        if (branch_taken_0x221c78) {
            ctx->pc = 0x221D08u;
            goto label_221d08;
        }
    }
    ctx->pc = 0x221C80u;
    // 0x221c80: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x221c80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221c84: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x221c84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x221c88: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x221c88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x221c8c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x221c8cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x221c90: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x221c90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221c94: 0x84870060  lh          $a3, 0x60($a0)
    ctx->pc = 0x221c94u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x221c98: 0x7343c  dsll32      $a2, $a3, 16
    ctx->pc = 0x221c98u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << (32 + 16));
    // 0x221c9c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x221c9cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x221ca0: 0x14a6000b  bne         $a1, $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x221CA0u;
    {
        const bool branch_taken_0x221ca0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x221ca0) {
            ctx->pc = 0x221CD0u;
            goto label_221cd0;
        }
    }
    ctx->pc = 0x221CA8u;
    // 0x221ca8: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x221ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221cac: 0x8485000c  lh          $a1, 0xC($a0)
    ctx->pc = 0x221cacu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x221cb0: 0x53c3c  dsll32      $a3, $a1, 16
    ctx->pc = 0x221cb0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) << (32 + 16));
    // 0x221cb4: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x221cb4u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x221cb8: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x221cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221cbc: 0x84860062  lh          $a2, 0x62($a0)
    ctx->pc = 0x221cbcu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 98)));
    // 0x221cc0: 0x62c3c  dsll32      $a1, $a2, 16
    ctx->pc = 0x221cc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) << (32 + 16));
    // 0x221cc4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x221cc4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x221cc8: 0x10e5000f  beq         $a3, $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x221CC8u;
    {
        const bool branch_taken_0x221cc8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 5));
        if (branch_taken_0x221cc8) {
            ctx->pc = 0x221D08u;
            goto label_221d08;
        }
    }
    ctx->pc = 0x221CD0u;
label_221cd0:
    // 0x221cd0: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x221cd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x221cd4: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x221cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221cd8: 0xa487005c  sh          $a3, 0x5C($a0)
    ctx->pc = 0x221cd8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 92), (uint16_t)GPR_U32(ctx, 7));
    // 0x221cdc: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x221cdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x221ce0: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x221ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221ce4: 0xa4a7005e  sh          $a3, 0x5E($a1)
    ctx->pc = 0x221ce4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 94), (uint16_t)GPR_U32(ctx, 7));
    // 0x221ce8: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x221ce8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x221cec: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x221cecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221cf0: 0xa4e60060  sh          $a2, 0x60($a3)
    ctx->pc = 0x221cf0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 96), (uint16_t)GPR_U32(ctx, 6));
    // 0x221cf4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x221cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x221cf8: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x221cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221cfc: 0xa4a40062  sh          $a0, 0x62($a1)
    ctx->pc = 0x221cfcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 98), (uint16_t)GPR_U32(ctx, 4));
    // 0x221d00: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x221D00u;
    {
        const bool branch_taken_0x221d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x221d00) {
            ctx->pc = 0x221DD8u;
            goto label_221dd8;
        }
    }
    ctx->pc = 0x221D08u;
label_221d08:
    // 0x221d08: 0x87a900c4  lh          $t1, 0xC4($sp)
    ctx->pc = 0x221d08u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x221d0c: 0x92c3c  dsll32      $a1, $t1, 16
    ctx->pc = 0x221d0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 9) << (32 + 16));
    // 0x221d10: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x221d10u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x221d14: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x221d14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x221d18: 0x10a7002f  beq         $a1, $a3, . + 4 + (0x2F << 2)
    ctx->pc = 0x221D18u;
    {
        const bool branch_taken_0x221d18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 7));
        if (branch_taken_0x221d18) {
            ctx->pc = 0x221DD8u;
            goto label_221dd8;
        }
    }
    ctx->pc = 0x221D20u;
    // 0x221d20: 0x87a600c6  lh          $a2, 0xC6($sp)
    ctx->pc = 0x221d20u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 198)));
    // 0x221d24: 0x6243c  dsll32      $a0, $a2, 16
    ctx->pc = 0x221d24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 16));
    // 0x221d28: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x221d28u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x221d2c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x221d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x221d30: 0x10850029  beq         $a0, $a1, . + 4 + (0x29 << 2)
    ctx->pc = 0x221D30u;
    {
        const bool branch_taken_0x221d30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x221d30) {
            ctx->pc = 0x221DD8u;
            goto label_221dd8;
        }
    }
    ctx->pc = 0x221D38u;
    // 0x221d38: 0x8e080150  lw          $t0, 0x150($s0)
    ctx->pc = 0x221d38u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221d3c: 0x85070060  lh          $a3, 0x60($t0)
    ctx->pc = 0x221d3cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 96)));
    // 0x221d40: 0x72c3c  dsll32      $a1, $a3, 16
    ctx->pc = 0x221d40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) << (32 + 16));
    // 0x221d44: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x221d44u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x221d48: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x221d48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x221d4c: 0x14a60022  bne         $a1, $a2, . + 4 + (0x22 << 2)
    ctx->pc = 0x221D4Cu;
    {
        const bool branch_taken_0x221d4c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x221d4c) {
            ctx->pc = 0x221DD8u;
            goto label_221dd8;
        }
    }
    ctx->pc = 0x221D54u;
    // 0x221d54: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x221d54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221d58: 0x84e30062  lh          $v1, 0x62($a3)
    ctx->pc = 0x221d58u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 98)));
    // 0x221d5c: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x221d5cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x221d60: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x221d60u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x221d64: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x221d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x221d68: 0x14c5001b  bne         $a2, $a1, . + 4 + (0x1B << 2)
    ctx->pc = 0x221D68u;
    {
        const bool branch_taken_0x221d68 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        if (branch_taken_0x221d68) {
            ctx->pc = 0x221DD8u;
            goto label_221dd8;
        }
    }
    ctx->pc = 0x221D70u;
    // 0x221d70: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x221d70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221d74: 0xa480004c  sh          $zero, 0x4C($a0)
    ctx->pc = 0x221d74u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 76), (uint16_t)GPR_U32(ctx, 0));
    // 0x221d78: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x221d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x221d7c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x221d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x221d80: 0xc082584  jal         func_209610
    ctx->pc = 0x221D80u;
    SET_GPR_U32(ctx, 31, 0x221D88u);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x221D80u, 0x221D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221D88u;
label_221d88:
    // 0x221d88: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x221d88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221d8c: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x221d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221d90: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x221d90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x221d94: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x221d94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221d98: 0xa4a4005c  sh          $a0, 0x5C($a1)
    ctx->pc = 0x221d98u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 92), (uint16_t)GPR_U32(ctx, 4));
    // 0x221d9c: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x221d9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221da0: 0x84e6000c  lh          $a2, 0xC($a3)
    ctx->pc = 0x221da0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x221da4: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x221da4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221da8: 0xa466005e  sh          $a2, 0x5E($v1)
    ctx->pc = 0x221da8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 94), (uint16_t)GPR_U32(ctx, 6));
    // 0x221dac: 0x87a700c4  lh          $a3, 0xC4($sp)
    ctx->pc = 0x221dacu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x221db0: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x221db0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221db4: 0xa4a70060  sh          $a3, 0x60($a1)
    ctx->pc = 0x221db4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 96), (uint16_t)GPR_U32(ctx, 7));
    // 0x221db8: 0x87a600c6  lh          $a2, 0xC6($sp)
    ctx->pc = 0x221db8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 198)));
    // 0x221dbc: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x221dbcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221dc0: 0xa4e60062  sh          $a2, 0x62($a3)
    ctx->pc = 0x221dc0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 98), (uint16_t)GPR_U32(ctx, 6));
    // 0x221dc4: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x221dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x221dc8: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x221dc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221dcc: 0xa0c30058  sb          $v1, 0x58($a2)
    ctx->pc = 0x221dccu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x221dd0: 0x10000a52  b           . + 4 + (0xA52 << 2)
    ctx->pc = 0x221DD0u;
    {
        const bool branch_taken_0x221dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x221dd0) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x221DD8u;
label_221dd8:
    // 0x221dd8: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x221dd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x221ddc: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x221ddcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x221de0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x221de0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x221de4: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x221de4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x221de8: 0x27848950  addiu       $a0, $gp, -0x76B0
    ctx->pc = 0x221de8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936912));
    // 0x221dec: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x221decu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x221df0: 0x84a40000  lh          $a0, 0x0($a1)
    ctx->pc = 0x221df0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x221df4: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x221df4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221df8: 0xa4e40022  sh          $a0, 0x22($a3)
    ctx->pc = 0x221df8u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 34), (uint16_t)GPR_U32(ctx, 4));
    // 0x221dfc: 0x92040034  lbu         $a0, 0x34($s0)
    ctx->pc = 0x221dfcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x221e00: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x221e00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x221e04: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x221e04u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x221e08: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x221e08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x221e0c: 0x2484eb60  addiu       $a0, $a0, -0x14A0
    ctx->pc = 0x221e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962016));
    // 0x221e10: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x221e10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x221e14: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x221e14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x221e18: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x221e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221e1c: 0xac43002c  sw          $v1, 0x2C($v0)
    ctx->pc = 0x221e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 3));
    // 0x221e20: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x221e20u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x221e24: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x221e24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x221e28: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x221e28u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x221e2c: 0x4a040  sll         $s4, $a0, 1
    ctx->pc = 0x221e2cu;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x221e30: 0x278394b0  addiu       $v1, $gp, -0x6B50
    ctx->pc = 0x221e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939824));
    // 0x221e34: 0x743021  addu        $a2, $v1, $s4
    ctx->pc = 0x221e34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x221e38: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x221e38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221e3c: 0x94c50000  lhu         $a1, 0x0($a2)
    ctx->pc = 0x221e3cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x221e40: 0xc08743c  jal         func_21D0F0
    ctx->pc = 0x221E40u;
    SET_GPR_U32(ctx, 31, 0x221E48u);
    ctx->pc = 0x21D0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D0F0u, 0x221E40u, 0x221E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221E48u;
label_221e48:
    // 0x221e48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x221e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221e4c: 0x49c3c  dsll32      $s3, $a0, 16
    ctx->pc = 0x221e4cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) << (32 + 16));
    // 0x221e50: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x221e50u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x221e54: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x221e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221e58: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x221e58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221e5c: 0xa4e30000  sh          $v1, 0x0($a3)
    ctx->pc = 0x221e5cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x221e60: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x221e60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221e64: 0x84c9001c  lh          $t1, 0x1C($a2)
    ctx->pc = 0x221e64u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x221e68: 0x93c3c  dsll32      $a3, $t1, 16
    ctx->pc = 0x221e68u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 9) << (32 + 16));
    // 0x221e6c: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x221e6cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x221e70: 0x728c0  sll         $a1, $a3, 3
    ctx->pc = 0x221e70u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x221e74: 0xa71821  addu        $v1, $a1, $a3
    ctx->pc = 0x221e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x221e78: 0x33040  sll         $a2, $v1, 1
    ctx->pc = 0x221e78u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x221e7c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x221e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x221e80: 0x2463eef0  addiu       $v1, $v1, -0x1110
    ctx->pc = 0x221e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962928));
    // 0x221e84: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x221e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x221e88: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x221e88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221e8c: 0x84a3001e  lh          $v1, 0x1E($a1)
    ctx->pc = 0x221e8cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 30)));
    // 0x221e90: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x221e90u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x221e94: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x221e94u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x221e98: 0x6a040  sll         $s4, $a2, 1
    ctx->pc = 0x221e98u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x221e9c: 0x2842821  addu        $a1, $s4, $a0
    ctx->pc = 0x221e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x221ea0: 0x84a30000  lh          $v1, 0x0($a1)
    ctx->pc = 0x221ea0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x221ea4: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x221ea4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x221ea8: 0x8ce80008  lw          $t0, 0x8($a3)
    ctx->pc = 0x221ea8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x221eac: 0xa503000a  sh          $v1, 0xA($t0)
    ctx->pc = 0x221eacu;
    WRITE16(ADD32(GPR_U32(ctx, 8), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x221eb0: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x221eb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x221eb4: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x221eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x221eb8: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x221eb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221ebc: 0xc082584  jal         func_209610
    ctx->pc = 0x221EBCu;
    SET_GPR_U32(ctx, 31, 0x221EC4u);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x221EBCu, 0x221EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221EC4u;
label_221ec4:
    // 0x221ec4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x221ec4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221ec8: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x221ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221ecc: 0x84a40028  lh          $a0, 0x28($a1)
    ctx->pc = 0x221eccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x221ed0: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x221ed0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x221ed4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x221ed4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x221ed8: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x221ED8u;
    {
        const bool branch_taken_0x221ed8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x221ed8) {
            ctx->pc = 0x221F60u;
            goto label_221f60;
        }
    }
    ctx->pc = 0x221EE0u;
    // 0x221ee0: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x221ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x221ee4: 0xa480002c  sh          $zero, 0x2C($a0)
    ctx->pc = 0x221ee4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 44), (uint16_t)GPR_U32(ctx, 0));
    // 0x221ee8: 0x92050034  lbu         $a1, 0x34($s0)
    ctx->pc = 0x221ee8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x221eec: 0x30a800ff  andi        $t0, $a1, 0xFF
    ctx->pc = 0x221eecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x221ef0: 0x25040002  addiu       $a0, $t0, 0x2
    ctx->pc = 0x221ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x221ef4: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x221ef4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x221ef8: 0x3c085555  lui         $t0, 0x5555
    ctx->pc = 0x221ef8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)21845 << 16));
    // 0x221efc: 0x35035556  ori         $v1, $t0, 0x5556
    ctx->pc = 0x221efcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)21846);
    // 0x221f00: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x221f00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x221f04: 0x437c2  srl         $a2, $a0, 31
    ctx->pc = 0x221f04u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x221f08: 0x0  nop
    ctx->pc = 0x221f08u;
    // NOP
    // 0x221f0c: 0x2010  mfhi        $a0
    ctx->pc = 0x221f0cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x221f10: 0x86a021  addu        $s4, $a0, $a2
    ctx->pc = 0x221f10u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x221f14: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x221f14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
    // 0x221f18: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x221f18u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x221f1c: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x221f1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221f20: 0x84e40020  lh          $a0, 0x20($a3)
    ctx->pc = 0x221f20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x221f24: 0x83a821  addu        $s5, $a0, $v1
    ctx->pc = 0x221f24u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x221f28: 0xa4f50020  sh          $s5, 0x20($a3)
    ctx->pc = 0x221f28u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 32), (uint16_t)GPR_U32(ctx, 21));
    // 0x221f2c: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x221f2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221f30: 0x84c70020  lh          $a3, 0x20($a2)
    ctx->pc = 0x221f30u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x221f34: 0x7243c  dsll32      $a0, $a3, 16
    ctx->pc = 0x221f34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (32 + 16));
    // 0x221f38: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x221f38u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x221f3c: 0x2885000a  slti        $a1, $a0, 0xA
    ctx->pc = 0x221f3cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x221f40: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x221F40u;
    {
        const bool branch_taken_0x221f40 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x221f40) {
            ctx->pc = 0x221F60u;
            goto label_221f60;
        }
    }
    ctx->pc = 0x221F48u;
    // 0x221f48: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x221f48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221f4c: 0xa4c00020  sh          $zero, 0x20($a2)
    ctx->pc = 0x221f4cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x221f50: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x221f50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221f54: 0x8464001e  lh          $a0, 0x1E($v1)
    ctx->pc = 0x221f54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x221f58: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x221f58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x221f5c: 0xa465001e  sh          $a1, 0x1E($v1)
    ctx->pc = 0x221f5cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 30), (uint16_t)GPR_U32(ctx, 5));
label_221f60:
    // 0x221f60: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x221f60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x221f64: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x221f64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x221f68: 0x9485000a  lhu         $a1, 0xA($a0)
    ctx->pc = 0x221f68u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x221f6c: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x221f6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x221f70: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x221f70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x221f74: 0x14830017  bne         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x221F74u;
    {
        const bool branch_taken_0x221f74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x221f74) {
            ctx->pc = 0x221FD4u;
            goto label_221fd4;
        }
    }
    ctx->pc = 0x221F7Cu;
    // 0x221f7c: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x221f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221f80: 0xa480001e  sh          $zero, 0x1E($a0)
    ctx->pc = 0x221f80u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x221f84: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x221f84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221f88: 0x84b4001c  lh          $s4, 0x1C($a1)
    ctx->pc = 0x221f88u;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x221f8c: 0x14243c  dsll32      $a0, $s4, 16
    ctx->pc = 0x221f8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) << (32 + 16));
    // 0x221f90: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x221f90u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x221f94: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x221f94u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x221f98: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x221f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x221f9c: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x221f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x221fa0: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x221fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
    // 0x221fa4: 0x24c6eef0  addiu       $a2, $a2, -0x1110
    ctx->pc = 0x221fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294962928));
    // 0x221fa8: 0xc51821  addu        $v1, $a2, $a1
    ctx->pc = 0x221fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x221fac: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x221facu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221fb0: 0x84a8001e  lh          $t0, 0x1E($a1)
    ctx->pc = 0x221fb0u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 30)));
    // 0x221fb4: 0x8243c  dsll32      $a0, $t0, 16
    ctx->pc = 0x221fb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) << (32 + 16));
    // 0x221fb8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x221fb8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x221fbc: 0x43040  sll         $a2, $a0, 1
    ctx->pc = 0x221fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x221fc0: 0xc32021  addu        $a0, $a2, $v1
    ctx->pc = 0x221fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x221fc4: 0x84850000  lh          $a1, 0x0($a0)
    ctx->pc = 0x221fc4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x221fc8: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x221fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x221fcc: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x221fccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x221fd0: 0xa4e5000a  sh          $a1, 0xA($a3)
    ctx->pc = 0x221fd0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 10), (uint16_t)GPR_U32(ctx, 5));
label_221fd4:
    // 0x221fd4: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x221fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x221fd8: 0x84830022  lh          $v1, 0x22($a0)
    ctx->pc = 0x221fd8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 34)));
    // 0x221fdc: 0x3067ffff  andi        $a3, $v1, 0xFFFF
    ctx->pc = 0x221fdcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x221fe0: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x221fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x221fe4: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x221fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x221fe8: 0x94a6000a  lhu         $a2, 0xA($a1)
    ctx->pc = 0x221fe8u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x221fec: 0xc72021  addu        $a0, $a2, $a3
    ctx->pc = 0x221fecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x221ff0: 0xa4a4000a  sh          $a0, 0xA($a1)
    ctx->pc = 0x221ff0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x221ff4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x221ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221ff8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x221ff8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221ffc: 0xc089240  jal         func_224900
    ctx->pc = 0x221FFCu;
    SET_GPR_U32(ctx, 31, 0x222004u);
    ctx->pc = 0x224900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224900u, 0x221FFCu, 0x222004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222004u;
label_222004:
    // 0x222004: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x222004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222008: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x222008u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x22200c: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x22200cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222010: 0xa0c40058  sb          $a0, 0x58($a2)
    ctx->pc = 0x222010u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x222014: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x222014u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222018: 0x84a40018  lh          $a0, 0x18($a1)
    ctx->pc = 0x222018u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x22201c: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x22201cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x222020: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x222020u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x222024: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x222024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x222028: 0x10a40008  beq         $a1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x222028u;
    {
        const bool branch_taken_0x222028 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x222028) {
            ctx->pc = 0x22204Cu;
            goto label_22204c;
        }
    }
    ctx->pc = 0x222030u;
    // 0x222030: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x222030u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222034: 0x84a3001a  lh          $v1, 0x1A($a1)
    ctx->pc = 0x222034u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 26)));
    // 0x222038: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x222038u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22203c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22203cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x222040: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x222040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x222044: 0x146400b4  bne         $v1, $a0, . + 4 + (0xB4 << 2)
    ctx->pc = 0x222044u;
    {
        const bool branch_taken_0x222044 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x222044) {
            ctx->pc = 0x222318u;
            goto label_222318;
        }
    }
    ctx->pc = 0x22204Cu;
label_22204c:
    // 0x22204c: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x22204cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222050: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x222050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222054: 0x84a4000a  lh          $a0, 0xA($a1)
    ctx->pc = 0x222054u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x222058: 0x8465000c  lh          $a1, 0xC($v1)
    ctx->pc = 0x222058u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x22205c: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x22205Cu;
    SET_GPR_U32(ctx, 31, 0x222064u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x22205Cu, 0x222064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222064u;
label_222064:
    // 0x222064: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x222064u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222068: 0xa3a300ee  sb          $v1, 0xEE($sp)
    ctx->pc = 0x222068u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 238), (uint8_t)GPR_U32(ctx, 3));
    // 0x22206c: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x22206cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222070: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x222070u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222074: 0x84c3000a  lh          $v1, 0xA($a2)
    ctx->pc = 0x222074u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x222078: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x222078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22207c: 0x84a6000c  lh          $a2, 0xC($a1)
    ctx->pc = 0x22207cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x222080: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x222080u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222084: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x222084u;
    SET_GPR_U32(ctx, 31, 0x22208Cu);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x222084u, 0x22208Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22208Cu;
label_22208c:
    // 0x22208c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22208cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222090: 0xa7a400ea  sh          $a0, 0xEA($sp)
    ctx->pc = 0x222090u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 234), (uint16_t)GPR_U32(ctx, 4));
    // 0x222094: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x222094u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222098: 0x84c5001c  lh          $a1, 0x1C($a2)
    ctx->pc = 0x222098u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x22209c: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x22209cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2220a0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2220a0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2220a4: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x2220a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2220a8: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x2220a8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x2220ac: 0x24e7eb40  addiu       $a3, $a3, -0x14C0
    ctx->pc = 0x2220acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294961984));
    // 0x2220b0: 0xe52021  addu        $a0, $a3, $a1
    ctx->pc = 0x2220b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x2220b4: 0x84850000  lh          $a1, 0x0($a0)
    ctx->pc = 0x2220b4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2220b8: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x2220b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2220bc: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x2220bcu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x2220c0: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x2220c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2220c4: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x2220c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x2220c8: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x2220c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2220cc: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2220ccu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2220d0: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x2220d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2220d4: 0x6243c  dsll32      $a0, $a2, 16
    ctx->pc = 0x2220d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 16));
    // 0x2220d8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2220d8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2220dc: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x2220dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2220e0: 0x8465001c  lh          $a1, 0x1C($v1)
    ctx->pc = 0x2220e0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x2220e4: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x2220e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2220e8: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x2220e8u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x2220ec: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x2220ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2220f0: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x2220f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x2220f4: 0x24a5eb40  addiu       $a1, $a1, -0x14C0
    ctx->pc = 0x2220f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961984));
    // 0x2220f8: 0xa33021  addu        $a2, $a1, $v1
    ctx->pc = 0x2220f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2220fc: 0x84c30002  lh          $v1, 0x2($a2)
    ctx->pc = 0x2220fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x222100: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x222100u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x222104: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x222104u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x222108: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x222108u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22210c: 0x84e5000c  lh          $a1, 0xC($a3)
    ctx->pc = 0x22210cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x222110: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x222110u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x222114: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x222114u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x222118: 0xc33821  addu        $a3, $a2, $v1
    ctx->pc = 0x222118u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x22211c: 0x72c3c  dsll32      $a1, $a3, 16
    ctx->pc = 0x22211cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) << (32 + 16));
    // 0x222120: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x222120u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x222124: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x222124u;
    SET_GPR_U32(ctx, 31, 0x22212Cu);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x222124u, 0x22212Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22212Cu;
label_22212c:
    // 0x22212c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x22212cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222130: 0xa3a300ef  sb          $v1, 0xEF($sp)
    ctx->pc = 0x222130u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 239), (uint8_t)GPR_U32(ctx, 3));
    // 0x222134: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x222134u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222138: 0x84c7001c  lh          $a3, 0x1C($a2)
    ctx->pc = 0x222138u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x22213c: 0x7243c  dsll32      $a0, $a3, 16
    ctx->pc = 0x22213cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (32 + 16));
    // 0x222140: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x222140u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x222144: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x222144u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x222148: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x222148u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
    // 0x22214c: 0x24c6eb40  addiu       $a2, $a2, -0x14C0
    ctx->pc = 0x22214cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961984));
    // 0x222150: 0xc33821  addu        $a3, $a2, $v1
    ctx->pc = 0x222150u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x222154: 0x84e30000  lh          $v1, 0x0($a3)
    ctx->pc = 0x222154u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x222158: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x222158u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22215c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22215cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x222160: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x222160u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222164: 0x84c7000a  lh          $a3, 0xA($a2)
    ctx->pc = 0x222164u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x222168: 0x71c3c  dsll32      $v1, $a3, 16
    ctx->pc = 0x222168u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << (32 + 16));
    // 0x22216c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22216cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x222170: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x222170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x222174: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x222174u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x222178: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x222178u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22217c: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x22217cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222180: 0x84e6001c  lh          $a2, 0x1C($a3)
    ctx->pc = 0x222180u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x222184: 0x6243c  dsll32      $a0, $a2, 16
    ctx->pc = 0x222184u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 16));
    // 0x222188: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x222188u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22218c: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x22218cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x222190: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x222190u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
    // 0x222194: 0x24c6eb40  addiu       $a2, $a2, -0x14C0
    ctx->pc = 0x222194u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961984));
    // 0x222198: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x222198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x22219c: 0x84a70002  lh          $a3, 0x2($a1)
    ctx->pc = 0x22219cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x2221a0: 0x7243c  dsll32      $a0, $a3, 16
    ctx->pc = 0x2221a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (32 + 16));
    // 0x2221a4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2221a4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2221a8: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x2221a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2221ac: 0x84a6000c  lh          $a2, 0xC($a1)
    ctx->pc = 0x2221acu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x2221b0: 0x63c3c  dsll32      $a3, $a2, 16
    ctx->pc = 0x2221b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) << (32 + 16));
    // 0x2221b4: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x2221b4u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x2221b8: 0xe44021  addu        $t0, $a3, $a0
    ctx->pc = 0x2221b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x2221bc: 0x8343c  dsll32      $a2, $t0, 16
    ctx->pc = 0x2221bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) << (32 + 16));
    // 0x2221c0: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x2221c0u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x2221c4: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x2221c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2221c8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2221c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2221cc: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x2221CCu;
    SET_GPR_U32(ctx, 31, 0x2221D4u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x2221CCu, 0x2221D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2221D4u;
label_2221d4:
    // 0x2221d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2221d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2221d8: 0xa7a500ec  sh          $a1, 0xEC($sp)
    ctx->pc = 0x2221d8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 236), (uint16_t)GPR_U32(ctx, 5));
    // 0x2221dc: 0x93a600ee  lbu         $a2, 0xEE($sp)
    ctx->pc = 0x2221dcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 238)));
    // 0x2221e0: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x2221e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2221e4: 0x30650004  andi        $a1, $v1, 0x4
    ctx->pc = 0x2221e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x2221e8: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2221E8u;
    {
        const bool branch_taken_0x2221e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2221e8) {
            ctx->pc = 0x222204u;
            goto label_222204;
        }
    }
    ctx->pc = 0x2221F0u;
    // 0x2221f0: 0x87a500ea  lh          $a1, 0xEA($sp)
    ctx->pc = 0x2221f0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 234)));
    // 0x2221f4: 0x5ac3c  dsll32      $s5, $a1, 16
    ctx->pc = 0x2221f4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2221f8: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x2221f8u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x2221fc: 0x12a0000b  beqz        $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x2221FCu;
    {
        const bool branch_taken_0x2221fc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x2221fc) {
            ctx->pc = 0x22222Cu;
            goto label_22222c;
        }
    }
    ctx->pc = 0x222204u;
label_222204:
    // 0x222204: 0x93a700ef  lbu         $a3, 0xEF($sp)
    ctx->pc = 0x222204u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 239)));
    // 0x222208: 0x30e600ff  andi        $a2, $a3, 0xFF
    ctx->pc = 0x222208u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x22220c: 0x30c30004  andi        $v1, $a2, 0x4
    ctx->pc = 0x22220cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)4);
    // 0x222210: 0x10600041  beqz        $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x222210u;
    {
        const bool branch_taken_0x222210 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x222210) {
            ctx->pc = 0x222318u;
            goto label_222318;
        }
    }
    ctx->pc = 0x222218u;
    // 0x222218: 0x87a400ec  lh          $a0, 0xEC($sp)
    ctx->pc = 0x222218u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x22221c: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x22221cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x222220: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x222220u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x222224: 0x14a0003c  bnez        $a1, . + 4 + (0x3C << 2)
    ctx->pc = 0x222224u;
    {
        const bool branch_taken_0x222224 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x222224) {
            ctx->pc = 0x222318u;
            goto label_222318;
        }
    }
    ctx->pc = 0x22222Cu;
label_22222c:
    // 0x22222c: 0x9204003a  lbu         $a0, 0x3A($s0)
    ctx->pc = 0x22222cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 58)));
    // 0x222230: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x222230u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x222234: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x222234u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222238: 0x10e60037  beq         $a3, $a2, . + 4 + (0x37 << 2)
    ctx->pc = 0x222238u;
    {
        const bool branch_taken_0x222238 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        if (branch_taken_0x222238) {
            ctx->pc = 0x222318u;
            goto label_222318;
        }
    }
    ctx->pc = 0x222240u;
    // 0x222240: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x222240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222244: 0x8c850038  lw          $a1, 0x38($a0)
    ctx->pc = 0x222244u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x222248: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x222248u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22224c: 0xace50030  sw          $a1, 0x30($a3)
    ctx->pc = 0x22224cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 48), GPR_U32(ctx, 5));
    // 0x222250: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x222250u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222254: 0x8c86003c  lw          $a2, 0x3C($a0)
    ctx->pc = 0x222254u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x222258: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x222258u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22225c: 0xaca60034  sw          $a2, 0x34($a1)
    ctx->pc = 0x22225cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 6));
    // 0x222260: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x222260u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222264: 0x84e40032  lh          $a0, 0x32($a3)
    ctx->pc = 0x222264u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 50)));
    // 0x222268: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x222268u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22226c: 0xa4e40006  sh          $a0, 0x6($a3)
    ctx->pc = 0x22226cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x222270: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x222270u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222274: 0xa4a40002  sh          $a0, 0x2($a1)
    ctx->pc = 0x222274u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x222278: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x222278u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22227c: 0x84c70036  lh          $a3, 0x36($a2)
    ctx->pc = 0x22227cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 54)));
    // 0x222280: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x222280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222284: 0xa4870008  sh          $a3, 0x8($a0)
    ctx->pc = 0x222284u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 7));
    // 0x222288: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x222288u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22228c: 0xa4a70004  sh          $a3, 0x4($a1)
    ctx->pc = 0x22228cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 7));
    // 0x222290: 0x8e090150  lw          $t1, 0x150($s0)
    ctx->pc = 0x222290u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222294: 0x85250002  lh          $a1, 0x2($t1)
    ctx->pc = 0x222294u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x222298: 0x53c3c  dsll32      $a3, $a1, 16
    ctx->pc = 0x222298u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) << (32 + 16));
    // 0x22229c: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x22229cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x2222a0: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2222a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2222a4: 0x72903  sra         $a1, $a3, 4
    ctx->pc = 0x2222a4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 7), 4));
    // 0x2222a8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2222a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2222ac: 0x4e10004  bgez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x2222ACu;
    {
        const bool branch_taken_0x2222ac = (GPR_S64(ctx, 7) >= 0);
        if (branch_taken_0x2222ac) {
            ctx->pc = 0x2222C0u;
            goto label_2222c0;
        }
    }
    ctx->pc = 0x2222B4u;
    // 0x2222b4: 0x24e8000f  addiu       $t0, $a3, 0xF
    ctx->pc = 0x2222b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 15));
    // 0x2222b8: 0x83903  sra         $a3, $t0, 4
    ctx->pc = 0x2222b8u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 8), 4));
    // 0x2222bc: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2222bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2222c0:
    // 0x2222c0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2222c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2222c4: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x2222c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2222c8: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x2222c8u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x2222cc: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x2222ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2222d0: 0xa4e6000a  sh          $a2, 0xA($a3)
    ctx->pc = 0x2222d0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 10), (uint16_t)GPR_U32(ctx, 6));
    // 0x2222d4: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x2222d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2222d8: 0x84660004  lh          $a2, 0x4($v1)
    ctx->pc = 0x2222d8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2222dc: 0x62c3c  dsll32      $a1, $a2, 16
    ctx->pc = 0x2222dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) << (32 + 16));
    // 0x2222e0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2222e0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2222e4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x2222e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2222e8: 0x52103  sra         $a0, $a1, 4
    ctx->pc = 0x2222e8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 4));
    // 0x2222ec: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x2222ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2222f0: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2222F0u;
    {
        const bool branch_taken_0x2222f0 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x2222f0) {
            ctx->pc = 0x222300u;
            goto label_222300;
        }
    }
    ctx->pc = 0x2222F8u;
    // 0x2222f8: 0x24a6000f  addiu       $a2, $a1, 0xF
    ctx->pc = 0x2222f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 15));
    // 0x2222fc: 0x61903  sra         $v1, $a2, 4
    ctx->pc = 0x2222fcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 6), 4));
label_222300:
    // 0x222300: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x222300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222304: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x222304u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x222308: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x222308u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22230c: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x22230cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222310: 0xa4e5000c  sh          $a1, 0xC($a3)
    ctx->pc = 0x222310u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 12), (uint16_t)GPR_U32(ctx, 5));
    // 0x222314: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x222314u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_222318:
    // 0x222318: 0x13343c  dsll32      $a2, $s3, 16
    ctx->pc = 0x222318u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) << (32 + 16));
    // 0x22231c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x22231cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x222320: 0x14c00092  bnez        $a2, . + 4 + (0x92 << 2)
    ctx->pc = 0x222320u;
    {
        const bool branch_taken_0x222320 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x222320) {
            ctx->pc = 0x22256Cu;
            goto label_22256c;
        }
    }
    ctx->pc = 0x222328u;
    // 0x222328: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x222328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22232c: 0x84670028  lh          $a3, 0x28($v1)
    ctx->pc = 0x22232cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x222330: 0x72c3c  dsll32      $a1, $a3, 16
    ctx->pc = 0x222330u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) << (32 + 16));
    // 0x222334: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x222334u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x222338: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x222338u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22233c: 0x14a6008b  bne         $a1, $a2, . + 4 + (0x8B << 2)
    ctx->pc = 0x22233Cu;
    {
        const bool branch_taken_0x22233c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x22233c) {
            ctx->pc = 0x22256Cu;
            goto label_22256c;
        }
    }
    ctx->pc = 0x222344u;
    // 0x222344: 0x9207003a  lbu         $a3, 0x3A($s0)
    ctx->pc = 0x222344u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 58)));
    // 0x222348: 0x30e300ff  andi        $v1, $a3, 0xFF
    ctx->pc = 0x222348u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x22234c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x22234cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x222350: 0x14660086  bne         $v1, $a2, . + 4 + (0x86 << 2)
    ctx->pc = 0x222350u;
    {
        const bool branch_taken_0x222350 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x222350) {
            ctx->pc = 0x22256Cu;
            goto label_22256c;
        }
    }
    ctx->pc = 0x222358u;
    // 0x222358: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x222358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22235c: 0x8485001c  lh          $a1, 0x1C($a0)
    ctx->pc = 0x22235cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x222360: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x222360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x222364: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x222364u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x222368: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x222368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22236c: 0x1064007f  beq         $v1, $a0, . + 4 + (0x7F << 2)
    ctx->pc = 0x22236Cu;
    {
        const bool branch_taken_0x22236c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x22236c) {
            ctx->pc = 0x22256Cu;
            goto label_22256c;
        }
    }
    ctx->pc = 0x222374u;
    // 0x222374: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x222374u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222378: 0x84a4001c  lh          $a0, 0x1C($a1)
    ctx->pc = 0x222378u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x22237c: 0x43c3c  dsll32      $a3, $a0, 16
    ctx->pc = 0x22237cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) << (32 + 16));
    // 0x222380: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x222380u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x222384: 0x72080  sll         $a0, $a3, 2
    ctx->pc = 0x222384u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x222388: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x222388u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
    // 0x22238c: 0x24c6eb40  addiu       $a2, $a2, -0x14C0
    ctx->pc = 0x22238cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961984));
    // 0x222390: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x222390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x222394: 0x84a40000  lh          $a0, 0x0($a1)
    ctx->pc = 0x222394u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x222398: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x222398u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22239c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22239cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2223a0: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x2223a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2223a4: 0x8462000a  lh          $v0, 0xA($v1)
    ctx->pc = 0x2223a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x2223a8: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x2223a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2223ac: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2223acu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2223b0: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x2223b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2223b4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2223b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2223b8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2223b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2223bc: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x2223bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2223c0: 0x8446001c  lh          $a2, 0x1C($v0)
    ctx->pc = 0x2223c0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x2223c4: 0x63c3c  dsll32      $a3, $a2, 16
    ctx->pc = 0x2223c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) << (32 + 16));
    // 0x2223c8: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x2223c8u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x2223cc: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x2223ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2223d0: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x2223d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x2223d4: 0x2484eb40  addiu       $a0, $a0, -0x14C0
    ctx->pc = 0x2223d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961984));
    // 0x2223d8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2223d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2223dc: 0x84820002  lh          $v0, 0x2($a0)
    ctx->pc = 0x2223dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2223e0: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x2223e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2223e4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2223e4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2223e8: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x2223e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2223ec: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x2223ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2223f0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2223f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2223f4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2223f4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2223f8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2223f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2223fc: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x2223fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x222400: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x222400u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x222404: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x222404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222408: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x222408u;
    SET_GPR_U32(ctx, 31, 0x222410u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x222408u, 0x222410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222410u;
label_222410:
    // 0x222410: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x222410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x222414: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x222414u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x222418: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x222418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x22241c: 0x14620053  bne         $v1, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x22241Cu;
    {
        const bool branch_taken_0x22241c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22241c) {
            ctx->pc = 0x22256Cu;
            goto label_22256c;
        }
    }
    ctx->pc = 0x222424u;
    // 0x222424: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x222424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222428: 0x8464001c  lh          $a0, 0x1C($v1)
    ctx->pc = 0x222428u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x22242c: 0x4a43c  dsll32      $s4, $a0, 16
    ctx->pc = 0x22242cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) << (32 + 16));
    // 0x222430: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x222430u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x222434: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x222434u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x222438: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x222438u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
    // 0x22243c: 0x24c6eb40  addiu       $a2, $a2, -0x14C0
    ctx->pc = 0x22243cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961984));
    // 0x222440: 0xc32021  addu        $a0, $a2, $v1
    ctx->pc = 0x222440u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x222444: 0x84850000  lh          $a1, 0x0($a0)
    ctx->pc = 0x222444u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x222448: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x222448u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x22244c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22244cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x222450: 0x8e130150  lw          $s3, 0x150($s0)
    ctx->pc = 0x222450u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222454: 0x8663000a  lh          $v1, 0xA($s3)
    ctx->pc = 0x222454u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x222458: 0x33c3c  dsll32      $a3, $v1, 16
    ctx->pc = 0x222458u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22245c: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x22245cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x222460: 0xe43021  addu        $a2, $a3, $a0
    ctx->pc = 0x222460u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x222464: 0x64c3c  dsll32      $t1, $a2, 16
    ctx->pc = 0x222464u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 6) << (32 + 16));
    // 0x222468: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x222468u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x22246c: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x22246cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222470: 0x84e5001c  lh          $a1, 0x1C($a3)
    ctx->pc = 0x222470u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x222474: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x222474u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x222478: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x222478u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22247c: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x22247cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x222480: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x222480u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x222484: 0x2463eb40  addiu       $v1, $v1, -0x14C0
    ctx->pc = 0x222484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961984));
    // 0x222488: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x222488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x22248c: 0x84850002  lh          $a1, 0x2($a0)
    ctx->pc = 0x22248cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x222490: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x222490u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x222494: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x222494u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x222498: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x222498u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22249c: 0x84d4000c  lh          $s4, 0xC($a2)
    ctx->pc = 0x22249cu;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x2224a0: 0x142c3c  dsll32      $a1, $s4, 16
    ctx->pc = 0x2224a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) << (32 + 16));
    // 0x2224a4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2224a4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2224a8: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2224a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2224ac: 0x33c3c  dsll32      $a3, $v1, 16
    ctx->pc = 0x2224acu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2224b0: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x2224b0u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x2224b4: 0x8e080150  lw          $t0, 0x150($s0)
    ctx->pc = 0x2224b4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2224b8: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x2224b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2224bc: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x2224bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2224c0: 0x8506001c  lh          $a2, 0x1C($t0)
    ctx->pc = 0x2224c0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 28)));
    // 0x2224c4: 0xc093cf8  jal         func_24F3E0
    ctx->pc = 0x2224C4u;
    SET_GPR_U32(ctx, 31, 0x2224CCu);
    ctx->pc = 0x24F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F3E0u, 0x2224C4u, 0x2224CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2224CCu;
label_2224cc:
    // 0x2224cc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2224ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2224d0: 0x33c3c  dsll32      $a3, $v1, 16
    ctx->pc = 0x2224d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2224d4: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x2224d4u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x2224d8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2224d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2224dc: 0x122c3c  dsll32      $a1, $s2, 16
    ctx->pc = 0x2224dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) << (32 + 16));
    // 0x2224e0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2224e0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2224e4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2224e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2224e8: 0x14a40020  bne         $a1, $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2224E8u;
    {
        const bool branch_taken_0x2224e8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x2224e8) {
            ctx->pc = 0x22256Cu;
            goto label_22256c;
        }
    }
    ctx->pc = 0x2224F0u;
    // 0x2224f0: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x2224f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2224f4: 0xa603000e  sh          $v1, 0xE($s0)
    ctx->pc = 0x2224f4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x2224f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2224f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2224fc: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x2224fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222500: 0xa4a4001e  sh          $a0, 0x1E($a1)
    ctx->pc = 0x222500u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 30), (uint16_t)GPR_U32(ctx, 4));
    // 0x222504: 0x8e080150  lw          $t0, 0x150($s0)
    ctx->pc = 0x222504u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222508: 0xa5000020  sh          $zero, 0x20($t0)
    ctx->pc = 0x222508u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x22250c: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x22250cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222510: 0x8487001c  lh          $a3, 0x1C($a0)
    ctx->pc = 0x222510u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x222514: 0x71c3c  dsll32      $v1, $a3, 16
    ctx->pc = 0x222514u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << (32 + 16));
    // 0x222518: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x222518u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22251c: 0x340c0  sll         $t0, $v1, 3
    ctx->pc = 0x22251cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x222520: 0x1033021  addu        $a2, $t0, $v1
    ctx->pc = 0x222520u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x222524: 0x62040  sll         $a0, $a2, 1
    ctx->pc = 0x222524u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x222528: 0x3c140027  lui         $s4, 0x27
    ctx->pc = 0x222528u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)39 << 16));
    // 0x22252c: 0x2694eef0  addiu       $s4, $s4, -0x1110
    ctx->pc = 0x22252cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294962928));
    // 0x222530: 0x2841821  addu        $v1, $s4, $a0
    ctx->pc = 0x222530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x222534: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x222534u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222538: 0x84e4001e  lh          $a0, 0x1E($a3)
    ctx->pc = 0x222538u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 30)));
    // 0x22253c: 0x4ac3c  dsll32      $s5, $a0, 16
    ctx->pc = 0x22253cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 4) << (32 + 16));
    // 0x222540: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x222540u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x222544: 0x153040  sll         $a2, $s5, 1
    ctx->pc = 0x222544u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x222548: 0xc33821  addu        $a3, $a2, $v1
    ctx->pc = 0x222548u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x22254c: 0x84e40000  lh          $a0, 0x0($a3)
    ctx->pc = 0x22254cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x222550: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x222550u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222554: 0x84a60022  lh          $a2, 0x22($a1)
    ctx->pc = 0x222554u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 34)));
    // 0x222558: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x222558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x22255c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x22255cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x222560: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x222560u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x222564: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x222564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x222568: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x222568u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
label_22256c:
    // 0x22256c: 0x27a400cc  addiu       $a0, $sp, 0xCC
    ctx->pc = 0x22256cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x222570: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x222570u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222574: 0xc086560  jal         func_219580
    ctx->pc = 0x222574u;
    SET_GPR_U32(ctx, 31, 0x22257Cu);
    ctx->pc = 0x219580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219580u, 0x222574u, 0x22257Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22257Cu;
label_22257c:
    // 0x22257c: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x22257cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222580: 0xc0864c0  jal         func_219300
    ctx->pc = 0x222580u;
    SET_GPR_U32(ctx, 31, 0x222588u);
    ctx->pc = 0x219300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219300u, 0x222580u, 0x222588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222588u;
label_222588:
    // 0x222588: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x222588u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22258c: 0x10000863  b           . + 4 + (0x863 << 2)
    ctx->pc = 0x22258Cu;
    {
        const bool branch_taken_0x22258c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22258c) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x222594u;
label_222594:
    // 0x222594: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x222594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222598: 0x84850020  lh          $a1, 0x20($a0)
    ctx->pc = 0x222598u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x22259c: 0x5a43c  dsll32      $s4, $a1, 16
    ctx->pc = 0x22259cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2225a0: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x2225a0u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x2225a4: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x2225a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2225a8: 0x8485001e  lh          $a1, 0x1E($a0)
    ctx->pc = 0x2225a8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x2225ac: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x2225acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2225b0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2225b0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2225b4: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x2225b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2225b8: 0x278689a0  addiu       $a2, $gp, -0x7660
    ctx->pc = 0x2225b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936992));
    // 0x2225bc: 0xc51821  addu        $v1, $a2, $a1
    ctx->pc = 0x2225bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2225c0: 0x84650000  lh          $a1, 0x0($v1)
    ctx->pc = 0x2225c0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2225c4: 0x5443c  dsll32      $t0, $a1, 16
    ctx->pc = 0x2225c4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2225c8: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x2225c8u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x2225cc: 0x288202a  slt         $a0, $s4, $t0
    ctx->pc = 0x2225ccu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x2225d0: 0x14800074  bnez        $a0, . + 4 + (0x74 << 2)
    ctx->pc = 0x2225D0u;
    {
        const bool branch_taken_0x2225d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2225d0) {
            ctx->pc = 0x2227A4u;
            goto label_2227a4;
        }
    }
    ctx->pc = 0x2225D8u;
    // 0x2225d8: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x2225d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2225dc: 0xa4c00020  sh          $zero, 0x20($a2)
    ctx->pc = 0x2225dcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x2225e0: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x2225e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2225e4: 0x8485001e  lh          $a1, 0x1E($a0)
    ctx->pc = 0x2225e4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x2225e8: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x2225e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2225ec: 0xa483001e  sh          $v1, 0x1E($a0)
    ctx->pc = 0x2225ecu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x2225f0: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x2225f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2225f4: 0x84e4001e  lh          $a0, 0x1E($a3)
    ctx->pc = 0x2225f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 30)));
    // 0x2225f8: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x2225f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2225fc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2225fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x222600: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x222600u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x222604: 0x14670051  bne         $v1, $a3, . + 4 + (0x51 << 2)
    ctx->pc = 0x222604u;
    {
        const bool branch_taken_0x222604 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        if (branch_taken_0x222604) {
            ctx->pc = 0x22274Cu;
            goto label_22274c;
        }
    }
    ctx->pc = 0x22260Cu;
    // 0x22260c: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x22260cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222610: 0x8485001c  lh          $a1, 0x1C($a0)
    ctx->pc = 0x222610u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x222614: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x222614u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x222618: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x222618u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x22261c: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x22261cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x222620: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x222620u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x222624: 0x24a5eb40  addiu       $a1, $a1, -0x14C0
    ctx->pc = 0x222624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961984));
    // 0x222628: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x222628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x22262c: 0x84860000  lh          $a2, 0x0($a0)
    ctx->pc = 0x22262cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x222630: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x222630u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222634: 0x84a4000a  lh          $a0, 0xA($a1)
    ctx->pc = 0x222634u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x222638: 0x862821  addu        $a1, $a0, $a2
    ctx->pc = 0x222638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x22263c: 0xa7a500c4  sh          $a1, 0xC4($sp)
    ctx->pc = 0x22263cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 196), (uint16_t)GPR_U32(ctx, 5));
    // 0x222640: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x222640u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222644: 0x8485001c  lh          $a1, 0x1C($a0)
    ctx->pc = 0x222644u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x222648: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x222648u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x22264c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22264cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x222650: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x222650u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x222654: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x222654u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x222658: 0x2484eb40  addiu       $a0, $a0, -0x14C0
    ctx->pc = 0x222658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961984));
    // 0x22265c: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x22265cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x222660: 0x84a30002  lh          $v1, 0x2($a1)
    ctx->pc = 0x222660u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x222664: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x222664u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222668: 0x8485000c  lh          $a1, 0xC($a0)
    ctx->pc = 0x222668u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x22266c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x22266cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x222670: 0xa7a300c6  sh          $v1, 0xC6($sp)
    ctx->pc = 0x222670u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 198), (uint16_t)GPR_U32(ctx, 3));
    // 0x222674: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x222674u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222678: 0x87a500c4  lh          $a1, 0xC4($sp)
    ctx->pc = 0x222678u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x22267c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x22267cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222680: 0x87a300c6  lh          $v1, 0xC6($sp)
    ctx->pc = 0x222680u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 198)));
    // 0x222684: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x222684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222688: 0x84c6001c  lh          $a2, 0x1C($a2)
    ctx->pc = 0x222688u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x22268c: 0xc093eb4  jal         func_24FAD0
    ctx->pc = 0x22268Cu;
    SET_GPR_U32(ctx, 31, 0x222694u);
    ctx->pc = 0x24FAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24FAD0u, 0x22268Cu, 0x222694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222694u;
label_222694:
    // 0x222694: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x222694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222698: 0x4343c  dsll32      $a2, $a0, 16
    ctx->pc = 0x222698u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22269c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x22269cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x2226a0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2226a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2226a4: 0x14c5000a  bne         $a2, $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x2226A4u;
    {
        const bool branch_taken_0x2226a4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        if (branch_taken_0x2226a4) {
            ctx->pc = 0x2226D0u;
            goto label_2226d0;
        }
    }
    ctx->pc = 0x2226ACu;
    // 0x2226ac: 0x87a300c4  lh          $v1, 0xC4($sp)
    ctx->pc = 0x2226acu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x2226b0: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x2226b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2226b4: 0x87a500c6  lh          $a1, 0xC6($sp)
    ctx->pc = 0x2226b4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 198)));
    // 0x2226b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2226b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2226bc: 0xc08671c  jal         func_219C70
    ctx->pc = 0x2226BCu;
    SET_GPR_U32(ctx, 31, 0x2226C4u);
    ctx->pc = 0x219C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219C70u, 0x2226BCu, 0x2226C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2226C4u;
label_2226c4:
    // 0x2226c4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2226c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2226c8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2226C8u;
    {
        const bool branch_taken_0x2226c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2226c8) {
            ctx->pc = 0x22274Cu;
            goto label_22274c;
        }
    }
    ctx->pc = 0x2226D0u;
label_2226d0:
    // 0x2226d0: 0x87a400c4  lh          $a0, 0xC4($sp)
    ctx->pc = 0x2226d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x2226d4: 0x87a500c6  lh          $a1, 0xC6($sp)
    ctx->pc = 0x2226d4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 198)));
    // 0x2226d8: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x2226D8u;
    SET_GPR_U32(ctx, 31, 0x2226E0u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x2226D8u, 0x2226E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2226E0u;
label_2226e0:
    // 0x2226e0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2226e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2226e4: 0xa7a600ea  sh          $a2, 0xEA($sp)
    ctx->pc = 0x2226e4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 234), (uint16_t)GPR_U32(ctx, 6));
    // 0x2226e8: 0x87a300ea  lh          $v1, 0xEA($sp)
    ctx->pc = 0x2226e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 234)));
    // 0x2226ec: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2226ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2226f0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2226f0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2226f4: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x2226f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2226f8: 0x14850014  bne         $a0, $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x2226F8u;
    {
        const bool branch_taken_0x2226f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x2226f8) {
            ctx->pc = 0x22274Cu;
            goto label_22274c;
        }
    }
    ctx->pc = 0x222700u;
    // 0x222700: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x222700u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x222704: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x222704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222708: 0xc082538  jal         func_2094E0
    ctx->pc = 0x222708u;
    SET_GPR_U32(ctx, 31, 0x222710u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x222708u, 0x222710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222710u;
label_222710:
    // 0x222710: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x222710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222714: 0x87a300c4  lh          $v1, 0xC4($sp)
    ctx->pc = 0x222714u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x222718: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x222718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22271c: 0x87a500c6  lh          $a1, 0xC6($sp)
    ctx->pc = 0x22271cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 198)));
    // 0x222720: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x222720u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222724: 0xc08e580  jal         func_239600
    ctx->pc = 0x222724u;
    SET_GPR_U32(ctx, 31, 0x22272Cu);
    ctx->pc = 0x239600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239600u, 0x222724u, 0x22272Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22272Cu;
label_22272c:
    // 0x22272c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x22272cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222730: 0x87a300c4  lh          $v1, 0xC4($sp)
    ctx->pc = 0x222730u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x222734: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x222734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222738: 0x87a500c6  lh          $a1, 0xC6($sp)
    ctx->pc = 0x222738u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 198)));
    // 0x22273c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x22273cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222740: 0xc08a48c  jal         func_229230
    ctx->pc = 0x222740u;
    SET_GPR_U32(ctx, 31, 0x222748u);
    ctx->pc = 0x229230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229230u, 0x222740u, 0x222748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222748u;
label_222748:
    // 0x222748: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x222748u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22274c:
    // 0x22274c: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x22274cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222750: 0x8467001e  lh          $a3, 0x1E($v1)
    ctx->pc = 0x222750u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x222754: 0x72c3c  dsll32      $a1, $a3, 16
    ctx->pc = 0x222754u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) << (32 + 16));
    // 0x222758: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x222758u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22275c: 0x53040  sll         $a2, $a1, 1
    ctx->pc = 0x22275cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x222760: 0x278789a0  addiu       $a3, $gp, -0x7660
    ctx->pc = 0x222760u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936992));
    // 0x222764: 0xe62821  addu        $a1, $a3, $a2
    ctx->pc = 0x222764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x222768: 0x84a30000  lh          $v1, 0x0($a1)
    ctx->pc = 0x222768u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x22276c: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x22276cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x222770: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x222770u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x222774: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x222774u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x222778: 0x14c7000e  bne         $a2, $a3, . + 4 + (0xE << 2)
    ctx->pc = 0x222778u;
    {
        const bool branch_taken_0x222778 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 7));
        if (branch_taken_0x222778) {
            ctx->pc = 0x2227B4u;
            goto label_2227b4;
        }
    }
    ctx->pc = 0x222780u;
    // 0x222780: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x222780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222784: 0x8483001e  lh          $v1, 0x1E($a0)
    ctx->pc = 0x222784u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x222788: 0x2466ffff  addiu       $a2, $v1, -0x1
    ctx->pc = 0x222788u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x22278c: 0xa486001e  sh          $a2, 0x1E($a0)
    ctx->pc = 0x22278cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 30), (uint16_t)GPR_U32(ctx, 6));
    // 0x222790: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x222790u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222794: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x222794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222798: 0xa0670058  sb          $a3, 0x58($v1)
    ctx->pc = 0x222798u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 88), (uint8_t)GPR_U32(ctx, 7));
    // 0x22279c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x22279Cu;
    {
        const bool branch_taken_0x22279c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22279c) {
            ctx->pc = 0x2227B4u;
            goto label_2227b4;
        }
    }
    ctx->pc = 0x2227A4u;
label_2227a4:
    // 0x2227a4: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x2227a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2227a8: 0x84a60020  lh          $a2, 0x20($a1)
    ctx->pc = 0x2227a8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x2227ac: 0x24c70001  addiu       $a3, $a2, 0x1
    ctx->pc = 0x2227acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2227b0: 0xa4a70020  sh          $a3, 0x20($a1)
    ctx->pc = 0x2227b0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 32), (uint16_t)GPR_U32(ctx, 7));
label_2227b4:
    // 0x2227b4: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x2227b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2227b8: 0x8464001c  lh          $a0, 0x1C($v1)
    ctx->pc = 0x2227b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x2227bc: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x2227bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2227c0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2227c0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2227c4: 0x33880  sll         $a3, $v1, 2
    ctx->pc = 0x2227c4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2227c8: 0x278689b0  addiu       $a2, $gp, -0x7650
    ctx->pc = 0x2227c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937008));
    // 0x2227cc: 0xc72021  addu        $a0, $a2, $a3
    ctx->pc = 0x2227ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2227d0: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x2227d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2227d4: 0x84a6001e  lh          $a2, 0x1E($a1)
    ctx->pc = 0x2227d4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 30)));
    // 0x2227d8: 0x62c3c  dsll32      $a1, $a2, 16
    ctx->pc = 0x2227d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) << (32 + 16));
    // 0x2227dc: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2227dcu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2227e0: 0x53840  sll         $a3, $a1, 1
    ctx->pc = 0x2227e0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2227e4: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2227e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2227e8: 0x872821  addu        $a1, $a0, $a3
    ctx->pc = 0x2227e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x2227ec: 0x84a60000  lh          $a2, 0x0($a1)
    ctx->pc = 0x2227ecu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2227f0: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x2227f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2227f4: 0x84e80022  lh          $t0, 0x22($a3)
    ctx->pc = 0x2227f4u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 34)));
    // 0x2227f8: 0x1063021  addu        $a2, $t0, $a2
    ctx->pc = 0x2227f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x2227fc: 0x30c5ffff  andi        $a1, $a2, 0xFFFF
    ctx->pc = 0x2227fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x222800: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x222800u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x222804: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x222804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x222808: 0xa465000a  sh          $a1, 0xA($v1)
    ctx->pc = 0x222808u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x22280c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22280cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222810: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x222810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222814: 0xc089240  jal         func_224900
    ctx->pc = 0x222814u;
    SET_GPR_U32(ctx, 31, 0x22281Cu);
    ctx->pc = 0x224900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224900u, 0x222814u, 0x22281Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22281Cu;
label_22281c:
    // 0x22281c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x22281cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222820: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x222820u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x222824: 0x8e150150  lw          $s5, 0x150($s0)
    ctx->pc = 0x222824u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222828: 0xa2a50058  sb          $a1, 0x58($s5)
    ctx->pc = 0x222828u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 88), (uint8_t)GPR_U32(ctx, 5));
    // 0x22282c: 0x100007bb  b           . + 4 + (0x7BB << 2)
    ctx->pc = 0x22282Cu;
    {
        const bool branch_taken_0x22282c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22282c) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x222834u;
label_222834:
    // 0x222834: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x222834u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x222838: 0x8ce60008  lw          $a2, 0x8($a3)
    ctx->pc = 0x222838u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x22283c: 0x94c30008  lhu         $v1, 0x8($a2)
    ctx->pc = 0x22283cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x222840: 0x2464ffe8  addiu       $a0, $v1, -0x18
    ctx->pc = 0x222840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967272));
    // 0x222844: 0xa4c40008  sh          $a0, 0x8($a2)
    ctx->pc = 0x222844u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x222848: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x222848u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x22284c: 0x8ca40010  lw          $a0, 0x10($a1)
    ctx->pc = 0x22284cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x222850: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x222850u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x222854: 0x14870063  bne         $a0, $a3, . + 4 + (0x63 << 2)
    ctx->pc = 0x222854u;
    {
        const bool branch_taken_0x222854 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 7));
        if (branch_taken_0x222854) {
            ctx->pc = 0x2229E4u;
            goto label_2229e4;
        }
    }
    ctx->pc = 0x22285Cu;
    // 0x22285c: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x22285cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x222860: 0x84c4003a  lh          $a0, 0x3A($a2)
    ctx->pc = 0x222860u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 58)));
    // 0x222864: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x222864u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x222868: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x222868u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22286c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x22286cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222870: 0x14a70014  bne         $a1, $a3, . + 4 + (0x14 << 2)
    ctx->pc = 0x222870u;
    {
        const bool branch_taken_0x222870 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 7));
        if (branch_taken_0x222870) {
            ctx->pc = 0x2228C4u;
            goto label_2228c4;
        }
    }
    ctx->pc = 0x222878u;
    // 0x222878: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x222878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x22287c: 0xc08256c  jal         func_2095B0
    ctx->pc = 0x22287Cu;
    SET_GPR_U32(ctx, 31, 0x222884u);
    ctx->pc = 0x2095B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2095B0u, 0x22287Cu, 0x222884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222884u;
label_222884:
    // 0x222884: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x222884u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222888: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x222888u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22288c: 0x8ca70070  lw          $a3, 0x70($a1)
    ctx->pc = 0x22288cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 112)));
    // 0x222890: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x222890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222894: 0xc082584  jal         func_209610
    ctx->pc = 0x222894u;
    SET_GPR_U32(ctx, 31, 0x22289Cu);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x222894u, 0x22289Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22289Cu;
label_22289c:
    // 0x22289c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22289cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2228a0: 0x27a700c0  addiu       $a3, $sp, 0xC0
    ctx->pc = 0x2228a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x2228a4: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2228a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2228a8: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x2228a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2228ac: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x2228acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2228b0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2228b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2228b4: 0xc093f9c  jal         func_24FE70
    ctx->pc = 0x2228B4u;
    SET_GPR_U32(ctx, 31, 0x2228BCu);
    ctx->pc = 0x24FE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24FE70u, 0x2228B4u, 0x2228BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2228BCu;
label_2228bc:
    // 0x2228bc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2228BCu;
    {
        const bool branch_taken_0x2228bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2228bc) {
            ctx->pc = 0x2228F0u;
            goto label_2228f0;
        }
    }
    ctx->pc = 0x2228C4u;
label_2228c4:
    // 0x2228c4: 0x24040061  addiu       $a0, $zero, 0x61
    ctx->pc = 0x2228c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x2228c8: 0xc082538  jal         func_2094E0
    ctx->pc = 0x2228C8u;
    SET_GPR_U32(ctx, 31, 0x2228D0u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x2228C8u, 0x2228D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2228D0u;
label_2228d0:
    // 0x2228d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2228d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2228d4: 0x27a900c0  addiu       $t1, $sp, 0xC0
    ctx->pc = 0x2228d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x2228d8: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x2228d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2228dc: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x2228dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2228e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2228e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2228e4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2228e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2228e8: 0xc093f9c  jal         func_24FE70
    ctx->pc = 0x2228E8u;
    SET_GPR_U32(ctx, 31, 0x2228F0u);
    ctx->pc = 0x24FE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24FE70u, 0x2228E8u, 0x2228F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2228F0u;
label_2228f0:
    // 0x2228f0: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x2228f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2228f4: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x2228f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2228f8: 0x84850032  lh          $a1, 0x32($a0)
    ctx->pc = 0x2228f8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 50)));
    // 0x2228fc: 0x84c80068  lh          $t0, 0x68($a2)
    ctx->pc = 0x2228fcu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 104)));
    // 0x222900: 0xa83821  addu        $a3, $a1, $t0
    ctx->pc = 0x222900u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x222904: 0xa4870032  sh          $a3, 0x32($a0)
    ctx->pc = 0x222904u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 50), (uint16_t)GPR_U32(ctx, 7));
    // 0x222908: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x222908u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22290c: 0xa4a00068  sh          $zero, 0x68($a1)
    ctx->pc = 0x22290cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 104), (uint16_t)GPR_U32(ctx, 0));
    // 0x222910: 0x87a600c0  lh          $a2, 0xC0($sp)
    ctx->pc = 0x222910u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x222914: 0x63900  sll         $a3, $a2, 4
    ctx->pc = 0x222914u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x222918: 0xa7a700c0  sh          $a3, 0xC0($sp)
    ctx->pc = 0x222918u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 192), (uint16_t)GPR_U32(ctx, 7));
    // 0x22291c: 0x87a300c2  lh          $v1, 0xC2($sp)
    ctx->pc = 0x22291cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 194)));
    // 0x222920: 0x33100  sll         $a2, $v1, 4
    ctx->pc = 0x222920u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x222924: 0xa7a600c2  sh          $a2, 0xC2($sp)
    ctx->pc = 0x222924u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 194), (uint16_t)GPR_U32(ctx, 6));
    // 0x222928: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x222928u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22292c: 0x84a40032  lh          $a0, 0x32($a1)
    ctx->pc = 0x22292cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 50)));
    // 0x222930: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x222930u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x222934: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x222934u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x222938: 0x32400  sll         $a0, $v1, 16
    ctx->pc = 0x222938u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x22293c: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x22293cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x222940: 0x861824  and         $v1, $a0, $a2
    ctx->pc = 0x222940u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 6));
    // 0x222944: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x222944u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222948: 0x84850036  lh          $a1, 0x36($a0)
    ctx->pc = 0x222948u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 54)));
    // 0x22294c: 0x53c3c  dsll32      $a3, $a1, 16
    ctx->pc = 0x22294cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) << (32 + 16));
    // 0x222950: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x222950u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x222954: 0x30e6ffff  andi        $a2, $a3, 0xFFFF
    ctx->pc = 0x222954u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x222958: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x222958u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x22295c: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x22295cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x222960: 0xace3000c  sw          $v1, 0xC($a3)
    ctx->pc = 0x222960u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 3));
    // 0x222964: 0x87a500c0  lh          $a1, 0xC0($sp)
    ctx->pc = 0x222964u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x222968: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x222968u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x22296c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x22296cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x222970: 0x63c00  sll         $a3, $a2, 16
    ctx->pc = 0x222970u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x222974: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x222974u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x222978: 0xe33024  and         $a2, $a3, $v1
    ctx->pc = 0x222978u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & GPR_U64(ctx, 3));
    // 0x22297c: 0x87a400c2  lh          $a0, 0xC2($sp)
    ctx->pc = 0x22297cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 194)));
    // 0x222980: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x222980u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x222984: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x222984u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x222988: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x222988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x22298c: 0xc32025  or          $a0, $a2, $v1
    ctx->pc = 0x22298cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x222990: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x222990u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x222994: 0xaca40010  sw          $a0, 0x10($a1)
    ctx->pc = 0x222994u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 4));
    // 0x222998: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x222998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x22299c: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x22299cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2229a0: 0xa4e40036  sh          $a0, 0x36($a3)
    ctx->pc = 0x2229a0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 54), (uint16_t)GPR_U32(ctx, 4));
    // 0x2229a4: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x2229a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2229a8: 0xa4800038  sh          $zero, 0x38($a0)
    ctx->pc = 0x2229a8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 56), (uint16_t)GPR_U32(ctx, 0));
    // 0x2229ac: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x2229acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2229b0: 0x84c5003a  lh          $a1, 0x3A($a2)
    ctx->pc = 0x2229b0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 58)));
    // 0x2229b4: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x2229b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2229b8: 0xa4c4003a  sh          $a0, 0x3A($a2)
    ctx->pc = 0x2229b8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 58), (uint16_t)GPR_U32(ctx, 4));
    // 0x2229bc: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x2229bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x2229c0: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x2229c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2229c4: 0xac830018  sw          $v1, 0x18($a0)
    ctx->pc = 0x2229c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 3));
    // 0x2229c8: 0x8fb400f0  lw          $s4, 0xF0($sp)
    ctx->pc = 0x2229c8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2229cc: 0xae80001c  sw          $zero, 0x1C($s4)
    ctx->pc = 0x2229ccu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 0));
    // 0x2229d0: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x2229d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2229d4: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x2229d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2229d8: 0xacc30020  sw          $v1, 0x20($a2)
    ctx->pc = 0x2229d8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 3));
    // 0x2229dc: 0x1000074f  b           . + 4 + (0x74F << 2)
    ctx->pc = 0x2229DCu;
    {
        const bool branch_taken_0x2229dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2229dc) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x2229E4u;
label_2229e4:
    // 0x2229e4: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x2229e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2229e8: 0x84850036  lh          $a1, 0x36($a0)
    ctx->pc = 0x2229e8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 54)));
    // 0x2229ec: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x2229ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2229f0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2229f0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2229f4: 0x8fb300f0  lw          $s3, 0xF0($sp)
    ctx->pc = 0x2229f4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2229f8: 0x86630038  lh          $v1, 0x38($s3)
    ctx->pc = 0x2229f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 56)));
    // 0x2229fc: 0x33c3c  dsll32      $a3, $v1, 16
    ctx->pc = 0x2229fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) << (32 + 16));
    // 0x222a00: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x222a00u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x222a04: 0x14870084  bne         $a0, $a3, . + 4 + (0x84 << 2)
    ctx->pc = 0x222A04u;
    {
        const bool branch_taken_0x222a04 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 7));
        if (branch_taken_0x222a04) {
            ctx->pc = 0x222C18u;
            goto label_222c18;
        }
    }
    ctx->pc = 0x222A0Cu;
    // 0x222a0c: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x222a0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x222a10: 0x8cc90010  lw          $t1, 0x10($a2)
    ctx->pc = 0x222a10u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x222a14: 0x93c03  sra         $a3, $t1, 16
    ctx->pc = 0x222a14u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 9), 16));
    // 0x222a18: 0x30e5ffff  andi        $a1, $a3, 0xFFFF
    ctx->pc = 0x222a18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x222a1c: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x222a1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x222a20: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x222a20u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x222a24: 0xa7a300da  sh          $v1, 0xDA($sp)
    ctx->pc = 0x222a24u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 218), (uint16_t)GPR_U32(ctx, 3));
    // 0x222a28: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x222a28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x222a2c: 0x84c30010  lh          $v1, 0x10($a2)
    ctx->pc = 0x222a2cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x222a30: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x222a30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x222a34: 0xa7a400dc  sh          $a0, 0xDC($sp)
    ctx->pc = 0x222a34u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 220), (uint16_t)GPR_U32(ctx, 4));
    // 0x222a38: 0x87a500da  lh          $a1, 0xDA($sp)
    ctx->pc = 0x222a38u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 218)));
    // 0x222a3c: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x222a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222a40: 0xa4650032  sh          $a1, 0x32($v1)
    ctx->pc = 0x222a40u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 50), (uint16_t)GPR_U32(ctx, 5));
    // 0x222a44: 0x87a600dc  lh          $a2, 0xDC($sp)
    ctx->pc = 0x222a44u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x222a48: 0x8e140150  lw          $s4, 0x150($s0)
    ctx->pc = 0x222a48u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222a4c: 0xa6860036  sh          $a2, 0x36($s4)
    ctx->pc = 0x222a4cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 54), (uint16_t)GPR_U32(ctx, 6));
    // 0x222a50: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x222a50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222a54: 0xa4a00068  sh          $zero, 0x68($a1)
    ctx->pc = 0x222a54u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 104), (uint16_t)GPR_U32(ctx, 0));
    // 0x222a58: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x222a58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222a5c: 0xa460006a  sh          $zero, 0x6A($v1)
    ctx->pc = 0x222a5cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 106), (uint16_t)GPR_U32(ctx, 0));
    // 0x222a60: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x222a60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222a64: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x222a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222a68: 0xc086c90  jal         func_21B240
    ctx->pc = 0x222A68u;
    SET_GPR_U32(ctx, 31, 0x222A70u);
    ctx->pc = 0x21B240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B240u, 0x222A68u, 0x222A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222A70u;
label_222a70:
    // 0x222a70: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x222a70u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222a74: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x222a74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222a78: 0x8cc30030  lw          $v1, 0x30($a2)
    ctx->pc = 0x222a78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x222a7c: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x222a7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222a80: 0xace30038  sw          $v1, 0x38($a3)
    ctx->pc = 0x222a80u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 56), GPR_U32(ctx, 3));
    // 0x222a84: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x222a84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222a88: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x222a88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
    // 0x222a8c: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x222a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222a90: 0xac64003c  sw          $a0, 0x3C($v1)
    ctx->pc = 0x222a90u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 4));
    // 0x222a94: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x222a94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222a98: 0x84850032  lh          $a1, 0x32($a0)
    ctx->pc = 0x222a98u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 50)));
    // 0x222a9c: 0x8e080150  lw          $t0, 0x150($s0)
    ctx->pc = 0x222a9cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222aa0: 0xa5050002  sh          $a1, 0x2($t0)
    ctx->pc = 0x222aa0u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x222aa4: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x222aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222aa8: 0x84870036  lh          $a3, 0x36($a0)
    ctx->pc = 0x222aa8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 54)));
    // 0x222aac: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x222aacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222ab0: 0xa4670004  sh          $a3, 0x4($v1)
    ctx->pc = 0x222ab0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 7));
    // 0x222ab4: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x222ab4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x222ab8: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x222ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222abc: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x222abcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222ac0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x222ac0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222ac4: 0xc086560  jal         func_219580
    ctx->pc = 0x222AC4u;
    SET_GPR_U32(ctx, 31, 0x222ACCu);
    ctx->pc = 0x219580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219580u, 0x222AC4u, 0x222ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222ACCu;
label_222acc:
    // 0x222acc: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x222accu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222ad0: 0x8e140150  lw          $s4, 0x150($s0)
    ctx->pc = 0x222ad0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222ad4: 0x8483000a  lh          $v1, 0xA($a0)
    ctx->pc = 0x222ad4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x222ad8: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x222ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222adc: 0x8687000c  lh          $a3, 0xC($s4)
    ctx->pc = 0x222adcu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x222ae0: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x222ae0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222ae4: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x222AE4u;
    SET_GPR_U32(ctx, 31, 0x222AECu);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x222AE4u, 0x222AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222AECu;
label_222aec:
    // 0x222aec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x222aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222af0: 0x4ac3c  dsll32      $s5, $a0, 16
    ctx->pc = 0x222af0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 4) << (32 + 16));
    // 0x222af4: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x222af4u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x222af8: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x222af8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222afc: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x222afcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222b00: 0x84c4000a  lh          $a0, 0xA($a2)
    ctx->pc = 0x222b00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x222b04: 0x84e5000c  lh          $a1, 0xC($a3)
    ctx->pc = 0x222b04u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x222b08: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x222B08u;
    SET_GPR_U32(ctx, 31, 0x222B10u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x222B08u, 0x222B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222B10u;
label_222b10:
    // 0x222b10: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x222b10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222b14: 0xa3a600ee  sb          $a2, 0xEE($sp)
    ctx->pc = 0x222b14u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 238), (uint8_t)GPR_U32(ctx, 6));
    // 0x222b18: 0x151c3c  dsll32      $v1, $s5, 16
    ctx->pc = 0x222b18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) << (32 + 16));
    // 0x222b1c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x222b1cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x222b20: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x222B20u;
    {
        const bool branch_taken_0x222b20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x222b20) {
            ctx->pc = 0x222B64u;
            goto label_222b64;
        }
    }
    ctx->pc = 0x222B28u;
    // 0x222b28: 0x15243c  dsll32      $a0, $s5, 16
    ctx->pc = 0x222b28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 16));
    // 0x222b2c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x222b2cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x222b30: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x222b30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x222b34: 0x1085000b  beq         $a0, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x222B34u;
    {
        const bool branch_taken_0x222b34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x222b34) {
            ctx->pc = 0x222B64u;
            goto label_222b64;
        }
    }
    ctx->pc = 0x222B3Cu;
    // 0x222b3c: 0x151c3c  dsll32      $v1, $s5, 16
    ctx->pc = 0x222b3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) << (32 + 16));
    // 0x222b40: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x222b40u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x222b44: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x222b44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x222b48: 0x10640006  beq         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x222B48u;
    {
        const bool branch_taken_0x222b48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x222b48) {
            ctx->pc = 0x222B64u;
            goto label_222b64;
        }
    }
    ctx->pc = 0x222B50u;
    // 0x222b50: 0x152c3c  dsll32      $a1, $s5, 16
    ctx->pc = 0x222b50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) << (32 + 16));
    // 0x222b54: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x222b54u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x222b58: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x222b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222b5c: 0x14a40015  bne         $a1, $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x222B5Cu;
    {
        const bool branch_taken_0x222b5c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x222b5c) {
            ctx->pc = 0x222BB4u;
            goto label_222bb4;
        }
    }
    ctx->pc = 0x222B64u;
label_222b64:
    // 0x222b64: 0x24030061  addiu       $v1, $zero, 0x61
    ctx->pc = 0x222b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x222b68: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x222b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222b6c: 0xc082538  jal         func_2094E0
    ctx->pc = 0x222B6Cu;
    SET_GPR_U32(ctx, 31, 0x222B74u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x222B6Cu, 0x222B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222B74u;
label_222b74:
    // 0x222b74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x222b74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222b78: 0x86050030  lh          $a1, 0x30($s0)
    ctx->pc = 0x222b78u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x222b7c: 0x5a43c  dsll32      $s4, $a1, 16
    ctx->pc = 0x222b7cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) << (32 + 16));
    // 0x222b80: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x222b80u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x222b84: 0x16800006  bnez        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x222B84u;
    {
        const bool branch_taken_0x222b84 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x222b84) {
            ctx->pc = 0x222BA0u;
            goto label_222ba0;
        }
    }
    ctx->pc = 0x222B8Cu;
    // 0x222b8c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x222b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222b90: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x222b90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222b94: 0xa0a40058  sb          $a0, 0x58($a1)
    ctx->pc = 0x222b94u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x222b98: 0x100006e0  b           . + 4 + (0x6E0 << 2)
    ctx->pc = 0x222B98u;
    {
        const bool branch_taken_0x222b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x222b98) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x222BA0u;
label_222ba0:
    // 0x222ba0: 0x24030038  addiu       $v1, $zero, 0x38
    ctx->pc = 0x222ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x222ba4: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x222ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222ba8: 0xa0a30058  sb          $v1, 0x58($a1)
    ctx->pc = 0x222ba8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x222bac: 0x100006db  b           . + 4 + (0x6DB << 2)
    ctx->pc = 0x222BACu;
    {
        const bool branch_taken_0x222bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x222bac) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x222BB4u;
label_222bb4:
    // 0x222bb4: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x222bb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222bb8: 0x84c30032  lh          $v1, 0x32($a2)
    ctx->pc = 0x222bb8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 50)));
    // 0x222bbc: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x222bbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x222bc0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x222bc0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x222bc4: 0x54400  sll         $t0, $a1, 16
    ctx->pc = 0x222bc4u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x222bc8: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x222bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x222bcc: 0x1043024  and         $a2, $t0, $a0
    ctx->pc = 0x222bccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & GPR_U64(ctx, 4));
    // 0x222bd0: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x222bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222bd4: 0x84850036  lh          $a1, 0x36($a0)
    ctx->pc = 0x222bd4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 54)));
    // 0x222bd8: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x222bd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x222bdc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x222bdcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x222be0: 0x3067ffff  andi        $a3, $v1, 0xFFFF
    ctx->pc = 0x222be0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x222be4: 0xc72025  or          $a0, $a2, $a3
    ctx->pc = 0x222be4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x222be8: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x222be8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x222bec: 0xac64000c  sw          $a0, 0xC($v1)
    ctx->pc = 0x222becu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
    // 0x222bf0: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x222bf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x222bf4: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x222bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x222bf8: 0xac870010  sw          $a3, 0x10($a0)
    ctx->pc = 0x222bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 7));
    // 0x222bfc: 0x24050061  addiu       $a1, $zero, 0x61
    ctx->pc = 0x222bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x222c00: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x222c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222c04: 0xc082538  jal         func_2094E0
    ctx->pc = 0x222C04u;
    SET_GPR_U32(ctx, 31, 0x222C0Cu);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x222C04u, 0x222C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222C0Cu;
label_222c0c:
    // 0x222c0c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x222c0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222c10: 0x100006c2  b           . + 4 + (0x6C2 << 2)
    ctx->pc = 0x222C10u;
    {
        const bool branch_taken_0x222c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x222c10) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x222C18u;
label_222c18:
    // 0x222c18: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x222c18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x222c1c: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x222c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x222c20: 0x52403  sra         $a0, $a1, 16
    ctx->pc = 0x222c20u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 16));
    // 0x222c24: 0x3086ffff  andi        $a2, $a0, 0xFFFF
    ctx->pc = 0x222c24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x222c28: 0x62c3c  dsll32      $a1, $a2, 16
    ctx->pc = 0x222c28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) << (32 + 16));
    // 0x222c2c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x222c2cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x222c30: 0xa7a500e2  sh          $a1, 0xE2($sp)
    ctx->pc = 0x222c30u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 226), (uint16_t)GPR_U32(ctx, 5));
    // 0x222c34: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x222c34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x222c38: 0x8485000c  lh          $a1, 0xC($a0)
    ctx->pc = 0x222c38u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x222c3c: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x222c3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x222c40: 0xa7a400e4  sh          $a0, 0xE4($sp)
    ctx->pc = 0x222c40u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 228), (uint16_t)GPR_U32(ctx, 4));
    // 0x222c44: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x222c44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x222c48: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x222c48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x222c4c: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x222c4cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x222c50: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x222c50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x222c54: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x222c54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x222c58: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x222c58u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x222c5c: 0xa7a500da  sh          $a1, 0xDA($sp)
    ctx->pc = 0x222c5cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 218), (uint16_t)GPR_U32(ctx, 5));
    // 0x222c60: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x222c60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x222c64: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x222c64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x222c68: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x222c68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x222c6c: 0xa7a500dc  sh          $a1, 0xDC($sp)
    ctx->pc = 0x222c6cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 220), (uint16_t)GPR_U32(ctx, 5));
    // 0x222c70: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x222c70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x222c74: 0x8c660018  lw          $a2, 0x18($v1)
    ctx->pc = 0x222c74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x222c78: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x222c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222c7c: 0xc082358  jal         func_208D60
    ctx->pc = 0x222C7Cu;
    SET_GPR_U32(ctx, 31, 0x222C84u);
    ctx->pc = 0x208D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208D60u, 0x222C7Cu, 0x222C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222C84u;
label_222c84:
    // 0x222c84: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x222c84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222c88: 0x5183c  dsll32      $v1, $a1, 0
    ctx->pc = 0x222c88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 0));
    // 0x222c8c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x222c8cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x222c90: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x222c90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x222c94: 0x8cc4001c  lw          $a0, 0x1C($a2)
    ctx->pc = 0x222c94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x222c98: 0x4303c  dsll32      $a2, $a0, 0
    ctx->pc = 0x222c98u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 0));
    // 0x222c9c: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x222c9cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x222ca0: 0xc32818  mult        $a1, $a2, $v1
    ctx->pc = 0x222ca0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x222ca4: 0x0  nop
    ctx->pc = 0x222ca4u;
    // NOP
    // 0x222ca8: 0x0  nop
    ctx->pc = 0x222ca8u;
    // NOP
    // 0x222cac: 0x1812  mflo        $v1
    ctx->pc = 0x222cacu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x222cb0: 0x2810  mfhi        $a1
    ctx->pc = 0x222cb0u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x222cb4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x222cb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x222cb8: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x222cb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x222cbc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x222cbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x222cc0: 0xa33825  or          $a3, $a1, $v1
    ctx->pc = 0x222cc0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x222cc4: 0x7233b  dsra        $a0, $a3, 12
    ctx->pc = 0x222cc4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 7) >> 12);
    // 0x222cc8: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x222cc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x222ccc: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x222cccu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x222cd0: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x222cd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222cd4: 0xa4c50068  sh          $a1, 0x68($a2)
    ctx->pc = 0x222cd4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 104), (uint16_t)GPR_U32(ctx, 5));
    // 0x222cd8: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x222cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x222cdc: 0x8c640018  lw          $a0, 0x18($v1)
    ctx->pc = 0x222cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x222ce0: 0xc082384  jal         func_208E10
    ctx->pc = 0x222CE0u;
    SET_GPR_U32(ctx, 31, 0x222CE8u);
    ctx->pc = 0x208E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208E10u, 0x222CE0u, 0x222CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222CE8u;
label_222ce8:
    // 0x222ce8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x222ce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222cec: 0x5303c  dsll32      $a2, $a1, 0
    ctx->pc = 0x222cecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 0));
    // 0x222cf0: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x222cf0u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x222cf4: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x222cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x222cf8: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x222cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x222cfc: 0x3283c  dsll32      $a1, $v1, 0
    ctx->pc = 0x222cfcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    // 0x222d00: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x222d00u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x222d04: 0xa63018  mult        $a2, $a1, $a2
    ctx->pc = 0x222d04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x222d08: 0x0  nop
    ctx->pc = 0x222d08u;
    // NOP
    // 0x222d0c: 0x0  nop
    ctx->pc = 0x222d0cu;
    // NOP
    // 0x222d10: 0x1812  mflo        $v1
    ctx->pc = 0x222d10u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x222d14: 0x2810  mfhi        $a1
    ctx->pc = 0x222d14u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x222d18: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x222d18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x222d1c: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x222d1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x222d20: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x222d20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x222d24: 0xa33025  or          $a2, $a1, $v1
    ctx->pc = 0x222d24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x222d28: 0x61b3b  dsra        $v1, $a2, 12
    ctx->pc = 0x222d28u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 6) >> 12);
    // 0x222d2c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x222d2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x222d30: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x222d30u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x222d34: 0x2467fffa  addiu       $a3, $v1, -0x6
    ctx->pc = 0x222d34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967290));
    // 0x222d38: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x222d38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222d3c: 0xa4a7006a  sh          $a3, 0x6A($a1)
    ctx->pc = 0x222d3cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 106), (uint16_t)GPR_U32(ctx, 7));
    // 0x222d40: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x222d40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x222d44: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x222d44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x222d48: 0x87a500e2  lh          $a1, 0xE2($sp)
    ctx->pc = 0x222d48u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 226)));
    // 0x222d4c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x222d4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222d50: 0x87a300da  lh          $v1, 0xDA($sp)
    ctx->pc = 0x222d50u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 218)));
    // 0x222d54: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x222d54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222d58: 0x84c60036  lh          $a2, 0x36($a2)
    ctx->pc = 0x222d58u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 54)));
    // 0x222d5c: 0x84e70038  lh          $a3, 0x38($a3)
    ctx->pc = 0x222d5cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 56)));
    // 0x222d60: 0xc0940e4  jal         func_250390
    ctx->pc = 0x222D60u;
    SET_GPR_U32(ctx, 31, 0x222D68u);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x222D60u, 0x222D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222D68u;
label_222d68:
    // 0x222d68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x222d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222d6c: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x222d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222d70: 0xa4640032  sh          $a0, 0x32($v1)
    ctx->pc = 0x222d70u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 50), (uint16_t)GPR_U32(ctx, 4));
    // 0x222d74: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x222d74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x222d78: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x222d78u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x222d7c: 0x87a300e4  lh          $v1, 0xE4($sp)
    ctx->pc = 0x222d7cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x222d80: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x222d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222d84: 0x87a500dc  lh          $a1, 0xDC($sp)
    ctx->pc = 0x222d84u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x222d88: 0x84c60036  lh          $a2, 0x36($a2)
    ctx->pc = 0x222d88u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 54)));
    // 0x222d8c: 0x84e70038  lh          $a3, 0x38($a3)
    ctx->pc = 0x222d8cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 56)));
    // 0x222d90: 0xc0940e4  jal         func_250390
    ctx->pc = 0x222D90u;
    SET_GPR_U32(ctx, 31, 0x222D98u);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x222D90u, 0x222D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222D98u;
label_222d98:
    // 0x222d98: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x222d98u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222d9c: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x222d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222da0: 0xa4830036  sh          $v1, 0x36($a0)
    ctx->pc = 0x222da0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 54), (uint16_t)GPR_U32(ctx, 3));
    // 0x222da4: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x222da4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x222da8: 0x8c670018  lw          $a3, 0x18($v1)
    ctx->pc = 0x222da8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x222dac: 0x24e600c6  addiu       $a2, $a3, 0xC6
    ctx->pc = 0x222dacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 198));
    // 0x222db0: 0xac660018  sw          $a2, 0x18($v1)
    ctx->pc = 0x222db0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 6));
    // 0x222db4: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x222db4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x222db8: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x222db8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x222dbc: 0x28a61002  slti        $a2, $a1, 0x1002
    ctx->pc = 0x222dbcu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4098) ? 1 : 0);
    // 0x222dc0: 0x14c00010  bnez        $a2, . + 4 + (0x10 << 2)
    ctx->pc = 0x222DC0u;
    {
        const bool branch_taken_0x222dc0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x222dc0) {
            ctx->pc = 0x222E04u;
            goto label_222e04;
        }
    }
    ctx->pc = 0x222DC8u;
    // 0x222dc8: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x222dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x222dcc: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x222dccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x222dd0: 0xace50018  sw          $a1, 0x18($a3)
    ctx->pc = 0x222dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 5));
    // 0x222dd4: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x222dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x222dd8: 0x8c850020  lw          $a1, 0x20($a0)
    ctx->pc = 0x222dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x222ddc: 0x24a6ffff  addiu       $a2, $a1, -0x1
    ctx->pc = 0x222ddcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x222de0: 0xac860020  sw          $a2, 0x20($a0)
    ctx->pc = 0x222de0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
    // 0x222de4: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x222de4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x222de8: 0x8ce80020  lw          $t0, 0x20($a3)
    ctx->pc = 0x222de8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x222dec: 0x29010002  slti        $at, $t0, 0x2
    ctx->pc = 0x222decu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x222df0: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x222DF0u;
    {
        const bool branch_taken_0x222df0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x222df0) {
            ctx->pc = 0x222E04u;
            goto label_222e04;
        }
    }
    ctx->pc = 0x222DF8u;
    // 0x222df8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x222df8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x222dfc: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x222dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x222e00: 0xaca60020  sw          $a2, 0x20($a1)
    ctx->pc = 0x222e00u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 6));
label_222e04:
    // 0x222e04: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x222e04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x222e08: 0x84c30038  lh          $v1, 0x38($a2)
    ctx->pc = 0x222e08u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 56)));
    // 0x222e0c: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x222e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x222e10: 0xa4c50038  sh          $a1, 0x38($a2)
    ctx->pc = 0x222e10u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 56), (uint16_t)GPR_U32(ctx, 5));
    // 0x222e14: 0x10000641  b           . + 4 + (0x641 << 2)
    ctx->pc = 0x222E14u;
    {
        const bool branch_taken_0x222e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x222e14) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x222E1Cu;
label_222e1c:
    // 0x222e1c: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x222e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222e20: 0x8e150150  lw          $s5, 0x150($s0)
    ctx->pc = 0x222e20u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222e24: 0x84a7000a  lh          $a3, 0xA($a1)
    ctx->pc = 0x222e24u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x222e28: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x222e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222e2c: 0x86a6000c  lh          $a2, 0xC($s5)
    ctx->pc = 0x222e2cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x222e30: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x222e30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222e34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x222e34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222e38: 0xc08671c  jal         func_219C70
    ctx->pc = 0x222E38u;
    SET_GPR_U32(ctx, 31, 0x222E40u);
    ctx->pc = 0x219C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219C70u, 0x222E38u, 0x222E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222E40u;
label_222e40:
    // 0x222e40: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x222e40u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222e44: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x222e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x222e48: 0xa2240058  sb          $a0, 0x58($s1)
    ctx->pc = 0x222e48u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x222e4c: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x222e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222e50: 0x84a4001c  lh          $a0, 0x1C($a1)
    ctx->pc = 0x222e50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x222e54: 0xa624001c  sh          $a0, 0x1C($s1)
    ctx->pc = 0x222e54u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 4));
    // 0x222e58: 0x2407000e  addiu       $a3, $zero, 0xE
    ctx->pc = 0x222e58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x222e5c: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x222e5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222e60: 0xa0c70058  sb          $a3, 0x58($a2)
    ctx->pc = 0x222e60u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 88), (uint8_t)GPR_U32(ctx, 7));
    // 0x222e64: 0x1000062d  b           . + 4 + (0x62D << 2)
    ctx->pc = 0x222E64u;
    {
        const bool branch_taken_0x222e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x222e64) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x222E6Cu;
label_222e6c:
    // 0x222e6c: 0x92040034  lbu         $a0, 0x34($s0)
    ctx->pc = 0x222e6cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x222e70: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x222e70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x222e74: 0x53880  sll         $a3, $a1, 2
    ctx->pc = 0x222e74u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x222e78: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x222e78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x222e7c: 0x2484eb60  addiu       $a0, $a0, -0x14A0
    ctx->pc = 0x222e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962016));
    // 0x222e80: 0x873021  addu        $a2, $a0, $a3
    ctx->pc = 0x222e80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x222e84: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x222e84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x222e88: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x222e88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222e8c: 0xace5002c  sw          $a1, 0x2C($a3)
    ctx->pc = 0x222e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 44), GPR_U32(ctx, 5));
    // 0x222e90: 0x86040002  lh          $a0, 0x2($s0)
    ctx->pc = 0x222e90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x222e94: 0x43c3c  dsll32      $a3, $a0, 16
    ctx->pc = 0x222e94u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) << (32 + 16));
    // 0x222e98: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x222e98u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x222e9c: 0x72840  sll         $a1, $a3, 1
    ctx->pc = 0x222e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x222ea0: 0x278694b0  addiu       $a2, $gp, -0x6B50
    ctx->pc = 0x222ea0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939824));
    // 0x222ea4: 0xc53821  addu        $a3, $a2, $a1
    ctx->pc = 0x222ea4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x222ea8: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x222ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222eac: 0x94e50000  lhu         $a1, 0x0($a3)
    ctx->pc = 0x222eacu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x222eb0: 0xc08743c  jal         func_21D0F0
    ctx->pc = 0x222EB0u;
    SET_GPR_U32(ctx, 31, 0x222EB8u);
    ctx->pc = 0x21D0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D0F0u, 0x222EB0u, 0x222EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222EB8u;
label_222eb8:
    // 0x222eb8: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x222eb8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222ebc: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x222ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222ec0: 0x84a70006  lh          $a3, 0x6($a1)
    ctx->pc = 0x222ec0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x222ec4: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x222ec4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222ec8: 0xa4c70002  sh          $a3, 0x2($a2)
    ctx->pc = 0x222ec8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 7));
    // 0x222ecc: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x222eccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222ed0: 0x84850008  lh          $a1, 0x8($a0)
    ctx->pc = 0x222ed0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x222ed4: 0x8e080150  lw          $t0, 0x150($s0)
    ctx->pc = 0x222ed4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222ed8: 0xa5050004  sh          $a1, 0x4($t0)
    ctx->pc = 0x222ed8u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x222edc: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x222edcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222ee0: 0x84e50028  lh          $a1, 0x28($a3)
    ctx->pc = 0x222ee0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 40)));
    // 0x222ee4: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x222ee4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x222ee8: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x222ee8u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x222eec: 0x10c0001f  beqz        $a2, . + 4 + (0x1F << 2)
    ctx->pc = 0x222EECu;
    {
        const bool branch_taken_0x222eec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x222eec) {
            ctx->pc = 0x222F6Cu;
            goto label_222f6c;
        }
    }
    ctx->pc = 0x222EF4u;
    // 0x222ef4: 0x92070034  lbu         $a3, 0x34($s0)
    ctx->pc = 0x222ef4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x222ef8: 0x30e300ff  andi        $v1, $a3, 0xFF
    ctx->pc = 0x222ef8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x222efc: 0x24660002  addiu       $a2, $v1, 0x2
    ctx->pc = 0x222efcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x222f00: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x222f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x222f04: 0x3c035555  lui         $v1, 0x5555
    ctx->pc = 0x222f04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21845 << 16));
    // 0x222f08: 0x34645556  ori         $a0, $v1, 0x5556
    ctx->pc = 0x222f08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21846);
    // 0x222f0c: 0x860018  mult        $zero, $a0, $a2
    ctx->pc = 0x222f0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x222f10: 0x627c2  srl         $a0, $a2, 31
    ctx->pc = 0x222f10u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x222f14: 0x0  nop
    ctx->pc = 0x222f14u;
    // NOP
    // 0x222f18: 0x3010  mfhi        $a2
    ctx->pc = 0x222f18u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x222f1c: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x222f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x222f20: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x222f20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x222f24: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x222f24u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x222f28: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x222f28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222f2c: 0x84a70020  lh          $a3, 0x20($a1)
    ctx->pc = 0x222f2cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x222f30: 0xe43021  addu        $a2, $a3, $a0
    ctx->pc = 0x222f30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x222f34: 0xa4a60020  sh          $a2, 0x20($a1)
    ctx->pc = 0x222f34u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 32), (uint16_t)GPR_U32(ctx, 6));
    // 0x222f38: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x222f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222f3c: 0x84670020  lh          $a3, 0x20($v1)
    ctx->pc = 0x222f3cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x222f40: 0x72c3c  dsll32      $a1, $a3, 16
    ctx->pc = 0x222f40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) << (32 + 16));
    // 0x222f44: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x222f44u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x222f48: 0x28a6000a  slti        $a2, $a1, 0xA
    ctx->pc = 0x222f48u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x222f4c: 0x14c00007  bnez        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x222F4Cu;
    {
        const bool branch_taken_0x222f4c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x222f4c) {
            ctx->pc = 0x222F6Cu;
            goto label_222f6c;
        }
    }
    ctx->pc = 0x222F54u;
    // 0x222f54: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x222f54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222f58: 0xa4e00020  sh          $zero, 0x20($a3)
    ctx->pc = 0x222f58u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x222f5c: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x222f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222f60: 0x8466001e  lh          $a2, 0x1E($v1)
    ctx->pc = 0x222f60u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x222f64: 0x24c40001  addiu       $a0, $a2, 0x1
    ctx->pc = 0x222f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x222f68: 0xa464001e  sh          $a0, 0x1E($v1)
    ctx->pc = 0x222f68u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 30), (uint16_t)GPR_U32(ctx, 4));
label_222f6c:
    // 0x222f6c: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x222f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222f70: 0x84a3001c  lh          $v1, 0x1C($a1)
    ctx->pc = 0x222f70u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x222f74: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x222f74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x222f78: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x222f78u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x222f7c: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x222f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x222f80: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x222f80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x222f84: 0x43840  sll         $a3, $a0, 1
    ctx->pc = 0x222f84u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x222f88: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x222f88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x222f8c: 0x2484ef40  addiu       $a0, $a0, -0x10C0
    ctx->pc = 0x222f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963008));
    // 0x222f90: 0x873021  addu        $a2, $a0, $a3
    ctx->pc = 0x222f90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x222f94: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x222f94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222f98: 0x84a4001e  lh          $a0, 0x1E($a1)
    ctx->pc = 0x222f98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 30)));
    // 0x222f9c: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x222f9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x222fa0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x222fa0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x222fa4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x222fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x222fa8: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x222fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x222fac: 0x84450000  lh          $a1, 0x0($v0)
    ctx->pc = 0x222facu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x222fb0: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x222fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x222fb4: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x222fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x222fb8: 0xa465000a  sh          $a1, 0xA($v1)
    ctx->pc = 0x222fb8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x222fbc: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x222fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x222fc0: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x222fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x222fc4: 0x9494000a  lhu         $s4, 0xA($a0)
    ctx->pc = 0x222fc4u;
    SET_GPR_ZE32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x222fc8: 0x3283ffff  andi        $v1, $s4, 0xFFFF
    ctx->pc = 0x222fc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    // 0x222fcc: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x222fccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x222fd0: 0x14660017  bne         $v1, $a2, . + 4 + (0x17 << 2)
    ctx->pc = 0x222FD0u;
    {
        const bool branch_taken_0x222fd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x222fd0) {
            ctx->pc = 0x223030u;
            goto label_223030;
        }
    }
    ctx->pc = 0x222FD8u;
    // 0x222fd8: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x222fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222fdc: 0xa480001e  sh          $zero, 0x1E($a0)
    ctx->pc = 0x222fdcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x222fe0: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x222fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x222fe4: 0x84a4001c  lh          $a0, 0x1C($a1)
    ctx->pc = 0x222fe4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x222fe8: 0x49c3c  dsll32      $s3, $a0, 16
    ctx->pc = 0x222fe8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) << (32 + 16));
    // 0x222fec: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x222fecu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x222ff0: 0x1318c0  sll         $v1, $s3, 3
    ctx->pc = 0x222ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x222ff4: 0x733821  addu        $a3, $v1, $s3
    ctx->pc = 0x222ff4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x222ff8: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x222ff8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x222ffc: 0x3c090027  lui         $t1, 0x27
    ctx->pc = 0x222ffcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)39 << 16));
    // 0x223000: 0x2529ef40  addiu       $t1, $t1, -0x10C0
    ctx->pc = 0x223000u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294963008));
    // 0x223004: 0x1263821  addu        $a3, $t1, $a2
    ctx->pc = 0x223004u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x223008: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x223008u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22300c: 0x84a3001e  lh          $v1, 0x1E($a1)
    ctx->pc = 0x22300cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 30)));
    // 0x223010: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x223010u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x223014: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x223014u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x223018: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x223018u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x22301c: 0x672021  addu        $a0, $v1, $a3
    ctx->pc = 0x22301cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x223020: 0x84850000  lh          $a1, 0x0($a0)
    ctx->pc = 0x223020u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x223024: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x223024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x223028: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x223028u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x22302c: 0xa4c5000a  sh          $a1, 0xA($a2)
    ctx->pc = 0x22302cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 10), (uint16_t)GPR_U32(ctx, 5));
label_223030:
    // 0x223030: 0x8e140150  lw          $s4, 0x150($s0)
    ctx->pc = 0x223030u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223034: 0x86850022  lh          $a1, 0x22($s4)
    ctx->pc = 0x223034u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 34)));
    // 0x223038: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x223038u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x22303c: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x22303cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x223040: 0x8ce80008  lw          $t0, 0x8($a3)
    ctx->pc = 0x223040u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x223044: 0x9506000a  lhu         $a2, 0xA($t0)
    ctx->pc = 0x223044u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 10)));
    // 0x223048: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x223048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x22304c: 0xa503000a  sh          $v1, 0xA($t0)
    ctx->pc = 0x22304cu;
    WRITE16(ADD32(GPR_U32(ctx, 8), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x223050: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x223050u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223054: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x223054u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223058: 0x84e4000a  lh          $a0, 0xA($a3)
    ctx->pc = 0x223058u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 10)));
    // 0x22305c: 0x84a3000c  lh          $v1, 0xC($a1)
    ctx->pc = 0x22305cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x223060: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x223060u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223064: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x223064u;
    SET_GPR_U32(ctx, 31, 0x22306Cu);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x223064u, 0x22306Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22306Cu;
label_22306c:
    // 0x22306c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22306cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223070: 0xa3a400ee  sb          $a0, 0xEE($sp)
    ctx->pc = 0x223070u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 238), (uint8_t)GPR_U32(ctx, 4));
    // 0x223074: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x223074u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223078: 0x8e080150  lw          $t0, 0x150($s0)
    ctx->pc = 0x223078u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22307c: 0x84a4000a  lh          $a0, 0xA($a1)
    ctx->pc = 0x22307cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x223080: 0x8507000c  lh          $a3, 0xC($t0)
    ctx->pc = 0x223080u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x223084: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x223084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223088: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x223088u;
    SET_GPR_U32(ctx, 31, 0x223090u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x223088u, 0x223090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223090u;
label_223090:
    // 0x223090: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x223090u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223094: 0xa7a300ea  sh          $v1, 0xEA($sp)
    ctx->pc = 0x223094u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 234), (uint16_t)GPR_U32(ctx, 3));
    // 0x223098: 0x8e080150  lw          $t0, 0x150($s0)
    ctx->pc = 0x223098u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22309c: 0x8506001c  lh          $a2, 0x1C($t0)
    ctx->pc = 0x22309cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 28)));
    // 0x2230a0: 0x6243c  dsll32      $a0, $a2, 16
    ctx->pc = 0x2230a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 16));
    // 0x2230a4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2230a4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2230a8: 0x4a080  sll         $s4, $a0, 2
    ctx->pc = 0x2230a8u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2230ac: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x2230acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x2230b0: 0x2463eb40  addiu       $v1, $v1, -0x14C0
    ctx->pc = 0x2230b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961984));
    // 0x2230b4: 0x743821  addu        $a3, $v1, $s4
    ctx->pc = 0x2230b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x2230b8: 0x84e40000  lh          $a0, 0x0($a3)
    ctx->pc = 0x2230b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2230bc: 0x4ac3c  dsll32      $s5, $a0, 16
    ctx->pc = 0x2230bcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2230c0: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x2230c0u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x2230c4: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x2230c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2230c8: 0x84c7000a  lh          $a3, 0xA($a2)
    ctx->pc = 0x2230c8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x2230cc: 0x7243c  dsll32      $a0, $a3, 16
    ctx->pc = 0x2230ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (32 + 16));
    // 0x2230d0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2230d0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2230d4: 0x952821  addu        $a1, $a0, $s5
    ctx->pc = 0x2230d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x2230d8: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x2230d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2230dc: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x2230dcu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x2230e0: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x2230e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2230e4: 0x8464001c  lh          $a0, 0x1C($v1)
    ctx->pc = 0x2230e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x2230e8: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x2230e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2230ec: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2230ecu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2230f0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2230f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2230f4: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x2230f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x2230f8: 0x2484eb40  addiu       $a0, $a0, -0x14C0
    ctx->pc = 0x2230f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961984));
    // 0x2230fc: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x2230fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x223100: 0x84a40002  lh          $a0, 0x2($a1)
    ctx->pc = 0x223100u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x223104: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x223104u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x223108: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x223108u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22310c: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x22310cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223110: 0x8485000c  lh          $a1, 0xC($a0)
    ctx->pc = 0x223110u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x223114: 0x5a43c  dsll32      $s4, $a1, 16
    ctx->pc = 0x223114u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) << (32 + 16));
    // 0x223118: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x223118u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x22311c: 0x2832021  addu        $a0, $s4, $v1
    ctx->pc = 0x22311cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x223120: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x223120u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x223124: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x223124u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x223128: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x223128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22312c: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x22312Cu;
    SET_GPR_U32(ctx, 31, 0x223134u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x22312Cu, 0x223134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223134u;
label_223134:
    // 0x223134: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x223134u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223138: 0xa3a300ef  sb          $v1, 0xEF($sp)
    ctx->pc = 0x223138u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 239), (uint8_t)GPR_U32(ctx, 3));
    // 0x22313c: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x22313cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223140: 0x84a6001c  lh          $a2, 0x1C($a1)
    ctx->pc = 0x223140u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x223144: 0x61c3c  dsll32      $v1, $a2, 16
    ctx->pc = 0x223144u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 16));
    // 0x223148: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x223148u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22314c: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x22314cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x223150: 0x3c080027  lui         $t0, 0x27
    ctx->pc = 0x223150u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)39 << 16));
    // 0x223154: 0x2508eb40  addiu       $t0, $t0, -0x14C0
    ctx->pc = 0x223154u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294961984));
    // 0x223158: 0x1052021  addu        $a0, $t0, $a1
    ctx->pc = 0x223158u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x22315c: 0x84860000  lh          $a2, 0x0($a0)
    ctx->pc = 0x22315cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x223160: 0x6243c  dsll32      $a0, $a2, 16
    ctx->pc = 0x223160u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 16));
    // 0x223164: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x223164u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x223168: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x223168u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22316c: 0x84a3000a  lh          $v1, 0xA($a1)
    ctx->pc = 0x22316cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x223170: 0x33c3c  dsll32      $a3, $v1, 16
    ctx->pc = 0x223170u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) << (32 + 16));
    // 0x223174: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x223174u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x223178: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x223178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x22317c: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x22317cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x223180: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x223180u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x223184: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x223184u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223188: 0x84e4001c  lh          $a0, 0x1C($a3)
    ctx->pc = 0x223188u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x22318c: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x22318cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x223190: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x223190u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x223194: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x223194u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x223198: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x223198u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x22319c: 0x2484eb40  addiu       $a0, $a0, -0x14C0
    ctx->pc = 0x22319cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961984));
    // 0x2231a0: 0x862821  addu        $a1, $a0, $a2
    ctx->pc = 0x2231a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2231a4: 0x84a40002  lh          $a0, 0x2($a1)
    ctx->pc = 0x2231a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x2231a8: 0x4343c  dsll32      $a2, $a0, 16
    ctx->pc = 0x2231a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2231ac: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x2231acu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x2231b0: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x2231b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2231b4: 0x84a4000c  lh          $a0, 0xC($a1)
    ctx->pc = 0x2231b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x2231b8: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x2231b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2231bc: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2231bcu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2231c0: 0xa62021  addu        $a0, $a1, $a2
    ctx->pc = 0x2231c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2231c4: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x2231c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2231c8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2231c8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2231cc: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x2231ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2231d0: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x2231D0u;
    SET_GPR_U32(ctx, 31, 0x2231D8u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x2231D0u, 0x2231D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2231D8u;
label_2231d8:
    // 0x2231d8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2231d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2231dc: 0xa7a300ec  sh          $v1, 0xEC($sp)
    ctx->pc = 0x2231dcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 236), (uint16_t)GPR_U32(ctx, 3));
    // 0x2231e0: 0x93a300ee  lbu         $v1, 0xEE($sp)
    ctx->pc = 0x2231e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 238)));
    // 0x2231e4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2231e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2231e8: 0x30850004  andi        $a1, $a0, 0x4
    ctx->pc = 0x2231e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x2231ec: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2231ECu;
    {
        const bool branch_taken_0x2231ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2231ec) {
            ctx->pc = 0x223208u;
            goto label_223208;
        }
    }
    ctx->pc = 0x2231F4u;
    // 0x2231f4: 0x87a300ea  lh          $v1, 0xEA($sp)
    ctx->pc = 0x2231f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 234)));
    // 0x2231f8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2231f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2231fc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2231fcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x223200: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x223200u;
    {
        const bool branch_taken_0x223200 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x223200) {
            ctx->pc = 0x223230u;
            goto label_223230;
        }
    }
    ctx->pc = 0x223208u;
label_223208:
    // 0x223208: 0x93a500ef  lbu         $a1, 0xEF($sp)
    ctx->pc = 0x223208u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 239)));
    // 0x22320c: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x22320cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x223210: 0x30660004  andi        $a2, $v1, 0x4
    ctx->pc = 0x223210u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x223214: 0x10c00040  beqz        $a2, . + 4 + (0x40 << 2)
    ctx->pc = 0x223214u;
    {
        const bool branch_taken_0x223214 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x223214) {
            ctx->pc = 0x223318u;
            goto label_223318;
        }
    }
    ctx->pc = 0x22321Cu;
    // 0x22321c: 0x87a500ec  lh          $a1, 0xEC($sp)
    ctx->pc = 0x22321cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x223220: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x223220u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x223224: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x223224u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x223228: 0x1460003b  bnez        $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x223228u;
    {
        const bool branch_taken_0x223228 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x223228) {
            ctx->pc = 0x223318u;
            goto label_223318;
        }
    }
    ctx->pc = 0x223230u;
label_223230:
    // 0x223230: 0x9206003a  lbu         $a2, 0x3A($s0)
    ctx->pc = 0x223230u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 58)));
    // 0x223234: 0x30c400ff  andi        $a0, $a2, 0xFF
    ctx->pc = 0x223234u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x223238: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x223238u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22323c: 0x10860036  beq         $a0, $a2, . + 4 + (0x36 << 2)
    ctx->pc = 0x22323Cu;
    {
        const bool branch_taken_0x22323c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        if (branch_taken_0x22323c) {
            ctx->pc = 0x223318u;
            goto label_223318;
        }
    }
    ctx->pc = 0x223244u;
    // 0x223244: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x223244u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223248: 0x8ca30038  lw          $v1, 0x38($a1)
    ctx->pc = 0x223248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 56)));
    // 0x22324c: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x22324cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223250: 0xaca30030  sw          $v1, 0x30($a1)
    ctx->pc = 0x223250u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 48), GPR_U32(ctx, 3));
    // 0x223254: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x223254u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223258: 0x8ce4003c  lw          $a0, 0x3C($a3)
    ctx->pc = 0x223258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 60)));
    // 0x22325c: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x22325cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223260: 0xaca40034  sw          $a0, 0x34($a1)
    ctx->pc = 0x223260u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 4));
    // 0x223264: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x223264u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223268: 0x84c30032  lh          $v1, 0x32($a2)
    ctx->pc = 0x223268u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 50)));
    // 0x22326c: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x22326cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223270: 0xa4830006  sh          $v1, 0x6($a0)
    ctx->pc = 0x223270u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x223274: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x223274u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223278: 0xa4a30002  sh          $v1, 0x2($a1)
    ctx->pc = 0x223278u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x22327c: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x22327cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223280: 0x84c40036  lh          $a0, 0x36($a2)
    ctx->pc = 0x223280u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 54)));
    // 0x223284: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x223284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223288: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x223288u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x22328c: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x22328cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223290: 0xa4a40004  sh          $a0, 0x4($a1)
    ctx->pc = 0x223290u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x223294: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x223294u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223298: 0x84c30002  lh          $v1, 0x2($a2)
    ctx->pc = 0x223298u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x22329c: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x22329cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2232a0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2232a0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2232a4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2232a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2232a8: 0x51903  sra         $v1, $a1, 4
    ctx->pc = 0x2232a8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 5), 4));
    // 0x2232ac: 0x4a10004  bgez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2232ACu;
    {
        const bool branch_taken_0x2232ac = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x2232ac) {
            ctx->pc = 0x2232C0u;
            goto label_2232c0;
        }
    }
    ctx->pc = 0x2232B4u;
    // 0x2232b4: 0x24a7000f  addiu       $a3, $a1, 0xF
    ctx->pc = 0x2232b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 15));
    // 0x2232b8: 0x72903  sra         $a1, $a3, 4
    ctx->pc = 0x2232b8u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 7), 4));
    // 0x2232bc: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x2232bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2232c0:
    // 0x2232c0: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x2232c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2232c4: 0x63c3c  dsll32      $a3, $a2, 16
    ctx->pc = 0x2232c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) << (32 + 16));
    // 0x2232c8: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x2232c8u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x2232cc: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x2232ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2232d0: 0xa4a7000a  sh          $a3, 0xA($a1)
    ctx->pc = 0x2232d0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 7));
    // 0x2232d4: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x2232d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2232d8: 0x84660004  lh          $a2, 0x4($v1)
    ctx->pc = 0x2232d8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2232dc: 0x63c3c  dsll32      $a3, $a2, 16
    ctx->pc = 0x2232dcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) << (32 + 16));
    // 0x2232e0: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x2232e0u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x2232e4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x2232e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2232e8: 0x73103  sra         $a2, $a3, 4
    ctx->pc = 0x2232e8u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 7), 4));
    // 0x2232ec: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x2232ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2232f0: 0x4e10003  bgez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x2232F0u;
    {
        const bool branch_taken_0x2232f0 = (GPR_S64(ctx, 7) >= 0);
        if (branch_taken_0x2232f0) {
            ctx->pc = 0x223300u;
            goto label_223300;
        }
    }
    ctx->pc = 0x2232F8u;
    // 0x2232f8: 0x24e7000f  addiu       $a3, $a3, 0xF
    ctx->pc = 0x2232f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 15));
    // 0x2232fc: 0x71903  sra         $v1, $a3, 4
    ctx->pc = 0x2232fcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 7), 4));
label_223300:
    // 0x223300: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x223300u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223304: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x223304u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x223308: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x223308u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x22330c: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x22330cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223310: 0xa4e6000c  sh          $a2, 0xC($a3)
    ctx->pc = 0x223310u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 12), (uint16_t)GPR_U32(ctx, 6));
    // 0x223314: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x223314u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_223318:
    // 0x223318: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x223318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22331c: 0x8c640030  lw          $a0, 0x30($v1)
    ctx->pc = 0x22331cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x223320: 0xae240030  sw          $a0, 0x30($s1)
    ctx->pc = 0x223320u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 4));
    // 0x223324: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x223324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223328: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x223328u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x22332c: 0xae270034  sw          $a3, 0x34($s1)
    ctx->pc = 0x22332cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 7));
    // 0x223330: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x223330u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223334: 0x84c4001e  lh          $a0, 0x1E($a2)
    ctx->pc = 0x223334u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 30)));
    // 0x223338: 0xa6240020  sh          $a0, 0x20($s1)
    ctx->pc = 0x223338u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x22333c: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x22333cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223340: 0x84a6001c  lh          $a2, 0x1C($a1)
    ctx->pc = 0x223340u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x223344: 0xa626001c  sh          $a2, 0x1C($s1)
    ctx->pc = 0x223344u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 6));
    // 0x223348: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x223348u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x22334c: 0x8ca70008  lw          $a3, 0x8($a1)
    ctx->pc = 0x22334cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x223350: 0x94e40008  lhu         $a0, 0x8($a3)
    ctx->pc = 0x223350u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x223354: 0x8e25006c  lw          $a1, 0x6C($s1)
    ctx->pc = 0x223354u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x223358: 0x8ca60008  lw          $a2, 0x8($a1)
    ctx->pc = 0x223358u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x22335c: 0xa4c40008  sh          $a0, 0x8($a2)
    ctx->pc = 0x22335cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x223360: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x223360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223364: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x223364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223368: 0xc089240  jal         func_224900
    ctx->pc = 0x223368u;
    SET_GPR_U32(ctx, 31, 0x223370u);
    ctx->pc = 0x224900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224900u, 0x223368u, 0x223370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223370u;
label_223370:
    // 0x223370: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x223370u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223374: 0x30e800ff  andi        $t0, $a3, 0xFF
    ctx->pc = 0x223374u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x223378: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x223378u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22337c: 0xa0c80058  sb          $t0, 0x58($a2)
    ctx->pc = 0x22337cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 88), (uint8_t)GPR_U32(ctx, 8));
    // 0x223380: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x223380u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223384: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x223384u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223388: 0x84a3000a  lh          $v1, 0xA($a1)
    ctx->pc = 0x223388u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x22338c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x22338cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223390: 0x84c5000c  lh          $a1, 0xC($a2)
    ctx->pc = 0x223390u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x223394: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x223394u;
    SET_GPR_U32(ctx, 31, 0x22339Cu);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x223394u, 0x22339Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22339Cu;
label_22339c:
    // 0x22339c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x22339cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2233a0: 0x5ac3c  dsll32      $s5, $a1, 16
    ctx->pc = 0x2233a0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2233a4: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x2233a4u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x2233a8: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x2233a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2233ac: 0x90e60058  lbu         $a2, 0x58($a3)
    ctx->pc = 0x2233acu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 88)));
    // 0x2233b0: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x2233b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2233b4: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x2233b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2233b8: 0x14640006  bne         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2233B8u;
    {
        const bool branch_taken_0x2233b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2233b8) {
            ctx->pc = 0x2233D4u;
            goto label_2233d4;
        }
    }
    ctx->pc = 0x2233C0u;
    // 0x2233c0: 0x152c3c  dsll32      $a1, $s5, 16
    ctx->pc = 0x2233c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) << (32 + 16));
    // 0x2233c4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2233c4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2233c8: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x2233c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2233cc: 0x14a404d3  bne         $a1, $a0, . + 4 + (0x4D3 << 2)
    ctx->pc = 0x2233CCu;
    {
        const bool branch_taken_0x2233cc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x2233cc) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x2233D4u;
label_2233d4:
    // 0x2233d4: 0xa2200058  sb          $zero, 0x58($s1)
    ctx->pc = 0x2233d4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 88), (uint8_t)GPR_U32(ctx, 0));
    // 0x2233d8: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x2233d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2233dc: 0x8ce6006c  lw          $a2, 0x6C($a3)
    ctx->pc = 0x2233dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 108)));
    // 0x2233e0: 0xacc00024  sw          $zero, 0x24($a2)
    ctx->pc = 0x2233e0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 36), GPR_U32(ctx, 0));
    // 0x2233e4: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x2233e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2233e8: 0x8485000a  lh          $a1, 0xA($a0)
    ctx->pc = 0x2233e8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x2233ec: 0x53c3c  dsll32      $a3, $a1, 16
    ctx->pc = 0x2233ecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2233f0: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x2233f0u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x2233f4: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x2233f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2233f8: 0x8486000c  lh          $a2, 0xC($a0)
    ctx->pc = 0x2233f8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x2233fc: 0x62c3c  dsll32      $a1, $a2, 16
    ctx->pc = 0x2233fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) << (32 + 16));
    // 0x223400: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x223400u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x223404: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x223404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223408: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x223408u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22340c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x22340cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223410: 0xc093da4  jal         func_24F690
    ctx->pc = 0x223410u;
    SET_GPR_U32(ctx, 31, 0x223418u);
    ctx->pc = 0x24F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F690u, 0x223410u, 0x223418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223418u;
label_223418:
    // 0x223418: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x223418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22341c: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x22341cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223420: 0x90e50058  lbu         $a1, 0x58($a3)
    ctx->pc = 0x223420u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 88)));
    // 0x223424: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x223424u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x223428: 0x2407000e  addiu       $a3, $zero, 0xE
    ctx->pc = 0x223428u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x22342c: 0x14c704bb  bne         $a2, $a3, . + 4 + (0x4BB << 2)
    ctx->pc = 0x22342Cu;
    {
        const bool branch_taken_0x22342c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 7));
        if (branch_taken_0x22342c) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x223434u;
    // 0x223434: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x223434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223438: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x223438u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22343c: 0xa0a40058  sb          $a0, 0x58($a1)
    ctx->pc = 0x22343cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x223440: 0x100004b6  b           . + 4 + (0x4B6 << 2)
    ctx->pc = 0x223440u;
    {
        const bool branch_taken_0x223440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x223440) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x223448u;
label_223448:
    // 0x223448: 0x8e090150  lw          $t1, 0x150($s0)
    ctx->pc = 0x223448u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22344c: 0x8525001c  lh          $a1, 0x1C($t1)
    ctx->pc = 0x22344cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 28)));
    // 0x223450: 0xa625001c  sh          $a1, 0x1C($s1)
    ctx->pc = 0x223450u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 5));
    // 0x223454: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x223454u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223458: 0x84e6001e  lh          $a2, 0x1E($a3)
    ctx->pc = 0x223458u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 30)));
    // 0x22345c: 0xa6260020  sh          $a2, 0x20($s1)
    ctx->pc = 0x22345cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 32), (uint16_t)GPR_U32(ctx, 6));
    // 0x223460: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x223460u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x223464: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x223464u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x223468: 0x94a80008  lhu         $t0, 0x8($a1)
    ctx->pc = 0x223468u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x22346c: 0x83c3c  dsll32      $a3, $t0, 16
    ctx->pc = 0x22346cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) << (32 + 16));
    // 0x223470: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x223470u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x223474: 0x24e5fffb  addiu       $a1, $a3, -0x5
    ctx->pc = 0x223474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967291));
    // 0x223478: 0x30a6ffff  andi        $a2, $a1, 0xFFFF
    ctx->pc = 0x223478u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x22347c: 0x8e27006c  lw          $a3, 0x6C($s1)
    ctx->pc = 0x22347cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x223480: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x223480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x223484: 0xa4660008  sh          $a2, 0x8($v1)
    ctx->pc = 0x223484u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 6));
    // 0x223488: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x223488u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22348c: 0x84c5001c  lh          $a1, 0x1C($a2)
    ctx->pc = 0x22348cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x223490: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x223490u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x223494: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x223494u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x223498: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x223498u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x22349c: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x22349cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x2234a0: 0x2484ef90  addiu       $a0, $a0, -0x1070
    ctx->pc = 0x2234a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963088));
    // 0x2234a4: 0x833021  addu        $a2, $a0, $v1
    ctx->pc = 0x2234a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2234a8: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x2234a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2234ac: 0x8464001e  lh          $a0, 0x1E($v1)
    ctx->pc = 0x2234acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x2234b0: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x2234b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2234b4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2234b4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2234b8: 0x53840  sll         $a3, $a1, 1
    ctx->pc = 0x2234b8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2234bc: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x2234bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x2234c0: 0x84c30000  lh          $v1, 0x0($a2)
    ctx->pc = 0x2234c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2234c4: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x2234c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2234c8: 0x84e50022  lh          $a1, 0x22($a3)
    ctx->pc = 0x2234c8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 34)));
    // 0x2234cc: 0xa33021  addu        $a2, $a1, $v1
    ctx->pc = 0x2234ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2234d0: 0x30c7ffff  andi        $a3, $a2, 0xFFFF
    ctx->pc = 0x2234d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x2234d4: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x2234d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2234d8: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x2234d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2234dc: 0xa4c7000a  sh          $a3, 0xA($a2)
    ctx->pc = 0x2234dcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 10), (uint16_t)GPR_U32(ctx, 7));
    // 0x2234e0: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x2234e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2234e4: 0x84850020  lh          $a1, 0x20($a0)
    ctx->pc = 0x2234e4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x2234e8: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x2234e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2234ec: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2234ecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2234f0: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x2234f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2234f4: 0x8485001e  lh          $a1, 0x1E($a0)
    ctx->pc = 0x2234f4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x2234f8: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x2234f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2234fc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2234fcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x223500: 0x43840  sll         $a3, $a0, 1
    ctx->pc = 0x223500u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x223504: 0x27848910  addiu       $a0, $gp, -0x76F0
    ctx->pc = 0x223504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936848));
    // 0x223508: 0x873021  addu        $a2, $a0, $a3
    ctx->pc = 0x223508u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x22350c: 0x84c50000  lh          $a1, 0x0($a2)
    ctx->pc = 0x22350cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x223510: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x223510u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x223514: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x223514u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x223518: 0x1464001e  bne         $v1, $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x223518u;
    {
        const bool branch_taken_0x223518 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x223518) {
            ctx->pc = 0x223594u;
            goto label_223594;
        }
    }
    ctx->pc = 0x223520u;
    // 0x223520: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x223520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223524: 0x8464001e  lh          $a0, 0x1E($v1)
    ctx->pc = 0x223524u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x223528: 0x24940001  addiu       $s4, $a0, 0x1
    ctx->pc = 0x223528u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x22352c: 0xa474001e  sh          $s4, 0x1E($v1)
    ctx->pc = 0x22352cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 30), (uint16_t)GPR_U32(ctx, 20));
    // 0x223530: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x223530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223534: 0xa4600020  sh          $zero, 0x20($v1)
    ctx->pc = 0x223534u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x223538: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x223538u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22353c: 0x84c4001e  lh          $a0, 0x1E($a2)
    ctx->pc = 0x22353cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 30)));
    // 0x223540: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x223540u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x223544: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x223544u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x223548: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x223548u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x22354c: 0x27938910  addiu       $s3, $gp, -0x76F0
    ctx->pc = 0x22354cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936848));
    // 0x223550: 0x2641821  addu        $v1, $s3, $a0
    ctx->pc = 0x223550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x223554: 0x84670000  lh          $a3, 0x0($v1)
    ctx->pc = 0x223554u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x223558: 0x7343c  dsll32      $a2, $a3, 16
    ctx->pc = 0x223558u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << (32 + 16));
    // 0x22355c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x22355cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x223560: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x223560u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x223564: 0x14c9046d  bne         $a2, $t1, . + 4 + (0x46D << 2)
    ctx->pc = 0x223564u;
    {
        const bool branch_taken_0x223564 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 9));
        if (branch_taken_0x223564) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x22356Cu;
    // 0x22356c: 0x24070022  addiu       $a3, $zero, 0x22
    ctx->pc = 0x22356cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x223570: 0xa2270058  sb          $a3, 0x58($s1)
    ctx->pc = 0x223570u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 88), (uint8_t)GPR_U32(ctx, 7));
    // 0x223574: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x223574u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223578: 0x8ca3006c  lw          $v1, 0x6C($a1)
    ctx->pc = 0x223578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 108)));
    // 0x22357c: 0xac600024  sw          $zero, 0x24($v1)
    ctx->pc = 0x22357cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 0));
    // 0x223580: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x223580u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223584: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x223584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223588: 0xa0660058  sb          $a2, 0x58($v1)
    ctx->pc = 0x223588u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 88), (uint8_t)GPR_U32(ctx, 6));
    // 0x22358c: 0x10000463  b           . + 4 + (0x463 << 2)
    ctx->pc = 0x22358Cu;
    {
        const bool branch_taken_0x22358c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22358c) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x223594u;
label_223594:
    // 0x223594: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x223594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223598: 0x84850020  lh          $a1, 0x20($a0)
    ctx->pc = 0x223598u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x22359c: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x22359cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2235a0: 0xa4830020  sh          $v1, 0x20($a0)
    ctx->pc = 0x2235a0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 32), (uint16_t)GPR_U32(ctx, 3));
    // 0x2235a4: 0x1000045d  b           . + 4 + (0x45D << 2)
    ctx->pc = 0x2235A4u;
    {
        const bool branch_taken_0x2235a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2235a4) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x2235ACu;
label_2235ac:
    // 0x2235ac: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x2235acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2235b0: 0x84d40020  lh          $s4, 0x20($a2)
    ctx->pc = 0x2235b0u;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x2235b4: 0x142c3c  dsll32      $a1, $s4, 16
    ctx->pc = 0x2235b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) << (32 + 16));
    // 0x2235b8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2235b8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2235bc: 0x28a10006  slti        $at, $a1, 0x6
    ctx->pc = 0x2235bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x2235c0: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x2235C0u;
    {
        const bool branch_taken_0x2235c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2235c0) {
            ctx->pc = 0x223608u;
            goto label_223608;
        }
    }
    ctx->pc = 0x2235C8u;
    // 0x2235c8: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x2235c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2235cc: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x2235ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x2235d0: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2235d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2235d4: 0x24080800  addiu       $t0, $zero, 0x800
    ctx->pc = 0x2235d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x2235d8: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x2235d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2235dc: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x2235dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2235e0: 0x84630020  lh          $v1, 0x20($v1)
    ctx->pc = 0x2235e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x2235e4: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x2235e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2235e8: 0xc0940e4  jal         func_250390
    ctx->pc = 0x2235E8u;
    SET_GPR_U32(ctx, 31, 0x2235F0u);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x2235E8u, 0x2235F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2235F0u;
label_2235f0:
    // 0x2235f0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2235f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2235f4: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x2235f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2235f8: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x2235f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x2235fc: 0xa4870012  sh          $a3, 0x12($a0)
    ctx->pc = 0x2235fcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 18), (uint16_t)GPR_U32(ctx, 7));
    // 0x223600: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x223600u;
    {
        const bool branch_taken_0x223600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x223600) {
            ctx->pc = 0x223660u;
            goto label_223660;
        }
    }
    ctx->pc = 0x223608u;
label_223608:
    // 0x223608: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x223608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22360c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x22360cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x223610: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x223610u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x223614: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x223614u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x223618: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x223618u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x22361c: 0xa8001a  div         $zero, $a1, $t0
    ctx->pc = 0x22361cu;
    { int32_t divisor = GPR_S32(ctx, 8);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x223620: 0x0  nop
    ctx->pc = 0x223620u;
    // NOP
    // 0x223624: 0x0  nop
    ctx->pc = 0x223624u;
    // NOP
    // 0x223628: 0x2010  mfhi        $a0
    ctx->pc = 0x223628u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x22362c: 0x43c3c  dsll32      $a3, $a0, 16
    ctx->pc = 0x22362cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) << (32 + 16));
    // 0x223630: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x223630u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x223634: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x223634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x223638: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x223638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22363c: 0x24081000  addiu       $t0, $zero, 0x1000
    ctx->pc = 0x22363cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x223640: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x223640u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223644: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x223644u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x223648: 0xc0940e4  jal         func_250390
    ctx->pc = 0x223648u;
    SET_GPR_U32(ctx, 31, 0x223650u);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x223648u, 0x223650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223650u;
label_223650:
    // 0x223650: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x223650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223654: 0x8fb400f0  lw          $s4, 0xF0($sp)
    ctx->pc = 0x223654u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x223658: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x223658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x22365c: 0xa4640012  sh          $a0, 0x12($v1)
    ctx->pc = 0x22365cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 18), (uint16_t)GPR_U32(ctx, 4));
label_223660:
    // 0x223660: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x223660u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223664: 0x84e40020  lh          $a0, 0x20($a3)
    ctx->pc = 0x223664u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x223668: 0x4ac3c  dsll32      $s5, $a0, 16
    ctx->pc = 0x223668u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22366c: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x22366cu;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x223670: 0x2aa1000b  slti        $at, $s5, 0xB
    ctx->pc = 0x223670u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x223674: 0x1420001d  bnez        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x223674u;
    {
        const bool branch_taken_0x223674 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x223674) {
            ctx->pc = 0x2236ECu;
            goto label_2236ec;
        }
    }
    ctx->pc = 0x22367Cu;
    // 0x22367c: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x22367cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x223680: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x223680u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x223684: 0x8ce40008  lw          $a0, 0x8($a3)
    ctx->pc = 0x223684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x223688: 0xa4860012  sh          $a2, 0x12($a0)
    ctx->pc = 0x223688u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 18), (uint16_t)GPR_U32(ctx, 6));
    // 0x22368c: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x22368cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223690: 0xa4a00068  sh          $zero, 0x68($a1)
    ctx->pc = 0x223690u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 104), (uint16_t)GPR_U32(ctx, 0));
    // 0x223694: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x223694u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223698: 0xa4c0006a  sh          $zero, 0x6A($a2)
    ctx->pc = 0x223698u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 106), (uint16_t)GPR_U32(ctx, 0));
    // 0x22369c: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x22369cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2236a0: 0xa4600064  sh          $zero, 0x64($v1)
    ctx->pc = 0x2236a0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 100), (uint16_t)GPR_U32(ctx, 0));
    // 0x2236a4: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x2236a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2236a8: 0xa4800066  sh          $zero, 0x66($a0)
    ctx->pc = 0x2236a8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 102), (uint16_t)GPR_U32(ctx, 0));
    // 0x2236ac: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x2236acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2236b0: 0x8ca3006c  lw          $v1, 0x6C($a1)
    ctx->pc = 0x2236b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 108)));
    // 0x2236b4: 0xa460002e  sh          $zero, 0x2E($v1)
    ctx->pc = 0x2236b4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x2236b8: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x2236b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2236bc: 0xa4800028  sh          $zero, 0x28($a0)
    ctx->pc = 0x2236bcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 40), (uint16_t)GPR_U32(ctx, 0));
    // 0x2236c0: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x2236c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2236c4: 0xa4a0001e  sh          $zero, 0x1E($a1)
    ctx->pc = 0x2236c4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x2236c8: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x2236c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2236cc: 0xa4800020  sh          $zero, 0x20($a0)
    ctx->pc = 0x2236ccu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x2236d0: 0x2403005a  addiu       $v1, $zero, 0x5A
    ctx->pc = 0x2236d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x2236d4: 0xa6030048  sh          $v1, 0x48($s0)
    ctx->pc = 0x2236d4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 72), (uint16_t)GPR_U32(ctx, 3));
    // 0x2236d8: 0x24040021  addiu       $a0, $zero, 0x21
    ctx->pc = 0x2236d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x2236dc: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x2236dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2236e0: 0xa0a40058  sb          $a0, 0x58($a1)
    ctx->pc = 0x2236e0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x2236e4: 0x1000040d  b           . + 4 + (0x40D << 2)
    ctx->pc = 0x2236E4u;
    {
        const bool branch_taken_0x2236e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2236e4) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x2236ECu;
label_2236ec:
    // 0x2236ec: 0x8e140150  lw          $s4, 0x150($s0)
    ctx->pc = 0x2236ecu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2236f0: 0x86840020  lh          $a0, 0x20($s4)
    ctx->pc = 0x2236f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x2236f4: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x2236f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2236f8: 0xa6850020  sh          $a1, 0x20($s4)
    ctx->pc = 0x2236f8u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x2236fc: 0x10000407  b           . + 4 + (0x407 << 2)
    ctx->pc = 0x2236FCu;
    {
        const bool branch_taken_0x2236fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2236fc) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x223704u;
label_223704:
    // 0x223704: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x223704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223708: 0x84650020  lh          $a1, 0x20($v1)
    ctx->pc = 0x223708u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x22370c: 0x24a60001  addiu       $a2, $a1, 0x1
    ctx->pc = 0x22370cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x223710: 0xa4660020  sh          $a2, 0x20($v1)
    ctx->pc = 0x223710u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 32), (uint16_t)GPR_U32(ctx, 6));
    // 0x223714: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x223714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223718: 0x84650020  lh          $a1, 0x20($v1)
    ctx->pc = 0x223718u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x22371c: 0x5443c  dsll32      $t0, $a1, 16
    ctx->pc = 0x22371cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) << (32 + 16));
    // 0x223720: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x223720u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x223724: 0x2904000f  slti        $a0, $t0, 0xF
    ctx->pc = 0x223724u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x223728: 0x14800010  bnez        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x223728u;
    {
        const bool branch_taken_0x223728 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x223728) {
            ctx->pc = 0x22376Cu;
            goto label_22376c;
        }
    }
    ctx->pc = 0x223730u;
    // 0x223730: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x223730u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223734: 0xa4c00020  sh          $zero, 0x20($a2)
    ctx->pc = 0x223734u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x223738: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x223738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22373c: 0x8485001e  lh          $a1, 0x1E($a0)
    ctx->pc = 0x22373cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x223740: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x223740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x223744: 0xa483001e  sh          $v1, 0x1E($a0)
    ctx->pc = 0x223744u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x223748: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x223748u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22374c: 0x84e4001e  lh          $a0, 0x1E($a3)
    ctx->pc = 0x22374cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 30)));
    // 0x223750: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x223750u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x223754: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x223754u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x223758: 0x28610004  slti        $at, $v1, 0x4
    ctx->pc = 0x223758u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x22375c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x22375Cu;
    {
        const bool branch_taken_0x22375c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22375c) {
            ctx->pc = 0x22376Cu;
            goto label_22376c;
        }
    }
    ctx->pc = 0x223764u;
    // 0x223764: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x223764u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223768: 0xa4e0001e  sh          $zero, 0x1E($a3)
    ctx->pc = 0x223768u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 30), (uint16_t)GPR_U32(ctx, 0));
label_22376c:
    // 0x22376c: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x22376cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223770: 0x84850022  lh          $a1, 0x22($a0)
    ctx->pc = 0x223770u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 34)));
    // 0x223774: 0x24a6006b  addiu       $a2, $a1, 0x6B
    ctx->pc = 0x223774u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 107));
    // 0x223778: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x223778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22377c: 0x8485001e  lh          $a1, 0x1E($a0)
    ctx->pc = 0x22377cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x223780: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x223780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x223784: 0x3086ffff  andi        $a2, $a0, 0xFFFF
    ctx->pc = 0x223784u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x223788: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x223788u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x22378c: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x22378cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x223790: 0xa486000a  sh          $a2, 0xA($a0)
    ctx->pc = 0x223790u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 6));
    // 0x223794: 0x96050048  lhu         $a1, 0x48($s0)
    ctx->pc = 0x223794u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x223798: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x223798u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x22379c: 0x28810259  slti        $at, $a0, 0x259
    ctx->pc = 0x22379cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)601) ? 1 : 0);
    // 0x2237a0: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2237A0u;
    {
        const bool branch_taken_0x2237a0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2237a0) {
            ctx->pc = 0x2237B0u;
            goto label_2237b0;
        }
    }
    ctx->pc = 0x2237A8u;
    // 0x2237a8: 0x24050258  addiu       $a1, $zero, 0x258
    ctx->pc = 0x2237a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
    // 0x2237ac: 0xa6050048  sh          $a1, 0x48($s0)
    ctx->pc = 0x2237acu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 72), (uint16_t)GPR_U32(ctx, 5));
label_2237b0:
    // 0x2237b0: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x2237b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2237b4: 0x8463002e  lh          $v1, 0x2E($v1)
    ctx->pc = 0x2237b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x2237b8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2237b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2237bc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2237bcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2237c0: 0x1480000c  bnez        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x2237C0u;
    {
        const bool branch_taken_0x2237c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2237c0) {
            ctx->pc = 0x2237F4u;
            goto label_2237f4;
        }
    }
    ctx->pc = 0x2237C8u;
    // 0x2237c8: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x2237c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2237cc: 0x84a3002e  lh          $v1, 0x2E($a1)
    ctx->pc = 0x2237ccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 46)));
    // 0x2237d0: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x2237d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2237d4: 0xa4a4002e  sh          $a0, 0x2E($a1)
    ctx->pc = 0x2237d4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 46), (uint16_t)GPR_U32(ctx, 4));
    // 0x2237d8: 0x24050051  addiu       $a1, $zero, 0x51
    ctx->pc = 0x2237d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x2237dc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2237dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2237e0: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x2237e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2237e4: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x2237e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2237e8: 0xc082548  jal         func_209520
    ctx->pc = 0x2237E8u;
    SET_GPR_U32(ctx, 31, 0x2237F0u);
    ctx->pc = 0x209520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209520u, 0x2237E8u, 0x2237F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2237F0u;
label_2237f0:
    // 0x2237f0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2237f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2237f4:
    // 0x2237f4: 0x96050048  lhu         $a1, 0x48($s0)
    ctx->pc = 0x2237f4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x2237f8: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x2237f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x2237fc: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x2237FCu;
    {
        const bool branch_taken_0x2237fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2237fc) {
            ctx->pc = 0x22384Cu;
            goto label_22384c;
        }
    }
    ctx->pc = 0x223804u;
    // 0x223804: 0xa6000048  sh          $zero, 0x48($s0)
    ctx->pc = 0x223804u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 72), (uint16_t)GPR_U32(ctx, 0));
    // 0x223808: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x223808u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22380c: 0xa206004a  sb          $a2, 0x4A($s0)
    ctx->pc = 0x22380cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 74), (uint8_t)GPR_U32(ctx, 6));
    // 0x223810: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x223810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x223814: 0xc08256c  jal         func_2095B0
    ctx->pc = 0x223814u;
    SET_GPR_U32(ctx, 31, 0x22381Cu);
    ctx->pc = 0x2095B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2095B0u, 0x223814u, 0x22381Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22381Cu;
label_22381c:
    // 0x22381c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x22381cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223820: 0x27a500d4  addiu       $a1, $sp, 0xD4
    ctx->pc = 0x223820u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x223824: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x223824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223828: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x223828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22382c: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x22382cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223830: 0xc086560  jal         func_219580
    ctx->pc = 0x223830u;
    SET_GPR_U32(ctx, 31, 0x223838u);
    ctx->pc = 0x219580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219580u, 0x223830u, 0x223838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223838u;
label_223838:
    // 0x223838: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x223838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22383c: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x22383cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223840: 0xa0e50058  sb          $a1, 0x58($a3)
    ctx->pc = 0x223840u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 88), (uint8_t)GPR_U32(ctx, 5));
    // 0x223844: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x223844u;
    {
        const bool branch_taken_0x223844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x223844) {
            ctx->pc = 0x2238CCu;
            goto label_2238cc;
        }
    }
    ctx->pc = 0x22384Cu;
label_22384c:
    // 0x22384c: 0x86040002  lh          $a0, 0x2($s0)
    ctx->pc = 0x22384cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x223850: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x223850u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x223854: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x223854u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x223858: 0x53040  sll         $a2, $a1, 1
    ctx->pc = 0x223858u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x22385c: 0x278394c0  addiu       $v1, $gp, -0x6B40
    ctx->pc = 0x22385cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939840));
    // 0x223860: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x223860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x223864: 0x94850000  lhu         $a1, 0x0($a0)
    ctx->pc = 0x223864u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x223868: 0x30a6ffff  andi        $a2, $a1, 0xFFFF
    ctx->pc = 0x223868u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x22386c: 0x10c0000d  beqz        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x22386Cu;
    {
        const bool branch_taken_0x22386c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x22386c) {
            ctx->pc = 0x2238A4u;
            goto label_2238a4;
        }
    }
    ctx->pc = 0x223874u;
    // 0x223874: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x223874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223878: 0x84830020  lh          $v1, 0x20($a0)
    ctx->pc = 0x223878u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x22387c: 0x2465000a  addiu       $a1, $v1, 0xA
    ctx->pc = 0x22387cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 10));
    // 0x223880: 0xa4850020  sh          $a1, 0x20($a0)
    ctx->pc = 0x223880u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x223884: 0x96060048  lhu         $a2, 0x48($s0)
    ctx->pc = 0x223884u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x223888: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x223888u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x22388c: 0x28610005  slti        $at, $v1, 0x5
    ctx->pc = 0x22388cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x223890: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x223890u;
    {
        const bool branch_taken_0x223890 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x223890) {
            ctx->pc = 0x2238A4u;
            goto label_2238a4;
        }
    }
    ctx->pc = 0x223898u;
    // 0x223898: 0x96050048  lhu         $a1, 0x48($s0)
    ctx->pc = 0x223898u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x22389c: 0x24a6fffc  addiu       $a2, $a1, -0x4
    ctx->pc = 0x22389cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
    // 0x2238a0: 0xa6060048  sh          $a2, 0x48($s0)
    ctx->pc = 0x2238a0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 72), (uint16_t)GPR_U32(ctx, 6));
label_2238a4:
    // 0x2238a4: 0x96030048  lhu         $v1, 0x48($s0)
    ctx->pc = 0x2238a4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x2238a8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2238a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2238ac: 0x18600006  blez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2238ACu;
    {
        const bool branch_taken_0x2238ac = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x2238ac) {
            ctx->pc = 0x2238C8u;
            goto label_2238c8;
        }
    }
    ctx->pc = 0x2238B4u;
    // 0x2238b4: 0x96070048  lhu         $a3, 0x48($s0)
    ctx->pc = 0x2238b4u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x2238b8: 0x24e5ffff  addiu       $a1, $a3, -0x1
    ctx->pc = 0x2238b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x2238bc: 0xa6050048  sh          $a1, 0x48($s0)
    ctx->pc = 0x2238bcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 72), (uint16_t)GPR_U32(ctx, 5));
    // 0x2238c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2238C0u;
    {
        const bool branch_taken_0x2238c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2238c0) {
            ctx->pc = 0x2238CCu;
            goto label_2238cc;
        }
    }
    ctx->pc = 0x2238C8u;
label_2238c8:
    // 0x2238c8: 0xa6000048  sh          $zero, 0x48($s0)
    ctx->pc = 0x2238c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 72), (uint16_t)GPR_U32(ctx, 0));
label_2238cc:
    // 0x2238cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2238ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2238d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2238d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2238d4: 0xc089240  jal         func_224900
    ctx->pc = 0x2238D4u;
    SET_GPR_U32(ctx, 31, 0x2238DCu);
    ctx->pc = 0x224900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224900u, 0x2238D4u, 0x2238DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2238DCu;
label_2238dc:
    // 0x2238dc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2238dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2238e0: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x2238e0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2238e4: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x2238e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2238e8: 0xa0a70058  sb          $a3, 0x58($a1)
    ctx->pc = 0x2238e8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 88), (uint8_t)GPR_U32(ctx, 7));
    // 0x2238ec: 0x1000038b  b           . + 4 + (0x38B << 2)
    ctx->pc = 0x2238ECu;
    {
        const bool branch_taken_0x2238ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2238ec) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x2238F4u;
label_2238f4:
    // 0x2238f4: 0x2403005f  addiu       $v1, $zero, 0x5F
    ctx->pc = 0x2238f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x2238f8: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x2238f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2238fc: 0xc082538  jal         func_2094E0
    ctx->pc = 0x2238FCu;
    SET_GPR_U32(ctx, 31, 0x223904u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x2238FCu, 0x223904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223904u;
label_223904:
    // 0x223904: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x223904u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223908: 0x24070044  addiu       $a3, $zero, 0x44
    ctx->pc = 0x223908u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x22390c: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x22390cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223910: 0xa0870058  sb          $a3, 0x58($a0)
    ctx->pc = 0x223910u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 88), (uint8_t)GPR_U32(ctx, 7));
    // 0x223914: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x223914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223918: 0x84660060  lh          $a2, 0x60($v1)
    ctx->pc = 0x223918u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
    // 0x22391c: 0x63900  sll         $a3, $a2, 4
    ctx->pc = 0x22391cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x223920: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x223920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223924: 0xa4670006  sh          $a3, 0x6($v1)
    ctx->pc = 0x223924u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 7));
    // 0x223928: 0x72c3c  dsll32      $a1, $a3, 16
    ctx->pc = 0x223928u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) << (32 + 16));
    // 0x22392c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22392cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x223930: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x223930u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223934: 0xa4c50002  sh          $a1, 0x2($a2)
    ctx->pc = 0x223934u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x223938: 0x53c3c  dsll32      $a3, $a1, 16
    ctx->pc = 0x223938u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) << (32 + 16));
    // 0x22393c: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x22393cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x223940: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x223940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223944: 0xa4670032  sh          $a3, 0x32($v1)
    ctx->pc = 0x223944u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 50), (uint16_t)GPR_U32(ctx, 7));
    // 0x223948: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x223948u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22394c: 0x84830062  lh          $v1, 0x62($a0)
    ctx->pc = 0x22394cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 98)));
    // 0x223950: 0x33900  sll         $a3, $v1, 4
    ctx->pc = 0x223950u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x223954: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x223954u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223958: 0xa4c70008  sh          $a3, 0x8($a2)
    ctx->pc = 0x223958u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 8), (uint16_t)GPR_U32(ctx, 7));
    // 0x22395c: 0x7243c  dsll32      $a0, $a3, 16
    ctx->pc = 0x22395cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (32 + 16));
    // 0x223960: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x223960u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x223964: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x223964u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223968: 0xa4a40004  sh          $a0, 0x4($a1)
    ctx->pc = 0x223968u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x22396c: 0x4343c  dsll32      $a2, $a0, 16
    ctx->pc = 0x22396cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 16));
    // 0x223970: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x223970u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x223974: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x223974u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223978: 0xa4a60036  sh          $a2, 0x36($a1)
    ctx->pc = 0x223978u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 54), (uint16_t)GPR_U32(ctx, 6));
    // 0x22397c: 0x10000367  b           . + 4 + (0x367 << 2)
    ctx->pc = 0x22397Cu;
    {
        const bool branch_taken_0x22397c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22397c) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x223984u;
label_223984:
    // 0x223984: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x223984u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x223988: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x223988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x22398c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x22398cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223990: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x223990u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x223994: 0x84e70034  lh          $a3, 0x34($a3)
    ctx->pc = 0x223994u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 52)));
    // 0x223998: 0xc0940e4  jal         func_250390
    ctx->pc = 0x223998u;
    SET_GPR_U32(ctx, 31, 0x2239A0u);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x223998u, 0x2239A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2239A0u;
label_2239a0:
    // 0x2239a0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2239a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2239a4: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x2239a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2239a8: 0x8cc5006c  lw          $a1, 0x6C($a2)
    ctx->pc = 0x2239a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 108)));
    // 0x2239ac: 0x8ca60008  lw          $a2, 0x8($a1)
    ctx->pc = 0x2239acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x2239b0: 0xa4c80010  sh          $t0, 0x10($a2)
    ctx->pc = 0x2239b0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 16), (uint16_t)GPR_U32(ctx, 8));
    // 0x2239b4: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x2239b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2239b8: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x2239b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x2239bc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2239bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2239c0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2239c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2239c4: 0x2415001e  addiu       $s5, $zero, 0x1E
    ctx->pc = 0x2239c4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2239c8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2239c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2239cc: 0x84670034  lh          $a3, 0x34($v1)
    ctx->pc = 0x2239ccu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x2239d0: 0xc0940e4  jal         func_250390
    ctx->pc = 0x2239D0u;
    SET_GPR_U32(ctx, 31, 0x2239D8u);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x2239D0u, 0x2239D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2239D8u;
label_2239d8:
    // 0x2239d8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2239d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2239dc: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x2239dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2239e0: 0x8c64006c  lw          $a0, 0x6C($v1)
    ctx->pc = 0x2239e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
    // 0x2239e4: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x2239e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2239e8: 0xa4a60012  sh          $a2, 0x12($a1)
    ctx->pc = 0x2239e8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 18), (uint16_t)GPR_U32(ctx, 6));
    // 0x2239ec: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x2239ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2239f0: 0x84870034  lh          $a3, 0x34($a0)
    ctx->pc = 0x2239f0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x2239f4: 0x7343c  dsll32      $a2, $a3, 16
    ctx->pc = 0x2239f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << (32 + 16));
    // 0x2239f8: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x2239f8u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x2239fc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2239fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x223a00: 0x3c075555  lui         $a3, 0x5555
    ctx->pc = 0x223a00u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21845 << 16));
    // 0x223a04: 0x34e55556  ori         $a1, $a3, 0x5556
    ctx->pc = 0x223a04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)21846);
    // 0x223a08: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x223a08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x223a0c: 0x627c2  srl         $a0, $a2, 31
    ctx->pc = 0x223a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x223a10: 0x0  nop
    ctx->pc = 0x223a10u;
    // NOP
    // 0x223a14: 0x3010  mfhi        $a2
    ctx->pc = 0x223a14u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x223a18: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x223a18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x223a1c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x223a1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x223a20: 0x30a40003  andi        $a0, $a1, 0x3
    ctx->pc = 0x223a20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
    // 0x223a24: 0x4a10005  bgez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x223A24u;
    {
        const bool branch_taken_0x223a24 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x223a24) {
            ctx->pc = 0x223A3Cu;
            goto label_223a3c;
        }
    }
    ctx->pc = 0x223A2Cu;
    // 0x223a2c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x223A2Cu;
    {
        const bool branch_taken_0x223a2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x223a2c) {
            ctx->pc = 0x223A3Cu;
            goto label_223a3c;
        }
    }
    ctx->pc = 0x223A34u;
    // 0x223a34: 0x2487fffc  addiu       $a3, $a0, -0x4
    ctx->pc = 0x223a34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x223a38: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x223a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_223a3c:
    // 0x223a3c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x223a3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223a40: 0x530c0  sll         $a2, $a1, 3
    ctx->pc = 0x223a40u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x223a44: 0xc53821  addu        $a3, $a2, $a1
    ctx->pc = 0x223a44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x223a48: 0x72040  sll         $a0, $a3, 1
    ctx->pc = 0x223a48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x223a4c: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x223a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x223a50: 0x24a5eef0  addiu       $a1, $a1, -0x1110
    ctx->pc = 0x223a50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962928));
    // 0x223a54: 0xa44821  addu        $t1, $a1, $a0
    ctx->pc = 0x223a54u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x223a58: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x223a58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x223a5c: 0x84a70034  lh          $a3, 0x34($a1)
    ctx->pc = 0x223a5cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 52)));
    // 0x223a60: 0x7343c  dsll32      $a2, $a3, 16
    ctx->pc = 0x223a60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << (32 + 16));
    // 0x223a64: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x223a64u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x223a68: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x223a68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x223a6c: 0x64043  sra         $t0, $a2, 1
    ctx->pc = 0x223a6cu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 6), 1));
    // 0x223a70: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x223a70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223a74: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x223A74u;
    {
        const bool branch_taken_0x223a74 = (GPR_S64(ctx, 6) >= 0);
        if (branch_taken_0x223a74) {
            ctx->pc = 0x223A84u;
            goto label_223a84;
        }
    }
    ctx->pc = 0x223A7Cu;
    // 0x223a7c: 0x24c70001  addiu       $a3, $a2, 0x1
    ctx->pc = 0x223a7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x223a80: 0x72843  sra         $a1, $a3, 1
    ctx->pc = 0x223a80u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 7), 1));
label_223a84:
    // 0x223a84: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x223a84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223a88: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x223a88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x223a8c: 0x30c30003  andi        $v1, $a2, 0x3
    ctx->pc = 0x223a8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
    // 0x223a90: 0x4c10005  bgez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x223A90u;
    {
        const bool branch_taken_0x223a90 = (GPR_S64(ctx, 6) >= 0);
        if (branch_taken_0x223a90) {
            ctx->pc = 0x223AA8u;
            goto label_223aa8;
        }
    }
    ctx->pc = 0x223A98u;
    // 0x223a98: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x223A98u;
    {
        const bool branch_taken_0x223a98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x223a98) {
            ctx->pc = 0x223AA8u;
            goto label_223aa8;
        }
    }
    ctx->pc = 0x223AA0u;
    // 0x223aa0: 0x2466fffc  addiu       $a2, $v1, -0x4
    ctx->pc = 0x223aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x223aa4: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x223aa4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_223aa8:
    // 0x223aa8: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x223aa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223aac: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x223aacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x223ab0: 0x891821  addu        $v1, $a0, $t1
    ctx->pc = 0x223ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x223ab4: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x223ab4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x223ab8: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x223ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223abc: 0x84c30022  lh          $v1, 0x22($a2)
    ctx->pc = 0x223abcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 34)));
    // 0x223ac0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x223ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x223ac4: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x223ac4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x223ac8: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x223ac8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x223acc: 0x8ce60008  lw          $a2, 0x8($a3)
    ctx->pc = 0x223accu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x223ad0: 0xa4c5000a  sh          $a1, 0xA($a2)
    ctx->pc = 0x223ad0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x223ad4: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x223ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x223ad8: 0x84670034  lh          $a3, 0x34($v1)
    ctx->pc = 0x223ad8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x223adc: 0x72c3c  dsll32      $a1, $a3, 16
    ctx->pc = 0x223adcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) << (32 + 16));
    // 0x223ae0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x223ae0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x223ae4: 0x28a6001e  slti        $a2, $a1, 0x1E
    ctx->pc = 0x223ae4u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x223ae8: 0x14c0000e  bnez        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x223AE8u;
    {
        const bool branch_taken_0x223ae8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x223ae8) {
            ctx->pc = 0x223B24u;
            goto label_223b24;
        }
    }
    ctx->pc = 0x223AF0u;
    // 0x223af0: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x223af0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x223af4: 0xa4e00034  sh          $zero, 0x34($a3)
    ctx->pc = 0x223af4u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x223af8: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x223af8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223afc: 0x8c66006c  lw          $a2, 0x6C($v1)
    ctx->pc = 0x223afcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
    // 0x223b00: 0x8cc40008  lw          $a0, 0x8($a2)
    ctx->pc = 0x223b00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x223b04: 0xc08259c  jal         func_209670
    ctx->pc = 0x223B04u;
    SET_GPR_U32(ctx, 31, 0x223B0Cu);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x223B04u, 0x223B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223B0Cu;
label_223b0c:
    // 0x223b0c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x223b0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223b10: 0x24030042  addiu       $v1, $zero, 0x42
    ctx->pc = 0x223b10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x223b14: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x223b14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223b18: 0xa0830058  sb          $v1, 0x58($a0)
    ctx->pc = 0x223b18u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x223b1c: 0x100002ff  b           . + 4 + (0x2FF << 2)
    ctx->pc = 0x223B1Cu;
    {
        const bool branch_taken_0x223b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x223b1c) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x223B24u;
label_223b24:
    // 0x223b24: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x223b24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x223b28: 0x84a40034  lh          $a0, 0x34($a1)
    ctx->pc = 0x223b28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 52)));
    // 0x223b2c: 0x24870001  addiu       $a3, $a0, 0x1
    ctx->pc = 0x223b2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x223b30: 0xa4a70034  sh          $a3, 0x34($a1)
    ctx->pc = 0x223b30u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 52), (uint16_t)GPR_U32(ctx, 7));
    // 0x223b34: 0x100002f9  b           . + 4 + (0x2F9 << 2)
    ctx->pc = 0x223B34u;
    {
        const bool branch_taken_0x223b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x223b34) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x223B3Cu;
label_223b3c:
    // 0x223b3c: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x223b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223b40: 0x8486005c  lh          $a2, 0x5C($a0)
    ctx->pc = 0x223b40u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 92)));
    // 0x223b44: 0x62c3c  dsll32      $a1, $a2, 16
    ctx->pc = 0x223b44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) << (32 + 16));
    // 0x223b48: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x223b48u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x223b4c: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x223b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x223b50: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x223b50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x223b54: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x223b54u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x223b58: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x223b58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223b5c: 0x84620060  lh          $v0, 0x60($v1)
    ctx->pc = 0x223b5cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
    // 0x223b60: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x223b60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x223b64: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x223b64u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x223b68: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x223b68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x223b6c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x223b6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x223b70: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x223b70u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x223b74: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x223b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x223b78: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x223b78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223b7c: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x223b7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x223b80: 0x84470034  lh          $a3, 0x34($v0)
    ctx->pc = 0x223b80u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x223b84: 0xc0940e4  jal         func_250390
    ctx->pc = 0x223B84u;
    SET_GPR_U32(ctx, 31, 0x223B8Cu);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x223B84u, 0x223B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223B8Cu;
label_223b8c:
    // 0x223b8c: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x223b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223b90: 0xa4820006  sh          $v0, 0x6($a0)
    ctx->pc = 0x223b90u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x223b94: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x223b94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x223b98: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x223b98u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x223b9c: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x223b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223ba0: 0xa4440002  sh          $a0, 0x2($v0)
    ctx->pc = 0x223ba0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x223ba4: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x223ba4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x223ba8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x223ba8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x223bac: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x223bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223bb0: 0xa4440032  sh          $a0, 0x32($v0)
    ctx->pc = 0x223bb0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 50), (uint16_t)GPR_U32(ctx, 4));
    // 0x223bb4: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x223bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223bb8: 0x8464005e  lh          $a0, 0x5E($v1)
    ctx->pc = 0x223bb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 94)));
    // 0x223bbc: 0x4a43c  dsll32      $s4, $a0, 16
    ctx->pc = 0x223bbcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) << (32 + 16));
    // 0x223bc0: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x223bc0u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x223bc4: 0x141900  sll         $v1, $s4, 4
    ctx->pc = 0x223bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x223bc8: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x223bc8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x223bcc: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x223bccu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x223bd0: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x223bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223bd4: 0x84850062  lh          $a1, 0x62($a0)
    ctx->pc = 0x223bd4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 98)));
    // 0x223bd8: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x223bd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x223bdc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x223bdcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x223be0: 0x49900  sll         $s3, $a0, 4
    ctx->pc = 0x223be0u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x223be4: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x223be4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x223be8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x223be8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x223bec: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x223becu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x223bf0: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x223bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223bf4: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x223bf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223bf8: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x223bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x223bfc: 0x84e90034  lh          $t1, 0x34($a3)
    ctx->pc = 0x223bfcu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 52)));
    // 0x223c00: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x223c00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223c04: 0xc0940e4  jal         func_250390
    ctx->pc = 0x223C04u;
    SET_GPR_U32(ctx, 31, 0x223C0Cu);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x223C04u, 0x223C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223C0Cu;
label_223c0c:
    // 0x223c0c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x223c0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223c10: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x223c10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223c14: 0xa4a70008  sh          $a3, 0x8($a1)
    ctx->pc = 0x223c14u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 7));
    // 0x223c18: 0x71c3c  dsll32      $v1, $a3, 16
    ctx->pc = 0x223c18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << (32 + 16));
    // 0x223c1c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x223c1cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x223c20: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x223c20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223c24: 0xa4c30004  sh          $v1, 0x4($a2)
    ctx->pc = 0x223c24u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x223c28: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x223c28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x223c2c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x223c2cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x223c30: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x223c30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223c34: 0xa4830036  sh          $v1, 0x36($a0)
    ctx->pc = 0x223c34u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 54), (uint16_t)GPR_U32(ctx, 3));
    // 0x223c38: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x223c38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x223c3c: 0x84a30034  lh          $v1, 0x34($a1)
    ctx->pc = 0x223c3cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 52)));
    // 0x223c40: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x223c40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x223c44: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x223c44u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x223c48: 0x28d4003c  slti        $s4, $a2, 0x3C
    ctx->pc = 0x223c48u;
    SET_GPR_U64(ctx, 20, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x223c4c: 0x16800014  bnez        $s4, . + 4 + (0x14 << 2)
    ctx->pc = 0x223C4Cu;
    {
        const bool branch_taken_0x223c4c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x223c4c) {
            ctx->pc = 0x223CA0u;
            goto label_223ca0;
        }
    }
    ctx->pc = 0x223C54u;
    // 0x223c54: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x223c54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x223c58: 0xa4a00034  sh          $zero, 0x34($a1)
    ctx->pc = 0x223c58u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x223c5c: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x223c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223c60: 0x8c67006c  lw          $a3, 0x6C($v1)
    ctx->pc = 0x223c60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
    // 0x223c64: 0x8ce80008  lw          $t0, 0x8($a3)
    ctx->pc = 0x223c64u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x223c68: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x223c68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223c6c: 0xc082584  jal         func_209610
    ctx->pc = 0x223C6Cu;
    SET_GPR_U32(ctx, 31, 0x223C74u);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x223C6Cu, 0x223C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223C74u;
label_223c74:
    // 0x223c74: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x223c74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223c78: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x223c78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x223c7c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x223c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223c80: 0xc082538  jal         func_2094E0
    ctx->pc = 0x223C80u;
    SET_GPR_U32(ctx, 31, 0x223C88u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x223C80u, 0x223C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223C88u;
label_223c88:
    // 0x223c88: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x223c88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223c8c: 0x24050043  addiu       $a1, $zero, 0x43
    ctx->pc = 0x223c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x223c90: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x223c90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223c94: 0xa0850058  sb          $a1, 0x58($a0)
    ctx->pc = 0x223c94u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 88), (uint8_t)GPR_U32(ctx, 5));
    // 0x223c98: 0x100002a0  b           . + 4 + (0x2A0 << 2)
    ctx->pc = 0x223C98u;
    {
        const bool branch_taken_0x223c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x223c98) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x223CA0u;
label_223ca0:
    // 0x223ca0: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x223ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x223ca4: 0x84640034  lh          $a0, 0x34($v1)
    ctx->pc = 0x223ca4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x223ca8: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x223ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x223cac: 0xa4650034  sh          $a1, 0x34($v1)
    ctx->pc = 0x223cacu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 52), (uint16_t)GPR_U32(ctx, 5));
    // 0x223cb0: 0x1000029a  b           . + 4 + (0x29A << 2)
    ctx->pc = 0x223CB0u;
    {
        const bool branch_taken_0x223cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x223cb0) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x223CB8u;
label_223cb8:
    // 0x223cb8: 0x8fa800f0  lw          $t0, 0xF0($sp)
    ctx->pc = 0x223cb8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x223cbc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x223cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223cc0: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x223cc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x223cc4: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x223cc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223cc8: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x223cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x223ccc: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x223cccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223cd0: 0x85080034  lh          $t0, 0x34($t0)
    ctx->pc = 0x223cd0u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 52)));
    // 0x223cd4: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x223cd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223cd8: 0xc0940e4  jal         func_250390
    ctx->pc = 0x223CD8u;
    SET_GPR_U32(ctx, 31, 0x223CE0u);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x223CD8u, 0x223CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223CE0u;
label_223ce0:
    // 0x223ce0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x223ce0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223ce4: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x223ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223ce8: 0x8c94006c  lw          $s4, 0x6C($a0)
    ctx->pc = 0x223ce8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 108)));
    // 0x223cec: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x223cecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x223cf0: 0xa4660010  sh          $a2, 0x10($v1)
    ctx->pc = 0x223cf0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 16), (uint16_t)GPR_U32(ctx, 6));
    // 0x223cf4: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x223cf4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x223cf8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x223cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223cfc: 0x24151000  addiu       $s5, $zero, 0x1000
    ctx->pc = 0x223cfcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x223d00: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x223d00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223d04: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x223d04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x223d08: 0x84e70034  lh          $a3, 0x34($a3)
    ctx->pc = 0x223d08u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 52)));
    // 0x223d0c: 0xc0940e4  jal         func_250390
    ctx->pc = 0x223D0Cu;
    SET_GPR_U32(ctx, 31, 0x223D14u);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x223D0Cu, 0x223D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223D14u;
label_223d14:
    // 0x223d14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x223d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223d18: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x223d18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223d1c: 0x8ca6006c  lw          $a2, 0x6C($a1)
    ctx->pc = 0x223d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 108)));
    // 0x223d20: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x223d20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x223d24: 0xa4640012  sh          $a0, 0x12($v1)
    ctx->pc = 0x223d24u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 18), (uint16_t)GPR_U32(ctx, 4));
    // 0x223d28: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x223d28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x223d2c: 0x84850034  lh          $a1, 0x34($a0)
    ctx->pc = 0x223d2cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x223d30: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x223d30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x223d34: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x223d34u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x223d38: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x223d38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x223d3c: 0x3c045555  lui         $a0, 0x5555
    ctx->pc = 0x223d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21845 << 16));
    // 0x223d40: 0x34855556  ori         $a1, $a0, 0x5556
    ctx->pc = 0x223d40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21846);
    // 0x223d44: 0xa30018  mult        $zero, $a1, $v1
    ctx->pc = 0x223d44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x223d48: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x223d48u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x223d4c: 0x0  nop
    ctx->pc = 0x223d4cu;
    // NOP
    // 0x223d50: 0x2010  mfhi        $a0
    ctx->pc = 0x223d50u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x223d54: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x223d54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x223d58: 0x24140004  addiu       $s4, $zero, 0x4
    ctx->pc = 0x223d58u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x223d5c: 0x30a40003  andi        $a0, $a1, 0x3
    ctx->pc = 0x223d5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
    // 0x223d60: 0x4a10005  bgez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x223D60u;
    {
        const bool branch_taken_0x223d60 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x223d60) {
            ctx->pc = 0x223D78u;
            goto label_223d78;
        }
    }
    ctx->pc = 0x223D68u;
    // 0x223d68: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x223D68u;
    {
        const bool branch_taken_0x223d68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x223d68) {
            ctx->pc = 0x223D78u;
            goto label_223d78;
        }
    }
    ctx->pc = 0x223D70u;
    // 0x223d70: 0x2485fffc  addiu       $a1, $a0, -0x4
    ctx->pc = 0x223d70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x223d74: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x223d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_223d78:
    // 0x223d78: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x223d78u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223d7c: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x223d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x223d80: 0xa33021  addu        $a2, $a1, $v1
    ctx->pc = 0x223d80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x223d84: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x223d84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x223d88: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x223d88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x223d8c: 0x24a5eef0  addiu       $a1, $a1, -0x1110
    ctx->pc = 0x223d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962928));
    // 0x223d90: 0xa34021  addu        $t0, $a1, $v1
    ctx->pc = 0x223d90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x223d94: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x223d94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x223d98: 0x84860034  lh          $a2, 0x34($a0)
    ctx->pc = 0x223d98u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x223d9c: 0x6243c  dsll32      $a0, $a2, 16
    ctx->pc = 0x223d9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 16));
    // 0x223da0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x223da0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x223da4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x223da4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x223da8: 0x43843  sra         $a3, $a0, 1
    ctx->pc = 0x223da8u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 4), 1));
    // 0x223dac: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x223dacu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223db0: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x223DB0u;
    {
        const bool branch_taken_0x223db0 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x223db0) {
            ctx->pc = 0x223DC0u;
            goto label_223dc0;
        }
    }
    ctx->pc = 0x223DB8u;
    // 0x223db8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x223db8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x223dbc: 0x41843  sra         $v1, $a0, 1
    ctx->pc = 0x223dbcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
label_223dc0:
    // 0x223dc0: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x223dc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223dc4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x223dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x223dc8: 0x30e50003  andi        $a1, $a3, 0x3
    ctx->pc = 0x223dc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
    // 0x223dcc: 0x4e10005  bgez        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x223DCCu;
    {
        const bool branch_taken_0x223dcc = (GPR_S64(ctx, 7) >= 0);
        if (branch_taken_0x223dcc) {
            ctx->pc = 0x223DE4u;
            goto label_223de4;
        }
    }
    ctx->pc = 0x223DD4u;
    // 0x223dd4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x223DD4u;
    {
        const bool branch_taken_0x223dd4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x223dd4) {
            ctx->pc = 0x223DE4u;
            goto label_223de4;
        }
    }
    ctx->pc = 0x223DDCu;
    // 0x223ddc: 0x24a6fffc  addiu       $a2, $a1, -0x4
    ctx->pc = 0x223ddcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
    // 0x223de0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x223de0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_223de4:
    // 0x223de4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x223de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223de8: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x223de8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x223dec: 0xa82021  addu        $a0, $a1, $t0
    ctx->pc = 0x223decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x223df0: 0x84860000  lh          $a2, 0x0($a0)
    ctx->pc = 0x223df0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x223df4: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x223df4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223df8: 0x84a40022  lh          $a0, 0x22($a1)
    ctx->pc = 0x223df8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 34)));
    // 0x223dfc: 0x862821  addu        $a1, $a0, $a2
    ctx->pc = 0x223dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x223e00: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x223e00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x223e04: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x223e04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x223e08: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x223e08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x223e0c: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x223e0cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x223e10: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x223e10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x223e14: 0x84640034  lh          $a0, 0x34($v1)
    ctx->pc = 0x223e14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x223e18: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x223e18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x223e1c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x223e1cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x223e20: 0x28a3001e  slti        $v1, $a1, 0x1E
    ctx->pc = 0x223e20u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x223e24: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x223E24u;
    {
        const bool branch_taken_0x223e24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x223e24) {
            ctx->pc = 0x223E70u;
            goto label_223e70;
        }
    }
    ctx->pc = 0x223E2Cu;
    // 0x223e2c: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x223e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x223e30: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x223e30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223e34: 0x8ca3006c  lw          $v1, 0x6C($a1)
    ctx->pc = 0x223e34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 108)));
    // 0x223e38: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x223e38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x223e3c: 0xa4c40010  sh          $a0, 0x10($a2)
    ctx->pc = 0x223e3cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x223e40: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x223e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x223e44: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x223e44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223e48: 0x8c66006c  lw          $a2, 0x6C($v1)
    ctx->pc = 0x223e48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
    // 0x223e4c: 0x8cc40008  lw          $a0, 0x8($a2)
    ctx->pc = 0x223e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x223e50: 0xa4850012  sh          $a1, 0x12($a0)
    ctx->pc = 0x223e50u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 18), (uint16_t)GPR_U32(ctx, 5));
    // 0x223e54: 0x24060044  addiu       $a2, $zero, 0x44
    ctx->pc = 0x223e54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x223e58: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x223e58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223e5c: 0xa0a60058  sb          $a2, 0x58($a1)
    ctx->pc = 0x223e5cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 88), (uint8_t)GPR_U32(ctx, 6));
    // 0x223e60: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x223e60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223e64: 0xa460006a  sh          $zero, 0x6A($v1)
    ctx->pc = 0x223e64u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 106), (uint16_t)GPR_U32(ctx, 0));
    // 0x223e68: 0x1000022c  b           . + 4 + (0x22C << 2)
    ctx->pc = 0x223E68u;
    {
        const bool branch_taken_0x223e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x223e68) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x223E70u;
label_223e70:
    // 0x223e70: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x223e70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x223e74: 0x84a70034  lh          $a3, 0x34($a1)
    ctx->pc = 0x223e74u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 52)));
    // 0x223e78: 0x24e40001  addiu       $a0, $a3, 0x1
    ctx->pc = 0x223e78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x223e7c: 0xa4a40034  sh          $a0, 0x34($a1)
    ctx->pc = 0x223e7cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 52), (uint16_t)GPR_U32(ctx, 4));
    // 0x223e80: 0x10000226  b           . + 4 + (0x226 << 2)
    ctx->pc = 0x223E80u;
    {
        const bool branch_taken_0x223e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x223e80) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x223E88u;
label_223e88:
    // 0x223e88: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x223e88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223e8c: 0x84a60060  lh          $a2, 0x60($a1)
    ctx->pc = 0x223e8cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 96)));
    // 0x223e90: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x223e90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223e94: 0xa466000a  sh          $a2, 0xA($v1)
    ctx->pc = 0x223e94u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 6));
    // 0x223e98: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x223e98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223e9c: 0x84850062  lh          $a1, 0x62($a0)
    ctx->pc = 0x223e9cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 98)));
    // 0x223ea0: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x223ea0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223ea4: 0xa4c5000c  sh          $a1, 0xC($a2)
    ctx->pc = 0x223ea4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 12), (uint16_t)GPR_U32(ctx, 5));
    // 0x223ea8: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x223ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x223eac: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x223eacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223eb0: 0xa464005c  sh          $a0, 0x5C($v1)
    ctx->pc = 0x223eb0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 92), (uint16_t)GPR_U32(ctx, 4));
    // 0x223eb4: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x223eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x223eb8: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x223eb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223ebc: 0xa4c5005e  sh          $a1, 0x5E($a2)
    ctx->pc = 0x223ebcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 94), (uint16_t)GPR_U32(ctx, 5));
    // 0x223ec0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x223ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223ec4: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x223ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223ec8: 0xa0a30058  sb          $v1, 0x58($a1)
    ctx->pc = 0x223ec8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x223ecc: 0x10000213  b           . + 4 + (0x213 << 2)
    ctx->pc = 0x223ECCu;
    {
        const bool branch_taken_0x223ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x223ecc) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x223ED4u;
label_223ed4:
    // 0x223ed4: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x223ed4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223ed8: 0x84c3004c  lh          $v1, 0x4C($a2)
    ctx->pc = 0x223ed8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 76)));
    // 0x223edc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x223edcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x223ee0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x223ee0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x223ee4: 0x18600006  blez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x223EE4u;
    {
        const bool branch_taken_0x223ee4 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x223ee4) {
            ctx->pc = 0x223F00u;
            goto label_223f00;
        }
    }
    ctx->pc = 0x223EECu;
    // 0x223eec: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x223eecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223ef0: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x223ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223ef4: 0xa0a70058  sb          $a3, 0x58($a1)
    ctx->pc = 0x223ef4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 88), (uint8_t)GPR_U32(ctx, 7));
    // 0x223ef8: 0x10000208  b           . + 4 + (0x208 << 2)
    ctx->pc = 0x223EF8u;
    {
        const bool branch_taken_0x223ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x223ef8) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x223F00u;
label_223f00:
    // 0x223f00: 0x24060017  addiu       $a2, $zero, 0x17
    ctx->pc = 0x223f00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x223f04: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x223f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223f08: 0xc08256c  jal         func_2095B0
    ctx->pc = 0x223F08u;
    SET_GPR_U32(ctx, 31, 0x223F10u);
    ctx->pc = 0x2095B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2095B0u, 0x223F08u, 0x223F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223F10u;
label_223f10:
    // 0x223f10: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x223f10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223f14: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x223f14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223f18: 0x90a30058  lbu         $v1, 0x58($a1)
    ctx->pc = 0x223f18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 88)));
    // 0x223f1c: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x223f1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x223f20: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x223f20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x223f24: 0x14c7000f  bne         $a2, $a3, . + 4 + (0xF << 2)
    ctx->pc = 0x223F24u;
    {
        const bool branch_taken_0x223f24 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 7));
        if (branch_taken_0x223f24) {
            ctx->pc = 0x223F64u;
            goto label_223f64;
        }
    }
    ctx->pc = 0x223F2Cu;
    // 0x223f2c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x223f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223f30: 0xa2040054  sb          $a0, 0x54($s0)
    ctx->pc = 0x223f30u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 84), (uint8_t)GPR_U32(ctx, 4));
    // 0x223f34: 0x240300f0  addiu       $v1, $zero, 0xF0
    ctx->pc = 0x223f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x223f38: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x223f38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223f3c: 0xa0c30058  sb          $v1, 0x58($a2)
    ctx->pc = 0x223f3cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x223f40: 0x24070053  addiu       $a3, $zero, 0x53
    ctx->pc = 0x223f40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x223f44: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x223f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223f48: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x223f48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x223f4c: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x223f4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223f50: 0xc082548  jal         func_209520
    ctx->pc = 0x223F50u;
    SET_GPR_U32(ctx, 31, 0x223F58u);
    ctx->pc = 0x209520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209520u, 0x223F50u, 0x223F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223F58u;
label_223f58:
    // 0x223f58: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x223f58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223f5c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x223F5Cu;
    {
        const bool branch_taken_0x223f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x223f5c) {
            ctx->pc = 0x223FA4u;
            goto label_223fa4;
        }
    }
    ctx->pc = 0x223F64u;
label_223f64:
    // 0x223f64: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x223f64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223f68: 0x90c70058  lbu         $a3, 0x58($a2)
    ctx->pc = 0x223f68u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 88)));
    // 0x223f6c: 0x30e300ff  andi        $v1, $a3, 0xFF
    ctx->pc = 0x223f6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x223f70: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x223f70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x223f74: 0x1464000b  bne         $v1, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x223F74u;
    {
        const bool branch_taken_0x223f74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x223f74) {
            ctx->pc = 0x223FA4u;
            goto label_223fa4;
        }
    }
    ctx->pc = 0x223F7Cu;
    // 0x223f7c: 0x240300f1  addiu       $v1, $zero, 0xF1
    ctx->pc = 0x223f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 241));
    // 0x223f80: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x223f80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223f84: 0xa0e30058  sb          $v1, 0x58($a3)
    ctx->pc = 0x223f84u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x223f88: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x223f88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223f8c: 0xa2060054  sb          $a2, 0x54($s0)
    ctx->pc = 0x223f8cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 84), (uint8_t)GPR_U32(ctx, 6));
    // 0x223f90: 0x2404004d  addiu       $a0, $zero, 0x4D
    ctx->pc = 0x223f90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x223f94: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x223f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x223f98: 0xc082548  jal         func_209520
    ctx->pc = 0x223F98u;
    SET_GPR_U32(ctx, 31, 0x223FA0u);
    ctx->pc = 0x209520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209520u, 0x223F98u, 0x223FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223FA0u;
label_223fa0:
    // 0x223fa0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x223fa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_223fa4:
    // 0x223fa4: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x223fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x223fa8: 0xa4a00032  sh          $zero, 0x32($a1)
    ctx->pc = 0x223fa8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 50), (uint16_t)GPR_U32(ctx, 0));
    // 0x223fac: 0x100001db  b           . + 4 + (0x1DB << 2)
    ctx->pc = 0x223FACu;
    {
        const bool branch_taken_0x223fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x223fac) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x223FB4u;
label_223fb4:
    // 0x223fb4: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x223fb4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223fb8: 0x90e40058  lbu         $a0, 0x58($a3)
    ctx->pc = 0x223fb8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 88)));
    // 0x223fbc: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x223fbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x223fc0: 0x240600f0  addiu       $a2, $zero, 0xF0
    ctx->pc = 0x223fc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x223fc4: 0x14a6000c  bne         $a1, $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x223FC4u;
    {
        const bool branch_taken_0x223fc4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x223fc4) {
            ctx->pc = 0x223FF8u;
            goto label_223ff8;
        }
    }
    ctx->pc = 0x223FCCu;
    // 0x223fcc: 0x240700f0  addiu       $a3, $zero, 0xF0
    ctx->pc = 0x223fccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x223fd0: 0x8fa800f0  lw          $t0, 0xF0($sp)
    ctx->pc = 0x223fd0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x223fd4: 0xa507002c  sh          $a3, 0x2C($t0)
    ctx->pc = 0x223fd4u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 44), (uint16_t)GPR_U32(ctx, 7));
    // 0x223fd8: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x223fd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223fdc: 0xa4c0001e  sh          $zero, 0x1E($a2)
    ctx->pc = 0x223fdcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x223fe0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x223fe0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x223fe4: 0x8425efd0  lh          $a1, -0x1030($at)
    ctx->pc = 0x223fe4u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x26EFD0u));
    // 0x223fe8: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x223fe8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x223fec: 0xa4c5002e  sh          $a1, 0x2E($a2)
    ctx->pc = 0x223fecu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 46), (uint16_t)GPR_U32(ctx, 5));
    // 0x223ff0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x223FF0u;
    {
        const bool branch_taken_0x223ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x223ff0) {
            ctx->pc = 0x224030u;
            goto label_224030;
        }
    }
    ctx->pc = 0x223FF8u;
label_223ff8:
    // 0x223ff8: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x223ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x223ffc: 0x90650058  lbu         $a1, 0x58($v1)
    ctx->pc = 0x223ffcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x224000: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x224000u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x224004: 0x241500f1  addiu       $s5, $zero, 0xF1
    ctx->pc = 0x224004u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 241));
    // 0x224008: 0x14b50009  bne         $a1, $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x224008u;
    {
        const bool branch_taken_0x224008 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 21));
        if (branch_taken_0x224008) {
            ctx->pc = 0x224030u;
            goto label_224030;
        }
    }
    ctx->pc = 0x224010u;
    // 0x224010: 0x240700f1  addiu       $a3, $zero, 0xF1
    ctx->pc = 0x224010u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 241));
    // 0x224014: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x224014u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x224018: 0xa4c7002c  sh          $a3, 0x2C($a2)
    ctx->pc = 0x224018u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 44), (uint16_t)GPR_U32(ctx, 7));
    // 0x22401c: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x22401cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x224020: 0xa460001e  sh          $zero, 0x1E($v1)
    ctx->pc = 0x224020u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x224024: 0x87848928  lh          $a0, -0x76D8($gp)
    ctx->pc = 0x224024u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936872)));
    // 0x224028: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x224028u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x22402c: 0xa4a4002e  sh          $a0, 0x2E($a1)
    ctx->pc = 0x22402cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 46), (uint16_t)GPR_U32(ctx, 4));
label_224030:
    // 0x224030: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x224030u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x224034: 0xa4800030  sh          $zero, 0x30($a0)
    ctx->pc = 0x224034u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x224038: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x224038u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x22403c: 0xa4e00032  sh          $zero, 0x32($a3)
    ctx->pc = 0x22403cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 50), (uint16_t)GPR_U32(ctx, 0));
    // 0x224040: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x224040u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x224044: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x224044u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x224048: 0xa0860058  sb          $a2, 0x58($a0)
    ctx->pc = 0x224048u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 88), (uint8_t)GPR_U32(ctx, 6));
    // 0x22404c: 0x100001b3  b           . + 4 + (0x1B3 << 2)
    ctx->pc = 0x22404Cu;
    {
        const bool branch_taken_0x22404c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22404c) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x224054u;
label_224054:
    // 0x224054: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x224054u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x224058: 0x84a7002c  lh          $a3, 0x2C($a1)
    ctx->pc = 0x224058u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x22405c: 0x7243c  dsll32      $a0, $a3, 16
    ctx->pc = 0x22405cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (32 + 16));
    // 0x224060: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x224060u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x224064: 0x240600f0  addiu       $a2, $zero, 0xF0
    ctx->pc = 0x224064u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x224068: 0x14860072  bne         $a0, $a2, . + 4 + (0x72 << 2)
    ctx->pc = 0x224068u;
    {
        const bool branch_taken_0x224068 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        if (branch_taken_0x224068) {
            ctx->pc = 0x224234u;
            goto label_224234;
        }
    }
    ctx->pc = 0x224070u;
    // 0x224070: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x224070u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x224074: 0x84a7001e  lh          $a3, 0x1E($a1)
    ctx->pc = 0x224074u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 30)));
    // 0x224078: 0x7243c  dsll32      $a0, $a3, 16
    ctx->pc = 0x224078u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (32 + 16));
    // 0x22407c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22407cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x224080: 0x43840  sll         $a3, $a0, 1
    ctx->pc = 0x224080u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x224084: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x224084u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x224088: 0x24a5efb0  addiu       $a1, $a1, -0x1050
    ctx->pc = 0x224088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963120));
    // 0x22408c: 0xa73021  addu        $a2, $a1, $a3
    ctx->pc = 0x22408cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x224090: 0x84c70000  lh          $a3, 0x0($a2)
    ctx->pc = 0x224090u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x224094: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x224094u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x224098: 0x84850022  lh          $a1, 0x22($a0)
    ctx->pc = 0x224098u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 34)));
    // 0x22409c: 0xa74821  addu        $t1, $a1, $a3
    ctx->pc = 0x22409cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x2240a0: 0x3125ffff  andi        $a1, $t1, 0xFFFF
    ctx->pc = 0x2240a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x2240a4: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x2240a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2240a8: 0x8ce60008  lw          $a2, 0x8($a3)
    ctx->pc = 0x2240a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x2240ac: 0xa4c5000a  sh          $a1, 0xA($a2)
    ctx->pc = 0x2240acu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x2240b0: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x2240b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2240b4: 0x8485002e  lh          $a1, 0x2E($a0)
    ctx->pc = 0x2240b4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x2240b8: 0x5443c  dsll32      $t0, $a1, 16
    ctx->pc = 0x2240b8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2240bc: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x2240bcu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x2240c0: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x2240c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2240c4: 0x84e50030  lh          $a1, 0x30($a3)
    ctx->pc = 0x2240c4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 48)));
    // 0x2240c8: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x2240c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2240cc: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x2240ccu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x2240d0: 0x106082a  slt         $at, $t0, $a2
    ctx->pc = 0x2240d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x2240d4: 0x1020009b  beqz        $at, . + 4 + (0x9B << 2)
    ctx->pc = 0x2240D4u;
    {
        const bool branch_taken_0x2240d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2240d4) {
            ctx->pc = 0x224344u;
            goto label_224344;
        }
    }
    ctx->pc = 0x2240DCu;
    // 0x2240dc: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x2240dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2240e0: 0xa4e00030  sh          $zero, 0x30($a3)
    ctx->pc = 0x2240e0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x2240e4: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x2240e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2240e8: 0x8466001e  lh          $a2, 0x1E($v1)
    ctx->pc = 0x2240e8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x2240ec: 0x24c50001  addiu       $a1, $a2, 0x1
    ctx->pc = 0x2240ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2240f0: 0xa465001e  sh          $a1, 0x1E($v1)
    ctx->pc = 0x2240f0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 30), (uint16_t)GPR_U32(ctx, 5));
    // 0x2240f4: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x2240f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2240f8: 0x8483001e  lh          $v1, 0x1E($a0)
    ctx->pc = 0x2240f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x2240fc: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2240fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x224100: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x224100u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x224104: 0x28860007  slti        $a2, $a0, 0x7
    ctx->pc = 0x224104u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x224108: 0x14c0001e  bnez        $a2, . + 4 + (0x1E << 2)
    ctx->pc = 0x224108u;
    {
        const bool branch_taken_0x224108 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x224108) {
            ctx->pc = 0x224184u;
            goto label_224184;
        }
    }
    ctx->pc = 0x224110u;
    // 0x224110: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x224110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x224114: 0x8464001e  lh          $a0, 0x1E($v1)
    ctx->pc = 0x224114u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x224118: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x224118u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22411c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22411cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x224120: 0x28a1000a  slti        $at, $a1, 0xA
    ctx->pc = 0x224120u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x224124: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x224124u;
    {
        const bool branch_taken_0x224124 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x224124) {
            ctx->pc = 0x224184u;
            goto label_224184;
        }
    }
    ctx->pc = 0x22412Cu;
    // 0x22412c: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x22412cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x224130: 0x84e6001e  lh          $a2, 0x1E($a3)
    ctx->pc = 0x224130u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 30)));
    // 0x224134: 0x61c3c  dsll32      $v1, $a2, 16
    ctx->pc = 0x224134u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 16));
    // 0x224138: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x224138u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22413c: 0x33840  sll         $a3, $v1, 1
    ctx->pc = 0x22413cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x224140: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x224140u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x224144: 0x24a5efd0  addiu       $a1, $a1, -0x1030
    ctx->pc = 0x224144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963152));
    // 0x224148: 0xa73021  addu        $a2, $a1, $a3
    ctx->pc = 0x224148u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x22414c: 0x84c70000  lh          $a3, 0x0($a2)
    ctx->pc = 0x22414cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x224150: 0x71c3c  dsll32      $v1, $a3, 16
    ctx->pc = 0x224150u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << (32 + 16));
    // 0x224154: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x224154u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x224158: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x224158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22415c: 0xc082328  jal         func_208CA0
    ctx->pc = 0x22415Cu;
    SET_GPR_U32(ctx, 31, 0x224164u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x22415Cu, 0x224164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224164u;
label_224164:
    // 0x224164: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x224164u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224168: 0x24c40001  addiu       $a0, $a2, 0x1
    ctx->pc = 0x224168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x22416c: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x22416cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x224170: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x224170u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x224174: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x224174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x224178: 0xa465002e  sh          $a1, 0x2E($v1)
    ctx->pc = 0x224178u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 5));
    // 0x22417c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x22417Cu;
    {
        const bool branch_taken_0x22417c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22417c) {
            ctx->pc = 0x2241B0u;
            goto label_2241b0;
        }
    }
    ctx->pc = 0x224184u;
label_224184:
    // 0x224184: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x224184u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x224188: 0x8485001e  lh          $a1, 0x1E($a0)
    ctx->pc = 0x224188u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x22418c: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x22418cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x224190: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x224190u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x224194: 0x43840  sll         $a3, $a0, 1
    ctx->pc = 0x224194u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x224198: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x224198u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x22419c: 0x2484efd0  addiu       $a0, $a0, -0x1030
    ctx->pc = 0x22419cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963152));
    // 0x2241a0: 0x873021  addu        $a2, $a0, $a3
    ctx->pc = 0x2241a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x2241a4: 0x84c50000  lh          $a1, 0x0($a2)
    ctx->pc = 0x2241a4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2241a8: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x2241a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2241ac: 0xa485002e  sh          $a1, 0x2E($a0)
    ctx->pc = 0x2241acu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 5));
label_2241b0:
    // 0x2241b0: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x2241b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2241b4: 0x8464002e  lh          $a0, 0x2E($v1)
    ctx->pc = 0x2241b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x2241b8: 0x4a43c  dsll32      $s4, $a0, 16
    ctx->pc = 0x2241b8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2241bc: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x2241bcu;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x2241c0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2241c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2241c4: 0x1683005f  bne         $s4, $v1, . + 4 + (0x5F << 2)
    ctx->pc = 0x2241C4u;
    {
        const bool branch_taken_0x2241c4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 3));
        if (branch_taken_0x2241c4) {
            ctx->pc = 0x224344u;
            goto label_224344;
        }
    }
    ctx->pc = 0x2241CCu;
    // 0x2241cc: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x2241ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2241d0: 0x84c4001e  lh          $a0, 0x1E($a2)
    ctx->pc = 0x2241d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 30)));
    // 0x2241d4: 0x2485fffd  addiu       $a1, $a0, -0x3
    ctx->pc = 0x2241d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967293));
    // 0x2241d8: 0xa4c5001e  sh          $a1, 0x1E($a2)
    ctx->pc = 0x2241d8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 30), (uint16_t)GPR_U32(ctx, 5));
    // 0x2241dc: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x2241dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2241e0: 0x8493001e  lh          $s3, 0x1E($a0)
    ctx->pc = 0x2241e0u;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x2241e4: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x2241e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x2241e8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2241e8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2241ec: 0x33840  sll         $a3, $v1, 1
    ctx->pc = 0x2241ecu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2241f0: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x2241f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
    // 0x2241f4: 0x24c6efd0  addiu       $a2, $a2, -0x1030
    ctx->pc = 0x2241f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963152));
    // 0x2241f8: 0xc74821  addu        $t1, $a2, $a3
    ctx->pc = 0x2241f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2241fc: 0x85270000  lh          $a3, 0x0($t1)
    ctx->pc = 0x2241fcu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x224200: 0x72c3c  dsll32      $a1, $a3, 16
    ctx->pc = 0x224200u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) << (32 + 16));
    // 0x224204: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x224204u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x224208: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x224208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22420c: 0xc082328  jal         func_208CA0
    ctx->pc = 0x22420Cu;
    SET_GPR_U32(ctx, 31, 0x224214u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x22420Cu, 0x224214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224214u;
label_224214:
    // 0x224214: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x224214u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224218: 0x24660001  addiu       $a2, $v1, 0x1
    ctx->pc = 0x224218u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x22421c: 0x61c3c  dsll32      $v1, $a2, 16
    ctx->pc = 0x22421cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 16));
    // 0x224220: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x224220u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x224224: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x224224u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x224228: 0xa483002e  sh          $v1, 0x2E($a0)
    ctx->pc = 0x224228u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 3));
    // 0x22422c: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x22422Cu;
    {
        const bool branch_taken_0x22422c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22422c) {
            ctx->pc = 0x224344u;
            goto label_224344;
        }
    }
    ctx->pc = 0x224234u;
label_224234:
    // 0x224234: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x224234u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x224238: 0x84a3002c  lh          $v1, 0x2C($a1)
    ctx->pc = 0x224238u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x22423c: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x22423cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x224240: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x224240u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x224244: 0x241400f1  addiu       $s4, $zero, 0xF1
    ctx->pc = 0x224244u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 241));
    // 0x224248: 0x14d4003e  bne         $a2, $s4, . + 4 + (0x3E << 2)
    ctx->pc = 0x224248u;
    {
        const bool branch_taken_0x224248 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 20));
        if (branch_taken_0x224248) {
            ctx->pc = 0x224344u;
            goto label_224344;
        }
    }
    ctx->pc = 0x224250u;
    // 0x224250: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x224250u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x224254: 0x84a3001e  lh          $v1, 0x1E($a1)
    ctx->pc = 0x224254u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 30)));
    // 0x224258: 0x33c3c  dsll32      $a3, $v1, 16
    ctx->pc = 0x224258u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22425c: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x22425cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x224260: 0x74040  sll         $t0, $a3, 1
    ctx->pc = 0x224260u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x224264: 0x27868918  addiu       $a2, $gp, -0x76E8
    ctx->pc = 0x224264u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936856));
    // 0x224268: 0xc81821  addu        $v1, $a2, $t0
    ctx->pc = 0x224268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x22426c: 0x84670000  lh          $a3, 0x0($v1)
    ctx->pc = 0x22426cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x224270: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x224270u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x224274: 0x84a40022  lh          $a0, 0x22($a1)
    ctx->pc = 0x224274u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 34)));
    // 0x224278: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x224278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x22427c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x22427cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x224280: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x224280u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x224284: 0x8ca80008  lw          $t0, 0x8($a1)
    ctx->pc = 0x224284u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x224288: 0xa504000a  sh          $a0, 0xA($t0)
    ctx->pc = 0x224288u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x22428c: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x22428cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x224290: 0x8487002e  lh          $a3, 0x2E($a0)
    ctx->pc = 0x224290u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x224294: 0x71c3c  dsll32      $v1, $a3, 16
    ctx->pc = 0x224294u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << (32 + 16));
    // 0x224298: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x224298u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22429c: 0x8fa800f0  lw          $t0, 0xF0($sp)
    ctx->pc = 0x22429cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2242a0: 0x85060030  lh          $a2, 0x30($t0)
    ctx->pc = 0x2242a0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 48)));
    // 0x2242a4: 0x6243c  dsll32      $a0, $a2, 16
    ctx->pc = 0x2242a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 16));
    // 0x2242a8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2242a8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2242ac: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x2242acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2242b0: 0x10200024  beqz        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x2242B0u;
    {
        const bool branch_taken_0x2242b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2242b0) {
            ctx->pc = 0x224344u;
            goto label_224344;
        }
    }
    ctx->pc = 0x2242B8u;
    // 0x2242b8: 0x8fb400f0  lw          $s4, 0xF0($sp)
    ctx->pc = 0x2242b8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2242bc: 0xa6800030  sh          $zero, 0x30($s4)
    ctx->pc = 0x2242bcu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x2242c0: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x2242c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2242c4: 0x8467001e  lh          $a3, 0x1E($v1)
    ctx->pc = 0x2242c4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x2242c8: 0x24e40001  addiu       $a0, $a3, 0x1
    ctx->pc = 0x2242c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2242cc: 0xa464001e  sh          $a0, 0x1E($v1)
    ctx->pc = 0x2242ccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 30), (uint16_t)GPR_U32(ctx, 4));
    // 0x2242d0: 0x8e150150  lw          $s5, 0x150($s0)
    ctx->pc = 0x2242d0u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2242d4: 0x86a6001e  lh          $a2, 0x1E($s5)
    ctx->pc = 0x2242d4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 30)));
    // 0x2242d8: 0x63c3c  dsll32      $a3, $a2, 16
    ctx->pc = 0x2242d8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) << (32 + 16));
    // 0x2242dc: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x2242dcu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x2242e0: 0x72040  sll         $a0, $a3, 1
    ctx->pc = 0x2242e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x2242e4: 0x27858928  addiu       $a1, $gp, -0x76D8
    ctx->pc = 0x2242e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936872));
    // 0x2242e8: 0xa43021  addu        $a2, $a1, $a0
    ctx->pc = 0x2242e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2242ec: 0x84c30000  lh          $v1, 0x0($a2)
    ctx->pc = 0x2242ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2242f0: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x2242f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2242f4: 0xa483002e  sh          $v1, 0x2E($a0)
    ctx->pc = 0x2242f4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 3));
    // 0x2242f8: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x2242f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2242fc: 0x84a3002e  lh          $v1, 0x2E($a1)
    ctx->pc = 0x2242fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 46)));
    // 0x224300: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x224300u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x224304: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x224304u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x224308: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x224308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22430c: 0x1485000d  bne         $a0, $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x22430Cu;
    {
        const bool branch_taken_0x22430c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x22430c) {
            ctx->pc = 0x224344u;
            goto label_224344;
        }
    }
    ctx->pc = 0x224314u;
    // 0x224314: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x224314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x224318: 0xa480001e  sh          $zero, 0x1E($a0)
    ctx->pc = 0x224318u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x22431c: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x22431cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x224320: 0x8464001e  lh          $a0, 0x1E($v1)
    ctx->pc = 0x224320u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x224324: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x224324u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x224328: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x224328u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22432c: 0x5a040  sll         $s4, $a1, 1
    ctx->pc = 0x22432cu;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x224330: 0x27848928  addiu       $a0, $gp, -0x76D8
    ctx->pc = 0x224330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936872));
    // 0x224334: 0x942821  addu        $a1, $a0, $s4
    ctx->pc = 0x224334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x224338: 0x84a30000  lh          $v1, 0x0($a1)
    ctx->pc = 0x224338u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x22433c: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x22433cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x224340: 0xa4a3002e  sh          $v1, 0x2E($a1)
    ctx->pc = 0x224340u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 46), (uint16_t)GPR_U32(ctx, 3));
label_224344:
    // 0x224344: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x224344u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x224348: 0x84c30030  lh          $v1, 0x30($a2)
    ctx->pc = 0x224348u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x22434c: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x22434cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x224350: 0xa4c50030  sh          $a1, 0x30($a2)
    ctx->pc = 0x224350u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x224354: 0x8fa800f0  lw          $t0, 0xF0($sp)
    ctx->pc = 0x224354u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x224358: 0x85040032  lh          $a0, 0x32($t0)
    ctx->pc = 0x224358u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 50)));
    // 0x22435c: 0x24860001  addiu       $a2, $a0, 0x1
    ctx->pc = 0x22435cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x224360: 0xa5060032  sh          $a2, 0x32($t0)
    ctx->pc = 0x224360u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 50), (uint16_t)GPR_U32(ctx, 6));
    // 0x224364: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x224364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x224368: 0x84850032  lh          $a1, 0x32($a0)
    ctx->pc = 0x224368u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 50)));
    // 0x22436c: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x22436cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x224370: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x224370u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x224374: 0x28610079  slti        $at, $v1, 0x79
    ctx->pc = 0x224374u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)121) ? 1 : 0);
    // 0x224378: 0x142000e8  bnez        $at, . + 4 + (0xE8 << 2)
    ctx->pc = 0x224378u;
    {
        const bool branch_taken_0x224378 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x224378) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x224380u;
    // 0x224380: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x224380u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x224384: 0xa4e0002c  sh          $zero, 0x2C($a3)
    ctx->pc = 0x224384u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 44), (uint16_t)GPR_U32(ctx, 0));
    // 0x224388: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x224388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x22438c: 0xa480002e  sh          $zero, 0x2E($a0)
    ctx->pc = 0x22438cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x224390: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x224390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x224394: 0xa4600030  sh          $zero, 0x30($v1)
    ctx->pc = 0x224394u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x224398: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x224398u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x22439c: 0xa4e00032  sh          $zero, 0x32($a3)
    ctx->pc = 0x22439cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 50), (uint16_t)GPR_U32(ctx, 0));
    // 0x2243a0: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x2243a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2243a4: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x2243a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2243a8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2243a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2243ac: 0xc08259c  jal         func_209670
    ctx->pc = 0x2243ACu;
    SET_GPR_U32(ctx, 31, 0x2243B4u);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x2243ACu, 0x2243B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2243B4u;
label_2243b4:
    // 0x2243b4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2243b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2243b8: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x2243b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2243bc: 0x8c850070  lw          $a1, 0x70($a0)
    ctx->pc = 0x2243bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 112)));
    // 0x2243c0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2243c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2243c4: 0xc08259c  jal         func_209670
    ctx->pc = 0x2243C4u;
    SET_GPR_U32(ctx, 31, 0x2243CCu);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x2243C4u, 0x2243CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2243CCu;
label_2243cc:
    // 0x2243cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2243ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2243d0: 0x16343c  dsll32      $a2, $s6, 16
    ctx->pc = 0x2243d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 22) << (32 + 16));
    // 0x2243d4: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x2243d4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x2243d8: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x2243d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2243dc: 0x10c50002  beq         $a2, $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2243DCu;
    {
        const bool branch_taken_0x2243dc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x2243dc) {
            ctx->pc = 0x2243E8u;
            goto label_2243e8;
        }
    }
    ctx->pc = 0x2243E4u;
    // 0x2243e4: 0xa2160034  sb          $s6, 0x34($s0)
    ctx->pc = 0x2243e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 52), (uint8_t)GPR_U32(ctx, 22));
label_2243e8:
    // 0x2243e8: 0x1e243c  dsll32      $a0, $fp, 16
    ctx->pc = 0x2243e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) << (32 + 16));
    // 0x2243ec: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2243ecu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2243f0: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x2243f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2243f4: 0x10850002  beq         $a0, $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2243F4u;
    {
        const bool branch_taken_0x2243f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x2243f4) {
            ctx->pc = 0x224400u;
            goto label_224400;
        }
    }
    ctx->pc = 0x2243FCu;
    // 0x2243fc: 0xa21e0033  sb          $fp, 0x33($s0)
    ctx->pc = 0x2243fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 51), (uint8_t)GPR_U32(ctx, 30));
label_224400:
    // 0x224400: 0x17243c  dsll32      $a0, $s7, 16
    ctx->pc = 0x224400u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) << (32 + 16));
    // 0x224404: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x224404u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x224408: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x224408u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22440c: 0x10850002  beq         $a0, $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x22440Cu;
    {
        const bool branch_taken_0x22440c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x22440c) {
            ctx->pc = 0x224418u;
            goto label_224418;
        }
    }
    ctx->pc = 0x224414u;
    // 0x224414: 0xa2170032  sb          $s7, 0x32($s0)
    ctx->pc = 0x224414u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 50), (uint8_t)GPR_U32(ctx, 23));
label_224418:
    // 0x224418: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x224418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22441c: 0xc087c10  jal         func_21F040
    ctx->pc = 0x22441Cu;
    SET_GPR_U32(ctx, 31, 0x224424u);
    ctx->pc = 0x21F040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F040u, 0x22441Cu, 0x224424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224424u;
label_224424:
    // 0x224424: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x224424u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224428: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x224428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22442c: 0xa4600040  sh          $zero, 0x40($v1)
    ctx->pc = 0x22442cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 64), (uint16_t)GPR_U32(ctx, 0));
    // 0x224430: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x224430u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x224434: 0x8424ca88  lh          $a0, -0x3578($at)
    ctx->pc = 0x224434u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x28CA88u));
    // 0x224438: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x224438u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22443c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22443cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x224440: 0x14a0001c  bnez        $a1, . + 4 + (0x1C << 2)
    ctx->pc = 0x224440u;
    {
        const bool branch_taken_0x224440 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x224440) {
            ctx->pc = 0x2244B4u;
            goto label_2244b4;
        }
    }
    ctx->pc = 0x224448u;
    // 0x224448: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x224448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x22444c: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x22444cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x224450: 0xa0830058  sb          $v1, 0x58($a0)
    ctx->pc = 0x224450u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x224454: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x224454u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x224458: 0xa4a0000a  sh          $zero, 0xA($a1)
    ctx->pc = 0x224458u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 0));
    // 0x22445c: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x22445cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x224460: 0xa460000c  sh          $zero, 0xC($v1)
    ctx->pc = 0x224460u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x224464: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x224464u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x224468: 0x84c5000a  lh          $a1, 0xA($a2)
    ctx->pc = 0x224468u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x22446c: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x22446cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x224470: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x224470u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x224474: 0xa4c30032  sh          $v1, 0x32($a2)
    ctx->pc = 0x224474u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 50), (uint16_t)GPR_U32(ctx, 3));
    // 0x224478: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x224478u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22447c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22447cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x224480: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x224480u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x224484: 0xa4c40002  sh          $a0, 0x2($a2)
    ctx->pc = 0x224484u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x224488: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x224488u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22448c: 0x84a3000c  lh          $v1, 0xC($a1)
    ctx->pc = 0x22448cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x224490: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x224490u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x224494: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x224494u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x224498: 0xa4e50036  sh          $a1, 0x36($a3)
    ctx->pc = 0x224498u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 54), (uint16_t)GPR_U32(ctx, 5));
    // 0x22449c: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x22449cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2244a0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2244a0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2244a4: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x2244a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2244a8: 0xa4a40004  sh          $a0, 0x4($a1)
    ctx->pc = 0x2244a8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x2244ac: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x2244ACu;
    {
        const bool branch_taken_0x2244ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2244ac) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x2244B4u;
label_2244b4:
    // 0x2244b4: 0x24060033  addiu       $a2, $zero, 0x33
    ctx->pc = 0x2244b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x2244b8: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x2244b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2244bc: 0xa0660058  sb          $a2, 0x58($v1)
    ctx->pc = 0x2244bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 88), (uint8_t)GPR_U32(ctx, 6));
    // 0x2244c0: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x2244C0u;
    {
        const bool branch_taken_0x2244c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2244c0) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x2244C8u;
label_2244c8:
    // 0x2244c8: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x2244c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2244cc: 0x8485000a  lh          $a1, 0xA($a0)
    ctx->pc = 0x2244ccu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x2244d0: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x2244d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2244d4: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x2244d4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x2244d8: 0x28c10002  slti        $at, $a2, 0x2
    ctx->pc = 0x2244d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2244dc: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x2244DCu;
    {
        const bool branch_taken_0x2244dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2244dc) {
            ctx->pc = 0x2244F8u;
            goto label_2244f8;
        }
    }
    ctx->pc = 0x2244E4u;
    // 0x2244e4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2244e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2244e8: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x2244e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2244ec: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x2244ecu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x2244f0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2244F0u;
    {
        const bool branch_taken_0x2244f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2244f0) {
            ctx->pc = 0x224520u;
            goto label_224520;
        }
    }
    ctx->pc = 0x2244F8u;
label_2244f8:
    // 0x2244f8: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x2244f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2244fc: 0x84a6000a  lh          $a2, 0xA($a1)
    ctx->pc = 0x2244fcu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x224500: 0x61c3c  dsll32      $v1, $a2, 16
    ctx->pc = 0x224500u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 16));
    // 0x224504: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x224504u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x224508: 0x28610013  slti        $at, $v1, 0x13
    ctx->pc = 0x224508u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x22450c: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x22450Cu;
    {
        const bool branch_taken_0x22450c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22450c) {
            ctx->pc = 0x224520u;
            goto label_224520;
        }
    }
    ctx->pc = 0x224514u;
    // 0x224514: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x224514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x224518: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x224518u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22451c: 0xa4c5000a  sh          $a1, 0xA($a2)
    ctx->pc = 0x22451cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 10), (uint16_t)GPR_U32(ctx, 5));
label_224520:
    // 0x224520: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x224520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x224524: 0x8463000c  lh          $v1, 0xC($v1)
    ctx->pc = 0x224524u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x224528: 0x33c3c  dsll32      $a3, $v1, 16
    ctx->pc = 0x224528u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22452c: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x22452cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x224530: 0x28e10003  slti        $at, $a3, 0x3
    ctx->pc = 0x224530u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x224534: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x224534u;
    {
        const bool branch_taken_0x224534 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x224534) {
            ctx->pc = 0x224550u;
            goto label_224550;
        }
    }
    ctx->pc = 0x22453Cu;
    // 0x22453c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x22453cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x224540: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x224540u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x224544: 0xa4c5000c  sh          $a1, 0xC($a2)
    ctx->pc = 0x224544u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 12), (uint16_t)GPR_U32(ctx, 5));
    // 0x224548: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x224548u;
    {
        const bool branch_taken_0x224548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x224548) {
            ctx->pc = 0x224578u;
            goto label_224578;
        }
    }
    ctx->pc = 0x224550u;
label_224550:
    // 0x224550: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x224550u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x224554: 0x84e5000c  lh          $a1, 0xC($a3)
    ctx->pc = 0x224554u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x224558: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x224558u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x22455c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22455cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x224560: 0x2861000e  slti        $at, $v1, 0xE
    ctx->pc = 0x224560u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x224564: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x224564u;
    {
        const bool branch_taken_0x224564 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x224564) {
            ctx->pc = 0x224578u;
            goto label_224578;
        }
    }
    ctx->pc = 0x22456Cu;
    // 0x22456c: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x22456cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x224570: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x224570u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x224574: 0xa4e6000c  sh          $a2, 0xC($a3)
    ctx->pc = 0x224574u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 12), (uint16_t)GPR_U32(ctx, 6));
label_224578:
    // 0x224578: 0xa6000010  sh          $zero, 0x10($s0)
    ctx->pc = 0x224578u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x22457c: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x22457cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x224580: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x224580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x224584: 0xa0640058  sb          $a0, 0x58($v1)
    ctx->pc = 0x224584u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x224588: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x224588u;
    {
        const bool branch_taken_0x224588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x224588) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x224590u;
label_224590:
    // 0x224590: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x224590u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x224594: 0x8426ca88  lh          $a2, -0x3578($at)
    ctx->pc = 0x224594u;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x28CA88u));
    // 0x224598: 0x63c3c  dsll32      $a3, $a2, 16
    ctx->pc = 0x224598u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) << (32 + 16));
    // 0x22459c: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x22459cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x2245a0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2245a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2245a4: 0x14e30045  bne         $a3, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x2245A4u;
    {
        const bool branch_taken_0x2245a4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        if (branch_taken_0x2245a4) {
            ctx->pc = 0x2246BCu;
            goto label_2246bc;
        }
    }
    ctx->pc = 0x2245ACu;
    // 0x2245ac: 0x87a500e0  lh          $a1, 0xE0($sp)
    ctx->pc = 0x2245acu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2245b0: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x2245b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2245b4: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x2245b4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x2245b8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2245b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2245bc: 0x14c7003f  bne         $a2, $a3, . + 4 + (0x3F << 2)
    ctx->pc = 0x2245BCu;
    {
        const bool branch_taken_0x2245bc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 7));
        if (branch_taken_0x2245bc) {
            ctx->pc = 0x2246BCu;
            goto label_2246bc;
        }
    }
    ctx->pc = 0x2245C4u;
    // 0x2245c4: 0x87a300de  lh          $v1, 0xDE($sp)
    ctx->pc = 0x2245c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 222)));
    // 0x2245c8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2245c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2245cc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2245ccu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2245d0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2245d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2245d4: 0x10830039  beq         $a0, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x2245D4u;
    {
        const bool branch_taken_0x2245d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2245d4) {
            ctx->pc = 0x2246BCu;
            goto label_2246bc;
        }
    }
    ctx->pc = 0x2245DCu;
    // 0x2245dc: 0xc0915c8  jal         func_245720
    ctx->pc = 0x2245DCu;
    SET_GPR_U32(ctx, 31, 0x2245E4u);
    ctx->pc = 0x245720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245720u, 0x2245DCu, 0x2245E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2245E4u;
label_2245e4:
    // 0x2245e4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2245e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2245e8: 0x7343c  dsll32      $a2, $a3, 16
    ctx->pc = 0x2245e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << (32 + 16));
    // 0x2245ec: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x2245ecu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x2245f0: 0x14c00032  bnez        $a2, . + 4 + (0x32 << 2)
    ctx->pc = 0x2245F0u;
    {
        const bool branch_taken_0x2245f0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2245f0) {
            ctx->pc = 0x2246BCu;
            goto label_2246bc;
        }
    }
    ctx->pc = 0x2245F8u;
    // 0x2245f8: 0x87a400de  lh          $a0, 0xDE($sp)
    ctx->pc = 0x2245f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 222)));
    // 0x2245fc: 0xc0866cc  jal         func_219B30
    ctx->pc = 0x2245FCu;
    SET_GPR_U32(ctx, 31, 0x224604u);
    ctx->pc = 0x219B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B30u, 0x2245FCu, 0x224604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224604u;
label_224604:
    // 0x224604: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x224604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224608: 0xafa500bc  sw          $a1, 0xBC($sp)
    ctx->pc = 0x224608u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 5));
    // 0x22460c: 0x24060078  addiu       $a2, $zero, 0x78
    ctx->pc = 0x22460cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x224610: 0xa606003c  sh          $a2, 0x3C($s0)
    ctx->pc = 0x224610u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 60), (uint16_t)GPR_U32(ctx, 6));
    // 0x224614: 0x8e05014c  lw          $a1, 0x14C($s0)
    ctx->pc = 0x224614u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 332)));
    // 0x224618: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x224618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22461c: 0xc08259c  jal         func_209670
    ctx->pc = 0x22461Cu;
    SET_GPR_U32(ctx, 31, 0x224624u);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x22461Cu, 0x224624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224624u;
label_224624:
    // 0x224624: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x224624u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224628: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x224628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22462c: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x22462cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x224630: 0xa4a40040  sh          $a0, 0x40($a1)
    ctx->pc = 0x224630u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 64), (uint16_t)GPR_U32(ctx, 4));
    // 0x224634: 0x8fa600bc  lw          $a2, 0xBC($sp)
    ctx->pc = 0x224634u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x224638: 0x8cc70150  lw          $a3, 0x150($a2)
    ctx->pc = 0x224638u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 336)));
    // 0x22463c: 0x84e8000a  lh          $t0, 0xA($a3)
    ctx->pc = 0x22463cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 10)));
    // 0x224640: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x224640u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x224644: 0xa4c8000a  sh          $t0, 0xA($a2)
    ctx->pc = 0x224644u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 10), (uint16_t)GPR_U32(ctx, 8));
    // 0x224648: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x224648u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22464c: 0x84a6000a  lh          $a2, 0xA($a1)
    ctx->pc = 0x22464cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x224650: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x224650u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x224654: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x224654u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x224658: 0xa4a30032  sh          $v1, 0x32($a1)
    ctx->pc = 0x224658u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 50), (uint16_t)GPR_U32(ctx, 3));
    // 0x22465c: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x22465cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x224660: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x224660u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x224664: 0x8e150150  lw          $s5, 0x150($s0)
    ctx->pc = 0x224664u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x224668: 0xa6a50002  sh          $a1, 0x2($s5)
    ctx->pc = 0x224668u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x22466c: 0x8fa700bc  lw          $a3, 0xBC($sp)
    ctx->pc = 0x22466cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x224670: 0x8ce60150  lw          $a2, 0x150($a3)
    ctx->pc = 0x224670u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 336)));
    // 0x224674: 0x84c3000c  lh          $v1, 0xC($a2)
    ctx->pc = 0x224674u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x224678: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x224678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22467c: 0xa483000c  sh          $v1, 0xC($a0)
    ctx->pc = 0x22467cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x224680: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x224680u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x224684: 0x84a4000c  lh          $a0, 0xC($a1)
    ctx->pc = 0x224684u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x224688: 0x43900  sll         $a3, $a0, 4
    ctx->pc = 0x224688u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x22468c: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x22468cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x224690: 0xa4c70036  sh          $a3, 0x36($a2)
    ctx->pc = 0x224690u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 54), (uint16_t)GPR_U32(ctx, 7));
    // 0x224694: 0x7243c  dsll32      $a0, $a3, 16
    ctx->pc = 0x224694u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (32 + 16));
    // 0x224698: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x224698u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22469c: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x22469cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2246a0: 0xa4a40004  sh          $a0, 0x4($a1)
    ctx->pc = 0x2246a0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x2246a4: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x2246a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2246a8: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x2246a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2246ac: 0xa0870058  sb          $a3, 0x58($a0)
    ctx->pc = 0x2246acu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 88), (uint8_t)GPR_U32(ctx, 7));
    // 0x2246b0: 0xa600000c  sh          $zero, 0xC($s0)
    ctx->pc = 0x2246b0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x2246b4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2246B4u;
    {
        const bool branch_taken_0x2246b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2246b4) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x2246BCu;
label_2246bc:
    // 0x2246bc: 0xc0915c8  jal         func_245720
    ctx->pc = 0x2246BCu;
    SET_GPR_U32(ctx, 31, 0x2246C4u);
    ctx->pc = 0x245720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245720u, 0x2246BCu, 0x2246C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2246C4u;
label_2246c4:
    // 0x2246c4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2246c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2246c8: 0x62c3c  dsll32      $a1, $a2, 16
    ctx->pc = 0x2246c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) << (32 + 16));
    // 0x2246cc: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2246ccu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2246d0: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2246D0u;
    {
        const bool branch_taken_0x2246d0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2246d0) {
            ctx->pc = 0x2246F4u;
            goto label_2246f4;
        }
    }
    ctx->pc = 0x2246D8u;
    // 0x2246d8: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x2246d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2246dc: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2246dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2246e0: 0xc089844  jal         func_226110
    ctx->pc = 0x2246E0u;
    SET_GPR_U32(ctx, 31, 0x2246E8u);
    ctx->pc = 0x226110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226110u, 0x2246E0u, 0x2246E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2246E8u;
label_2246e8:
    // 0x2246e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2246e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2246ec: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2246ECu;
    {
        const bool branch_taken_0x2246ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2246ec) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x2246F4u;
label_2246f4:
    // 0x2246f4: 0x8e07014c  lw          $a3, 0x14C($s0)
    ctx->pc = 0x2246f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 332)));
    // 0x2246f8: 0x90e50048  lbu         $a1, 0x48($a3)
    ctx->pc = 0x2246f8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 72)));
    // 0x2246fc: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x2246fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x224700: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x224700u;
    {
        const bool branch_taken_0x224700 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x224700) {
            ctx->pc = 0x22471Cu;
            goto label_22471c;
        }
    }
    ctx->pc = 0x224708u;
    // 0x224708: 0x8e07014c  lw          $a3, 0x14C($s0)
    ctx->pc = 0x224708u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 332)));
    // 0x22470c: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x22470cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224710: 0xc08259c  jal         func_209670
    ctx->pc = 0x224710u;
    SET_GPR_U32(ctx, 31, 0x224718u);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x224710u, 0x224718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224718u;
label_224718:
    // 0x224718: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x224718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22471c:
    // 0x22471c: 0x162c3c  dsll32      $a1, $s6, 16
    ctx->pc = 0x22471cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 22) << (32 + 16));
    // 0x224720: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x224720u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x224724: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x224724u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x224728: 0x10a90002  beq         $a1, $t1, . + 4 + (0x2 << 2)
    ctx->pc = 0x224728u;
    {
        const bool branch_taken_0x224728 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 9));
        if (branch_taken_0x224728) {
            ctx->pc = 0x224734u;
            goto label_224734;
        }
    }
    ctx->pc = 0x224730u;
    // 0x224730: 0xa2160034  sb          $s6, 0x34($s0)
    ctx->pc = 0x224730u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 52), (uint8_t)GPR_U32(ctx, 22));
label_224734:
    // 0x224734: 0x1e2c3c  dsll32      $a1, $fp, 16
    ctx->pc = 0x224734u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 30) << (32 + 16));
    // 0x224738: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x224738u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22473c: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x22473cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x224740: 0x10a70002  beq         $a1, $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x224740u;
    {
        const bool branch_taken_0x224740 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 7));
        if (branch_taken_0x224740) {
            ctx->pc = 0x22474Cu;
            goto label_22474c;
        }
    }
    ctx->pc = 0x224748u;
    // 0x224748: 0xa21e0033  sb          $fp, 0x33($s0)
    ctx->pc = 0x224748u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 51), (uint8_t)GPR_U32(ctx, 30));
label_22474c:
    // 0x22474c: 0x17343c  dsll32      $a2, $s7, 16
    ctx->pc = 0x22474cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 23) << (32 + 16));
    // 0x224750: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x224750u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x224754: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x224754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x224758: 0x10c40002  beq         $a2, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x224758u;
    {
        const bool branch_taken_0x224758 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x224758) {
            ctx->pc = 0x224764u;
            goto label_224764;
        }
    }
    ctx->pc = 0x224760u;
    // 0x224760: 0xa2170032  sb          $s7, 0x32($s0)
    ctx->pc = 0x224760u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 50), (uint8_t)GPR_U32(ctx, 23));
label_224764:
    // 0x224764: 0x86050154  lh          $a1, 0x154($s0)
    ctx->pc = 0x224764u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 340)));
    // 0x224768: 0x5443c  dsll32      $t0, $a1, 16
    ctx->pc = 0x224768u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) << (32 + 16));
    // 0x22476c: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x22476cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x224770: 0x11000005  beqz        $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x224770u;
    {
        const bool branch_taken_0x224770 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x224770) {
            ctx->pc = 0x224788u;
            goto label_224788;
        }
    }
    ctx->pc = 0x224778u;
    // 0x224778: 0x86070154  lh          $a3, 0x154($s0)
    ctx->pc = 0x224778u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 340)));
    // 0x22477c: 0xa6070156  sh          $a3, 0x156($s0)
    ctx->pc = 0x22477cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 342), (uint16_t)GPR_U32(ctx, 7));
    // 0x224780: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x224780u;
    {
        const bool branch_taken_0x224780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x224780) {
            ctx->pc = 0x22478Cu;
            goto label_22478c;
        }
    }
    ctx->pc = 0x224788u;
label_224788:
    // 0x224788: 0xa6000156  sh          $zero, 0x156($s0)
    ctx->pc = 0x224788u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 342), (uint16_t)GPR_U32(ctx, 0));
label_22478c:
    // 0x22478c: 0xa6000154  sh          $zero, 0x154($s0)
    ctx->pc = 0x22478cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 340), (uint16_t)GPR_U32(ctx, 0));
    // 0x224790: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x224790u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x224794: 0x90a60058  lbu         $a2, 0x58($a1)
    ctx->pc = 0x224794u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 88)));
    // 0x224798: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x224798u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x22479c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x22479cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2247a0: 0x10e30047  beq         $a3, $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x2247A0u;
    {
        const bool branch_taken_0x2247a0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x2247a0) {
            ctx->pc = 0x2248C0u;
            goto label_2248c0;
        }
    }
    ctx->pc = 0x2247A8u;
    // 0x2247a8: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x2247a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2247ac: 0x90c50058  lbu         $a1, 0x58($a2)
    ctx->pc = 0x2247acu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 88)));
    // 0x2247b0: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x2247b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2247b4: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x2247b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x2247b8: 0x10830041  beq         $a0, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x2247B8u;
    {
        const bool branch_taken_0x2247b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2247b8) {
            ctx->pc = 0x2248C0u;
            goto label_2248c0;
        }
    }
    ctx->pc = 0x2247C0u;
    // 0x2247c0: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x2247c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2247c4: 0x90860058  lbu         $a2, 0x58($a0)
    ctx->pc = 0x2247c4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x2247c8: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x2247c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2247cc: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x2247ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x2247d0: 0x1064003b  beq         $v1, $a0, . + 4 + (0x3B << 2)
    ctx->pc = 0x2247D0u;
    {
        const bool branch_taken_0x2247d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x2247d0) {
            ctx->pc = 0x2248C0u;
            goto label_2248c0;
        }
    }
    ctx->pc = 0x2247D8u;
    // 0x2247d8: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x2247d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2247dc: 0x90a70058  lbu         $a3, 0x58($a1)
    ctx->pc = 0x2247dcu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 88)));
    // 0x2247e0: 0x30e600ff  andi        $a2, $a3, 0xFF
    ctx->pc = 0x2247e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x2247e4: 0x24030033  addiu       $v1, $zero, 0x33
    ctx->pc = 0x2247e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x2247e8: 0x10c30035  beq         $a2, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x2247E8u;
    {
        const bool branch_taken_0x2247e8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x2247e8) {
            ctx->pc = 0x2248C0u;
            goto label_2248c0;
        }
    }
    ctx->pc = 0x2247F0u;
    // 0x2247f0: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x2247f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2247f4: 0x90e50058  lbu         $a1, 0x58($a3)
    ctx->pc = 0x2247f4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 88)));
    // 0x2247f8: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x2247f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2247fc: 0x24070034  addiu       $a3, $zero, 0x34
    ctx->pc = 0x2247fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x224800: 0x10c7002f  beq         $a2, $a3, . + 4 + (0x2F << 2)
    ctx->pc = 0x224800u;
    {
        const bool branch_taken_0x224800 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        if (branch_taken_0x224800) {
            ctx->pc = 0x2248C0u;
            goto label_2248c0;
        }
    }
    ctx->pc = 0x224808u;
    // 0x224808: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x224808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22480c: 0x90660058  lbu         $a2, 0x58($v1)
    ctx->pc = 0x22480cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x224810: 0x30c400ff  andi        $a0, $a2, 0xFF
    ctx->pc = 0x224810u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x224814: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x224814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x224818: 0x10850029  beq         $a0, $a1, . + 4 + (0x29 << 2)
    ctx->pc = 0x224818u;
    {
        const bool branch_taken_0x224818 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x224818) {
            ctx->pc = 0x2248C0u;
            goto label_2248c0;
        }
    }
    ctx->pc = 0x224820u;
    // 0x224820: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x224820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x224824: 0x90640058  lbu         $a0, 0x58($v1)
    ctx->pc = 0x224824u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x224828: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x224828u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x22482c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x22482cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x224830: 0x10a40023  beq         $a1, $a0, . + 4 + (0x23 << 2)
    ctx->pc = 0x224830u;
    {
        const bool branch_taken_0x224830 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x224830) {
            ctx->pc = 0x2248C0u;
            goto label_2248c0;
        }
    }
    ctx->pc = 0x224838u;
    // 0x224838: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x224838u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22483c: 0x90e40058  lbu         $a0, 0x58($a3)
    ctx->pc = 0x22483cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 88)));
    // 0x224840: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x224840u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x224844: 0x240500f0  addiu       $a1, $zero, 0xF0
    ctx->pc = 0x224844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x224848: 0x10c5001d  beq         $a2, $a1, . + 4 + (0x1D << 2)
    ctx->pc = 0x224848u;
    {
        const bool branch_taken_0x224848 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x224848) {
            ctx->pc = 0x2248C0u;
            goto label_2248c0;
        }
    }
    ctx->pc = 0x224850u;
    // 0x224850: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x224850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x224854: 0x90640058  lbu         $a0, 0x58($v1)
    ctx->pc = 0x224854u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x224858: 0x309400ff  andi        $s4, $a0, 0xFF
    ctx->pc = 0x224858u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x22485c: 0x240300f1  addiu       $v1, $zero, 0xF1
    ctx->pc = 0x22485cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 241));
    // 0x224860: 0x12830017  beq         $s4, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x224860u;
    {
        const bool branch_taken_0x224860 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 3));
        if (branch_taken_0x224860) {
            ctx->pc = 0x2248C0u;
            goto label_2248c0;
        }
    }
    ctx->pc = 0x224868u;
    // 0x224868: 0x8e060150  lw          $a2, 0x150($s0)
    ctx->pc = 0x224868u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22486c: 0x90c40058  lbu         $a0, 0x58($a2)
    ctx->pc = 0x22486cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 88)));
    // 0x224870: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x224870u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x224874: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x224874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x224878: 0x10a40011  beq         $a1, $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x224878u;
    {
        const bool branch_taken_0x224878 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x224878) {
            ctx->pc = 0x2248C0u;
            goto label_2248c0;
        }
    }
    ctx->pc = 0x224880u;
    // 0x224880: 0x8e130150  lw          $s3, 0x150($s0)
    ctx->pc = 0x224880u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x224884: 0x92630058  lbu         $v1, 0x58($s3)
    ctx->pc = 0x224884u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 88)));
    // 0x224888: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x224888u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22488c: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x22488cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x224890: 0x10e6000b  beq         $a3, $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x224890u;
    {
        const bool branch_taken_0x224890 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        if (branch_taken_0x224890) {
            ctx->pc = 0x2248C0u;
            goto label_2248c0;
        }
    }
    ctx->pc = 0x224898u;
    // 0x224898: 0x8e090150  lw          $t1, 0x150($s0)
    ctx->pc = 0x224898u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22489c: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x22489cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2248a0: 0x8525000a  lh          $a1, 0xA($t1)
    ctx->pc = 0x2248a0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 10)));
    // 0x2248a4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2248a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2248a8: 0x84e3000c  lh          $v1, 0xC($a3)
    ctx->pc = 0x2248a8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x2248ac: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x2248acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2248b0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2248b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2248b4: 0xc08696c  jal         func_21A5B0
    ctx->pc = 0x2248B4u;
    SET_GPR_U32(ctx, 31, 0x2248BCu);
    ctx->pc = 0x21A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A5B0u, 0x2248B4u, 0x2248BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2248BCu;
label_2248bc:
    // 0x2248bc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2248bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2248c0:
    // 0x2248c0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2248c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2248c4: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2248c4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2248c8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2248c8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2248cc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2248ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2248d0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2248d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2248d4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2248d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2248d8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2248d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2248dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2248dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2248e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2248e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2248e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2248e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2248e8: 0x27bd0100  addiu       $sp, $sp, 0x100
    ctx->pc = 0x2248e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x2248ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2248ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2248ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2248F4u;
    // 0x2248f4: 0x0  nop
    ctx->pc = 0x2248f4u;
    // NOP
    // 0x2248f8: 0x0  nop
    ctx->pc = 0x2248f8u;
    // NOP
    // 0x2248fc: 0x0  nop
    ctx->pc = 0x2248fcu;
    // NOP
    ctx->pc = 0x224900u;
}
