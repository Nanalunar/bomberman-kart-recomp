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

// Function: sub_00245730
// Address: 0x245730 - 0x246630
void sub_00245730_0x245730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00245730_0x245730");
#endif

    switch (ctx->pc) {
        case 0x245774u: goto label_245774;
        case 0x245794u: goto label_245794;
        case 0x2458fcu: goto label_2458fc;
        case 0x2459a8u: goto label_2459a8;
        case 0x245a30u: goto label_245a30;
        case 0x245adcu: goto label_245adc;
        case 0x245b64u: goto label_245b64;
        case 0x245bccu: goto label_245bcc;
        case 0x245c34u: goto label_245c34;
        case 0x245c3cu: goto label_245c3c;
        case 0x245cd8u: goto label_245cd8;
        case 0x245d18u: goto label_245d18;
        case 0x245e54u: goto label_245e54;
        case 0x245e68u: goto label_245e68;
        case 0x245ebcu: goto label_245ebc;
        case 0x245f84u: goto label_245f84;
        case 0x2460d4u: goto label_2460d4;
        case 0x2460e0u: goto label_2460e0;
        case 0x2460e8u: goto label_2460e8;
        case 0x2461b0u: goto label_2461b0;
        case 0x2462a8u: goto label_2462a8;
        case 0x246384u: goto label_246384;
        case 0x2463b0u: goto label_2463b0;
        case 0x246404u: goto label_246404;
        case 0x246428u: goto label_246428;
        case 0x246430u: goto label_246430;
        case 0x246488u: goto label_246488;
        case 0x24653cu: goto label_24653c;
        case 0x246600u: goto label_246600;
        default: break;
    }

    ctx->pc = 0x245730u;

    // 0x245730: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x245730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x245734: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x245734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x245738: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x245738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x24573c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x24573cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x245740: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x245740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x245744: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x245744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x245748: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x245748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24574c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x24574cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245750: 0x8422ca86  lh          $v0, -0x357A($at)
    ctx->pc = 0x245750u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x28CA86u));
    // 0x245754: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245754u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245758: 0xa4225110  sh          $v0, 0x5110($at)
    ctx->pc = 0x245758u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x295110u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x295110u, _value); } while (0);
    // 0x24575c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x24575cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245760: 0x84245110  lh          $a0, 0x5110($at)
    ctx->pc = 0x245760u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x295110u));
    // 0x245764: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x245764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245768: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x245768u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24576c: 0xc0864f4  jal         func_2193D0
    ctx->pc = 0x24576Cu;
    SET_GPR_U32(ctx, 31, 0x245774u);
    ctx->pc = 0x2193D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2193D0u, 0x24576Cu, 0x245774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245774u;
label_245774:
    // 0x245774: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245774u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245778: 0xac225114  sw          $v0, 0x5114($at)
    ctx->pc = 0x245778u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x295114u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x295114u, _value); } while (0);
    // 0x24577c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x24577cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245780: 0xac205118  sw          $zero, 0x5118($at)
    ctx->pc = 0x245780u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x295118u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x295118u, _value); } while (0);
    // 0x245784: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245784u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245788: 0xa420511c  sh          $zero, 0x511C($at)
    ctx->pc = 0x245788u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x29511Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x29511Cu, _value); } while (0);
    // 0x24578c: 0xc082698  jal         func_209A60
    ctx->pc = 0x24578Cu;
    SET_GPR_U32(ctx, 31, 0x245794u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x24578Cu, 0x245794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245794u;
label_245794:
    // 0x245794: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245794u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245798: 0xac225120  sw          $v0, 0x5120($at)
    ctx->pc = 0x245798u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x295120u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x295120u, _value); } while (0);
    // 0x24579c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x24579cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2457a0: 0x8c235120  lw          $v1, 0x5120($at)
    ctx->pc = 0x2457a0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295120u));
    // 0x2457a4: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2457a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x2457a8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2457a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2457ac: 0x8c225120  lw          $v0, 0x5120($at)
    ctx->pc = 0x2457acu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295120u));
    // 0x2457b0: 0xa0400064  sb          $zero, 0x64($v0)
    ctx->pc = 0x2457b0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 0));
    // 0x2457b4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2457b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2457b8: 0x8c225120  lw          $v0, 0x5120($at)
    ctx->pc = 0x2457b8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295120u));
    // 0x2457bc: 0xa0400065  sb          $zero, 0x65($v0)
    ctx->pc = 0x2457bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 0));
    // 0x2457c0: 0x24031200  addiu       $v1, $zero, 0x1200
    ctx->pc = 0x2457c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4608));
    // 0x2457c4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2457c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2457c8: 0x8c225120  lw          $v0, 0x5120($at)
    ctx->pc = 0x2457c8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295120u));
    // 0x2457cc: 0xa4430010  sh          $v1, 0x10($v0)
    ctx->pc = 0x2457ccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x2457d0: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x2457d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2457d4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2457d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2457d8: 0x8c225120  lw          $v0, 0x5120($at)
    ctx->pc = 0x2457d8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295120u));
    // 0x2457dc: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x2457dcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x2457e0: 0x240200da  addiu       $v0, $zero, 0xDA
    ctx->pc = 0x2457e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
    // 0x2457e4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2457e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2457e8: 0x8c245120  lw          $a0, 0x5120($at)
    ctx->pc = 0x2457e8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x295120u));
    // 0x2457ec: 0xa4820008  sh          $v0, 0x8($a0)
    ctx->pc = 0x2457ecu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x2457f0: 0x2403ff94  addiu       $v1, $zero, -0x6C
    ctx->pc = 0x2457f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967188));
    // 0x2457f4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2457f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2457f8: 0x8c225120  lw          $v0, 0x5120($at)
    ctx->pc = 0x2457f8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295120u));
    // 0x2457fc: 0xa443000c  sh          $v1, 0xC($v0)
    ctx->pc = 0x2457fcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x245800: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x245800u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x245804: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x245804u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x245808: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245808u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x24580c: 0x8c225120  lw          $v0, 0x5120($at)
    ctx->pc = 0x24580cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295120u));
    // 0x245810: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x245810u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x245814: 0x2402ff9e  addiu       $v0, $zero, -0x62
    ctx->pc = 0x245814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967198));
    // 0x245818: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245818u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x24581c: 0x8c255120  lw          $a1, 0x5120($at)
    ctx->pc = 0x24581cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x295120u));
    // 0x245820: 0xa4a2000e  sh          $v0, 0xE($a1)
    ctx->pc = 0x245820u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x245824: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x245824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x245828: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x245828u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24582c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x24582cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245830: 0x8c235120  lw          $v1, 0x5120($at)
    ctx->pc = 0x245830u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295120u));
    // 0x245834: 0xa4620006  sh          $v0, 0x6($v1)
    ctx->pc = 0x245834u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x245838: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245838u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x24583c: 0x84225110  lh          $v0, 0x5110($at)
    ctx->pc = 0x24583cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x295110u));
    // 0x245840: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x245840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x245844: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x245844u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x245848: 0x184000fa  blez        $v0, . + 4 + (0xFA << 2)
    ctx->pc = 0x245848u;
    {
        const bool branch_taken_0x245848 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x245848) {
            ctx->pc = 0x245C34u;
            goto label_245c34;
        }
    }
    ctx->pc = 0x245850u;
    // 0x245850: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245850u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245854: 0x8c245114  lw          $a0, 0x5114($at)
    ctx->pc = 0x245854u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x295114u));
    // 0x245858: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x245858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x24585c: 0x3c0351eb  lui         $v1, 0x51EB
    ctx->pc = 0x24585cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20971 << 16));
    // 0x245860: 0x3462851f  ori         $v0, $v1, 0x851F
    ctx->pc = 0x245860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34079);
    // 0x245864: 0x440019  multu       $v0, $a0
    ctx->pc = 0x245864u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x245868: 0x0  nop
    ctx->pc = 0x245868u;
    // NOP
    // 0x24586c: 0x0  nop
    ctx->pc = 0x24586cu;
    // NOP
    // 0x245870: 0x1010  mfhi        $v0
    ctx->pc = 0x245870u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x245874: 0x21102  srl         $v0, $v0, 4
    ctx->pc = 0x245874u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x245878: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x245878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x24587c: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x24587cu;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x245880: 0x0  nop
    ctx->pc = 0x245880u;
    // NOP
    // 0x245884: 0x0  nop
    ctx->pc = 0x245884u;
    // NOP
    // 0x245888: 0x1010  mfhi        $v0
    ctx->pc = 0x245888u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x24588c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24588cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x245890: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x245890u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x245894: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x245894u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x245898: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x245898u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x24589c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x24589cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2458a0: 0x8c245114  lw          $a0, 0x5114($at)
    ctx->pc = 0x2458a0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x295114u));
    // 0x2458a4: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x2458a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x2458a8: 0x3c038888  lui         $v1, 0x8888
    ctx->pc = 0x2458a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)34952 << 16));
    // 0x2458ac: 0x34628889  ori         $v0, $v1, 0x8889
    ctx->pc = 0x2458acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34953);
    // 0x2458b0: 0x440019  multu       $v0, $a0
    ctx->pc = 0x2458b0u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2458b4: 0x0  nop
    ctx->pc = 0x2458b4u;
    // NOP
    // 0x2458b8: 0x0  nop
    ctx->pc = 0x2458b8u;
    // NOP
    // 0x2458bc: 0x1010  mfhi        $v0
    ctx->pc = 0x2458bcu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2458c0: 0x21942  srl         $v1, $v0, 5
    ctx->pc = 0x2458c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 5));
    // 0x2458c4: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x2458c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x2458c8: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x2458c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x2458cc: 0x3442851f  ori         $v0, $v0, 0x851F
    ctx->pc = 0x2458ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x2458d0: 0x430019  multu       $v0, $v1
    ctx->pc = 0x2458d0u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2458d4: 0x0  nop
    ctx->pc = 0x2458d4u;
    // NOP
    // 0x2458d8: 0x0  nop
    ctx->pc = 0x2458d8u;
    // NOP
    // 0x2458dc: 0x1810  mfhi        $v1
    ctx->pc = 0x2458dcu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2458e0: 0x31102  srl         $v0, $v1, 4
    ctx->pc = 0x2458e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x2458e4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2458e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2458e8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2458e8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2458ec: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x2458ecu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2458f0: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x2458f0u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x2458f4: 0xc082698  jal         func_209A60
    ctx->pc = 0x2458F4u;
    SET_GPR_U32(ctx, 31, 0x2458FCu);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x2458F4u, 0x2458FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2458FCu;
label_2458fc:
    // 0x2458fc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2458fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245900: 0xac225124  sw          $v0, 0x5124($at)
    ctx->pc = 0x245900u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x295124u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x295124u, _value); } while (0);
    // 0x245904: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245904u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245908: 0x8c235124  lw          $v1, 0x5124($at)
    ctx->pc = 0x245908u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295124u));
    // 0x24590c: 0xa0600064  sb          $zero, 0x64($v1)
    ctx->pc = 0x24590cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 100), (uint8_t)GPR_U32(ctx, 0));
    // 0x245910: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245910u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245914: 0x8c245124  lw          $a0, 0x5124($at)
    ctx->pc = 0x245914u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x295124u));
    // 0x245918: 0xa0800065  sb          $zero, 0x65($a0)
    ctx->pc = 0x245918u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 101), (uint8_t)GPR_U32(ctx, 0));
    // 0x24591c: 0x142c3c  dsll32      $a1, $s4, 16
    ctx->pc = 0x24591cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) << (32 + 16));
    // 0x245920: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x245920u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x245924: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x245924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x245928: 0x3c036666  lui         $v1, 0x6666
    ctx->pc = 0x245928u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26214 << 16));
    // 0x24592c: 0x34626667  ori         $v0, $v1, 0x6667
    ctx->pc = 0x24592cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26215);
    // 0x245930: 0x450018  mult        $zero, $v0, $a1
    ctx->pc = 0x245930u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x245934: 0x51fc2  srl         $v1, $a1, 31
    ctx->pc = 0x245934u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x245938: 0x0  nop
    ctx->pc = 0x245938u;
    // NOP
    // 0x24593c: 0x1010  mfhi        $v0
    ctx->pc = 0x24593cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x245940: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x245940u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x245944: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x245944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x245948: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x245948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x24594c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x24594cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x245950: 0x0  nop
    ctx->pc = 0x245950u;
    // NOP
    // 0x245954: 0x0  nop
    ctx->pc = 0x245954u;
    // NOP
    // 0x245958: 0x1010  mfhi        $v0
    ctx->pc = 0x245958u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x24595c: 0x24420054  addiu       $v0, $v0, 0x54
    ctx->pc = 0x24595cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 84));
    // 0x245960: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x245960u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x245964: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245964u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245968: 0x8c225124  lw          $v0, 0x5124($at)
    ctx->pc = 0x245968u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295124u));
    // 0x24596c: 0xa444000a  sh          $a0, 0xA($v0)
    ctx->pc = 0x24596cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x245970: 0x240300d9  addiu       $v1, $zero, 0xD9
    ctx->pc = 0x245970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
    // 0x245974: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245974u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245978: 0x8c225124  lw          $v0, 0x5124($at)
    ctx->pc = 0x245978u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295124u));
    // 0x24597c: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x24597cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x245980: 0x2403ff7c  addiu       $v1, $zero, -0x84
    ctx->pc = 0x245980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967164));
    // 0x245984: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245984u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245988: 0x8c225124  lw          $v0, 0x5124($at)
    ctx->pc = 0x245988u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295124u));
    // 0x24598c: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x24598cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x245990: 0x2404ff9a  addiu       $a0, $zero, -0x66
    ctx->pc = 0x245990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967194));
    // 0x245994: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245994u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245998: 0x8c225124  lw          $v0, 0x5124($at)
    ctx->pc = 0x245998u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295124u));
    // 0x24599c: 0xa4440006  sh          $a0, 0x6($v0)
    ctx->pc = 0x24599cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x2459a0: 0xc082698  jal         func_209A60
    ctx->pc = 0x2459A0u;
    SET_GPR_U32(ctx, 31, 0x2459A8u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x2459A0u, 0x2459A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2459A8u;
label_2459a8:
    // 0x2459a8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2459a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2459ac: 0xac225128  sw          $v0, 0x5128($at)
    ctx->pc = 0x2459acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x295128u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x295128u, _value); } while (0);
    // 0x2459b0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2459b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2459b4: 0x8c235128  lw          $v1, 0x5128($at)
    ctx->pc = 0x2459b4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295128u));
    // 0x2459b8: 0xa0600064  sb          $zero, 0x64($v1)
    ctx->pc = 0x2459b8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 100), (uint8_t)GPR_U32(ctx, 0));
    // 0x2459bc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2459bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2459c0: 0x8c225128  lw          $v0, 0x5128($at)
    ctx->pc = 0x2459c0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295128u));
    // 0x2459c4: 0xa0400065  sb          $zero, 0x65($v0)
    ctx->pc = 0x2459c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 0));
    // 0x2459c8: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x2459c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
    // 0x2459cc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2459ccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2459d0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2459d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2459d4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2459d4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2459d8: 0x0  nop
    ctx->pc = 0x2459d8u;
    // NOP
    // 0x2459dc: 0x0  nop
    ctx->pc = 0x2459dcu;
    // NOP
    // 0x2459e0: 0x1810  mfhi        $v1
    ctx->pc = 0x2459e0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2459e4: 0x24620054  addiu       $v0, $v1, 0x54
    ctx->pc = 0x2459e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 84));
    // 0x2459e8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2459e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2459ec: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2459ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2459f0: 0x8c225128  lw          $v0, 0x5128($at)
    ctx->pc = 0x2459f0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295128u));
    // 0x2459f4: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x2459f4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x2459f8: 0x240400d9  addiu       $a0, $zero, 0xD9
    ctx->pc = 0x2459f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
    // 0x2459fc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2459fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245a00: 0x8c225128  lw          $v0, 0x5128($at)
    ctx->pc = 0x245a00u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295128u));
    // 0x245a04: 0xa4440008  sh          $a0, 0x8($v0)
    ctx->pc = 0x245a04u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x245a08: 0x2403ff84  addiu       $v1, $zero, -0x7C
    ctx->pc = 0x245a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967172));
    // 0x245a0c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245a0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245a10: 0x8c225128  lw          $v0, 0x5128($at)
    ctx->pc = 0x245a10u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295128u));
    // 0x245a14: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x245a14u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x245a18: 0x2403ff9a  addiu       $v1, $zero, -0x66
    ctx->pc = 0x245a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967194));
    // 0x245a1c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245a1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245a20: 0x8c225128  lw          $v0, 0x5128($at)
    ctx->pc = 0x245a20u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295128u));
    // 0x245a24: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x245a24u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x245a28: 0xc082698  jal         func_209A60
    ctx->pc = 0x245A28u;
    SET_GPR_U32(ctx, 31, 0x245A30u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x245A28u, 0x245A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245A30u;
label_245a30:
    // 0x245a30: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245a30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245a34: 0xac22512c  sw          $v0, 0x512C($at)
    ctx->pc = 0x245a34u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29512Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29512Cu, _value); } while (0);
    // 0x245a38: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245a38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245a3c: 0x8c23512c  lw          $v1, 0x512C($at)
    ctx->pc = 0x245a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x29512Cu));
    // 0x245a40: 0xa0600064  sb          $zero, 0x64($v1)
    ctx->pc = 0x245a40u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 100), (uint8_t)GPR_U32(ctx, 0));
    // 0x245a44: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245a44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245a48: 0x8c22512c  lw          $v0, 0x512C($at)
    ctx->pc = 0x245a48u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29512Cu));
    // 0x245a4c: 0xa0400065  sb          $zero, 0x65($v0)
    ctx->pc = 0x245a4cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 0));
    // 0x245a50: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x245a50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x245a54: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x245a54u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x245a58: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x245a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x245a5c: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x245a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x245a60: 0x34446667  ori         $a0, $v0, 0x6667
    ctx->pc = 0x245a60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x245a64: 0x830018  mult        $zero, $a0, $v1
    ctx->pc = 0x245a64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x245a68: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x245a68u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x245a6c: 0x0  nop
    ctx->pc = 0x245a6cu;
    // NOP
    // 0x245a70: 0x1010  mfhi        $v0
    ctx->pc = 0x245a70u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x245a74: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x245a74u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x245a78: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x245a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x245a7c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x245a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x245a80: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x245a80u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x245a84: 0x0  nop
    ctx->pc = 0x245a84u;
    // NOP
    // 0x245a88: 0x0  nop
    ctx->pc = 0x245a88u;
    // NOP
    // 0x245a8c: 0x8010  mfhi        $s0
    ctx->pc = 0x245a8cu;
    SET_GPR_U64(ctx, 16, ctx->hi);
    // 0x245a90: 0x26020054  addiu       $v0, $s0, 0x54
    ctx->pc = 0x245a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    // 0x245a94: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x245a94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x245a98: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245a98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245a9c: 0x8c22512c  lw          $v0, 0x512C($at)
    ctx->pc = 0x245a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29512Cu));
    // 0x245aa0: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x245aa0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x245aa4: 0x240400d9  addiu       $a0, $zero, 0xD9
    ctx->pc = 0x245aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
    // 0x245aa8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245aa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245aac: 0x8c23512c  lw          $v1, 0x512C($at)
    ctx->pc = 0x245aacu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x29512Cu));
    // 0x245ab0: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x245ab0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x245ab4: 0x2404ff94  addiu       $a0, $zero, -0x6C
    ctx->pc = 0x245ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967188));
    // 0x245ab8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245ab8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245abc: 0x8c23512c  lw          $v1, 0x512C($at)
    ctx->pc = 0x245abcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x29512Cu));
    // 0x245ac0: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x245ac0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x245ac4: 0x2404ff9a  addiu       $a0, $zero, -0x66
    ctx->pc = 0x245ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967194));
    // 0x245ac8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245ac8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245acc: 0x8c22512c  lw          $v0, 0x512C($at)
    ctx->pc = 0x245accu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29512Cu));
    // 0x245ad0: 0xa4440006  sh          $a0, 0x6($v0)
    ctx->pc = 0x245ad0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x245ad4: 0xc082698  jal         func_209A60
    ctx->pc = 0x245AD4u;
    SET_GPR_U32(ctx, 31, 0x245ADCu);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x245AD4u, 0x245ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245ADCu;
label_245adc:
    // 0x245adc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245adcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245ae0: 0xac225130  sw          $v0, 0x5130($at)
    ctx->pc = 0x245ae0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x295130u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x295130u, _value); } while (0);
    // 0x245ae4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245ae4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245ae8: 0x8c235130  lw          $v1, 0x5130($at)
    ctx->pc = 0x245ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295130u));
    // 0x245aec: 0xa0600064  sb          $zero, 0x64($v1)
    ctx->pc = 0x245aecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 100), (uint8_t)GPR_U32(ctx, 0));
    // 0x245af0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245af0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245af4: 0x8c225130  lw          $v0, 0x5130($at)
    ctx->pc = 0x245af4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295130u));
    // 0x245af8: 0xa0400065  sb          $zero, 0x65($v0)
    ctx->pc = 0x245af8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 0));
    // 0x245afc: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x245afcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x245b00: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x245b00u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x245b04: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x245b04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x245b08: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x245b08u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x245b0c: 0x0  nop
    ctx->pc = 0x245b0cu;
    // NOP
    // 0x245b10: 0x0  nop
    ctx->pc = 0x245b10u;
    // NOP
    // 0x245b14: 0x1010  mfhi        $v0
    ctx->pc = 0x245b14u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x245b18: 0x24420054  addiu       $v0, $v0, 0x54
    ctx->pc = 0x245b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 84));
    // 0x245b1c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x245b1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x245b20: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245b20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245b24: 0x8c225130  lw          $v0, 0x5130($at)
    ctx->pc = 0x245b24u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295130u));
    // 0x245b28: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x245b28u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x245b2c: 0x240300d9  addiu       $v1, $zero, 0xD9
    ctx->pc = 0x245b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
    // 0x245b30: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245b30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245b34: 0x8c225130  lw          $v0, 0x5130($at)
    ctx->pc = 0x245b34u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295130u));
    // 0x245b38: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x245b38u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x245b3c: 0x2403ff9c  addiu       $v1, $zero, -0x64
    ctx->pc = 0x245b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x245b40: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245b40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245b44: 0x8c225130  lw          $v0, 0x5130($at)
    ctx->pc = 0x245b44u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295130u));
    // 0x245b48: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x245b48u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x245b4c: 0x2402ff9a  addiu       $v0, $zero, -0x66
    ctx->pc = 0x245b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967194));
    // 0x245b50: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245b50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245b54: 0x8c245130  lw          $a0, 0x5130($at)
    ctx->pc = 0x245b54u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x295130u));
    // 0x245b58: 0xa4820006  sh          $v0, 0x6($a0)
    ctx->pc = 0x245b58u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x245b5c: 0xc082698  jal         func_209A60
    ctx->pc = 0x245B5Cu;
    SET_GPR_U32(ctx, 31, 0x245B64u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x245B5Cu, 0x245B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245B64u;
label_245b64:
    // 0x245b64: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245b64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245b68: 0xac225134  sw          $v0, 0x5134($at)
    ctx->pc = 0x245b68u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x295134u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x295134u, _value); } while (0);
    // 0x245b6c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245b6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245b70: 0x8c235134  lw          $v1, 0x5134($at)
    ctx->pc = 0x245b70u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295134u));
    // 0x245b74: 0xa0600064  sb          $zero, 0x64($v1)
    ctx->pc = 0x245b74u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 100), (uint8_t)GPR_U32(ctx, 0));
    // 0x245b78: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245b78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245b7c: 0x8c225134  lw          $v0, 0x5134($at)
    ctx->pc = 0x245b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295134u));
    // 0x245b80: 0xa0400065  sb          $zero, 0x65($v0)
    ctx->pc = 0x245b80u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 0));
    // 0x245b84: 0x2403005f  addiu       $v1, $zero, 0x5F
    ctx->pc = 0x245b84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x245b88: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245b88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245b8c: 0x8c225134  lw          $v0, 0x5134($at)
    ctx->pc = 0x245b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295134u));
    // 0x245b90: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x245b90u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x245b94: 0x240300d9  addiu       $v1, $zero, 0xD9
    ctx->pc = 0x245b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
    // 0x245b98: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245b98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245b9c: 0x8c225134  lw          $v0, 0x5134($at)
    ctx->pc = 0x245b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295134u));
    // 0x245ba0: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x245ba0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x245ba4: 0x2403ff8c  addiu       $v1, $zero, -0x74
    ctx->pc = 0x245ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967180));
    // 0x245ba8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245ba8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245bac: 0x8c225134  lw          $v0, 0x5134($at)
    ctx->pc = 0x245bacu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295134u));
    // 0x245bb0: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x245bb0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x245bb4: 0x2412ffa2  addiu       $s2, $zero, -0x5E
    ctx->pc = 0x245bb4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967202));
    // 0x245bb8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245bb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245bbc: 0x8c245134  lw          $a0, 0x5134($at)
    ctx->pc = 0x245bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x295134u));
    // 0x245bc0: 0xa4920006  sh          $s2, 0x6($a0)
    ctx->pc = 0x245bc0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 18));
    // 0x245bc4: 0xc082698  jal         func_209A60
    ctx->pc = 0x245BC4u;
    SET_GPR_U32(ctx, 31, 0x245BCCu);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x245BC4u, 0x245BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245BCCu;
label_245bcc:
    // 0x245bcc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245bccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245bd0: 0xac225138  sw          $v0, 0x5138($at)
    ctx->pc = 0x245bd0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x295138u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x295138u, _value); } while (0);
    // 0x245bd4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245bd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245bd8: 0x8c235138  lw          $v1, 0x5138($at)
    ctx->pc = 0x245bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295138u));
    // 0x245bdc: 0xa0600064  sb          $zero, 0x64($v1)
    ctx->pc = 0x245bdcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 100), (uint8_t)GPR_U32(ctx, 0));
    // 0x245be0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245be0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245be4: 0x8c235138  lw          $v1, 0x5138($at)
    ctx->pc = 0x245be4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295138u));
    // 0x245be8: 0xa0600065  sb          $zero, 0x65($v1)
    ctx->pc = 0x245be8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 101), (uint8_t)GPR_U32(ctx, 0));
    // 0x245bec: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x245becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x245bf0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245bf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245bf4: 0x8c235138  lw          $v1, 0x5138($at)
    ctx->pc = 0x245bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295138u));
    // 0x245bf8: 0xa462000a  sh          $v0, 0xA($v1)
    ctx->pc = 0x245bf8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x245bfc: 0x240300d9  addiu       $v1, $zero, 0xD9
    ctx->pc = 0x245bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
    // 0x245c00: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245c00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245c04: 0x8c225138  lw          $v0, 0x5138($at)
    ctx->pc = 0x245c04u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295138u));
    // 0x245c08: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x245c08u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x245c0c: 0x2403ffa4  addiu       $v1, $zero, -0x5C
    ctx->pc = 0x245c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967204));
    // 0x245c10: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245c10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245c14: 0x8c225138  lw          $v0, 0x5138($at)
    ctx->pc = 0x245c14u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295138u));
    // 0x245c18: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x245c18u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x245c1c: 0x2403ffa2  addiu       $v1, $zero, -0x5E
    ctx->pc = 0x245c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967202));
    // 0x245c20: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245c20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245c24: 0x8c225138  lw          $v0, 0x5138($at)
    ctx->pc = 0x245c24u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295138u));
    // 0x245c28: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x245c28u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x245c2c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x245C2Cu;
    {
        const bool branch_taken_0x245c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x245c2c) {
            ctx->pc = 0x245C9Cu;
            goto label_245c9c;
        }
    }
    ctx->pc = 0x245C34u;
label_245c34:
    // 0x245c34: 0xc082698  jal         func_209A60
    ctx->pc = 0x245C34u;
    SET_GPR_U32(ctx, 31, 0x245C3Cu);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x245C34u, 0x245C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245C3Cu;
label_245c3c:
    // 0x245c3c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245c3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245c40: 0xac225124  sw          $v0, 0x5124($at)
    ctx->pc = 0x245c40u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x295124u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x295124u, _value); } while (0);
    // 0x245c44: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245c44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245c48: 0x8c235124  lw          $v1, 0x5124($at)
    ctx->pc = 0x245c48u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295124u));
    // 0x245c4c: 0xa0600064  sb          $zero, 0x64($v1)
    ctx->pc = 0x245c4cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 100), (uint8_t)GPR_U32(ctx, 0));
    // 0x245c50: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245c50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245c54: 0x8c225124  lw          $v0, 0x5124($at)
    ctx->pc = 0x245c54u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295124u));
    // 0x245c58: 0xa0400065  sb          $zero, 0x65($v0)
    ctx->pc = 0x245c58u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 0));
    // 0x245c5c: 0x2403005e  addiu       $v1, $zero, 0x5E
    ctx->pc = 0x245c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    // 0x245c60: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245c60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245c64: 0x8c225124  lw          $v0, 0x5124($at)
    ctx->pc = 0x245c64u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295124u));
    // 0x245c68: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x245c68u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x245c6c: 0x241200d9  addiu       $s2, $zero, 0xD9
    ctx->pc = 0x245c6cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
    // 0x245c70: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245c70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245c74: 0x8c225124  lw          $v0, 0x5124($at)
    ctx->pc = 0x245c74u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295124u));
    // 0x245c78: 0xa4520008  sh          $s2, 0x8($v0)
    ctx->pc = 0x245c78u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 18));
    // 0x245c7c: 0x2412ff84  addiu       $s2, $zero, -0x7C
    ctx->pc = 0x245c7cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967172));
    // 0x245c80: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245c80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245c84: 0x8c315124  lw          $s1, 0x5124($at)
    ctx->pc = 0x245c84u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x295124u));
    // 0x245c88: 0xa6320004  sh          $s2, 0x4($s1)
    ctx->pc = 0x245c88u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 18));
    // 0x245c8c: 0x2402ff9a  addiu       $v0, $zero, -0x66
    ctx->pc = 0x245c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967194));
    // 0x245c90: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245c90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245c94: 0x8c245124  lw          $a0, 0x5124($at)
    ctx->pc = 0x245c94u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x295124u));
    // 0x245c98: 0xa4820006  sh          $v0, 0x6($a0)
    ctx->pc = 0x245c98u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 2));
label_245c9c:
    // 0x245c9c: 0x878293e4  lh          $v0, -0x6C1C($gp)
    ctx->pc = 0x245c9cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x245ca0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x245ca0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x245ca4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x245ca4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x245ca8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x245ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x245cac: 0x10620109  beq         $v1, $v0, . + 4 + (0x109 << 2)
    ctx->pc = 0x245CACu;
    {
        const bool branch_taken_0x245cac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x245cac) {
            ctx->pc = 0x2460D4u;
            goto label_2460d4;
        }
    }
    ctx->pc = 0x245CB4u;
    // 0x245cb4: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x245cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x245cb8: 0x10620106  beq         $v1, $v0, . + 4 + (0x106 << 2)
    ctx->pc = 0x245CB8u;
    {
        const bool branch_taken_0x245cb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x245cb8) {
            ctx->pc = 0x2460D4u;
            goto label_2460d4;
        }
    }
    ctx->pc = 0x245CC0u;
    // 0x245cc0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x245cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x245cc4: 0x10620001  beq         $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x245CC4u;
    {
        const bool branch_taken_0x245cc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x245cc4) {
            ctx->pc = 0x245CCCu;
            goto label_245ccc;
        }
    }
    ctx->pc = 0x245CCCu;
label_245ccc:
    // 0x245ccc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x245cccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245cd0: 0x100000f8  b           . + 4 + (0xF8 << 2)
    ctx->pc = 0x245CD0u;
    {
        const bool branch_taken_0x245cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x245cd0) {
            ctx->pc = 0x2460B4u;
            goto label_2460b4;
        }
    }
    ctx->pc = 0x245CD8u;
label_245cd8:
    // 0x245cd8: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x245cd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x245cdc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x245cdcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x245ce0: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x245ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x245ce4: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x245ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x245ce8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x245ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x245cec: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x245cecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x245cf0: 0x2442ca50  addiu       $v0, $v0, -0x35B0
    ctx->pc = 0x245cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953552));
    // 0x245cf4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x245cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x245cf8: 0x84440046  lh          $a0, 0x46($v0)
    ctx->pc = 0x245cf8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 70)));
    // 0x245cfc: 0x4343c  dsll32      $a2, $a0, 16
    ctx->pc = 0x245cfcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 16));
    // 0x245d00: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x245d00u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x245d04: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x245d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x245d08: 0x10c300e6  beq         $a2, $v1, . + 4 + (0xE6 << 2)
    ctx->pc = 0x245D08u;
    {
        const bool branch_taken_0x245d08 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x245d08) {
            ctx->pc = 0x2460A4u;
            goto label_2460a4;
        }
    }
    ctx->pc = 0x245D10u;
    // 0x245d10: 0xc082698  jal         func_209A60
    ctx->pc = 0x245D10u;
    SET_GPR_U32(ctx, 31, 0x245D18u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x245D10u, 0x245D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245D18u;
label_245d18:
    // 0x245d18: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x245d18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x245d1c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x245d1cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x245d20: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x245d20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x245d24: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x245d24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x245d28: 0x24635110  addiu       $v1, $v1, 0x5110
    ctx->pc = 0x245d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20752));
    // 0x245d2c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x245d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x245d30: 0xac82002c  sw          $v0, 0x2C($a0)
    ctx->pc = 0x245d30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2));
    // 0x245d34: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x245d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x245d38: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x245d38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x245d3c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x245d3cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x245d40: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x245d40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x245d44: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x245d44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x245d48: 0x24425110  addiu       $v0, $v0, 0x5110
    ctx->pc = 0x245d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20752));
    // 0x245d4c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x245d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x245d50: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x245d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x245d54: 0xa0440064  sb          $a0, 0x64($v0)
    ctx->pc = 0x245d54u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 4));
    // 0x245d58: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x245d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x245d5c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x245d5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x245d60: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x245d60u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x245d64: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x245d64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x245d68: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x245d68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x245d6c: 0x24425110  addiu       $v0, $v0, 0x5110
    ctx->pc = 0x245d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20752));
    // 0x245d70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x245d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x245d74: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x245d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x245d78: 0xa0440065  sb          $a0, 0x65($v0)
    ctx->pc = 0x245d78u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 4));
    // 0x245d7c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x245d7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x245d80: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x245d80u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x245d84: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x245d84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x245d88: 0x27828d48  addiu       $v0, $gp, -0x72B8
    ctx->pc = 0x245d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937928));
    // 0x245d8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x245d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x245d90: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x245d90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x245d94: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x245d94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x245d98: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x245d98u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x245d9c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x245d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x245da0: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x245da0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x245da4: 0x24635110  addiu       $v1, $v1, 0x5110
    ctx->pc = 0x245da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20752));
    // 0x245da8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x245da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x245dac: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x245dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x245db0: 0xa444000a  sh          $a0, 0xA($v0)
    ctx->pc = 0x245db0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x245db4: 0x240500d9  addiu       $a1, $zero, 0xD9
    ctx->pc = 0x245db4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
    // 0x245db8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x245db8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x245dbc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x245dbcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x245dc0: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x245dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x245dc4: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x245dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x245dc8: 0x24425110  addiu       $v0, $v0, 0x5110
    ctx->pc = 0x245dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20752));
    // 0x245dcc: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x245dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x245dd0: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x245dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x245dd4: 0xa4450008  sh          $a1, 0x8($v0)
    ctx->pc = 0x245dd4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x245dd8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x245dd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x245ddc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x245ddcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x245de0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x245de0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x245de4: 0x27828d30  addiu       $v0, $gp, -0x72D0
    ctx->pc = 0x245de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937904));
    // 0x245de8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x245de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x245dec: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x245decu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x245df0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x245df0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x245df4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x245df4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x245df8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x245df8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x245dfc: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x245dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x245e00: 0x24635110  addiu       $v1, $v1, 0x5110
    ctx->pc = 0x245e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20752));
    // 0x245e04: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x245e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x245e08: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x245e08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x245e0c: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x245e0cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x245e10: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x245e10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x245e14: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x245e14u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x245e18: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x245e18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x245e1c: 0x27828d30  addiu       $v0, $gp, -0x72D0
    ctx->pc = 0x245e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937904));
    // 0x245e20: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x245e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x245e24: 0x84620002  lh          $v0, 0x2($v1)
    ctx->pc = 0x245e24u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x245e28: 0x24440004  addiu       $a0, $v0, 0x4
    ctx->pc = 0x245e28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x245e2c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x245e2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x245e30: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x245e30u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x245e34: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x245e34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x245e38: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x245e38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x245e3c: 0x24425110  addiu       $v0, $v0, 0x5110
    ctx->pc = 0x245e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20752));
    // 0x245e40: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x245e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x245e44: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x245e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x245e48: 0xa4440006  sh          $a0, 0x6($v0)
    ctx->pc = 0x245e48u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x245e4c: 0xc082698  jal         func_209A60
    ctx->pc = 0x245E4Cu;
    SET_GPR_U32(ctx, 31, 0x245E54u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x245E4Cu, 0x245E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245E54u;
label_245e54:
    // 0x245e54: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x245e54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x245e58: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x245e58u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x245e5c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x245e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x245e60: 0x3c040029  lui         $a0, 0x29
    ctx->pc = 0x245e60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)41 << 16));
    // 0x245e64: 0x24845110  addiu       $a0, $a0, 0x5110
    ctx->pc = 0x245e64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20752));
label_245e68:
    // 0x245e68: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x245e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x245e6c: 0xac62003c  sw          $v0, 0x3C($v1)
    ctx->pc = 0x245e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 2));
    // 0x245e70: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x245e70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x245e74: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x245e74u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x245e78: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x245e78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x245e7c: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x245e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x245e80: 0x24425110  addiu       $v0, $v0, 0x5110
    ctx->pc = 0x245e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20752));
    // 0x245e84: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x245e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x245e88: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x245e88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x245e8c: 0xa0600064  sb          $zero, 0x64($v1)
    ctx->pc = 0x245e8cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 100), (uint8_t)GPR_U32(ctx, 0));
    // 0x245e90: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x245e90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x245e94: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x245e94u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x245e98: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x245e98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x245e9c: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x245e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x245ea0: 0x24635110  addiu       $v1, $v1, 0x5110
    ctx->pc = 0x245ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20752));
    // 0x245ea4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x245ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x245ea8: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x245ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x245eac: 0xa0600065  sb          $zero, 0x65($v1)
    ctx->pc = 0x245eacu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 101), (uint8_t)GPR_U32(ctx, 0));
    // 0x245eb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x245eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245eb4: 0xc08955c  jal         func_225570
    ctx->pc = 0x245EB4u;
    SET_GPR_U32(ctx, 31, 0x245EBCu);
    ctx->pc = 0x225570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225570u, 0x245EB4u, 0x245EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245EBCu;
label_245ebc:
    // 0x245ebc: 0x2442000d  addiu       $v0, $v0, 0xD
    ctx->pc = 0x245ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13));
    // 0x245ec0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x245ec0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x245ec4: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x245ec4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x245ec8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x245ec8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x245ecc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x245eccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x245ed0: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x245ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x245ed4: 0x24635110  addiu       $v1, $v1, 0x5110
    ctx->pc = 0x245ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20752));
    // 0x245ed8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x245ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x245edc: 0x8c42003c  lw          $v0, 0x3C($v0)
    ctx->pc = 0x245edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x245ee0: 0xa444000a  sh          $a0, 0xA($v0)
    ctx->pc = 0x245ee0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x245ee4: 0x240500d8  addiu       $a1, $zero, 0xD8
    ctx->pc = 0x245ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    // 0x245ee8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x245ee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x245eec: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x245eecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x245ef0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x245ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x245ef4: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x245ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x245ef8: 0x24425110  addiu       $v0, $v0, 0x5110
    ctx->pc = 0x245ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20752));
    // 0x245efc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x245efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x245f00: 0x8c44003c  lw          $a0, 0x3C($v0)
    ctx->pc = 0x245f00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x245f04: 0xa4850008  sh          $a1, 0x8($a0)
    ctx->pc = 0x245f04u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x245f08: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x245f08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x245f0c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x245f0cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x245f10: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x245f10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x245f14: 0x27838d30  addiu       $v1, $gp, -0x72D0
    ctx->pc = 0x245f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937904));
    // 0x245f18: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x245f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x245f1c: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x245f1cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x245f20: 0x2445000a  addiu       $a1, $v0, 0xA
    ctx->pc = 0x245f20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x245f24: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x245f24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x245f28: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x245f28u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x245f2c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x245f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x245f30: 0x3c130029  lui         $s3, 0x29
    ctx->pc = 0x245f30u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)41 << 16));
    // 0x245f34: 0x26735110  addiu       $s3, $s3, 0x5110
    ctx->pc = 0x245f34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 20752));
    // 0x245f38: 0x2622021  addu        $a0, $s3, $v0
    ctx->pc = 0x245f38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x245f3c: 0x8c83003c  lw          $v1, 0x3C($a0)
    ctx->pc = 0x245f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x245f40: 0xa4650004  sh          $a1, 0x4($v1)
    ctx->pc = 0x245f40u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x245f44: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x245f44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x245f48: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x245f48u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x245f4c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x245f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x245f50: 0x27828d30  addiu       $v0, $gp, -0x72D0
    ctx->pc = 0x245f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937904));
    // 0x245f54: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x245f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x245f58: 0x84640002  lh          $a0, 0x2($v1)
    ctx->pc = 0x245f58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x245f5c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x245f5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x245f60: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x245f60u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x245f64: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x245f64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x245f68: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x245f68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x245f6c: 0x24635110  addiu       $v1, $v1, 0x5110
    ctx->pc = 0x245f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20752));
    // 0x245f70: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x245f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x245f74: 0x8c42003c  lw          $v0, 0x3C($v0)
    ctx->pc = 0x245f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x245f78: 0xa4440006  sh          $a0, 0x6($v0)
    ctx->pc = 0x245f78u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x245f7c: 0xc082698  jal         func_209A60
    ctx->pc = 0x245F7Cu;
    SET_GPR_U32(ctx, 31, 0x245F84u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x245F7Cu, 0x245F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245F84u;
label_245f84:
    // 0x245f84: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x245f84u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245f88: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x245f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x245f8c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x245f8cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x245f90: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x245f90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x245f94: 0x3c040029  lui         $a0, 0x29
    ctx->pc = 0x245f94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)41 << 16));
    // 0x245f98: 0x24845110  addiu       $a0, $a0, 0x5110
    ctx->pc = 0x245f98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20752));
    // 0x245f9c: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x245f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x245fa0: 0xacb4006c  sw          $s4, 0x6C($a1)
    ctx->pc = 0x245fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 108), GPR_U32(ctx, 20));
    // 0x245fa4: 0x10343c  dsll32      $a2, $s0, 16
    ctx->pc = 0x245fa4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) << (32 + 16));
    // 0x245fa8: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x245fa8u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x245fac: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x245facu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x245fb0: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x245fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x245fb4: 0x24635110  addiu       $v1, $v1, 0x5110
    ctx->pc = 0x245fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20752));
    // 0x245fb8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x245fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x245fbc: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x245fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
    // 0x245fc0: 0xa0400064  sb          $zero, 0x64($v0)
    ctx->pc = 0x245fc0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 0));
    // 0x245fc4: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x245fc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x245fc8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x245fc8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x245fcc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x245fccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x245fd0: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x245fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x245fd4: 0x24425110  addiu       $v0, $v0, 0x5110
    ctx->pc = 0x245fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20752));
    // 0x245fd8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x245fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x245fdc: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x245fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x245fe0: 0xa0400065  sb          $zero, 0x65($v0)
    ctx->pc = 0x245fe0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 0));
    // 0x245fe4: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x245fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x245fe8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x245fe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x245fec: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x245fecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x245ff0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x245ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x245ff4: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x245ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x245ff8: 0x24425110  addiu       $v0, $v0, 0x5110
    ctx->pc = 0x245ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20752));
    // 0x245ffc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x245ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x246000: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x246000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
    // 0x246004: 0xa444000a  sh          $a0, 0xA($v0)
    ctx->pc = 0x246004u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x246008: 0x240400db  addiu       $a0, $zero, 0xDB
    ctx->pc = 0x246008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 219));
    // 0x24600c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x24600cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x246010: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x246010u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246014: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x246014u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x246018: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x246018u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x24601c: 0x24635110  addiu       $v1, $v1, 0x5110
    ctx->pc = 0x24601cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20752));
    // 0x246020: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x246020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x246024: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x246024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x246028: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x246028u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x24602c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x24602cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x246030: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x246030u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246034: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x246034u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x246038: 0x27828d30  addiu       $v0, $gp, -0x72D0
    ctx->pc = 0x246038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937904));
    // 0x24603c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x24603cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x246040: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x246040u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x246044: 0x24440004  addiu       $a0, $v0, 0x4
    ctx->pc = 0x246044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x246048: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x246048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24604c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24604cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246050: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x246050u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x246054: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x246054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x246058: 0x24425110  addiu       $v0, $v0, 0x5110
    ctx->pc = 0x246058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20752));
    // 0x24605c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x24605cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x246060: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x246060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
    // 0x246064: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x246064u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x246068: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x246068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24606c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24606cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246070: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x246070u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x246074: 0x27828d30  addiu       $v0, $gp, -0x72D0
    ctx->pc = 0x246074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937904));
    // 0x246078: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x246078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24607c: 0x84620002  lh          $v0, 0x2($v1)
    ctx->pc = 0x24607cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x246080: 0x402021  addu        $a0, $v0, $zero
    ctx->pc = 0x246080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 0)));
    // 0x246084: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x246084u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x246088: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x246088u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24608c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x24608cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x246090: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x246090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x246094: 0x24425110  addiu       $v0, $v0, 0x5110
    ctx->pc = 0x246094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20752));
    // 0x246098: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x246098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24609c: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x24609cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x2460a0: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x2460a0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
label_2460a4:
    // 0x2460a4: 0x0  nop
    ctx->pc = 0x2460a4u;
    // NOP
    // 0x2460a8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x2460a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2460ac: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2460acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2460b0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2460b0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_2460b4:
    // 0x2460b4: 0x0  nop
    ctx->pc = 0x2460b4u;
    // NOP
    // 0x2460b8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x2460b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2460bc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2460bcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2460c0: 0x28430004  slti        $v1, $v0, 0x4
    ctx->pc = 0x2460c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2460c4: 0x1460ff04  bnez        $v1, . + 4 + (-0xFC << 2)
    ctx->pc = 0x2460C4u;
    {
        const bool branch_taken_0x2460c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2460c4) {
            ctx->pc = 0x245CD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_245cd8;
        }
    }
    ctx->pc = 0x2460CCu;
    // 0x2460cc: 0x10000146  b           . + 4 + (0x146 << 2)
    ctx->pc = 0x2460CCu;
    {
        const bool branch_taken_0x2460cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2460cc) {
            ctx->pc = 0x2465E8u;
            goto label_2465e8;
        }
    }
    ctx->pc = 0x2460D4u;
label_2460d4:
    // 0x2460d4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2460d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2460d8: 0x100000a3  b           . + 4 + (0xA3 << 2)
    ctx->pc = 0x2460D8u;
    {
        const bool branch_taken_0x2460d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2460d8) {
            ctx->pc = 0x246368u;
            goto label_246368;
        }
    }
    ctx->pc = 0x2460E0u;
label_2460e0:
    // 0x2460e0: 0xc082698  jal         func_209A60
    ctx->pc = 0x2460E0u;
    SET_GPR_U32(ctx, 31, 0x2460E8u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x2460E0u, 0x2460E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2460E8u;
label_2460e8:
    // 0x2460e8: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x2460e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2460ec: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2460ecu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2460f0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2460f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2460f4: 0x3c040029  lui         $a0, 0x29
    ctx->pc = 0x2460f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)41 << 16));
    // 0x2460f8: 0x24845110  addiu       $a0, $a0, 0x5110
    ctx->pc = 0x2460f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20752));
    // 0x2460fc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2460fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x246100: 0xac62002c  sw          $v0, 0x2C($v1)
    ctx->pc = 0x246100u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 2));
    // 0x246104: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x246104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x246108: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x246108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24610c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24610cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246110: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x246110u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x246114: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x246114u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x246118: 0x24635110  addiu       $v1, $v1, 0x5110
    ctx->pc = 0x246118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20752));
    // 0x24611c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x24611cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x246120: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x246120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x246124: 0xa0440064  sb          $a0, 0x64($v0)
    ctx->pc = 0x246124u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 4));
    // 0x246128: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x246128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24612c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x24612cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x246130: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x246130u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246134: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x246134u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x246138: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x246138u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x24613c: 0x24635110  addiu       $v1, $v1, 0x5110
    ctx->pc = 0x24613cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20752));
    // 0x246140: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x246140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x246144: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x246144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x246148: 0xa0640065  sb          $a0, 0x65($v1)
    ctx->pc = 0x246148u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 101), (uint8_t)GPR_U32(ctx, 4));
    // 0x24614c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x24614cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x246150: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x246150u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246154: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x246154u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x246158: 0x27828d50  addiu       $v0, $gp, -0x72B0
    ctx->pc = 0x246158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937936));
    // 0x24615c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24615cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x246160: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x246160u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x246164: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x246164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x246168: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x246168u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24616c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x24616cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x246170: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x246170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x246174: 0x24425110  addiu       $v0, $v0, 0x5110
    ctx->pc = 0x246174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20752));
    // 0x246178: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x246178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24617c: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x24617cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x246180: 0xa444000a  sh          $a0, 0xA($v0)
    ctx->pc = 0x246180u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x246184: 0x878393e4  lh          $v1, -0x6C1C($gp)
    ctx->pc = 0x246184u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x246188: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x246188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24618c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24618cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246190: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x246190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x246194: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x246194u;
    {
        const bool branch_taken_0x246194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x246194) {
            ctx->pc = 0x2461B0u;
            goto label_2461b0;
        }
    }
    ctx->pc = 0x24619Cu;
    // 0x24619c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x24619cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2461a0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2461a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2461a4: 0x30520001  andi        $s2, $v0, 0x1
    ctx->pc = 0x2461a4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2461a8: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2461A8u;
    {
        const bool branch_taken_0x2461a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2461a8) {
            ctx->pc = 0x24621Cu;
            goto label_24621c;
        }
    }
    ctx->pc = 0x2461B0u;
label_2461b0:
    // 0x2461b0: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x2461b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2461b4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2461b4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2461b8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2461b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2461bc: 0x41843  sra         $v1, $a0, 1
    ctx->pc = 0x2461bcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
    // 0x2461c0: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2461C0u;
    {
        const bool branch_taken_0x2461c0 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x2461c0) {
            ctx->pc = 0x2461D0u;
            goto label_2461d0;
        }
    }
    ctx->pc = 0x2461C8u;
    // 0x2461c8: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x2461c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2461cc: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x2461ccu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_2461d0:
    // 0x2461d0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2461d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2461d4: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x2461d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2461d8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2461d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2461dc: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x2461dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x2461e0: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x2461e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x2461e4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2461e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2461e8: 0x90420049  lbu         $v0, 0x49($v0)
    ctx->pc = 0x2461e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 73)));
    // 0x2461ec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2461ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2461f0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x2461f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2461f4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2461f4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2461f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2461f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2461fc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2461fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x246200: 0x30720001  andi        $s2, $v1, 0x1
    ctx->pc = 0x246200u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x246204: 0x4610005  bgez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x246204u;
    {
        const bool branch_taken_0x246204 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x246204) {
            ctx->pc = 0x24621Cu;
            goto label_24621c;
        }
    }
    ctx->pc = 0x24620Cu;
    // 0x24620c: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x24620Cu;
    {
        const bool branch_taken_0x24620c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x24620c) {
            ctx->pc = 0x24621Cu;
            goto label_24621c;
        }
    }
    ctx->pc = 0x246214u;
    // 0x246214: 0x2642fffe  addiu       $v0, $s2, -0x2
    ctx->pc = 0x246214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967294));
    // 0x246218: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x246218u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24621c:
    // 0x24621c: 0x0  nop
    ctx->pc = 0x24621cu;
    // NOP
    // 0x246220: 0x128c3c  dsll32      $s1, $s2, 16
    ctx->pc = 0x246220u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) << (32 + 16));
    // 0x246224: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x246224u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x246228: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x246228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x24622c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24622cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246230: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x246230u;
    {
        const bool branch_taken_0x246230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x246230) {
            ctx->pc = 0x246264u;
            goto label_246264;
        }
    }
    ctx->pc = 0x246238u;
    // 0x246238: 0x240400d9  addiu       $a0, $zero, 0xD9
    ctx->pc = 0x246238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
    // 0x24623c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x24623cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x246240: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x246240u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246244: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x246244u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x246248: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x246248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x24624c: 0x24425110  addiu       $v0, $v0, 0x5110
    ctx->pc = 0x24624cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20752));
    // 0x246250: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x246250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x246254: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x246254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x246258: 0xa4440008  sh          $a0, 0x8($v0)
    ctx->pc = 0x246258u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x24625c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x24625Cu;
    {
        const bool branch_taken_0x24625c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24625c) {
            ctx->pc = 0x24628Cu;
            goto label_24628c;
        }
    }
    ctx->pc = 0x246264u;
label_246264:
    // 0x246264: 0x0  nop
    ctx->pc = 0x246264u;
    // NOP
    // 0x246268: 0x240400da  addiu       $a0, $zero, 0xDA
    ctx->pc = 0x246268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
    // 0x24626c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x24626cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x246270: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x246270u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246274: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x246274u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x246278: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x246278u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x24627c: 0x24635110  addiu       $v1, $v1, 0x5110
    ctx->pc = 0x24627cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20752));
    // 0x246280: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x246280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x246284: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x246284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x246288: 0xa4440008  sh          $a0, 0x8($v0)
    ctx->pc = 0x246288u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 4));
label_24628c:
    // 0x24628c: 0x0  nop
    ctx->pc = 0x24628cu;
    // NOP
    // 0x246290: 0x27a4006c  addiu       $a0, $sp, 0x6C
    ctx->pc = 0x246290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x246294: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x246294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246298: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x246298u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24629c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x24629cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2462a0: 0xc091310  jal         func_244C40
    ctx->pc = 0x2462A0u;
    SET_GPR_U32(ctx, 31, 0x2462A8u);
    ctx->pc = 0x244C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244C40u, 0x2462A0u, 0x2462A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2462A8u;
label_2462a8:
    // 0x2462a8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2462a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2462ac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2462acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2462b0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2462b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2462b4: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x2462b4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
    // 0x2462b8: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2462B8u;
    {
        const bool branch_taken_0x2462b8 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x2462b8) {
            ctx->pc = 0x2462C8u;
            goto label_2462c8;
        }
    }
    ctx->pc = 0x2462C0u;
    // 0x2462c0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2462c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2462c4: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x2462c4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_2462c8:
    // 0x2462c8: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2462c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2462cc: 0x27838d40  addiu       $v1, $gp, -0x72C0
    ctx->pc = 0x2462ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937920));
    // 0x2462d0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2462d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2462d4: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x2462d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2462d8: 0x87a2006c  lh          $v0, 0x6C($sp)
    ctx->pc = 0x2462d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x2462dc: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2462dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2462e0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x2462e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2462e4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2462e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2462e8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2462e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2462ec: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x2462ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x2462f0: 0x24425110  addiu       $v0, $v0, 0x5110
    ctx->pc = 0x2462f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20752));
    // 0x2462f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2462f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2462f8: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x2462f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x2462fc: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x2462fcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x246300: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x246300u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x246304: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x246304u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x246308: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x246308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24630c: 0x41043  sra         $v0, $a0, 1
    ctx->pc = 0x24630cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 1));
    // 0x246310: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x246310u;
    {
        const bool branch_taken_0x246310 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x246310) {
            ctx->pc = 0x246320u;
            goto label_246320;
        }
    }
    ctx->pc = 0x246318u;
    // 0x246318: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x246318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24631c: 0x41043  sra         $v0, $a0, 1
    ctx->pc = 0x24631cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 1));
label_246320:
    // 0x246320: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x246320u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x246324: 0x27828d40  addiu       $v0, $gp, -0x72C0
    ctx->pc = 0x246324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937920));
    // 0x246328: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x246328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24632c: 0x84450002  lh          $a1, 0x2($v0)
    ctx->pc = 0x24632cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x246330: 0x87a2006e  lh          $v0, 0x6E($sp)
    ctx->pc = 0x246330u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x246334: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x246334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x246338: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x246338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24633c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24633cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246340: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x246340u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x246344: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x246344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x246348: 0x24425110  addiu       $v0, $v0, 0x5110
    ctx->pc = 0x246348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20752));
    // 0x24634c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24634cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x246350: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x246350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x246354: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x246354u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x246358: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x246358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x24635c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24635cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x246360: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x246360u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246364: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x246364u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_246368:
    // 0x246368: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x246368u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24636c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24636cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x246370: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x246370u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x246374: 0x1440ff5a  bnez        $v0, . + 4 + (-0xA6 << 2)
    ctx->pc = 0x246374u;
    {
        const bool branch_taken_0x246374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x246374) {
            ctx->pc = 0x2460E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2460e0;
        }
    }
    ctx->pc = 0x24637Cu;
    // 0x24637c: 0xc082698  jal         func_209A60
    ctx->pc = 0x24637Cu;
    SET_GPR_U32(ctx, 31, 0x246384u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x24637Cu, 0x246384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246384u;
label_246384:
    // 0x246384: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x246384u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x246388: 0xac22514c  sw          $v0, 0x514C($at)
    ctx->pc = 0x246388u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29514Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29514Cu, _value); } while (0);
    // 0x24638c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x24638cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x246390: 0x8c23514c  lw          $v1, 0x514C($at)
    ctx->pc = 0x246390u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x29514Cu));
    // 0x246394: 0xa0600064  sb          $zero, 0x64($v1)
    ctx->pc = 0x246394u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 100), (uint8_t)GPR_U32(ctx, 0));
    // 0x246398: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x246398u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x24639c: 0x8c22514c  lw          $v0, 0x514C($at)
    ctx->pc = 0x24639cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29514Cu));
    // 0x2463a0: 0xa0400065  sb          $zero, 0x65($v0)
    ctx->pc = 0x2463a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 0));
    // 0x2463a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2463a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2463a8: 0xc08955c  jal         func_225570
    ctx->pc = 0x2463A8u;
    SET_GPR_U32(ctx, 31, 0x2463B0u);
    ctx->pc = 0x225570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225570u, 0x2463A8u, 0x2463B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2463B0u;
label_2463b0:
    // 0x2463b0: 0x2442000d  addiu       $v0, $v0, 0xD
    ctx->pc = 0x2463b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13));
    // 0x2463b4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2463b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2463b8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2463b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2463bc: 0x8c22514c  lw          $v0, 0x514C($at)
    ctx->pc = 0x2463bcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29514Cu));
    // 0x2463c0: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x2463c0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x2463c4: 0x240300d8  addiu       $v1, $zero, 0xD8
    ctx->pc = 0x2463c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    // 0x2463c8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2463c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2463cc: 0x8c22514c  lw          $v0, 0x514C($at)
    ctx->pc = 0x2463ccu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29514Cu));
    // 0x2463d0: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x2463d0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x2463d4: 0x87848d40  lh          $a0, -0x72C0($gp)
    ctx->pc = 0x2463d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937920)));
    // 0x2463d8: 0x24820012  addiu       $v0, $a0, 0x12
    ctx->pc = 0x2463d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 18));
    // 0x2463dc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2463dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2463e0: 0x8c23514c  lw          $v1, 0x514C($at)
    ctx->pc = 0x2463e0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x29514Cu));
    // 0x2463e4: 0xa4620004  sh          $v0, 0x4($v1)
    ctx->pc = 0x2463e4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x2463e8: 0x87828d42  lh          $v0, -0x72BE($gp)
    ctx->pc = 0x2463e8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937922)));
    // 0x2463ec: 0x2443fffc  addiu       $v1, $v0, -0x4
    ctx->pc = 0x2463ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x2463f0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2463f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2463f4: 0x8c22514c  lw          $v0, 0x514C($at)
    ctx->pc = 0x2463f4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29514Cu));
    // 0x2463f8: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x2463f8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x2463fc: 0xc082698  jal         func_209A60
    ctx->pc = 0x2463FCu;
    SET_GPR_U32(ctx, 31, 0x246404u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x2463FCu, 0x246404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246404u;
label_246404:
    // 0x246404: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x246404u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x246408: 0xac225150  sw          $v0, 0x5150($at)
    ctx->pc = 0x246408u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x295150u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x295150u, _value); } while (0);
    // 0x24640c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x24640cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x246410: 0x8c235150  lw          $v1, 0x5150($at)
    ctx->pc = 0x246410u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295150u));
    // 0x246414: 0xa0600064  sb          $zero, 0x64($v1)
    ctx->pc = 0x246414u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 100), (uint8_t)GPR_U32(ctx, 0));
    // 0x246418: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x246418u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x24641c: 0x8c235150  lw          $v1, 0x5150($at)
    ctx->pc = 0x24641cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295150u));
    // 0x246420: 0xa0600065  sb          $zero, 0x65($v1)
    ctx->pc = 0x246420u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 101), (uint8_t)GPR_U32(ctx, 0));
    // 0x246424: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x246424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_246428:
    // 0x246428: 0xc08955c  jal         func_225570
    ctx->pc = 0x246428u;
    SET_GPR_U32(ctx, 31, 0x246430u);
    ctx->pc = 0x225570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225570u, 0x246428u, 0x246430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246430u;
label_246430:
    // 0x246430: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x246430u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246434: 0x2462000d  addiu       $v0, $v1, 0xD
    ctx->pc = 0x246434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 13));
    // 0x246438: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x246438u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x24643c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x24643cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x246440: 0x8c225150  lw          $v0, 0x5150($at)
    ctx->pc = 0x246440u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295150u));
    // 0x246444: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x246444u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x246448: 0x240200d8  addiu       $v0, $zero, 0xD8
    ctx->pc = 0x246448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    // 0x24644c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x24644cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x246450: 0x8c245150  lw          $a0, 0x5150($at)
    ctx->pc = 0x246450u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x295150u));
    // 0x246454: 0xa4820008  sh          $v0, 0x8($a0)
    ctx->pc = 0x246454u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x246458: 0x87828d44  lh          $v0, -0x72BC($gp)
    ctx->pc = 0x246458u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937924)));
    // 0x24645c: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x24645cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x246460: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x246460u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x246464: 0x8c235150  lw          $v1, 0x5150($at)
    ctx->pc = 0x246464u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295150u));
    // 0x246468: 0xa4620004  sh          $v0, 0x4($v1)
    ctx->pc = 0x246468u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x24646c: 0x87828d46  lh          $v0, -0x72BA($gp)
    ctx->pc = 0x24646cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937926)));
    // 0x246470: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x246470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x246474: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x246474u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x246478: 0x8c235150  lw          $v1, 0x5150($at)
    ctx->pc = 0x246478u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295150u));
    // 0x24647c: 0xa4620006  sh          $v0, 0x6($v1)
    ctx->pc = 0x24647cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x246480: 0xc082698  jal         func_209A60
    ctx->pc = 0x246480u;
    SET_GPR_U32(ctx, 31, 0x246488u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x246480u, 0x246488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246488u;
label_246488:
    // 0x246488: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x246488u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x24648c: 0xac22517c  sw          $v0, 0x517C($at)
    ctx->pc = 0x24648cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29517Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29517Cu, _value); } while (0);
    // 0x246490: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x246490u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x246494: 0x8c23517c  lw          $v1, 0x517C($at)
    ctx->pc = 0x246494u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x29517Cu));
    // 0x246498: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x246498u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x24649c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x24649cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2464a0: 0x8c22517c  lw          $v0, 0x517C($at)
    ctx->pc = 0x2464a0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29517Cu));
    // 0x2464a4: 0xa0400064  sb          $zero, 0x64($v0)
    ctx->pc = 0x2464a4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 0));
    // 0x2464a8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2464a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2464ac: 0x8c22517c  lw          $v0, 0x517C($at)
    ctx->pc = 0x2464acu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29517Cu));
    // 0x2464b0: 0xa0400065  sb          $zero, 0x65($v0)
    ctx->pc = 0x2464b0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 0));
    // 0x2464b4: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x2464b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2464b8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2464b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2464bc: 0x8c23517c  lw          $v1, 0x517C($at)
    ctx->pc = 0x2464bcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x29517Cu));
    // 0x2464c0: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x2464c0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x2464c4: 0x240200db  addiu       $v0, $zero, 0xDB
    ctx->pc = 0x2464c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 219));
    // 0x2464c8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2464c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2464cc: 0x8c23517c  lw          $v1, 0x517C($at)
    ctx->pc = 0x2464ccu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x29517Cu));
    // 0x2464d0: 0xa4620008  sh          $v0, 0x8($v1)
    ctx->pc = 0x2464d0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x2464d4: 0x87828d40  lh          $v0, -0x72C0($gp)
    ctx->pc = 0x2464d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937920)));
    // 0x2464d8: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x2464d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x2464dc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2464dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2464e0: 0x8c25517c  lw          $a1, 0x517C($at)
    ctx->pc = 0x2464e0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x29517Cu));
    // 0x2464e4: 0xa4a2000c  sh          $v0, 0xC($a1)
    ctx->pc = 0x2464e4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x2464e8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2464e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2464ec: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2464ecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2464f0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2464f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2464f4: 0x8c23517c  lw          $v1, 0x517C($at)
    ctx->pc = 0x2464f4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x29517Cu));
    // 0x2464f8: 0xa4620004  sh          $v0, 0x4($v1)
    ctx->pc = 0x2464f8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x2464fc: 0x87828d42  lh          $v0, -0x72BE($gp)
    ctx->pc = 0x2464fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937922)));
    // 0x246500: 0x2442fffa  addiu       $v0, $v0, -0x6
    ctx->pc = 0x246500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967290));
    // 0x246504: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x246504u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x246508: 0x8c24517c  lw          $a0, 0x517C($at)
    ctx->pc = 0x246508u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29517Cu));
    // 0x24650c: 0xa482000e  sh          $v0, 0xE($a0)
    ctx->pc = 0x24650cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x246510: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x246510u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x246514: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x246514u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x246518: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x246518u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x24651c: 0x8c22517c  lw          $v0, 0x517C($at)
    ctx->pc = 0x24651cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29517Cu));
    // 0x246520: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x246520u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x246524: 0x24031400  addiu       $v1, $zero, 0x1400
    ctx->pc = 0x246524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5120));
    // 0x246528: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x246528u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x24652c: 0x8c22517c  lw          $v0, 0x517C($at)
    ctx->pc = 0x24652cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29517Cu));
    // 0x246530: 0xa4430010  sh          $v1, 0x10($v0)
    ctx->pc = 0x246530u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x246534: 0xc082698  jal         func_209A60
    ctx->pc = 0x246534u;
    SET_GPR_U32(ctx, 31, 0x24653Cu);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x246534u, 0x24653Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24653Cu;
label_24653c:
    // 0x24653c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x24653cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x246540: 0xac225180  sw          $v0, 0x5180($at)
    ctx->pc = 0x246540u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x295180u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x295180u, _value); } while (0);
    // 0x246544: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x246544u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x246548: 0x8c255180  lw          $a1, 0x5180($at)
    ctx->pc = 0x246548u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x295180u));
    // 0x24654c: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x24654cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x246550: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x246550u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x246554: 0x8c225180  lw          $v0, 0x5180($at)
    ctx->pc = 0x246554u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295180u));
    // 0x246558: 0xa0400064  sb          $zero, 0x64($v0)
    ctx->pc = 0x246558u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 0));
    // 0x24655c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x24655cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x246560: 0x8c225180  lw          $v0, 0x5180($at)
    ctx->pc = 0x246560u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295180u));
    // 0x246564: 0xa0400065  sb          $zero, 0x65($v0)
    ctx->pc = 0x246564u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 0));
    // 0x246568: 0x24130020  addiu       $s3, $zero, 0x20
    ctx->pc = 0x246568u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x24656c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x24656cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x246570: 0x8c245180  lw          $a0, 0x5180($at)
    ctx->pc = 0x246570u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x295180u));
    // 0x246574: 0xa493000a  sh          $s3, 0xA($a0)
    ctx->pc = 0x246574u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 19));
    // 0x246578: 0x240300db  addiu       $v1, $zero, 0xDB
    ctx->pc = 0x246578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 219));
    // 0x24657c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x24657cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x246580: 0x8c225180  lw          $v0, 0x5180($at)
    ctx->pc = 0x246580u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295180u));
    // 0x246584: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x246584u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x246588: 0x87838d44  lh          $v1, -0x72BC($gp)
    ctx->pc = 0x246588u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937924)));
    // 0x24658c: 0x24620008  addiu       $v0, $v1, 0x8
    ctx->pc = 0x24658cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x246590: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x246590u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x246594: 0x8c235180  lw          $v1, 0x5180($at)
    ctx->pc = 0x246594u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295180u));
    // 0x246598: 0xa462000c  sh          $v0, 0xC($v1)
    ctx->pc = 0x246598u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x24659c: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x24659cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2465a0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2465a0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2465a4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2465a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2465a8: 0x8c225180  lw          $v0, 0x5180($at)
    ctx->pc = 0x2465a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295180u));
    // 0x2465ac: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x2465acu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x2465b0: 0x87828d46  lh          $v0, -0x72BA($gp)
    ctx->pc = 0x2465b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937926)));
    // 0x2465b4: 0x2443fffa  addiu       $v1, $v0, -0x6
    ctx->pc = 0x2465b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967290));
    // 0x2465b8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2465b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2465bc: 0x8c225180  lw          $v0, 0x5180($at)
    ctx->pc = 0x2465bcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295180u));
    // 0x2465c0: 0xa443000e  sh          $v1, 0xE($v0)
    ctx->pc = 0x2465c0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x2465c4: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x2465c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2465c8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2465c8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2465cc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2465ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2465d0: 0x8c345180  lw          $s4, 0x5180($at)
    ctx->pc = 0x2465d0u;
    SET_GPR_S32(ctx, 20, (int32_t)FAST_READ32(0x295180u));
    // 0x2465d4: 0xa6820006  sh          $v0, 0x6($s4)
    ctx->pc = 0x2465d4u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x2465d8: 0x24021400  addiu       $v0, $zero, 0x1400
    ctx->pc = 0x2465d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5120));
    // 0x2465dc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2465dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2465e0: 0x8c235180  lw          $v1, 0x5180($at)
    ctx->pc = 0x2465e0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295180u));
    // 0x2465e4: 0xa4620010  sh          $v0, 0x10($v1)
    ctx->pc = 0x2465e4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 16), (uint16_t)GPR_U32(ctx, 2));
label_2465e8:
    // 0x2465e8: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x2465e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x2465ec: 0x24844d60  addiu       $a0, $a0, 0x4D60
    ctx->pc = 0x2465ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19808));
    // 0x2465f0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2465f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2465f4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2465f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2465f8: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x2465F8u;
    SET_GPR_U32(ctx, 31, 0x246600u);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x2465F8u, 0x246600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246600u;
label_246600:
    // 0x246600: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x246600u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x246604: 0xac225190  sw          $v0, 0x5190($at)
    ctx->pc = 0x246604u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x295190u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x295190u, _value); } while (0);
    // 0x246608: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x246608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24660c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x24660cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x246610: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x246610u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x246614: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x246614u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x246618: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x246618u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24661c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24661cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x246620: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x246620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x246624: 0x3e00008  jr          $ra
    ctx->pc = 0x246624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24662Cu;
    // 0x24662c: 0x0  nop
    ctx->pc = 0x24662cu;
    // NOP
    ctx->pc = 0x246630u;
}
