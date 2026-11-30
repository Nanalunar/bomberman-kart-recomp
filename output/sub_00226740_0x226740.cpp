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

// Function: sub_00226740
// Address: 0x226740 - 0x227d80
void sub_00226740_0x226740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226740_0x226740");
#endif

    switch (ctx->pc) {
        case 0x226780u: goto label_226780;
        case 0x2267a0u: goto label_2267a0;
        case 0x2267bcu: goto label_2267bc;
        case 0x2267c8u: goto label_2267c8;
        case 0x2268ccu: goto label_2268cc;
        case 0x22690cu: goto label_22690c;
        case 0x22698cu: goto label_22698c;
        case 0x2269b4u: goto label_2269b4;
        case 0x2269d8u: goto label_2269d8;
        case 0x2269e4u: goto label_2269e4;
        case 0x2269f0u: goto label_2269f0;
        case 0x226a30u: goto label_226a30;
        case 0x226a70u: goto label_226a70;
        case 0x226ab0u: goto label_226ab0;
        case 0x226ad0u: goto label_226ad0;
        case 0x226b54u: goto label_226b54;
        case 0x226b70u: goto label_226b70;
        case 0x226b80u: goto label_226b80;
        case 0x226bacu: goto label_226bac;
        case 0x226bb8u: goto label_226bb8;
        case 0x226be0u: goto label_226be0;
        case 0x226c00u: goto label_226c00;
        case 0x226c18u: goto label_226c18;
        case 0x226c44u: goto label_226c44;
        case 0x226d28u: goto label_226d28;
        case 0x226da4u: goto label_226da4;
        case 0x226ddcu: goto label_226ddc;
        case 0x226e20u: goto label_226e20;
        case 0x226e94u: goto label_226e94;
        case 0x226f08u: goto label_226f08;
        case 0x226f54u: goto label_226f54;
        case 0x227014u: goto label_227014;
        case 0x227058u: goto label_227058;
        case 0x2270b0u: goto label_2270b0;
        case 0x2270c8u: goto label_2270c8;
        case 0x2270e0u: goto label_2270e0;
        case 0x227174u: goto label_227174;
        case 0x22719cu: goto label_22719c;
        case 0x2271d8u: goto label_2271d8;
        case 0x227218u: goto label_227218;
        case 0x227270u: goto label_227270;
        case 0x227288u: goto label_227288;
        case 0x2272fcu: goto label_2272fc;
        case 0x22737cu: goto label_22737c;
        case 0x227394u: goto label_227394;
        case 0x2273b0u: goto label_2273b0;
        case 0x227464u: goto label_227464;
        case 0x2274e0u: goto label_2274e0;
        case 0x2274ecu: goto label_2274ec;
        case 0x227530u: goto label_227530;
        case 0x227558u: goto label_227558;
        case 0x227570u: goto label_227570;
        case 0x227588u: goto label_227588;
        case 0x227644u: goto label_227644;
        case 0x2276b4u: goto label_2276b4;
        case 0x227718u: goto label_227718;
        case 0x22775cu: goto label_22775c;
        case 0x22778cu: goto label_22778c;
        case 0x2277bcu: goto label_2277bc;
        case 0x227824u: goto label_227824;
        case 0x227840u: goto label_227840;
        case 0x227858u: goto label_227858;
        case 0x22789cu: goto label_22789c;
        case 0x2278acu: goto label_2278ac;
        case 0x2278bcu: goto label_2278bc;
        case 0x2278d8u: goto label_2278d8;
        case 0x2278fcu: goto label_2278fc;
        case 0x227908u: goto label_227908;
        case 0x227938u: goto label_227938;
        case 0x227960u: goto label_227960;
        case 0x2279d0u: goto label_2279d0;
        case 0x2279fcu: goto label_2279fc;
        case 0x227ab0u: goto label_227ab0;
        case 0x227b44u: goto label_227b44;
        case 0x227bb8u: goto label_227bb8;
        case 0x227c64u: goto label_227c64;
        case 0x227cd8u: goto label_227cd8;
        case 0x227d00u: goto label_227d00;
        case 0x227d1cu: goto label_227d1c;
        case 0x227d30u: goto label_227d30;
        case 0x227d40u: goto label_227d40;
        default: break;
    }

    ctx->pc = 0x226740u;

    // 0x226740: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x226740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x226744: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x226744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x226748: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x226748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x22674c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x22674cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x226750: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x226750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x226754: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x226754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x226758: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x226758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22675c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22675cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x226760: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x226760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x226764: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x226764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x226768: 0xafa40090  sw          $a0, 0x90($sp)
    ctx->pc = 0x226768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 4));
    // 0x22676c: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x22676cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226770: 0x8c850028  lw          $a1, 0x28($a0)
    ctx->pc = 0x226770u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x226774: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x226774u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226778: 0xc0869b0  jal         func_21A6C0
    ctx->pc = 0x226778u;
    SET_GPR_U32(ctx, 31, 0x226780u);
    ctx->pc = 0x21A6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A6C0u, 0x226778u, 0x226780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226780u;
label_226780:
    // 0x226780: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x226780u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226784: 0x61c3c  dsll32      $v1, $a2, 16
    ctx->pc = 0x226784u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 16));
    // 0x226788: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x226788u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22678c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x22678cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x226790: 0x14640008  bne         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x226790u;
    {
        const bool branch_taken_0x226790 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x226790) {
            ctx->pc = 0x2267B4u;
            goto label_2267b4;
        }
    }
    ctx->pc = 0x226798u;
    // 0x226798: 0xc0869d0  jal         func_21A740
    ctx->pc = 0x226798u;
    SET_GPR_U32(ctx, 31, 0x2267A0u);
    ctx->pc = 0x21A740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A740u, 0x226798u, 0x2267A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2267A0u;
label_2267a0:
    // 0x2267a0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2267a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2267a4: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x2267a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2267a8: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x2267a8u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x2267ac: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2267ACu;
    {
        const bool branch_taken_0x2267ac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2267ac) {
            ctx->pc = 0x2267BCu;
            goto label_2267bc;
        }
    }
    ctx->pc = 0x2267B4u;
label_2267b4:
    // 0x2267b4: 0x10000563  b           . + 4 + (0x563 << 2)
    ctx->pc = 0x2267B4u;
    {
        const bool branch_taken_0x2267b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2267b4) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x2267BCu;
label_2267bc:
    // 0x2267bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2267bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2267c0: 0xc08658c  jal         func_219630
    ctx->pc = 0x2267C0u;
    SET_GPR_U32(ctx, 31, 0x2267C8u);
    ctx->pc = 0x219630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219630u, 0x2267C0u, 0x2267C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2267C8u;
label_2267c8:
    // 0x2267c8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2267c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2267cc: 0x30e4ffff  andi        $a0, $a3, 0xFFFF
    ctx->pc = 0x2267ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x2267d0: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x2267d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2267d4: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x2267d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2267d8: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x2267d8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x2267dc: 0x86040002  lh          $a0, 0x2($s0)
    ctx->pc = 0x2267dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2267e0: 0x86030068  lh          $v1, 0x68($s0)
    ctx->pc = 0x2267e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x2267e4: 0x833021  addu        $a2, $a0, $v1
    ctx->pc = 0x2267e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2267e8: 0x878493fc  lh          $a0, -0x6C04($gp)
    ctx->pc = 0x2267e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x2267ec: 0xc41823  subu        $v1, $a2, $a0
    ctx->pc = 0x2267ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2267f0: 0x2465ff60  addiu       $a1, $v1, -0xA0
    ctx->pc = 0x2267f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967136));
    // 0x2267f4: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x2267f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2267f8: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x2267f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2267fc: 0xa4650004  sh          $a1, 0x4($v1)
    ctx->pc = 0x2267fcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x226800: 0x86050004  lh          $a1, 0x4($s0)
    ctx->pc = 0x226800u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x226804: 0x8603006a  lh          $v1, 0x6A($s0)
    ctx->pc = 0x226804u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 106)));
    // 0x226808: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x226808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x22680c: 0x878493f8  lh          $a0, -0x6C08($gp)
    ctx->pc = 0x22680cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x226810: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x226810u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x226814: 0x2465ff88  addiu       $a1, $v1, -0x78
    ctx->pc = 0x226814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967176));
    // 0x226818: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x226818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22681c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x22681cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x226820: 0xa4850006  sh          $a1, 0x6($a0)
    ctx->pc = 0x226820u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 5));
    // 0x226824: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x226824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226828: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x226828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x22682c: 0x84830004  lh          $v1, 0x4($a0)
    ctx->pc = 0x22682cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x226830: 0x24650008  addiu       $a1, $v1, 0x8
    ctx->pc = 0x226830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x226834: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x226834u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226838: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x226838u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x22683c: 0xa485000c  sh          $a1, 0xC($a0)
    ctx->pc = 0x22683cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 5));
    // 0x226840: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x226840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226844: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x226844u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x226848: 0x84a30006  lh          $v1, 0x6($a1)
    ctx->pc = 0x226848u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x22684c: 0x24640008  addiu       $a0, $v1, 0x8
    ctx->pc = 0x22684cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x226850: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x226850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226854: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x226854u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x226858: 0xa4a4000e  sh          $a0, 0xE($a1)
    ctx->pc = 0x226858u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 14), (uint16_t)GPR_U32(ctx, 4));
    // 0x22685c: 0x8e040070  lw          $a0, 0x70($s0)
    ctx->pc = 0x22685cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x226860: 0x10800026  beqz        $a0, . + 4 + (0x26 << 2)
    ctx->pc = 0x226860u;
    {
        const bool branch_taken_0x226860 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x226860) {
            ctx->pc = 0x2268FCu;
            goto label_2268fc;
        }
    }
    ctx->pc = 0x226868u;
    // 0x226868: 0x8e030070  lw          $v1, 0x70($s0)
    ctx->pc = 0x226868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x22686c: 0x90630048  lbu         $v1, 0x48($v1)
    ctx->pc = 0x22686cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 72)));
    // 0x226870: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x226870u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x226874: 0x10800021  beqz        $a0, . + 4 + (0x21 << 2)
    ctx->pc = 0x226874u;
    {
        const bool branch_taken_0x226874 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x226874) {
            ctx->pc = 0x2268FCu;
            goto label_2268fc;
        }
    }
    ctx->pc = 0x22687Cu;
    // 0x22687c: 0x86050024  lh          $a1, 0x24($s0)
    ctx->pc = 0x22687cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x226880: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x226880u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x226884: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x226884u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x226888: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x226888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x22688c: 0x1464000f  bne         $v1, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x22688Cu;
    {
        const bool branch_taken_0x22688c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x22688c) {
            ctx->pc = 0x2268CCu;
            goto label_2268cc;
        }
    }
    ctx->pc = 0x226894u;
    // 0x226894: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x226894u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x226898: 0x878593fc  lh          $a1, -0x6C04($gp)
    ctx->pc = 0x226898u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x22689c: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x22689cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2268a0: 0x2464ff68  addiu       $a0, $v1, -0x98
    ctx->pc = 0x2268a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967144));
    // 0x2268a4: 0x8e030070  lw          $v1, 0x70($s0)
    ctx->pc = 0x2268a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x2268a8: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x2268a8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x2268ac: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x2268acu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2268b0: 0x878693f8  lh          $a2, -0x6C08($gp)
    ctx->pc = 0x2268b0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x2268b4: 0x662823  subu        $a1, $v1, $a2
    ctx->pc = 0x2268b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2268b8: 0x24a4ff96  addiu       $a0, $a1, -0x6A
    ctx->pc = 0x2268b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967190));
    // 0x2268bc: 0x8e030070  lw          $v1, 0x70($s0)
    ctx->pc = 0x2268bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x2268c0: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x2268c0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x2268c4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2268C4u;
    {
        const bool branch_taken_0x2268c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2268c4) {
            ctx->pc = 0x2268FCu;
            goto label_2268fc;
        }
    }
    ctx->pc = 0x2268CCu;
label_2268cc:
    // 0x2268cc: 0x86040002  lh          $a0, 0x2($s0)
    ctx->pc = 0x2268ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2268d0: 0x878393fc  lh          $v1, -0x6C04($gp)
    ctx->pc = 0x2268d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x2268d4: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x2268d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2268d8: 0x2464ff68  addiu       $a0, $v1, -0x98
    ctx->pc = 0x2268d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967144));
    // 0x2268dc: 0x8e030070  lw          $v1, 0x70($s0)
    ctx->pc = 0x2268dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x2268e0: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x2268e0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x2268e4: 0x86040004  lh          $a0, 0x4($s0)
    ctx->pc = 0x2268e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2268e8: 0x878393f8  lh          $v1, -0x6C08($gp)
    ctx->pc = 0x2268e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x2268ec: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x2268ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2268f0: 0x2464ff9c  addiu       $a0, $v1, -0x64
    ctx->pc = 0x2268f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967196));
    // 0x2268f4: 0x8e030070  lw          $v1, 0x70($s0)
    ctx->pc = 0x2268f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x2268f8: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x2268f8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
label_2268fc:
    // 0x2268fc: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x2268fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x226900: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x226900u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x226904: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x226904u;
    SET_GPR_U32(ctx, 31, 0x22690Cu);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x226904u, 0x22690Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22690Cu;
label_22690c:
    // 0x22690c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x22690cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226910: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x226910u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x226914: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x226914u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x226918: 0x30640080  andi        $a0, $v1, 0x80
    ctx->pc = 0x226918u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x22691c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22691Cu;
    {
        const bool branch_taken_0x22691c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22691c) {
            ctx->pc = 0x22692Cu;
            goto label_22692c;
        }
    }
    ctx->pc = 0x226924u;
    // 0x226924: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x226924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x226928: 0xa2030058  sb          $v1, 0x58($s0)
    ctx->pc = 0x226928u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 3));
label_22692c:
    // 0x22692c: 0x92040058  lbu         $a0, 0x58($s0)
    ctx->pc = 0x22692cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x226930: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x226930u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x226934: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x226934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x226938: 0x10640010  beq         $v1, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x226938u;
    {
        const bool branch_taken_0x226938 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x226938) {
            ctx->pc = 0x22697Cu;
            goto label_22697c;
        }
    }
    ctx->pc = 0x226940u;
    // 0x226940: 0x92030058  lbu         $v1, 0x58($s0)
    ctx->pc = 0x226940u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x226944: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x226944u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x226948: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x226948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22694c: 0x10a3000b  beq         $a1, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x22694Cu;
    {
        const bool branch_taken_0x22694c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x22694c) {
            ctx->pc = 0x22697Cu;
            goto label_22697c;
        }
    }
    ctx->pc = 0x226954u;
    // 0x226954: 0x92040058  lbu         $a0, 0x58($s0)
    ctx->pc = 0x226954u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x226958: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x226958u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x22695c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x22695cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x226960: 0x10640006  beq         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x226960u;
    {
        const bool branch_taken_0x226960 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x226960) {
            ctx->pc = 0x22697Cu;
            goto label_22697c;
        }
    }
    ctx->pc = 0x226968u;
    // 0x226968: 0x92030058  lbu         $v1, 0x58($s0)
    ctx->pc = 0x226968u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x22696c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x22696cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x226970: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x226970u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x226974: 0x148700b3  bne         $a0, $a3, . + 4 + (0xB3 << 2)
    ctx->pc = 0x226974u;
    {
        const bool branch_taken_0x226974 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 7));
        if (branch_taken_0x226974) {
            ctx->pc = 0x226C44u;
            goto label_226c44;
        }
    }
    ctx->pc = 0x22697Cu;
label_22697c:
    // 0x22697c: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x22697cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x226980: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x226980u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x226984: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x226984u;
    SET_GPR_U32(ctx, 31, 0x22698Cu);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x226984u, 0x22698Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22698Cu;
label_22698c:
    // 0x22698c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x22698cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226990: 0x6243c  dsll32      $a0, $a2, 16
    ctx->pc = 0x226990u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 16));
    // 0x226994: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x226994u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x226998: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x226998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x22699c: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x22699Cu;
    {
        const bool branch_taken_0x22699c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22699c) {
            ctx->pc = 0x2269B4u;
            goto label_2269b4;
        }
    }
    ctx->pc = 0x2269A4u;
    // 0x2269a4: 0x240400fc  addiu       $a0, $zero, 0xFC
    ctx->pc = 0x2269a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x2269a8: 0xa2040058  sb          $a0, 0x58($s0)
    ctx->pc = 0x2269a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x2269ac: 0x100000ae  b           . + 4 + (0xAE << 2)
    ctx->pc = 0x2269ACu;
    {
        const bool branch_taken_0x2269ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2269ac) {
            ctx->pc = 0x226C68u;
            goto label_226c68;
        }
    }
    ctx->pc = 0x2269B4u;
label_2269b4:
    // 0x2269b4: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x2269b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x2269b8: 0x30650004  andi        $a1, $v1, 0x4
    ctx->pc = 0x2269b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x2269bc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2269bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2269c0: 0x14a40005  bne         $a1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2269C0u;
    {
        const bool branch_taken_0x2269c0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x2269c0) {
            ctx->pc = 0x2269D8u;
            goto label_2269d8;
        }
    }
    ctx->pc = 0x2269C8u;
    // 0x2269c8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2269c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2269cc: 0xa2030058  sb          $v1, 0x58($s0)
    ctx->pc = 0x2269ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x2269d0: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x2269D0u;
    {
        const bool branch_taken_0x2269d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2269d0) {
            ctx->pc = 0x226C68u;
            goto label_226c68;
        }
    }
    ctx->pc = 0x2269D8u;
label_2269d8:
    // 0x2269d8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2269d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2269dc: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x2269DCu;
    {
        const bool branch_taken_0x2269dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2269dc) {
            ctx->pc = 0x226C24u;
            goto label_226c24;
        }
    }
    ctx->pc = 0x2269E4u;
label_2269e4:
    // 0x2269e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2269e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2269e8: 0xc0866cc  jal         func_219B30
    ctx->pc = 0x2269E8u;
    SET_GPR_U32(ctx, 31, 0x2269F0u);
    ctx->pc = 0x219B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B30u, 0x2269E8u, 0x2269F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2269F0u;
label_2269f0:
    // 0x2269f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2269f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2269f4: 0x86250000  lh          $a1, 0x0($s1)
    ctx->pc = 0x2269f4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2269f8: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x2269f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2269fc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2269fcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x226a00: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x226a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x226a04: 0x14830084  bne         $a0, $v1, . + 4 + (0x84 << 2)
    ctx->pc = 0x226A04u;
    {
        const bool branch_taken_0x226a04 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x226a04) {
            ctx->pc = 0x226C18u;
            goto label_226c18;
        }
    }
    ctx->pc = 0x226A0Cu;
    // 0x226a0c: 0x92230054  lbu         $v1, 0x54($s1)
    ctx->pc = 0x226a0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x226a10: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x226a10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x226a14: 0x14800080  bnez        $a0, . + 4 + (0x80 << 2)
    ctx->pc = 0x226A14u;
    {
        const bool branch_taken_0x226a14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x226a14) {
            ctx->pc = 0x226C18u;
            goto label_226c18;
        }
    }
    ctx->pc = 0x226A1Cu;
    // 0x226a1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x226a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226a20: 0x8e250150  lw          $a1, 0x150($s1)
    ctx->pc = 0x226a20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x226a24: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x226a24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x226a28: 0xc086434  jal         func_2190D0
    ctx->pc = 0x226A28u;
    SET_GPR_U32(ctx, 31, 0x226A30u);
    ctx->pc = 0x2190D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2190D0u, 0x226A28u, 0x226A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226A30u;
label_226a30:
    // 0x226a30: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x226a30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226a34: 0x6243c  dsll32      $a0, $a2, 16
    ctx->pc = 0x226a34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 16));
    // 0x226a38: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x226a38u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x226a3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x226a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x226a40: 0x14830075  bne         $a0, $v1, . + 4 + (0x75 << 2)
    ctx->pc = 0x226A40u;
    {
        const bool branch_taken_0x226a40 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x226a40) {
            ctx->pc = 0x226C18u;
            goto label_226c18;
        }
    }
    ctx->pc = 0x226A48u;
    // 0x226a48: 0x8e240150  lw          $a0, 0x150($s1)
    ctx->pc = 0x226a48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x226a4c: 0x90830058  lbu         $v1, 0x58($a0)
    ctx->pc = 0x226a4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x226a50: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x226a50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x226a54: 0x2414000a  addiu       $s4, $zero, 0xA
    ctx->pc = 0x226a54u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x226a58: 0x14940005  bne         $a0, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x226A58u;
    {
        const bool branch_taken_0x226a58 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 20));
        if (branch_taken_0x226a58) {
            ctx->pc = 0x226A70u;
            goto label_226a70;
        }
    }
    ctx->pc = 0x226A60u;
    // 0x226a60: 0x240300fc  addiu       $v1, $zero, 0xFC
    ctx->pc = 0x226a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x226a64: 0xa2030058  sb          $v1, 0x58($s0)
    ctx->pc = 0x226a64u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x226a68: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x226A68u;
    {
        const bool branch_taken_0x226a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x226a68) {
            ctx->pc = 0x226C68u;
            goto label_226c68;
        }
    }
    ctx->pc = 0x226A70u;
label_226a70:
    // 0x226a70: 0x86030024  lh          $v1, 0x24($s0)
    ctx->pc = 0x226a70u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x226a74: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x226a74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x226a78: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x226a78u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x226a7c: 0x24150018  addiu       $s5, $zero, 0x18
    ctx->pc = 0x226a7cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x226a80: 0x1475003b  bne         $v1, $s5, . + 4 + (0x3B << 2)
    ctx->pc = 0x226A80u;
    {
        const bool branch_taken_0x226a80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        if (branch_taken_0x226a80) {
            ctx->pc = 0x226B70u;
            goto label_226b70;
        }
    }
    ctx->pc = 0x226A88u;
    // 0x226a88: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x226a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x226a8c: 0x90630058  lbu         $v1, 0x58($v1)
    ctx->pc = 0x226a8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x226a90: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x226a90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x226a94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x226a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x226a98: 0x14830073  bne         $a0, $v1, . + 4 + (0x73 << 2)
    ctx->pc = 0x226A98u;
    {
        const bool branch_taken_0x226a98 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x226a98) {
            ctx->pc = 0x226C68u;
            goto label_226c68;
        }
    }
    ctx->pc = 0x226AA0u;
    // 0x226aa0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x226aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226aa4: 0x86050024  lh          $a1, 0x24($s0)
    ctx->pc = 0x226aa4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x226aa8: 0xc08a050  jal         func_228140
    ctx->pc = 0x226AA8u;
    SET_GPR_U32(ctx, 31, 0x226AB0u);
    ctx->pc = 0x228140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228140u, 0x226AA8u, 0x226AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226AB0u;
label_226ab0:
    // 0x226ab0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x226ab0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226ab4: 0x8e360150  lw          $s6, 0x150($s1)
    ctx->pc = 0x226ab4u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x226ab8: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x226ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x226abc: 0x86c4000a  lh          $a0, 0xA($s6)
    ctx->pc = 0x226abcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 10)));
    // 0x226ac0: 0x8465000c  lh          $a1, 0xC($v1)
    ctx->pc = 0x226ac0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x226ac4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x226ac4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x226ac8: 0xc08698c  jal         func_21A630
    ctx->pc = 0x226AC8u;
    SET_GPR_U32(ctx, 31, 0x226AD0u);
    ctx->pc = 0x21A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A630u, 0x226AC8u, 0x226AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226AD0u;
label_226ad0:
    // 0x226ad0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x226ad0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226ad4: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x226ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x226ad8: 0xa460001e  sh          $zero, 0x1E($v1)
    ctx->pc = 0x226ad8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x226adc: 0x8e260150  lw          $a2, 0x150($s1)
    ctx->pc = 0x226adcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x226ae0: 0xa4c00020  sh          $zero, 0x20($a2)
    ctx->pc = 0x226ae0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x226ae4: 0x24070037  addiu       $a3, $zero, 0x37
    ctx->pc = 0x226ae4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x226ae8: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x226ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x226aec: 0xa0670058  sb          $a3, 0x58($v1)
    ctx->pc = 0x226aecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 88), (uint8_t)GPR_U32(ctx, 7));
    // 0x226af0: 0x8606000a  lh          $a2, 0xA($s0)
    ctx->pc = 0x226af0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x226af4: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x226af4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x226af8: 0xa466000a  sh          $a2, 0xA($v1)
    ctx->pc = 0x226af8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 6));
    // 0x226afc: 0x8606000c  lh          $a2, 0xC($s0)
    ctx->pc = 0x226afcu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x226b00: 0x8e270150  lw          $a3, 0x150($s1)
    ctx->pc = 0x226b00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x226b04: 0xa4e6000c  sh          $a2, 0xC($a3)
    ctx->pc = 0x226b04u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 12), (uint16_t)GPR_U32(ctx, 6));
    // 0x226b08: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x226b08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x226b0c: 0x8463000a  lh          $v1, 0xA($v1)
    ctx->pc = 0x226b0cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x226b10: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x226b10u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x226b14: 0x8e240150  lw          $a0, 0x150($s1)
    ctx->pc = 0x226b14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x226b18: 0xa4850032  sh          $a1, 0x32($a0)
    ctx->pc = 0x226b18u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 50), (uint16_t)GPR_U32(ctx, 5));
    // 0x226b1c: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x226b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x226b20: 0xa4600030  sh          $zero, 0x30($v1)
    ctx->pc = 0x226b20u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x226b24: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x226b24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x226b28: 0x8463000c  lh          $v1, 0xC($v1)
    ctx->pc = 0x226b28u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x226b2c: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x226b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x226b30: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x226b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x226b34: 0xa4440036  sh          $a0, 0x36($v0)
    ctx->pc = 0x226b34u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 54), (uint16_t)GPR_U32(ctx, 4));
    // 0x226b38: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x226b38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x226b3c: 0xa4600034  sh          $zero, 0x34($v1)
    ctx->pc = 0x226b3cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x226b40: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x226b40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x226b44: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x226b44u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x226b48: 0x2404006e  addiu       $a0, $zero, 0x6E
    ctx->pc = 0x226b48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x226b4c: 0xc082538  jal         func_2094E0
    ctx->pc = 0x226B4Cu;
    SET_GPR_U32(ctx, 31, 0x226B54u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x226B4Cu, 0x226B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226B54u;
label_226b54:
    // 0x226b54: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x226b54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226b58: 0x8e240150  lw          $a0, 0x150($s1)
    ctx->pc = 0x226b58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x226b5c: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x226b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x226b60: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x226b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x226b64: 0xa2030058  sb          $v1, 0x58($s0)
    ctx->pc = 0x226b64u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x226b68: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x226B68u;
    {
        const bool branch_taken_0x226b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x226b68) {
            ctx->pc = 0x226C68u;
            goto label_226c68;
        }
    }
    ctx->pc = 0x226B70u;
label_226b70:
    // 0x226b70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x226b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226b74: 0x86050024  lh          $a1, 0x24($s0)
    ctx->pc = 0x226b74u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x226b78: 0xc08a050  jal         func_228140
    ctx->pc = 0x226B78u;
    SET_GPR_U32(ctx, 31, 0x226B80u);
    ctx->pc = 0x228140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228140u, 0x226B78u, 0x226B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226B80u;
label_226b80:
    // 0x226b80: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x226b80u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226b84: 0x86040024  lh          $a0, 0x24($s0)
    ctx->pc = 0x226b84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x226b88: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x226b88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x226b8c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x226b8cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x226b90: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x226b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x226b94: 0x14a30008  bne         $a1, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x226B94u;
    {
        const bool branch_taken_0x226b94 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x226b94) {
            ctx->pc = 0x226BB8u;
            goto label_226bb8;
        }
    }
    ctx->pc = 0x226B9Cu;
    // 0x226b9c: 0x24040057  addiu       $a0, $zero, 0x57
    ctx->pc = 0x226b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x226ba0: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x226ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x226ba4: 0xc082548  jal         func_209520
    ctx->pc = 0x226BA4u;
    SET_GPR_U32(ctx, 31, 0x226BACu);
    ctx->pc = 0x209520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209520u, 0x226BA4u, 0x226BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226BACu;
label_226bac:
    // 0x226bac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x226bacu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226bb0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x226BB0u;
    {
        const bool branch_taken_0x226bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x226bb0) {
            ctx->pc = 0x226C04u;
            goto label_226c04;
        }
    }
    ctx->pc = 0x226BB8u;
label_226bb8:
    // 0x226bb8: 0x86030024  lh          $v1, 0x24($s0)
    ctx->pc = 0x226bb8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x226bbc: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x226bbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x226bc0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x226bc0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x226bc4: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x226bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x226bc8: 0x14a30008  bne         $a1, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x226BC8u;
    {
        const bool branch_taken_0x226bc8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x226bc8) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226BD0u;
    // 0x226bd0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x226bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x226bd4: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x226bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x226bd8: 0xc082548  jal         func_209520
    ctx->pc = 0x226BD8u;
    SET_GPR_U32(ctx, 31, 0x226BE0u);
    ctx->pc = 0x209520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209520u, 0x226BD8u, 0x226BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226BE0u;
label_226be0:
    // 0x226be0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x226be0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226be4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x226BE4u;
    {
        const bool branch_taken_0x226be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x226be4) {
            ctx->pc = 0x226C04u;
            goto label_226c04;
        }
    }
    ctx->pc = 0x226BECu;
label_226bec:
    // 0x226bec: 0x0  nop
    ctx->pc = 0x226becu;
    // NOP
    // 0x226bf0: 0x2404004e  addiu       $a0, $zero, 0x4E
    ctx->pc = 0x226bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x226bf4: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x226bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x226bf8: 0xc082548  jal         func_209520
    ctx->pc = 0x226BF8u;
    SET_GPR_U32(ctx, 31, 0x226C00u);
    ctx->pc = 0x209520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209520u, 0x226BF8u, 0x226C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226C00u;
label_226c00:
    // 0x226c00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x226c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_226c04:
    // 0x226c04: 0x0  nop
    ctx->pc = 0x226c04u;
    // NOP
    // 0x226c08: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x226c08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x226c0c: 0xa2030058  sb          $v1, 0x58($s0)
    ctx->pc = 0x226c0cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x226c10: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x226C10u;
    {
        const bool branch_taken_0x226c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x226c10) {
            ctx->pc = 0x226C68u;
            goto label_226c68;
        }
    }
    ctx->pc = 0x226C18u;
label_226c18:
    // 0x226c18: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x226c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x226c1c: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x226c1cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x226c20: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x226c20u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_226c24:
    // 0x226c24: 0x0  nop
    ctx->pc = 0x226c24u;
    // NOP
    // 0x226c28: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x226c28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x226c2c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x226c2cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x226c30: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x226c30u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x226c34: 0x1460ff6b  bnez        $v1, . + 4 + (-0x95 << 2)
    ctx->pc = 0x226C34u;
    {
        const bool branch_taken_0x226c34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x226c34) {
            ctx->pc = 0x2269E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2269e4;
        }
    }
    ctx->pc = 0x226C3Cu;
    // 0x226c3c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x226C3Cu;
    {
        const bool branch_taken_0x226c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x226c3c) {
            ctx->pc = 0x226C68u;
            goto label_226c68;
        }
    }
    ctx->pc = 0x226C44u;
label_226c44:
    // 0x226c44: 0x92030058  lbu         $v1, 0x58($s0)
    ctx->pc = 0x226c44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x226c48: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x226c48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x226c4c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x226c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x226c50: 0x10640005  beq         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x226C50u;
    {
        const bool branch_taken_0x226c50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x226c50) {
            ctx->pc = 0x226C68u;
            goto label_226c68;
        }
    }
    ctx->pc = 0x226C58u;
    // 0x226c58: 0x92030058  lbu         $v1, 0x58($s0)
    ctx->pc = 0x226c58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x226c5c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x226c5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x226c60: 0x3864000a  xori        $a0, $v1, 0xA
    ctx->pc = 0x226c60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)10);
    // 0x226c64: 0x2c830001  sltiu       $v1, $a0, 0x1
    ctx->pc = 0x226c64u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_226c68:
    // 0x226c68: 0x92030058  lbu         $v1, 0x58($s0)
    ctx->pc = 0x226c68u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x226c6c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x226c6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x226c70: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x226c70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x226c74: 0x10640418  beq         $v1, $a0, . + 4 + (0x418 << 2)
    ctx->pc = 0x226C74u;
    {
        const bool branch_taken_0x226c74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x226c74) {
            ctx->pc = 0x227CD8u;
            goto label_227cd8;
        }
    }
    ctx->pc = 0x226C7Cu;
    // 0x226c7c: 0x240400fe  addiu       $a0, $zero, 0xFE
    ctx->pc = 0x226c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x226c80: 0x106403cd  beq         $v1, $a0, . + 4 + (0x3CD << 2)
    ctx->pc = 0x226C80u;
    {
        const bool branch_taken_0x226c80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x226c80) {
            ctx->pc = 0x227BB8u;
            goto label_227bb8;
        }
    }
    ctx->pc = 0x226C88u;
    // 0x226c88: 0x240500fd  addiu       $a1, $zero, 0xFD
    ctx->pc = 0x226c88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x226c8c: 0x10650388  beq         $v1, $a1, . + 4 + (0x388 << 2)
    ctx->pc = 0x226C8Cu;
    {
        const bool branch_taken_0x226c8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x226c8c) {
            ctx->pc = 0x227AB0u;
            goto label_227ab0;
        }
    }
    ctx->pc = 0x226C94u;
    // 0x226c94: 0x240400fc  addiu       $a0, $zero, 0xFC
    ctx->pc = 0x226c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x226c98: 0x10640331  beq         $v1, $a0, . + 4 + (0x331 << 2)
    ctx->pc = 0x226C98u;
    {
        const bool branch_taken_0x226c98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x226c98) {
            ctx->pc = 0x227960u;
            goto label_227960;
        }
    }
    ctx->pc = 0x226CA0u;
    // 0x226ca0: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x226ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x226ca4: 0x10640315  beq         $v1, $a0, . + 4 + (0x315 << 2)
    ctx->pc = 0x226CA4u;
    {
        const bool branch_taken_0x226ca4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x226ca4) {
            ctx->pc = 0x2278FCu;
            goto label_2278fc;
        }
    }
    ctx->pc = 0x226CACu;
    // 0x226cac: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x226cacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x226cb0: 0x10660302  beq         $v1, $a2, . + 4 + (0x302 << 2)
    ctx->pc = 0x226CB0u;
    {
        const bool branch_taken_0x226cb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x226cb0) {
            ctx->pc = 0x2278BCu;
            goto label_2278bc;
        }
    }
    ctx->pc = 0x226CB8u;
    // 0x226cb8: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x226cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x226cbc: 0x106402fb  beq         $v1, $a0, . + 4 + (0x2FB << 2)
    ctx->pc = 0x226CBCu;
    {
        const bool branch_taken_0x226cbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x226cbc) {
            ctx->pc = 0x2278ACu;
            goto label_2278ac;
        }
    }
    ctx->pc = 0x226CC4u;
    // 0x226cc4: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x226cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x226cc8: 0x106402f4  beq         $v1, $a0, . + 4 + (0x2F4 << 2)
    ctx->pc = 0x226CC8u;
    {
        const bool branch_taken_0x226cc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x226cc8) {
            ctx->pc = 0x22789Cu;
            goto label_22789c;
        }
    }
    ctx->pc = 0x226CD0u;
    // 0x226cd0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x226cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x226cd4: 0x106502e0  beq         $v1, $a1, . + 4 + (0x2E0 << 2)
    ctx->pc = 0x226CD4u;
    {
        const bool branch_taken_0x226cd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x226cd4) {
            ctx->pc = 0x227858u;
            goto label_227858;
        }
    }
    ctx->pc = 0x226CDCu;
    // 0x226cdc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x226cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x226ce0: 0x106401b3  beq         $v1, $a0, . + 4 + (0x1B3 << 2)
    ctx->pc = 0x226CE0u;
    {
        const bool branch_taken_0x226ce0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x226ce0) {
            ctx->pc = 0x2273B0u;
            goto label_2273b0;
        }
    }
    ctx->pc = 0x226CE8u;
    // 0x226ce8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x226ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x226cec: 0x106401a9  beq         $v1, $a0, . + 4 + (0x1A9 << 2)
    ctx->pc = 0x226CECu;
    {
        const bool branch_taken_0x226cec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x226cec) {
            ctx->pc = 0x227394u;
            goto label_227394;
        }
    }
    ctx->pc = 0x226CF4u;
    // 0x226cf4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x226cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x226cf8: 0x10640163  beq         $v1, $a0, . + 4 + (0x163 << 2)
    ctx->pc = 0x226CF8u;
    {
        const bool branch_taken_0x226cf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x226cf8) {
            ctx->pc = 0x227288u;
            goto label_227288;
        }
    }
    ctx->pc = 0x226D00u;
    // 0x226d00: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x226d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x226d04: 0x106500f6  beq         $v1, $a1, . + 4 + (0xF6 << 2)
    ctx->pc = 0x226D04u;
    {
        const bool branch_taken_0x226d04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x226d04) {
            ctx->pc = 0x2270E0u;
            goto label_2270e0;
        }
    }
    ctx->pc = 0x226D0Cu;
    // 0x226d0c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x226d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x226d10: 0x10640060  beq         $v1, $a0, . + 4 + (0x60 << 2)
    ctx->pc = 0x226D10u;
    {
        const bool branch_taken_0x226d10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x226d10) {
            ctx->pc = 0x226E94u;
            goto label_226e94;
        }
    }
    ctx->pc = 0x226D18u;
    // 0x226d18: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x226D18u;
    {
        const bool branch_taken_0x226d18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x226d18) {
            ctx->pc = 0x226D28u;
            goto label_226d28;
        }
    }
    ctx->pc = 0x226D20u;
    // 0x226d20: 0x10000408  b           . + 4 + (0x408 << 2)
    ctx->pc = 0x226D20u;
    {
        const bool branch_taken_0x226d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x226d20) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x226D28u;
label_226d28:
    // 0x226d28: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x226d28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226d2c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x226d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x226d30: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x226d30u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x226d34: 0x86030024  lh          $v1, 0x24($s0)
    ctx->pc = 0x226d34u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x226d38: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x226d38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x226d3c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x226d3cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x226d40: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x226d40u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x226d44: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x226d44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x226d48: 0x2484edb0  addiu       $a0, $a0, -0x1250
    ctx->pc = 0x226d48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962608));
    // 0x226d4c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x226d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x226d50: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x226d50u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x226d54: 0x24630414  addiu       $v1, $v1, 0x414
    ctx->pc = 0x226d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1044));
    // 0x226d58: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x226d58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x226d5c: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x226d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226d60: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x226d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x226d64: 0xa465000a  sh          $a1, 0xA($v1)
    ctx->pc = 0x226d64u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x226d68: 0x86030024  lh          $v1, 0x24($s0)
    ctx->pc = 0x226d68u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x226d6c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x226d6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x226d70: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x226d70u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x226d74: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x226d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x226d78: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x226D78u;
    {
        const bool branch_taken_0x226d78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x226d78) {
            ctx->pc = 0x226DA4u;
            goto label_226da4;
        }
    }
    ctx->pc = 0x226D80u;
    // 0x226d80: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x226d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x226d84: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x226d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226d88: 0xa464002c  sh          $a0, 0x2C($v1)
    ctx->pc = 0x226d88u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 4));
    // 0x226d8c: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x226d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226d90: 0xa460002e  sh          $zero, 0x2E($v1)
    ctx->pc = 0x226d90u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x226d94: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x226d94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x226d98: 0xa2050058  sb          $a1, 0x58($s0)
    ctx->pc = 0x226d98u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 5));
    // 0x226d9c: 0x100003e9  b           . + 4 + (0x3E9 << 2)
    ctx->pc = 0x226D9Cu;
    {
        const bool branch_taken_0x226d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x226d9c) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x226DA4u;
label_226da4:
    // 0x226da4: 0x86030024  lh          $v1, 0x24($s0)
    ctx->pc = 0x226da4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x226da8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x226da8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x226dac: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x226dacu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x226db0: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x226db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x226db4: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x226DB4u;
    {
        const bool branch_taken_0x226db4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x226db4) {
            ctx->pc = 0x226DDCu;
            goto label_226ddc;
        }
    }
    ctx->pc = 0x226DBCu;
    // 0x226dbc: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x226dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226dc0: 0xa4a0002c  sh          $zero, 0x2C($a1)
    ctx->pc = 0x226dc0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 44), (uint16_t)GPR_U32(ctx, 0));
    // 0x226dc4: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x226dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226dc8: 0xa480002e  sh          $zero, 0x2E($a0)
    ctx->pc = 0x226dc8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x226dcc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x226dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x226dd0: 0xa2030058  sb          $v1, 0x58($s0)
    ctx->pc = 0x226dd0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x226dd4: 0x100003db  b           . + 4 + (0x3DB << 2)
    ctx->pc = 0x226DD4u;
    {
        const bool branch_taken_0x226dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x226dd4) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x226DDCu;
label_226ddc:
    // 0x226ddc: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x226ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226de0: 0x8463003a  lh          $v1, 0x3A($v1)
    ctx->pc = 0x226de0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 58)));
    // 0x226de4: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x226de4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x226de8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x226de8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x226dec: 0x14a0000c  bnez        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x226DECu;
    {
        const bool branch_taken_0x226dec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x226dec) {
            ctx->pc = 0x226E20u;
            goto label_226e20;
        }
    }
    ctx->pc = 0x226DF4u;
    // 0x226df4: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x226df4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x226df8: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x226df8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226dfc: 0xa464002c  sh          $a0, 0x2C($v1)
    ctx->pc = 0x226dfcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 4));
    // 0x226e00: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x226e00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226e04: 0xa460002e  sh          $zero, 0x2E($v1)
    ctx->pc = 0x226e04u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x226e08: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x226e08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226e0c: 0xa4800030  sh          $zero, 0x30($a0)
    ctx->pc = 0x226e0cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x226e10: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x226e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x226e14: 0xa2050058  sb          $a1, 0x58($s0)
    ctx->pc = 0x226e14u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 5));
    // 0x226e18: 0x100003ca  b           . + 4 + (0x3CA << 2)
    ctx->pc = 0x226E18u;
    {
        const bool branch_taken_0x226e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x226e18) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x226E20u;
label_226e20:
    // 0x226e20: 0x8fa60090  lw          $a2, 0x90($sp)
    ctx->pc = 0x226e20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226e24: 0x84c3003a  lh          $v1, 0x3A($a2)
    ctx->pc = 0x226e24u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 58)));
    // 0x226e28: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x226e28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x226e2c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x226e2cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x226e30: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x226e30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x226e34: 0x148503c3  bne         $a0, $a1, . + 4 + (0x3C3 << 2)
    ctx->pc = 0x226E34u;
    {
        const bool branch_taken_0x226e34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x226e34) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x226E3Cu;
    // 0x226e3c: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x226e3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x226e40: 0x8fa70090  lw          $a3, 0x90($sp)
    ctx->pc = 0x226e40u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226e44: 0xa4e6002c  sh          $a2, 0x2C($a3)
    ctx->pc = 0x226e44u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 44), (uint16_t)GPR_U32(ctx, 6));
    // 0x226e48: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x226e48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226e4c: 0xa480002e  sh          $zero, 0x2E($a0)
    ctx->pc = 0x226e4cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x226e50: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x226e50u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x226e54: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x226e54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x226e58: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x226e58u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x226e5c: 0x32400  sll         $a0, $v1, 16
    ctx->pc = 0x226e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x226e60: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x226e60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x226e64: 0x833024  and         $a2, $a0, $v1
    ctx->pc = 0x226e64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x226e68: 0x86040004  lh          $a0, 0x4($s0)
    ctx->pc = 0x226e68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x226e6c: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x226e6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x226e70: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x226e70u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x226e74: 0x30650fff  andi        $a1, $v1, 0xFFF
    ctx->pc = 0x226e74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4095);
    // 0x226e78: 0xc52025  or          $a0, $a2, $a1
    ctx->pc = 0x226e78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x226e7c: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x226e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226e80: 0xac64000c  sw          $a0, 0xC($v1)
    ctx->pc = 0x226e80u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
    // 0x226e84: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x226e84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x226e88: 0xa2050058  sb          $a1, 0x58($s0)
    ctx->pc = 0x226e88u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 5));
    // 0x226e8c: 0x100003ad  b           . + 4 + (0x3AD << 2)
    ctx->pc = 0x226E8Cu;
    {
        const bool branch_taken_0x226e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x226e8c) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x226E94u;
label_226e94:
    // 0x226e94: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x226e94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226e98: 0x8463002c  lh          $v1, 0x2C($v1)
    ctx->pc = 0x226e98u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x226e9c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x226e9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x226ea0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x226ea0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x226ea4: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x226ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226ea8: 0x8465002e  lh          $a1, 0x2E($v1)
    ctx->pc = 0x226ea8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x226eac: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x226eacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x226eb0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x226eb0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x226eb4: 0x14830084  bne         $a0, $v1, . + 4 + (0x84 << 2)
    ctx->pc = 0x226EB4u;
    {
        const bool branch_taken_0x226eb4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x226eb4) {
            ctx->pc = 0x2270C8u;
            goto label_2270c8;
        }
    }
    ctx->pc = 0x226EBCu;
    // 0x226ebc: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x226ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226ec0: 0x84830030  lh          $v1, 0x30($a0)
    ctx->pc = 0x226ec0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x226ec4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x226ec4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x226ec8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x226ec8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x226ecc: 0x28810008  slti        $at, $a0, 0x8
    ctx->pc = 0x226eccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x226ed0: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x226ED0u;
    {
        const bool branch_taken_0x226ed0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x226ed0) {
            ctx->pc = 0x226F08u;
            goto label_226f08;
        }
    }
    ctx->pc = 0x226ED8u;
    // 0x226ed8: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x226ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226edc: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x226edcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x226ee0: 0x84a30010  lh          $v1, 0x10($a1)
    ctx->pc = 0x226ee0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x226ee4: 0x246400c8  addiu       $a0, $v1, 0xC8
    ctx->pc = 0x226ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 200));
    // 0x226ee8: 0xa4a40010  sh          $a0, 0x10($a1)
    ctx->pc = 0x226ee8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x226eec: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x226eecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226ef0: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x226ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x226ef4: 0x84a30012  lh          $v1, 0x12($a1)
    ctx->pc = 0x226ef4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 18)));
    // 0x226ef8: 0x2464ff38  addiu       $a0, $v1, -0xC8
    ctx->pc = 0x226ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967096));
    // 0x226efc: 0xa4a40012  sh          $a0, 0x12($a1)
    ctx->pc = 0x226efcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 18), (uint16_t)GPR_U32(ctx, 4));
    // 0x226f00: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x226F00u;
    {
        const bool branch_taken_0x226f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x226f00) {
            ctx->pc = 0x226F98u;
            goto label_226f98;
        }
    }
    ctx->pc = 0x226F08u;
label_226f08:
    // 0x226f08: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x226f08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226f0c: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x226f0cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x226f10: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x226f10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x226f14: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x226f14u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x226f18: 0x28810018  slti        $at, $a0, 0x18
    ctx->pc = 0x226f18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x226f1c: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x226F1Cu;
    {
        const bool branch_taken_0x226f1c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x226f1c) {
            ctx->pc = 0x226F54u;
            goto label_226f54;
        }
    }
    ctx->pc = 0x226F24u;
    // 0x226f24: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x226f24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226f28: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x226f28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x226f2c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x226f2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x226f30: 0x2485ff38  addiu       $a1, $a0, -0xC8
    ctx->pc = 0x226f30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967096));
    // 0x226f34: 0xa4650010  sh          $a1, 0x10($v1)
    ctx->pc = 0x226f34u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 16), (uint16_t)GPR_U32(ctx, 5));
    // 0x226f38: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x226f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226f3c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x226f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x226f40: 0x84830012  lh          $v1, 0x12($a0)
    ctx->pc = 0x226f40u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x226f44: 0x246500c8  addiu       $a1, $v1, 0xC8
    ctx->pc = 0x226f44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 200));
    // 0x226f48: 0xa4850012  sh          $a1, 0x12($a0)
    ctx->pc = 0x226f48u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 18), (uint16_t)GPR_U32(ctx, 5));
    // 0x226f4c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x226F4Cu;
    {
        const bool branch_taken_0x226f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x226f4c) {
            ctx->pc = 0x226F98u;
            goto label_226f98;
        }
    }
    ctx->pc = 0x226F54u;
label_226f54:
    // 0x226f54: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x226f54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226f58: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x226f58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x226f5c: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x226f5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x226f60: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x226f60u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x226f64: 0x28610020  slti        $at, $v1, 0x20
    ctx->pc = 0x226f64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x226f68: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x226F68u;
    {
        const bool branch_taken_0x226f68 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x226f68) {
            ctx->pc = 0x226F98u;
            goto label_226f98;
        }
    }
    ctx->pc = 0x226F70u;
    // 0x226f70: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x226f70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226f74: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x226f74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x226f78: 0x84c50010  lh          $a1, 0x10($a2)
    ctx->pc = 0x226f78u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x226f7c: 0x24a400c8  addiu       $a0, $a1, 0xC8
    ctx->pc = 0x226f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 200));
    // 0x226f80: 0xa4c40010  sh          $a0, 0x10($a2)
    ctx->pc = 0x226f80u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x226f84: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x226f84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226f88: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x226f88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x226f8c: 0x84830012  lh          $v1, 0x12($a0)
    ctx->pc = 0x226f8cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x226f90: 0x2463ff38  addiu       $v1, $v1, -0xC8
    ctx->pc = 0x226f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967096));
    // 0x226f94: 0xa4830012  sh          $v1, 0x12($a0)
    ctx->pc = 0x226f94u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 18), (uint16_t)GPR_U32(ctx, 3));
label_226f98:
    // 0x226f98: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x226f98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226f9c: 0xa480002c  sh          $zero, 0x2C($a0)
    ctx->pc = 0x226f9cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 44), (uint16_t)GPR_U32(ctx, 0));
    // 0x226fa0: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x226fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226fa4: 0xa460002e  sh          $zero, 0x2E($v1)
    ctx->pc = 0x226fa4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x226fa8: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x226fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226fac: 0x84830030  lh          $v1, 0x30($a0)
    ctx->pc = 0x226facu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x226fb0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x226fb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x226fb4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x226fb4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x226fb8: 0x28610008  slti        $at, $v1, 0x8
    ctx->pc = 0x226fb8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x226fbc: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x226FBCu;
    {
        const bool branch_taken_0x226fbc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x226fbc) {
            ctx->pc = 0x226FECu;
            goto label_226fec;
        }
    }
    ctx->pc = 0x226FC4u;
    // 0x226fc4: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x226fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226fc8: 0x84830030  lh          $v1, 0x30($a0)
    ctx->pc = 0x226fc8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x226fcc: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x226fccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x226fd0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x226fd0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x226fd4: 0x2881000c  slti        $at, $a0, 0xC
    ctx->pc = 0x226fd4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x226fd8: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x226FD8u;
    {
        const bool branch_taken_0x226fd8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x226fd8) {
            ctx->pc = 0x226FECu;
            goto label_226fec;
        }
    }
    ctx->pc = 0x226FE0u;
    // 0x226fe0: 0x86050004  lh          $a1, 0x4($s0)
    ctx->pc = 0x226fe0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x226fe4: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x226fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x226fe8: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x226fe8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
label_226fec:
    // 0x226fec: 0x8fb30090  lw          $s3, 0x90($sp)
    ctx->pc = 0x226fecu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226ff0: 0x86630030  lh          $v1, 0x30($s3)
    ctx->pc = 0x226ff0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x226ff4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x226ff4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x226ff8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x226ff8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x226ffc: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x226ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x227000: 0x1483002b  bne         $a0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x227000u;
    {
        const bool branch_taken_0x227000 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x227000) {
            ctx->pc = 0x2270B0u;
            goto label_2270b0;
        }
    }
    ctx->pc = 0x227008u;
    // 0x227008: 0x2404012c  addiu       $a0, $zero, 0x12C
    ctx->pc = 0x227008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    // 0x22700c: 0xc082328  jal         func_208CA0
    ctx->pc = 0x22700Cu;
    SET_GPR_U32(ctx, 31, 0x227014u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x22700Cu, 0x227014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227014u;
label_227014:
    // 0x227014: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x227014u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227018: 0x2464003c  addiu       $a0, $v1, 0x3C
    ctx->pc = 0x227018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 60));
    // 0x22701c: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x22701cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x227020: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x227020u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x227024: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x227024u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227028: 0xa4a3002c  sh          $v1, 0x2C($a1)
    ctx->pc = 0x227028u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 44), (uint16_t)GPR_U32(ctx, 3));
    // 0x22702c: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x22702cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227030: 0xa460002e  sh          $zero, 0x2E($v1)
    ctx->pc = 0x227030u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x227034: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x227034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x227038: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227038u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22703c: 0xa4640030  sh          $a0, 0x30($v1)
    ctx->pc = 0x22703cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x227040: 0x2404f000  addiu       $a0, $zero, -0x1000
    ctx->pc = 0x227040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x227044: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227048: 0xa4640032  sh          $a0, 0x32($v1)
    ctx->pc = 0x227048u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 50), (uint16_t)GPR_U32(ctx, 4));
    // 0x22704c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x22704cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x227050: 0xc082328  jal         func_208CA0
    ctx->pc = 0x227050u;
    SET_GPR_U32(ctx, 31, 0x227058u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x227050u, 0x227058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227058u;
label_227058:
    // 0x227058: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x227058u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22705c: 0x24e40014  addiu       $a0, $a3, 0x14
    ctx->pc = 0x22705cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 20));
    // 0x227060: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x227060u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x227064: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x227064u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x227068: 0x8fa60090  lw          $a2, 0x90($sp)
    ctx->pc = 0x227068u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22706c: 0xa4c50034  sh          $a1, 0x34($a2)
    ctx->pc = 0x22706cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 52), (uint16_t)GPR_U32(ctx, 5));
    // 0x227070: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x227070u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227074: 0xa4800036  sh          $zero, 0x36($a0)
    ctx->pc = 0x227074u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 54), (uint16_t)GPR_U32(ctx, 0));
    // 0x227078: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227078u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22707c: 0xa4600038  sh          $zero, 0x38($v1)
    ctx->pc = 0x22707cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 56), (uint16_t)GPR_U32(ctx, 0));
    // 0x227080: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x227080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x227084: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227088: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x227088u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x22708c: 0xa4a40010  sh          $a0, 0x10($a1)
    ctx->pc = 0x22708cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x227090: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x227090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x227094: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227098: 0x8c710008  lw          $s1, 0x8($v1)
    ctx->pc = 0x227098u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x22709c: 0xa6240012  sh          $a0, 0x12($s1)
    ctx->pc = 0x22709cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 4));
    // 0x2270a0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2270a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2270a4: 0xa2050058  sb          $a1, 0x58($s0)
    ctx->pc = 0x2270a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 5));
    // 0x2270a8: 0x10000326  b           . + 4 + (0x326 << 2)
    ctx->pc = 0x2270A8u;
    {
        const bool branch_taken_0x2270a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2270a8) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x2270B0u;
label_2270b0:
    // 0x2270b0: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x2270b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2270b4: 0x84830030  lh          $v1, 0x30($a0)
    ctx->pc = 0x2270b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x2270b8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2270b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2270bc: 0xa4830030  sh          $v1, 0x30($a0)
    ctx->pc = 0x2270bcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 48), (uint16_t)GPR_U32(ctx, 3));
    // 0x2270c0: 0x10000320  b           . + 4 + (0x320 << 2)
    ctx->pc = 0x2270C0u;
    {
        const bool branch_taken_0x2270c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2270c0) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x2270C8u;
label_2270c8:
    // 0x2270c8: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x2270c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2270cc: 0x8485002e  lh          $a1, 0x2E($a0)
    ctx->pc = 0x2270ccu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x2270d0: 0x24a60001  addiu       $a2, $a1, 0x1
    ctx->pc = 0x2270d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2270d4: 0xa486002e  sh          $a2, 0x2E($a0)
    ctx->pc = 0x2270d4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 6));
    // 0x2270d8: 0x1000031a  b           . + 4 + (0x31A << 2)
    ctx->pc = 0x2270D8u;
    {
        const bool branch_taken_0x2270d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2270d8) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x2270E0u;
label_2270e0:
    // 0x2270e0: 0x8fa60090  lw          $a2, 0x90($sp)
    ctx->pc = 0x2270e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2270e4: 0x8cc4000c  lw          $a0, 0xC($a2)
    ctx->pc = 0x2270e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x2270e8: 0x28830011  slti        $v1, $a0, 0x11
    ctx->pc = 0x2270e8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x2270ec: 0x38640001  xori        $a0, $v1, 0x1
    ctx->pc = 0x2270ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x2270f0: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x2270f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2270f4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2270f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2270f8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2270f8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2270fc: 0x4a43c  dsll32      $s4, $a0, 16
    ctx->pc = 0x2270fcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) << (32 + 16));
    // 0x227100: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x227100u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x227104: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227108: 0x8463000c  lh          $v1, 0xC($v1)
    ctx->pc = 0x227108u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x22710c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x22710cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x227110: 0x3ac3c  dsll32      $s5, $v1, 16
    ctx->pc = 0x227110u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) << (32 + 16));
    // 0x227114: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x227114u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x227118: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22711c: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x22711cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x227120: 0x28640011  slti        $a0, $v1, 0x11
    ctx->pc = 0x227120u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x227124: 0x38830001  xori        $v1, $a0, 0x1
    ctx->pc = 0x227124u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x227128: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x227128u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x22712c: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x22712cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x227130: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x227130u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x227134: 0x3b43c  dsll32      $s6, $v1, 16
    ctx->pc = 0x227134u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) << (32 + 16));
    // 0x227138: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x227138u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x22713c: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x22713cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227140: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x227140u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x227144: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x227144u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x227148: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x227148u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x22714c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x22714cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x227150: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x227150u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227154: 0x8fa70090  lw          $a3, 0x90($sp)
    ctx->pc = 0x227154u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227158: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22715c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x22715cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227160: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x227160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227164: 0x84e60036  lh          $a2, 0x36($a3)
    ctx->pc = 0x227164u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 54)));
    // 0x227168: 0x84670038  lh          $a3, 0x38($v1)
    ctx->pc = 0x227168u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x22716c: 0xc0940e4  jal         func_250390
    ctx->pc = 0x22716Cu;
    SET_GPR_U32(ctx, 31, 0x227174u);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x22716Cu, 0x227174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227174u;
label_227174:
    // 0x227174: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x227174u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227178: 0xa6030002  sh          $v1, 0x2($s0)
    ctx->pc = 0x227178u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x22717c: 0x8fa60090  lw          $a2, 0x90($sp)
    ctx->pc = 0x22717cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227180: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227184: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x227184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227188: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x227188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22718c: 0x84c60036  lh          $a2, 0x36($a2)
    ctx->pc = 0x22718cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 54)));
    // 0x227190: 0x84670038  lh          $a3, 0x38($v1)
    ctx->pc = 0x227190u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x227194: 0xc0940e4  jal         func_250390
    ctx->pc = 0x227194u;
    SET_GPR_U32(ctx, 31, 0x22719Cu);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x227194u, 0x22719Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22719Cu;
label_22719c:
    // 0x22719c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x22719cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2271a0: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x2271a0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x2271a4: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x2271a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2271a8: 0x8465002c  lh          $a1, 0x2C($v1)
    ctx->pc = 0x2271a8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x2271ac: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x2271acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2271b0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2271b0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2271b4: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x2271b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2271b8: 0x8463002e  lh          $v1, 0x2E($v1)
    ctx->pc = 0x2271b8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x2271bc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2271bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2271c0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2271c0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2271c4: 0x1483002a  bne         $a0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x2271C4u;
    {
        const bool branch_taken_0x2271c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2271c4) {
            ctx->pc = 0x227270u;
            goto label_227270;
        }
    }
    ctx->pc = 0x2271CCu;
    // 0x2271cc: 0x2404012c  addiu       $a0, $zero, 0x12C
    ctx->pc = 0x2271ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    // 0x2271d0: 0xc082328  jal         func_208CA0
    ctx->pc = 0x2271D0u;
    SET_GPR_U32(ctx, 31, 0x2271D8u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x2271D0u, 0x2271D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2271D8u;
label_2271d8:
    // 0x2271d8: 0x2443003c  addiu       $v1, $v0, 0x3C
    ctx->pc = 0x2271d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x2271dc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2271dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2271e0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2271e0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2271e4: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x2271e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2271e8: 0xa483002c  sh          $v1, 0x2C($a0)
    ctx->pc = 0x2271e8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 44), (uint16_t)GPR_U32(ctx, 3));
    // 0x2271ec: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x2271ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2271f0: 0xa4a0002e  sh          $zero, 0x2E($a1)
    ctx->pc = 0x2271f0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x2271f4: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x2271f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x2271f8: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x2271f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2271fc: 0xa4640030  sh          $a0, 0x30($v1)
    ctx->pc = 0x2271fcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x227200: 0x2405f000  addiu       $a1, $zero, -0x1000
    ctx->pc = 0x227200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x227204: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227208: 0xa4650032  sh          $a1, 0x32($v1)
    ctx->pc = 0x227208u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 50), (uint16_t)GPR_U32(ctx, 5));
    // 0x22720c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x22720cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x227210: 0xc082328  jal         func_208CA0
    ctx->pc = 0x227210u;
    SET_GPR_U32(ctx, 31, 0x227218u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x227210u, 0x227218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227218u;
label_227218:
    // 0x227218: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x227218u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22721c: 0x24a30014  addiu       $v1, $a1, 0x14
    ctx->pc = 0x22721cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
    // 0x227220: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x227220u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x227224: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x227224u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x227228: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x227228u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22722c: 0xa4a40034  sh          $a0, 0x34($a1)
    ctx->pc = 0x22722cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 52), (uint16_t)GPR_U32(ctx, 4));
    // 0x227230: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227234: 0xa4600036  sh          $zero, 0x36($v1)
    ctx->pc = 0x227234u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 54), (uint16_t)GPR_U32(ctx, 0));
    // 0x227238: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22723c: 0xa4600038  sh          $zero, 0x38($v1)
    ctx->pc = 0x22723cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 56), (uint16_t)GPR_U32(ctx, 0));
    // 0x227240: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x227240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x227244: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227248: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x227248u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x22724c: 0xa4850010  sh          $a1, 0x10($a0)
    ctx->pc = 0x22724cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 16), (uint16_t)GPR_U32(ctx, 5));
    // 0x227250: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x227250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x227254: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227258: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x227258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x22725c: 0xa4850012  sh          $a1, 0x12($a0)
    ctx->pc = 0x22725cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 18), (uint16_t)GPR_U32(ctx, 5));
    // 0x227260: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x227260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x227264: 0xa2050058  sb          $a1, 0x58($s0)
    ctx->pc = 0x227264u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 5));
    // 0x227268: 0x100002b6  b           . + 4 + (0x2B6 << 2)
    ctx->pc = 0x227268u;
    {
        const bool branch_taken_0x227268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x227268) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x227270u;
label_227270:
    // 0x227270: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x227270u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227274: 0x8483002e  lh          $v1, 0x2E($a0)
    ctx->pc = 0x227274u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x227278: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x227278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x22727c: 0xa483002e  sh          $v1, 0x2E($a0)
    ctx->pc = 0x22727cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 3));
    // 0x227280: 0x100002b0  b           . + 4 + (0x2B0 << 2)
    ctx->pc = 0x227280u;
    {
        const bool branch_taken_0x227280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x227280) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x227288u;
label_227288:
    // 0x227288: 0x8fb20090  lw          $s2, 0x90($sp)
    ctx->pc = 0x227288u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22728c: 0x8643002e  lh          $v1, 0x2E($s2)
    ctx->pc = 0x22728cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 46)));
    // 0x227290: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x227290u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x227294: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x227294u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x227298: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x227298u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x22729c: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x22729Cu;
    {
        const bool branch_taken_0x22729c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22729c) {
            ctx->pc = 0x2272CCu;
            goto label_2272cc;
        }
    }
    ctx->pc = 0x2272A4u;
    // 0x2272a4: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x2272a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2272a8: 0x8463002e  lh          $v1, 0x2E($v1)
    ctx->pc = 0x2272a8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x2272ac: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2272acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2272b0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2272b0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2272b4: 0x28810006  slti        $at, $a0, 0x6
    ctx->pc = 0x2272b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x2272b8: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2272B8u;
    {
        const bool branch_taken_0x2272b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2272b8) {
            ctx->pc = 0x2272CCu;
            goto label_2272cc;
        }
    }
    ctx->pc = 0x2272C0u;
    // 0x2272c0: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x2272c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2272c4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2272c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2272c8: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x2272c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
label_2272cc:
    // 0x2272cc: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x2272ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2272d0: 0x8483002e  lh          $v1, 0x2E($a0)
    ctx->pc = 0x2272d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x2272d4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2272d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2272d8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2272d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2272dc: 0x28610006  slti        $at, $v1, 0x6
    ctx->pc = 0x2272dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x2272e0: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x2272E0u;
    {
        const bool branch_taken_0x2272e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2272e0) {
            ctx->pc = 0x2272FCu;
            goto label_2272fc;
        }
    }
    ctx->pc = 0x2272E8u;
    // 0x2272e8: 0x8603006a  lh          $v1, 0x6A($s0)
    ctx->pc = 0x2272e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 106)));
    // 0x2272ec: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x2272ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2272f0: 0xa604006a  sh          $a0, 0x6A($s0)
    ctx->pc = 0x2272f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 106), (uint16_t)GPR_U32(ctx, 4));
    // 0x2272f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2272F4u;
    {
        const bool branch_taken_0x2272f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2272f4) {
            ctx->pc = 0x227308u;
            goto label_227308;
        }
    }
    ctx->pc = 0x2272FCu;
label_2272fc:
    // 0x2272fc: 0x8604006a  lh          $a0, 0x6A($s0)
    ctx->pc = 0x2272fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 106)));
    // 0x227300: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x227300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x227304: 0xa605006a  sh          $a1, 0x6A($s0)
    ctx->pc = 0x227304u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 106), (uint16_t)GPR_U32(ctx, 5));
label_227308:
    // 0x227308: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x227308u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22730c: 0x8484002c  lh          $a0, 0x2C($a0)
    ctx->pc = 0x22730cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x227310: 0x4343c  dsll32      $a2, $a0, 16
    ctx->pc = 0x227310u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 16));
    // 0x227314: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x227314u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x227318: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x227318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22731c: 0x8484002e  lh          $a0, 0x2E($a0)
    ctx->pc = 0x22731cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x227320: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x227320u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x227324: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x227324u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x227328: 0x14c50014  bne         $a2, $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x227328u;
    {
        const bool branch_taken_0x227328 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        if (branch_taken_0x227328) {
            ctx->pc = 0x22737Cu;
            goto label_22737c;
        }
    }
    ctx->pc = 0x227330u;
    // 0x227330: 0xa600001e  sh          $zero, 0x1E($s0)
    ctx->pc = 0x227330u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x227334: 0x8604001e  lh          $a0, 0x1E($s0)
    ctx->pc = 0x227334u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x227338: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x227338u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22733c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22733cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x227340: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x227340u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x227344: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x227344u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x227348: 0x24a5ee20  addiu       $a1, $a1, -0x11E0
    ctx->pc = 0x227348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962720));
    // 0x22734c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x22734cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x227350: 0x84840000  lh          $a0, 0x0($a0)
    ctx->pc = 0x227350u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x227354: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227358: 0xa464002c  sh          $a0, 0x2C($v1)
    ctx->pc = 0x227358u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 4));
    // 0x22735c: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x22735cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227360: 0xa460002e  sh          $zero, 0x2E($v1)
    ctx->pc = 0x227360u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x227364: 0xa6000068  sh          $zero, 0x68($s0)
    ctx->pc = 0x227364u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 104), (uint16_t)GPR_U32(ctx, 0));
    // 0x227368: 0xa600006a  sh          $zero, 0x6A($s0)
    ctx->pc = 0x227368u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 106), (uint16_t)GPR_U32(ctx, 0));
    // 0x22736c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x22736cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x227370: 0xa2030058  sb          $v1, 0x58($s0)
    ctx->pc = 0x227370u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x227374: 0x10000273  b           . + 4 + (0x273 << 2)
    ctx->pc = 0x227374u;
    {
        const bool branch_taken_0x227374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x227374) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x22737Cu;
label_22737c:
    // 0x22737c: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x22737cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227380: 0x84a4002e  lh          $a0, 0x2E($a1)
    ctx->pc = 0x227380u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 46)));
    // 0x227384: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x227384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x227388: 0xa4a3002e  sh          $v1, 0x2E($a1)
    ctx->pc = 0x227388u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 46), (uint16_t)GPR_U32(ctx, 3));
    // 0x22738c: 0x1000026d  b           . + 4 + (0x26D << 2)
    ctx->pc = 0x22738Cu;
    {
        const bool branch_taken_0x22738c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22738c) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x227394u;
label_227394:
    // 0x227394: 0xa6000068  sh          $zero, 0x68($s0)
    ctx->pc = 0x227394u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 104), (uint16_t)GPR_U32(ctx, 0));
    // 0x227398: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x227398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x22739c: 0xa603006a  sh          $v1, 0x6A($s0)
    ctx->pc = 0x22739cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 106), (uint16_t)GPR_U32(ctx, 3));
    // 0x2273a0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2273a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2273a4: 0xa2030058  sb          $v1, 0x58($s0)
    ctx->pc = 0x2273a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x2273a8: 0x10000266  b           . + 4 + (0x266 << 2)
    ctx->pc = 0x2273A8u;
    {
        const bool branch_taken_0x2273a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2273a8) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x2273B0u;
label_2273b0:
    // 0x2273b0: 0x86050024  lh          $a1, 0x24($s0)
    ctx->pc = 0x2273b0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2273b4: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x2273b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2273b8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2273b8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2273bc: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x2273bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2273c0: 0x10830071  beq         $a0, $v1, . + 4 + (0x71 << 2)
    ctx->pc = 0x2273C0u;
    {
        const bool branch_taken_0x2273c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2273c0) {
            ctx->pc = 0x227588u;
            goto label_227588;
        }
    }
    ctx->pc = 0x2273C8u;
    // 0x2273c8: 0x86030024  lh          $v1, 0x24($s0)
    ctx->pc = 0x2273c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2273cc: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2273ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2273d0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2273d0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2273d4: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x2273d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2273d8: 0x1083006b  beq         $a0, $v1, . + 4 + (0x6B << 2)
    ctx->pc = 0x2273D8u;
    {
        const bool branch_taken_0x2273d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2273d8) {
            ctx->pc = 0x227588u;
            goto label_227588;
        }
    }
    ctx->pc = 0x2273E0u;
    // 0x2273e0: 0x86040024  lh          $a0, 0x24($s0)
    ctx->pc = 0x2273e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2273e4: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x2273e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2273e8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2273e8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2273ec: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2273ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2273f0: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x2273f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x2273f4: 0x24a5edb0  addiu       $a1, $a1, -0x1250
    ctx->pc = 0x2273f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962608));
    // 0x2273f8: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2273f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2273fc: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x2273fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x227400: 0x24830414  addiu       $v1, $a0, 0x414
    ctx->pc = 0x227400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1044));
    // 0x227404: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x227404u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x227408: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x227408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22740c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x22740cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x227410: 0xa465000a  sh          $a1, 0xA($v1)
    ctx->pc = 0x227410u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x227414: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227418: 0x8463002c  lh          $v1, 0x2C($v1)
    ctx->pc = 0x227418u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x22741c: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x22741cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x227420: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x227420u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x227424: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x227424u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227428: 0x8483002e  lh          $v1, 0x2E($a0)
    ctx->pc = 0x227428u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x22742c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22742cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x227430: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x227430u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x227434: 0x14a3004e  bne         $a1, $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x227434u;
    {
        const bool branch_taken_0x227434 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x227434) {
            ctx->pc = 0x227570u;
            goto label_227570;
        }
    }
    ctx->pc = 0x22743Cu;
    // 0x22743c: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x22743cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227440: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x227440u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227444: 0x8fa60090  lw          $a2, 0x90($sp)
    ctx->pc = 0x227444u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227448: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22744c: 0x84840030  lh          $a0, 0x30($a0)
    ctx->pc = 0x22744cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x227450: 0x84a50032  lh          $a1, 0x32($a1)
    ctx->pc = 0x227450u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 50)));
    // 0x227454: 0x84c60034  lh          $a2, 0x34($a2)
    ctx->pc = 0x227454u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 52)));
    // 0x227458: 0x84670036  lh          $a3, 0x36($v1)
    ctx->pc = 0x227458u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 54)));
    // 0x22745c: 0xc0940e4  jal         func_250390
    ctx->pc = 0x22745Cu;
    SET_GPR_U32(ctx, 31, 0x227464u);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x22745Cu, 0x227464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227464u;
label_227464:
    // 0x227464: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x227464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227468: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22746c: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x22746cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x227470: 0xa4640010  sh          $a0, 0x10($v1)
    ctx->pc = 0x227470u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x227474: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x227474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227478: 0x84830034  lh          $v1, 0x34($a0)
    ctx->pc = 0x227478u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x22747c: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x22747cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x227480: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x227480u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x227484: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x227484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227488: 0x84830036  lh          $v1, 0x36($a0)
    ctx->pc = 0x227488u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 54)));
    // 0x22748c: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x22748cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x227490: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x227490u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x227494: 0x14c50030  bne         $a2, $a1, . + 4 + (0x30 << 2)
    ctx->pc = 0x227494u;
    {
        const bool branch_taken_0x227494 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        if (branch_taken_0x227494) {
            ctx->pc = 0x227558u;
            goto label_227558;
        }
    }
    ctx->pc = 0x22749Cu;
    // 0x22749c: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x22749cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2274a0: 0x84830030  lh          $v1, 0x30($a0)
    ctx->pc = 0x2274a0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x2274a4: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x2274a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2274a8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2274a8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2274ac: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x2274acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x2274b0: 0x14a3000b  bne         $a1, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2274B0u;
    {
        const bool branch_taken_0x2274b0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x2274b0) {
            ctx->pc = 0x2274E0u;
            goto label_2274e0;
        }
    }
    ctx->pc = 0x2274B8u;
    // 0x2274b8: 0x2403f000  addiu       $v1, $zero, -0x1000
    ctx->pc = 0x2274b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x2274bc: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x2274bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2274c0: 0xa4830030  sh          $v1, 0x30($a0)
    ctx->pc = 0x2274c0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 48), (uint16_t)GPR_U32(ctx, 3));
    // 0x2274c4: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x2274c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x2274c8: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x2274c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2274cc: 0xa4a30032  sh          $v1, 0x32($a1)
    ctx->pc = 0x2274ccu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 50), (uint16_t)GPR_U32(ctx, 3));
    // 0x2274d0: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x2274d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2274d4: 0xa4600036  sh          $zero, 0x36($v1)
    ctx->pc = 0x2274d4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 54), (uint16_t)GPR_U32(ctx, 0));
    // 0x2274d8: 0x1000021a  b           . + 4 + (0x21A << 2)
    ctx->pc = 0x2274D8u;
    {
        const bool branch_taken_0x2274d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2274d8) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x2274E0u;
label_2274e0:
    // 0x2274e0: 0x2404012c  addiu       $a0, $zero, 0x12C
    ctx->pc = 0x2274e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    // 0x2274e4: 0xc082328  jal         func_208CA0
    ctx->pc = 0x2274E4u;
    SET_GPR_U32(ctx, 31, 0x2274ECu);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x2274E4u, 0x2274ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2274ECu;
label_2274ec:
    // 0x2274ec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2274ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2274f0: 0x2464003c  addiu       $a0, $v1, 0x3C
    ctx->pc = 0x2274f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 60));
    // 0x2274f4: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x2274f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2274f8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2274f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2274fc: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x2274fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227500: 0xa4a3002c  sh          $v1, 0x2C($a1)
    ctx->pc = 0x227500u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 44), (uint16_t)GPR_U32(ctx, 3));
    // 0x227504: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227508: 0xa460002e  sh          $zero, 0x2E($v1)
    ctx->pc = 0x227508u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x22750c: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x22750cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x227510: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227514: 0xa4640030  sh          $a0, 0x30($v1)
    ctx->pc = 0x227514u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x227518: 0x2405f000  addiu       $a1, $zero, -0x1000
    ctx->pc = 0x227518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x22751c: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x22751cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227520: 0xa4650032  sh          $a1, 0x32($v1)
    ctx->pc = 0x227520u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 50), (uint16_t)GPR_U32(ctx, 5));
    // 0x227524: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x227524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x227528: 0xc082328  jal         func_208CA0
    ctx->pc = 0x227528u;
    SET_GPR_U32(ctx, 31, 0x227530u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x227528u, 0x227530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227530u;
label_227530:
    // 0x227530: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x227530u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227534: 0x24650014  addiu       $a1, $v1, 0x14
    ctx->pc = 0x227534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
    // 0x227538: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x227538u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x22753c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22753cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x227540: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227544: 0xa4640034  sh          $a0, 0x34($v1)
    ctx->pc = 0x227544u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 52), (uint16_t)GPR_U32(ctx, 4));
    // 0x227548: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22754c: 0xa4600036  sh          $zero, 0x36($v1)
    ctx->pc = 0x22754cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 54), (uint16_t)GPR_U32(ctx, 0));
    // 0x227550: 0x100001fc  b           . + 4 + (0x1FC << 2)
    ctx->pc = 0x227550u;
    {
        const bool branch_taken_0x227550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x227550) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x227558u;
label_227558:
    // 0x227558: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x227558u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22755c: 0x84850036  lh          $a1, 0x36($a0)
    ctx->pc = 0x22755cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 54)));
    // 0x227560: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x227560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x227564: 0xa4830036  sh          $v1, 0x36($a0)
    ctx->pc = 0x227564u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 54), (uint16_t)GPR_U32(ctx, 3));
    // 0x227568: 0x100001f6  b           . + 4 + (0x1F6 << 2)
    ctx->pc = 0x227568u;
    {
        const bool branch_taken_0x227568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x227568) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x227570u;
label_227570:
    // 0x227570: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x227570u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227574: 0x8483002e  lh          $v1, 0x2E($a0)
    ctx->pc = 0x227574u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x227578: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x227578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x22757c: 0xa485002e  sh          $a1, 0x2E($a0)
    ctx->pc = 0x22757cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 5));
    // 0x227580: 0x100001f0  b           . + 4 + (0x1F0 << 2)
    ctx->pc = 0x227580u;
    {
        const bool branch_taken_0x227580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x227580) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x227588u;
label_227588:
    // 0x227588: 0x86030024  lh          $v1, 0x24($s0)
    ctx->pc = 0x227588u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x22758c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x22758cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x227590: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x227590u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x227594: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x227594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x227598: 0x14830046  bne         $a0, $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x227598u;
    {
        const bool branch_taken_0x227598 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x227598) {
            ctx->pc = 0x2276B4u;
            goto label_2276b4;
        }
    }
    ctx->pc = 0x2275A0u;
    // 0x2275a0: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x2275a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2275a4: 0x8466002c  lh          $a2, 0x2C($v1)
    ctx->pc = 0x2275a4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x2275a8: 0x62c3c  dsll32      $a1, $a2, 16
    ctx->pc = 0x2275a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) << (32 + 16));
    // 0x2275ac: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2275acu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2275b0: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x2275b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2275b4: 0x8483002e  lh          $v1, 0x2E($a0)
    ctx->pc = 0x2275b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x2275b8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2275b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2275bc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2275bcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2275c0: 0x14a40020  bne         $a1, $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2275C0u;
    {
        const bool branch_taken_0x2275c0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x2275c0) {
            ctx->pc = 0x227644u;
            goto label_227644;
        }
    }
    ctx->pc = 0x2275C8u;
    // 0x2275c8: 0x8603001e  lh          $v1, 0x1E($s0)
    ctx->pc = 0x2275c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x2275cc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2275ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2275d0: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x2275d0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x2275d4: 0x8604001e  lh          $a0, 0x1E($s0)
    ctx->pc = 0x2275d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x2275d8: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x2275d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2275dc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2275dcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2275e0: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x2275e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2275e4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x2275e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x2275e8: 0x2463ee00  addiu       $v1, $v1, -0x1200
    ctx->pc = 0x2275e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962688));
    // 0x2275ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2275ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2275f0: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x2275f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2275f4: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x2275f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2275f8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2275f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2275fc: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x2275fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x227600: 0x14640002  bne         $v1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x227600u;
    {
        const bool branch_taken_0x227600 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x227600) {
            ctx->pc = 0x22760Cu;
            goto label_22760c;
        }
    }
    ctx->pc = 0x227608u;
    // 0x227608: 0xa600001e  sh          $zero, 0x1E($s0)
    ctx->pc = 0x227608u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 0));
label_22760c:
    // 0x22760c: 0x8605001e  lh          $a1, 0x1E($s0)
    ctx->pc = 0x22760cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x227610: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x227610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x227614: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x227614u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x227618: 0x39840  sll         $s3, $v1, 1
    ctx->pc = 0x227618u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22761c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x22761cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x227620: 0x2463ee20  addiu       $v1, $v1, -0x11E0
    ctx->pc = 0x227620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962720));
    // 0x227624: 0x732021  addu        $a0, $v1, $s3
    ctx->pc = 0x227624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x227628: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x227628u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x22762c: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x22762cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227630: 0xa483002c  sh          $v1, 0x2C($a0)
    ctx->pc = 0x227630u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 44), (uint16_t)GPR_U32(ctx, 3));
    // 0x227634: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227638: 0xa460002e  sh          $zero, 0x2E($v1)
    ctx->pc = 0x227638u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x22763c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x22763Cu;
    {
        const bool branch_taken_0x22763c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22763c) {
            ctx->pc = 0x227654u;
            goto label_227654;
        }
    }
    ctx->pc = 0x227644u;
label_227644:
    // 0x227644: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x227644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227648: 0x8483002e  lh          $v1, 0x2E($a0)
    ctx->pc = 0x227648u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x22764c: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x22764cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x227650: 0xa485002e  sh          $a1, 0x2E($a0)
    ctx->pc = 0x227650u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 5));
label_227654:
    // 0x227654: 0x86030024  lh          $v1, 0x24($s0)
    ctx->pc = 0x227654u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x227658: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x227658u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22765c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22765cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x227660: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x227660u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x227664: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x227664u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x227668: 0x2484edb0  addiu       $a0, $a0, -0x1250
    ctx->pc = 0x227668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962608));
    // 0x22766c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x22766cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x227670: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x227670u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x227674: 0x24870414  addiu       $a3, $a0, 0x414
    ctx->pc = 0x227674u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 1044));
    // 0x227678: 0x8604001e  lh          $a0, 0x1E($s0)
    ctx->pc = 0x227678u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x22767c: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x22767cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x227680: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x227680u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x227684: 0x53040  sll         $a2, $a1, 1
    ctx->pc = 0x227684u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x227688: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x227688u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x22768c: 0x2484ee00  addiu       $a0, $a0, -0x1200
    ctx->pc = 0x22768cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x227690: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x227690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x227694: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x227694u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x227698: 0xe41821  addu        $v1, $a3, $a0
    ctx->pc = 0x227698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x22769c: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x22769cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2276a0: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x2276a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2276a4: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x2276a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2276a8: 0xa465000a  sh          $a1, 0xA($v1)
    ctx->pc = 0x2276a8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x2276ac: 0x100001a5  b           . + 4 + (0x1A5 << 2)
    ctx->pc = 0x2276ACu;
    {
        const bool branch_taken_0x2276ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2276ac) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x2276B4u;
label_2276b4:
    // 0x2276b4: 0x86110024  lh          $s1, 0x24($s0)
    ctx->pc = 0x2276b4u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2276b8: 0x112c3c  dsll32      $a1, $s1, 16
    ctx->pc = 0x2276b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2276bc: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2276bcu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2276c0: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x2276c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2276c4: 0x14a4019f  bne         $a1, $a0, . + 4 + (0x19F << 2)
    ctx->pc = 0x2276C4u;
    {
        const bool branch_taken_0x2276c4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x2276c4) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x2276CCu;
    // 0x2276cc: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x2276ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2276d0: 0x8463002e  lh          $v1, 0x2E($v1)
    ctx->pc = 0x2276d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x2276d4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2276d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2276d8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2276d8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2276dc: 0x2885003c  slti        $a1, $a0, 0x3C
    ctx->pc = 0x2276dcu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x2276e0: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2276E0u;
    {
        const bool branch_taken_0x2276e0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2276e0) {
            ctx->pc = 0x227704u;
            goto label_227704;
        }
    }
    ctx->pc = 0x2276E8u;
    // 0x2276e8: 0x8fa60090  lw          $a2, 0x90($sp)
    ctx->pc = 0x2276e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2276ec: 0x84c6002e  lh          $a2, 0x2E($a2)
    ctx->pc = 0x2276ecu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 46)));
    // 0x2276f0: 0x6243c  dsll32      $a0, $a2, 16
    ctx->pc = 0x2276f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 16));
    // 0x2276f4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2276f4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2276f8: 0x2881012d  slti        $at, $a0, 0x12D
    ctx->pc = 0x2276f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)301) ? 1 : 0);
    // 0x2276fc: 0x1420000c  bnez        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x2276FCu;
    {
        const bool branch_taken_0x2276fc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2276fc) {
            ctx->pc = 0x227730u;
            goto label_227730;
        }
    }
    ctx->pc = 0x227704u;
label_227704:
    // 0x227704: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227708: 0xa460002c  sh          $zero, 0x2C($v1)
    ctx->pc = 0x227708u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 0));
    // 0x22770c: 0x240400f0  addiu       $a0, $zero, 0xF0
    ctx->pc = 0x22770cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x227710: 0xc082328  jal         func_208CA0
    ctx->pc = 0x227710u;
    SET_GPR_U32(ctx, 31, 0x227718u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x227710u, 0x227718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227718u;
label_227718:
    // 0x227718: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x227718u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22771c: 0x2464003c  addiu       $a0, $v1, 0x3C
    ctx->pc = 0x22771cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 60));
    // 0x227720: 0x4a43c  dsll32      $s4, $a0, 16
    ctx->pc = 0x227720u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) << (32 + 16));
    // 0x227724: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x227724u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x227728: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22772c: 0xa474002e  sh          $s4, 0x2E($v1)
    ctx->pc = 0x22772cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 20));
label_227730:
    // 0x227730: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227734: 0x8463002c  lh          $v1, 0x2C($v1)
    ctx->pc = 0x227734u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x227738: 0x3ac3c  dsll32      $s5, $v1, 16
    ctx->pc = 0x227738u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22773c: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x22773cu;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x227740: 0x16a00006  bnez        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x227740u;
    {
        const bool branch_taken_0x227740 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x227740) {
            ctx->pc = 0x22775Cu;
            goto label_22775c;
        }
    }
    ctx->pc = 0x227748u;
    // 0x227748: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x227748u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x22774c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x22774cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x227750: 0xa6030002  sh          $v1, 0x2($s0)
    ctx->pc = 0x227750u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x227754: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x227754u;
    {
        const bool branch_taken_0x227754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x227754) {
            ctx->pc = 0x2277E4u;
            goto label_2277e4;
        }
    }
    ctx->pc = 0x22775Cu;
label_22775c:
    // 0x22775c: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x22775cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227760: 0x8483002c  lh          $v1, 0x2C($a0)
    ctx->pc = 0x227760u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x227764: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x227764u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x227768: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x227768u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22776c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22776cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x227770: 0x14a30006  bne         $a1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x227770u;
    {
        const bool branch_taken_0x227770 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x227770) {
            ctx->pc = 0x22778Cu;
            goto label_22778c;
        }
    }
    ctx->pc = 0x227778u;
    // 0x227778: 0x86160002  lh          $s6, 0x2($s0)
    ctx->pc = 0x227778u;
    SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x22777c: 0x26c3ffff  addiu       $v1, $s6, -0x1
    ctx->pc = 0x22777cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x227780: 0xa6030002  sh          $v1, 0x2($s0)
    ctx->pc = 0x227780u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x227784: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x227784u;
    {
        const bool branch_taken_0x227784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x227784) {
            ctx->pc = 0x2277E4u;
            goto label_2277e4;
        }
    }
    ctx->pc = 0x22778Cu;
label_22778c:
    // 0x22778c: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x22778cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227790: 0x8485002c  lh          $a1, 0x2C($a0)
    ctx->pc = 0x227790u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x227794: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x227794u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x227798: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x227798u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x22779c: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x22779cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2277a0: 0x14c70006  bne         $a2, $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x2277A0u;
    {
        const bool branch_taken_0x2277a0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 7));
        if (branch_taken_0x2277a0) {
            ctx->pc = 0x2277BCu;
            goto label_2277bc;
        }
    }
    ctx->pc = 0x2277A8u;
    // 0x2277a8: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x2277a8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2277ac: 0x2466ffff  addiu       $a2, $v1, -0x1
    ctx->pc = 0x2277acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2277b0: 0xa6060002  sh          $a2, 0x2($s0)
    ctx->pc = 0x2277b0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 6));
    // 0x2277b4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2277B4u;
    {
        const bool branch_taken_0x2277b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2277b4) {
            ctx->pc = 0x2277E4u;
            goto label_2277e4;
        }
    }
    ctx->pc = 0x2277BCu;
label_2277bc:
    // 0x2277bc: 0x8fa70090  lw          $a3, 0x90($sp)
    ctx->pc = 0x2277bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2277c0: 0x84e3002c  lh          $v1, 0x2C($a3)
    ctx->pc = 0x2277c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 44)));
    // 0x2277c4: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x2277c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2277c8: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x2277c8u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x2277cc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2277ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2277d0: 0x14c30004  bne         $a2, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2277D0u;
    {
        const bool branch_taken_0x2277d0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x2277d0) {
            ctx->pc = 0x2277E4u;
            goto label_2277e4;
        }
    }
    ctx->pc = 0x2277D8u;
    // 0x2277d8: 0x86060002  lh          $a2, 0x2($s0)
    ctx->pc = 0x2277d8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2277dc: 0x24c70001  addiu       $a3, $a2, 0x1
    ctx->pc = 0x2277dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2277e0: 0xa6070002  sh          $a3, 0x2($s0)
    ctx->pc = 0x2277e0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 7));
label_2277e4:
    // 0x2277e4: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x2277e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2277e8: 0x8463002c  lh          $v1, 0x2C($v1)
    ctx->pc = 0x2277e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x2277ec: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x2277ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2277f0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2277f0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2277f4: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x2277f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2277f8: 0x8483002e  lh          $v1, 0x2E($a0)
    ctx->pc = 0x2277f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x2277fc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2277fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x227800: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x227800u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x227804: 0x65082a  slt         $at, $v1, $a1
    ctx->pc = 0x227804u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x227808: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x227808u;
    {
        const bool branch_taken_0x227808 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x227808) {
            ctx->pc = 0x227840u;
            goto label_227840;
        }
    }
    ctx->pc = 0x227810u;
    // 0x227810: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227814: 0xa460002c  sh          $zero, 0x2C($v1)
    ctx->pc = 0x227814u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 0));
    // 0x227818: 0x240400f0  addiu       $a0, $zero, 0xF0
    ctx->pc = 0x227818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x22781c: 0xc082328  jal         func_208CA0
    ctx->pc = 0x22781Cu;
    SET_GPR_U32(ctx, 31, 0x227824u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x22781Cu, 0x227824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227824u;
label_227824:
    // 0x227824: 0x2443003c  addiu       $v1, $v0, 0x3C
    ctx->pc = 0x227824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x227828: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x227828u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22782c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22782cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x227830: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x227830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227834: 0xa483002e  sh          $v1, 0x2E($a0)
    ctx->pc = 0x227834u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 3));
    // 0x227838: 0x10000142  b           . + 4 + (0x142 << 2)
    ctx->pc = 0x227838u;
    {
        const bool branch_taken_0x227838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x227838) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x227840u;
label_227840:
    // 0x227840: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x227840u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227844: 0x84a4002c  lh          $a0, 0x2C($a1)
    ctx->pc = 0x227844u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x227848: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x227848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x22784c: 0xa4a3002c  sh          $v1, 0x2C($a1)
    ctx->pc = 0x22784cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 44), (uint16_t)GPR_U32(ctx, 3));
    // 0x227850: 0x1000013c  b           . + 4 + (0x13C << 2)
    ctx->pc = 0x227850u;
    {
        const bool branch_taken_0x227850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x227850) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x227858u;
label_227858:
    // 0x227858: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x227858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x22785c: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x22785cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227860: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x227860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x227864: 0xa4850010  sh          $a1, 0x10($a0)
    ctx->pc = 0x227864u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 16), (uint16_t)GPR_U32(ctx, 5));
    // 0x227868: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x227868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x22786c: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x22786cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227870: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x227870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x227874: 0xa4850012  sh          $a1, 0x12($a0)
    ctx->pc = 0x227874u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 18), (uint16_t)GPR_U32(ctx, 5));
    // 0x227878: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x227878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x22787c: 0xa2050058  sb          $a1, 0x58($s0)
    ctx->pc = 0x22787cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 5));
    // 0x227880: 0x86030024  lh          $v1, 0x24($s0)
    ctx->pc = 0x227880u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x227884: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x227884u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x227888: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x227888u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22788c: 0x3865001e  xori        $a1, $v1, 0x1E
    ctx->pc = 0x22788cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)30);
    // 0x227890: 0x2ca30001  sltiu       $v1, $a1, 0x1
    ctx->pc = 0x227890u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x227894: 0x1000012b  b           . + 4 + (0x12B << 2)
    ctx->pc = 0x227894u;
    {
        const bool branch_taken_0x227894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x227894) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x22789Cu;
label_22789c:
    // 0x22789c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x22789cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2278a0: 0xa2040058  sb          $a0, 0x58($s0)
    ctx->pc = 0x2278a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x2278a4: 0x10000127  b           . + 4 + (0x127 << 2)
    ctx->pc = 0x2278A4u;
    {
        const bool branch_taken_0x2278a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2278a4) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x2278ACu;
label_2278ac:
    // 0x2278ac: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2278acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2278b0: 0xa2050058  sb          $a1, 0x58($s0)
    ctx->pc = 0x2278b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 5));
    // 0x2278b4: 0x10000123  b           . + 4 + (0x123 << 2)
    ctx->pc = 0x2278B4u;
    {
        const bool branch_taken_0x2278b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2278b4) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x2278BCu;
label_2278bc:
    // 0x2278bc: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x2278bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2278c0: 0xa460002c  sh          $zero, 0x2C($v1)
    ctx->pc = 0x2278c0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 0));
    // 0x2278c4: 0xa6000068  sh          $zero, 0x68($s0)
    ctx->pc = 0x2278c4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 104), (uint16_t)GPR_U32(ctx, 0));
    // 0x2278c8: 0xa600006a  sh          $zero, 0x6A($s0)
    ctx->pc = 0x2278c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 106), (uint16_t)GPR_U32(ctx, 0));
    // 0x2278cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2278ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2278d0: 0xc0864c0  jal         func_219300
    ctx->pc = 0x2278D0u;
    SET_GPR_U32(ctx, 31, 0x2278D8u);
    ctx->pc = 0x219300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219300u, 0x2278D0u, 0x2278D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2278D8u;
label_2278d8:
    // 0x2278d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2278d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2278dc: 0x24050475  addiu       $a1, $zero, 0x475
    ctx->pc = 0x2278dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1141));
    // 0x2278e0: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x2278e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2278e4: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x2278e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2278e8: 0xa465000a  sh          $a1, 0xA($v1)
    ctx->pc = 0x2278e8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x2278ec: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2278ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2278f0: 0xa2030058  sb          $v1, 0x58($s0)
    ctx->pc = 0x2278f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x2278f4: 0x10000113  b           . + 4 + (0x113 << 2)
    ctx->pc = 0x2278F4u;
    {
        const bool branch_taken_0x2278f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2278f4) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x2278FCu;
label_2278fc:
    // 0x2278fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2278fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227900: 0xc0864c0  jal         func_219300
    ctx->pc = 0x227900u;
    SET_GPR_U32(ctx, 31, 0x227908u);
    ctx->pc = 0x219300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219300u, 0x227900u, 0x227908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227908u;
label_227908:
    // 0x227908: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x227908u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22790c: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x22790cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227910: 0x8463002c  lh          $v1, 0x2C($v1)
    ctx->pc = 0x227910u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x227914: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x227914u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x227918: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x227918u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22791c: 0x28610028  slti        $at, $v1, 0x28
    ctx->pc = 0x22791cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x227920: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x227920u;
    {
        const bool branch_taken_0x227920 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x227920) {
            ctx->pc = 0x227938u;
            goto label_227938;
        }
    }
    ctx->pc = 0x227928u;
    // 0x227928: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x227928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x22792c: 0xa2030058  sb          $v1, 0x58($s0)
    ctx->pc = 0x22792cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x227930: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x227930u;
    {
        const bool branch_taken_0x227930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x227930) {
            ctx->pc = 0x227948u;
            goto label_227948;
        }
    }
    ctx->pc = 0x227938u;
label_227938:
    // 0x227938: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x227938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22793c: 0x8483002c  lh          $v1, 0x2C($a0)
    ctx->pc = 0x22793cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x227940: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x227940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x227944: 0xa483002c  sh          $v1, 0x2C($a0)
    ctx->pc = 0x227944u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 44), (uint16_t)GPR_U32(ctx, 3));
label_227948:
    // 0x227948: 0x24040475  addiu       $a0, $zero, 0x475
    ctx->pc = 0x227948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1141));
    // 0x22794c: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x22794cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227950: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x227950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x227954: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x227954u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x227958: 0x100000fa  b           . + 4 + (0xFA << 2)
    ctx->pc = 0x227958u;
    {
        const bool branch_taken_0x227958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x227958) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x227960u;
label_227960:
    // 0x227960: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x227960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x227964: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x227964u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227968: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x227968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x22796c: 0xa4830010  sh          $v1, 0x10($a0)
    ctx->pc = 0x22796cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x227970: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x227970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x227974: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x227974u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227978: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x227978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x22797c: 0xa4850012  sh          $a1, 0x12($a0)
    ctx->pc = 0x22797cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 18), (uint16_t)GPR_U32(ctx, 5));
    // 0x227980: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x227980u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x227984: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x227984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227988: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x227988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x22798c: 0xa0860064  sb          $a2, 0x64($a0)
    ctx->pc = 0x22798cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 100), (uint8_t)GPR_U32(ctx, 6));
    // 0x227990: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x227990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x227994: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x227994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227998: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x227998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x22799c: 0xa0850065  sb          $a1, 0x65($a0)
    ctx->pc = 0x22799cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 101), (uint8_t)GPR_U32(ctx, 5));
    // 0x2279a0: 0xa600001e  sh          $zero, 0x1E($s0)
    ctx->pc = 0x2279a0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x2279a4: 0x86040024  lh          $a0, 0x24($s0)
    ctx->pc = 0x2279a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2279a8: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x2279a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2279ac: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2279acu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2279b0: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x2279b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2279b4: 0x14a40006  bne         $a1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2279B4u;
    {
        const bool branch_taken_0x2279b4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x2279b4) {
            ctx->pc = 0x2279D0u;
            goto label_2279d0;
        }
    }
    ctx->pc = 0x2279BCu;
    // 0x2279bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2279bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2279c0: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x2279c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2279c4: 0xa4640030  sh          $a0, 0x30($v1)
    ctx->pc = 0x2279c4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x2279c8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2279C8u;
    {
        const bool branch_taken_0x2279c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2279c8) {
            ctx->pc = 0x227A04u;
            goto label_227a04;
        }
    }
    ctx->pc = 0x2279D0u;
label_2279d0:
    // 0x2279d0: 0x86030024  lh          $v1, 0x24($s0)
    ctx->pc = 0x2279d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2279d4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2279d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2279d8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2279d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2279dc: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x2279dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2279e0: 0x14650006  bne         $v1, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2279E0u;
    {
        const bool branch_taken_0x2279e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x2279e0) {
            ctx->pc = 0x2279FCu;
            goto label_2279fc;
        }
    }
    ctx->pc = 0x2279E8u;
    // 0x2279e8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2279e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2279ec: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x2279ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2279f0: 0xa4640030  sh          $a0, 0x30($v1)
    ctx->pc = 0x2279f0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x2279f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2279F4u;
    {
        const bool branch_taken_0x2279f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2279f4) {
            ctx->pc = 0x227A04u;
            goto label_227a04;
        }
    }
    ctx->pc = 0x2279FCu;
label_2279fc:
    // 0x2279fc: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x2279fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227a00: 0xa4600030  sh          $zero, 0x30($v1)
    ctx->pc = 0x227a00u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 48), (uint16_t)GPR_U32(ctx, 0));
label_227a04:
    // 0x227a04: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227a04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227a08: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x227a08u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x227a0c: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x227a0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x227a10: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x227a10u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x227a14: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x227a14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x227a18: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x227a18u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x227a1c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x227a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x227a20: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x227a20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x227a24: 0x2463ee40  addiu       $v1, $v1, -0x11C0
    ctx->pc = 0x227a24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962752));
    // 0x227a28: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x227a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x227a2c: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x227a2cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x227a30: 0x2463034e  addiu       $v1, $v1, 0x34E
    ctx->pc = 0x227a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 846));
    // 0x227a34: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x227a34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x227a38: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227a38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227a3c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x227a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x227a40: 0xa485000a  sh          $a1, 0xA($a0)
    ctx->pc = 0x227a40u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x227a44: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227a44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227a48: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x227a48u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x227a4c: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x227a4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x227a50: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x227a50u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x227a54: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x227a54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x227a58: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x227a58u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x227a5c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x227a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x227a60: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x227a60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x227a64: 0x24a5ee70  addiu       $a1, $a1, -0x1190
    ctx->pc = 0x227a64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962800));
    // 0x227a68: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x227a68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x227a6c: 0x8603001e  lh          $v1, 0x1E($s0)
    ctx->pc = 0x227a6cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x227a70: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x227a70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x227a74: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x227a74u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x227a78: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x227a78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x227a7c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x227a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x227a80: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x227a80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x227a84: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227a84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227a88: 0xa464002c  sh          $a0, 0x2C($v1)
    ctx->pc = 0x227a88u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 4));
    // 0x227a8c: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x227a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227a90: 0xa480002e  sh          $zero, 0x2E($a0)
    ctx->pc = 0x227a90u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x227a94: 0x2405034e  addiu       $a1, $zero, 0x34E
    ctx->pc = 0x227a94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 846));
    // 0x227a98: 0x8fa60090  lw          $a2, 0x90($sp)
    ctx->pc = 0x227a98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227a9c: 0xa4c50032  sh          $a1, 0x32($a2)
    ctx->pc = 0x227a9cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 50), (uint16_t)GPR_U32(ctx, 5));
    // 0x227aa0: 0x240300fd  addiu       $v1, $zero, 0xFD
    ctx->pc = 0x227aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x227aa4: 0xa2030058  sb          $v1, 0x58($s0)
    ctx->pc = 0x227aa4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x227aa8: 0x100000a6  b           . + 4 + (0xA6 << 2)
    ctx->pc = 0x227AA8u;
    {
        const bool branch_taken_0x227aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x227aa8) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x227AB0u;
label_227ab0:
    // 0x227ab0: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x227ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227ab4: 0x8485002c  lh          $a1, 0x2C($a0)
    ctx->pc = 0x227ab4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x227ab8: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x227ab8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x227abc: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x227abcu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x227ac0: 0x8fa70090  lw          $a3, 0x90($sp)
    ctx->pc = 0x227ac0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227ac4: 0x84e4002e  lh          $a0, 0x2E($a3)
    ctx->pc = 0x227ac4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 46)));
    // 0x227ac8: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x227ac8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x227acc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x227accu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x227ad0: 0x14c3001c  bne         $a2, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x227AD0u;
    {
        const bool branch_taken_0x227ad0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x227ad0) {
            ctx->pc = 0x227B44u;
            goto label_227b44;
        }
    }
    ctx->pc = 0x227AD8u;
    // 0x227ad8: 0x8603001e  lh          $v1, 0x1E($s0)
    ctx->pc = 0x227ad8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x227adc: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x227adcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x227ae0: 0xa604001e  sh          $a0, 0x1E($s0)
    ctx->pc = 0x227ae0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 4));
    // 0x227ae4: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227ae8: 0x84660030  lh          $a2, 0x30($v1)
    ctx->pc = 0x227ae8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x227aec: 0x6243c  dsll32      $a0, $a2, 16
    ctx->pc = 0x227aecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 16));
    // 0x227af0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x227af0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x227af4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x227af4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x227af8: 0x642823  subu        $a1, $v1, $a0
    ctx->pc = 0x227af8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x227afc: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x227afcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x227b00: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x227b00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x227b04: 0x2463ee70  addiu       $v1, $v1, -0x1190
    ctx->pc = 0x227b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962800));
    // 0x227b08: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x227b08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x227b0c: 0x8603001e  lh          $v1, 0x1E($s0)
    ctx->pc = 0x227b0cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x227b10: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x227b10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x227b14: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x227b14u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x227b18: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x227b18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x227b1c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x227b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x227b20: 0x84650000  lh          $a1, 0x0($v1)
    ctx->pc = 0x227b20u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x227b24: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227b24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227b28: 0xa465002c  sh          $a1, 0x2C($v1)
    ctx->pc = 0x227b28u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 5));
    // 0x227b2c: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x227b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227b30: 0xa480002e  sh          $zero, 0x2E($a0)
    ctx->pc = 0x227b30u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x227b34: 0x240300fe  addiu       $v1, $zero, 0xFE
    ctx->pc = 0x227b34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x227b38: 0xa2030058  sb          $v1, 0x58($s0)
    ctx->pc = 0x227b38u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x227b3c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x227B3Cu;
    {
        const bool branch_taken_0x227b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x227b3c) {
            ctx->pc = 0x227B54u;
            goto label_227b54;
        }
    }
    ctx->pc = 0x227B44u;
label_227b44:
    // 0x227b44: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x227b44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227b48: 0x8483002e  lh          $v1, 0x2E($a0)
    ctx->pc = 0x227b48u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x227b4c: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x227b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x227b50: 0xa485002e  sh          $a1, 0x2E($a0)
    ctx->pc = 0x227b50u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 5));
label_227b54:
    // 0x227b54: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227b54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227b58: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x227b58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x227b5c: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x227b5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x227b60: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x227b60u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x227b64: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x227b64u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x227b68: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x227b68u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x227b6c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x227b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x227b70: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x227b70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x227b74: 0x2463ee40  addiu       $v1, $v1, -0x11C0
    ctx->pc = 0x227b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962752));
    // 0x227b78: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x227b78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x227b7c: 0x8604001e  lh          $a0, 0x1E($s0)
    ctx->pc = 0x227b7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x227b80: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x227b80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x227b84: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x227b84u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x227b88: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x227b88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x227b8c: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x227b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x227b90: 0x84850000  lh          $a1, 0x0($a0)
    ctx->pc = 0x227b90u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x227b94: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227b94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227b98: 0x84640032  lh          $a0, 0x32($v1)
    ctx->pc = 0x227b98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 50)));
    // 0x227b9c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x227b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x227ba0: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x227ba0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x227ba4: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227ba8: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x227ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x227bac: 0xa485000a  sh          $a1, 0xA($a0)
    ctx->pc = 0x227bacu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x227bb0: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x227BB0u;
    {
        const bool branch_taken_0x227bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x227bb0) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x227BB8u;
label_227bb8:
    // 0x227bb8: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227bbc: 0x8463002c  lh          $v1, 0x2C($v1)
    ctx->pc = 0x227bbcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x227bc0: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x227bc0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x227bc4: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x227bc4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x227bc8: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x227bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227bcc: 0x84a4002e  lh          $a0, 0x2E($a1)
    ctx->pc = 0x227bccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 46)));
    // 0x227bd0: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x227bd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x227bd4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x227bd4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x227bd8: 0x14c30022  bne         $a2, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x227BD8u;
    {
        const bool branch_taken_0x227bd8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x227bd8) {
            ctx->pc = 0x227C64u;
            goto label_227c64;
        }
    }
    ctx->pc = 0x227BE0u;
    // 0x227be0: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x227be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227be4: 0xa480002e  sh          $zero, 0x2E($a0)
    ctx->pc = 0x227be4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x227be8: 0x8603001e  lh          $v1, 0x1E($s0)
    ctx->pc = 0x227be8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x227bec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x227becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x227bf0: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x227bf0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x227bf4: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x227bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227bf8: 0x84830030  lh          $v1, 0x30($a0)
    ctx->pc = 0x227bf8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x227bfc: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x227bfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x227c00: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x227c00u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x227c04: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x227c04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x227c08: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x227c08u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x227c0c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x227c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x227c10: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x227c10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x227c14: 0x2463ee70  addiu       $v1, $v1, -0x1190
    ctx->pc = 0x227c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962800));
    // 0x227c18: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x227c18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x227c1c: 0x8605001e  lh          $a1, 0x1E($s0)
    ctx->pc = 0x227c1cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x227c20: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x227c20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x227c24: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x227c24u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x227c28: 0x39840  sll         $s3, $v1, 1
    ctx->pc = 0x227c28u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x227c2c: 0x2641821  addu        $v1, $s3, $a0
    ctx->pc = 0x227c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x227c30: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x227c30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x227c34: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x227c34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x227c38: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x227c38u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x227c3c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x227c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x227c40: 0x1464000c  bne         $v1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x227C40u;
    {
        const bool branch_taken_0x227c40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x227c40) {
            ctx->pc = 0x227C74u;
            goto label_227c74;
        }
    }
    ctx->pc = 0x227C48u;
    // 0x227c48: 0x8603001e  lh          $v1, 0x1E($s0)
    ctx->pc = 0x227c48u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x227c4c: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x227c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x227c50: 0xa604001e  sh          $a0, 0x1E($s0)
    ctx->pc = 0x227c50u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 4));
    // 0x227c54: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x227c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x227c58: 0xa2030058  sb          $v1, 0x58($s0)
    ctx->pc = 0x227c58u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x227c5c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x227C5Cu;
    {
        const bool branch_taken_0x227c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x227c5c) {
            ctx->pc = 0x227C74u;
            goto label_227c74;
        }
    }
    ctx->pc = 0x227C64u;
label_227c64:
    // 0x227c64: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x227c64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227c68: 0x84a3002e  lh          $v1, 0x2E($a1)
    ctx->pc = 0x227c68u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 46)));
    // 0x227c6c: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x227c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x227c70: 0xa4a4002e  sh          $a0, 0x2E($a1)
    ctx->pc = 0x227c70u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 46), (uint16_t)GPR_U32(ctx, 4));
label_227c74:
    // 0x227c74: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x227c74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227c78: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x227c78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x227c7c: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x227c7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x227c80: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x227c80u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x227c84: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x227c84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x227c88: 0x833823  subu        $a3, $a0, $v1
    ctx->pc = 0x227c88u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x227c8c: 0x72040  sll         $a0, $a3, 1
    ctx->pc = 0x227c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x227c90: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x227c90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x227c94: 0x24a5ee40  addiu       $a1, $a1, -0x11C0
    ctx->pc = 0x227c94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962752));
    // 0x227c98: 0xa43021  addu        $a2, $a1, $a0
    ctx->pc = 0x227c98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x227c9c: 0x8604001e  lh          $a0, 0x1E($s0)
    ctx->pc = 0x227c9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x227ca0: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x227ca0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x227ca4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x227ca4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x227ca8: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x227ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x227cac: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x227cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x227cb0: 0x84650000  lh          $a1, 0x0($v1)
    ctx->pc = 0x227cb0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x227cb4: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x227cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227cb8: 0x84830032  lh          $v1, 0x32($a0)
    ctx->pc = 0x227cb8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 50)));
    // 0x227cbc: 0x658821  addu        $s1, $v1, $a1
    ctx->pc = 0x227cbcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x227cc0: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x227cc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x227cc4: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x227cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227cc8: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x227cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x227ccc: 0xa465000a  sh          $a1, 0xA($v1)
    ctx->pc = 0x227cccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x227cd0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x227CD0u;
    {
        const bool branch_taken_0x227cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x227cd0) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x227CD8u;
label_227cd8:
    // 0x227cd8: 0x8603000a  lh          $v1, 0xA($s0)
    ctx->pc = 0x227cd8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x227cdc: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x227cdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x227ce0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x227ce0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x227ce4: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x227ce4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x227ce8: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x227ce8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x227cec: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x227cecu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x227cf0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x227cf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227cf4: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x227cf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x227cf8: 0xc08675c  jal         func_219D70
    ctx->pc = 0x227CF8u;
    SET_GPR_U32(ctx, 31, 0x227D00u);
    ctx->pc = 0x219D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219D70u, 0x227CF8u, 0x227D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227D00u;
label_227d00:
    // 0x227d00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x227d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227d04: 0x8e030070  lw          $v1, 0x70($s0)
    ctx->pc = 0x227d04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x227d08: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x227D08u;
    {
        const bool branch_taken_0x227d08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x227d08) {
            ctx->pc = 0x227D24u;
            goto label_227d24;
        }
    }
    ctx->pc = 0x227D10u;
    // 0x227d10: 0x8e040070  lw          $a0, 0x70($s0)
    ctx->pc = 0x227d10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x227d14: 0xc082868  jal         func_20A1A0
    ctx->pc = 0x227D14u;
    SET_GPR_U32(ctx, 31, 0x227D1Cu);
    ctx->pc = 0x20A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A1A0u, 0x227D14u, 0x227D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227D1Cu;
label_227d1c:
    // 0x227d1c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x227d1cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227d20: 0xae000070  sw          $zero, 0x70($s0)
    ctx->pc = 0x227d20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 0));
label_227d24:
    // 0x227d24: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x227d24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227d28: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x227D28u;
    SET_GPR_U32(ctx, 31, 0x227D30u);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x227D28u, 0x227D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227D30u;
label_227d30:
    // 0x227d30: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x227d30u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227d34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x227d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227d38: 0xc086830  jal         func_21A0C0
    ctx->pc = 0x227D38u;
    SET_GPR_U32(ctx, 31, 0x227D40u);
    ctx->pc = 0x21A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A0C0u, 0x227D38u, 0x227D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227D40u;
label_227d40:
    // 0x227d40: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x227d40u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_227d44:
    // 0x227d44: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x227d44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x227d48: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x227d48u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x227d4c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x227d4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x227d50: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x227d50u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x227d54: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x227d54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x227d58: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x227d58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x227d5c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x227d5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x227d60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x227d60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x227d64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x227d64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x227d68: 0x27bd00a0  addiu       $sp, $sp, 0xA0
    ctx->pc = 0x227d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x227d6c: 0x3e00008  jr          $ra
    ctx->pc = 0x227D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227D74u;
    // 0x227d74: 0x0  nop
    ctx->pc = 0x227d74u;
    // NOP
    // 0x227d78: 0x0  nop
    ctx->pc = 0x227d78u;
    // NOP
    // 0x227d7c: 0x0  nop
    ctx->pc = 0x227d7cu;
    // NOP
    ctx->pc = 0x227d80u;
}
