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

// Function: sub_0021A7B0
// Address: 0x21a7b0 - 0x21abf0
void sub_0021A7B0_0x21a7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A7B0_0x21a7b0");
#endif

    switch (ctx->pc) {
        case 0x21a874u: goto label_21a874;
        case 0x21a908u: goto label_21a908;
        default: break;
    }

    ctx->pc = 0x21a7b0u;

    // 0x21a7b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21a7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21a7b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21a7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21a7b8: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x21a7b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x21a7bc: 0x87a30010  lh          $v1, 0x10($sp)
    ctx->pc = 0x21a7bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a7c0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21a7c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21a7c4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21a7c4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21a7c8: 0x1460002a  bnez        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x21A7C8u;
    {
        const bool branch_taken_0x21a7c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21a7c8) {
            ctx->pc = 0x21A874u;
            goto label_21a874;
        }
    }
    ctx->pc = 0x21A7D0u;
    // 0x21a7d0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x21a7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21a7d4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21a7d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21a7d8: 0xa423ca5a  sh          $v1, -0x35A6($at)
    ctx->pc = 0x21a7d8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x28CA5Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA5Au, _value); } while (0);
    // 0x21a7dc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21a7dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21a7e0: 0xa420ca5c  sh          $zero, -0x35A4($at)
    ctx->pc = 0x21a7e0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA5Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA5Cu, _value); } while (0);
    // 0x21a7e4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21a7e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21a7e8: 0xa420ca5e  sh          $zero, -0x35A2($at)
    ctx->pc = 0x21a7e8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA5Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA5Eu, _value); } while (0);
    // 0x21a7ec: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21a7ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21a7f0: 0xa420ca60  sh          $zero, -0x35A0($at)
    ctx->pc = 0x21a7f0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA60u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA60u, _value); } while (0);
    // 0x21a7f4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21a7f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21a7f8: 0xa420ca62  sh          $zero, -0x359E($at)
    ctx->pc = 0x21a7f8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA62u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA62u, _value); } while (0);
    // 0x21a7fc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21a7fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21a800: 0xa420ca64  sh          $zero, -0x359C($at)
    ctx->pc = 0x21a800u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA64u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA64u, _value); } while (0);
    // 0x21a804: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21a804u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21a808: 0xa420ca66  sh          $zero, -0x359A($at)
    ctx->pc = 0x21a808u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA66u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA66u, _value); } while (0);
    // 0x21a80c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21a80cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21a810: 0xa420ca6c  sh          $zero, -0x3594($at)
    ctx->pc = 0x21a810u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA6Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA6Cu, _value); } while (0);
    // 0x21a814: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21a814u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21a818: 0xa420ca70  sh          $zero, -0x3590($at)
    ctx->pc = 0x21a818u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA70u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA70u, _value); } while (0);
    // 0x21a81c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21a81cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21a820: 0xa420ca6e  sh          $zero, -0x3592($at)
    ctx->pc = 0x21a820u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA6Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA6Eu, _value); } while (0);
    // 0x21a824: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21a824u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21a828: 0xa420ca72  sh          $zero, -0x358E($at)
    ctx->pc = 0x21a828u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA72u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA72u, _value); } while (0);
    // 0x21a82c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21a82cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21a830: 0xa420ca74  sh          $zero, -0x358C($at)
    ctx->pc = 0x21a830u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA74u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA74u, _value); } while (0);
    // 0x21a834: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21a834u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21a838: 0xa420ca76  sh          $zero, -0x358A($at)
    ctx->pc = 0x21a838u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA76u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA76u, _value); } while (0);
    // 0x21a83c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21a83cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21a840: 0xa020ca78  sb          $zero, -0x3588($at)
    ctx->pc = 0x21a840u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA78u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x28CA78u, _value); } while (0);
    // 0x21a844: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21a844u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21a848: 0xa020ca79  sb          $zero, -0x3587($at)
    ctx->pc = 0x21a848u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA79u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x28CA79u, _value); } while (0);
    // 0x21a84c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21a84cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21a850: 0xa020ca7a  sb          $zero, -0x3586($at)
    ctx->pc = 0x21a850u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA7Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x28CA7Au, _value); } while (0);
    // 0x21a854: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21a854u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21a858: 0xa420ca7c  sh          $zero, -0x3584($at)
    ctx->pc = 0x21a858u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA7Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA7Cu, _value); } while (0);
    // 0x21a85c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21a85cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21a860: 0xa420ca54  sh          $zero, -0x35AC($at)
    ctx->pc = 0x21a860u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA54u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA54u, _value); } while (0);
    // 0x21a864: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21a864u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21a868: 0xa420ca56  sh          $zero, -0x35AA($at)
    ctx->pc = 0x21a868u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA56u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA56u, _value); } while (0);
    // 0x21a86c: 0x100000d1  b           . + 4 + (0xD1 << 2)
    ctx->pc = 0x21A86Cu;
    {
        const bool branch_taken_0x21a86c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a86c) {
            ctx->pc = 0x21ABB4u;
            goto label_21abb4;
        }
    }
    ctx->pc = 0x21A874u;
label_21a874:
    // 0x21a874: 0x87a30010  lh          $v1, 0x10($sp)
    ctx->pc = 0x21a874u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a878: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x21a878u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21a87c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21a87cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21a880: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21a880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a884: 0x148300cb  bne         $a0, $v1, . + 4 + (0xCB << 2)
    ctx->pc = 0x21A884u;
    {
        const bool branch_taken_0x21a884 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21a884) {
            ctx->pc = 0x21ABB4u;
            goto label_21abb4;
        }
    }
    ctx->pc = 0x21A88Cu;
    // 0x21a88c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21a88cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21a890: 0xa420ca7e  sh          $zero, -0x3582($at)
    ctx->pc = 0x21a890u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA7Eu, _value); } while (0);
    // 0x21a894: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21a894u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21a898: 0xa420ca80  sh          $zero, -0x3580($at)
    ctx->pc = 0x21a898u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA80u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA80u, _value); } while (0);
    // 0x21a89c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21a89cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21a8a0: 0xa420ca82  sh          $zero, -0x357E($at)
    ctx->pc = 0x21a8a0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA82u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA82u, _value); } while (0);
    // 0x21a8a4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21a8a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21a8a8: 0xa420ca84  sh          $zero, -0x357C($at)
    ctx->pc = 0x21a8a8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA84u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA84u, _value); } while (0);
    // 0x21a8ac: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21a8acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21a8b0: 0xa420ca86  sh          $zero, -0x357A($at)
    ctx->pc = 0x21a8b0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA86u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA86u, _value); } while (0);
    // 0x21a8b4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21a8b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21a8b8: 0xa420ca88  sh          $zero, -0x3578($at)
    ctx->pc = 0x21a8b8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA88u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA88u, _value); } while (0);
    // 0x21a8bc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21a8bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21a8c0: 0xa420ca8a  sh          $zero, -0x3576($at)
    ctx->pc = 0x21a8c0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA8Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA8Au, _value); } while (0);
    // 0x21a8c4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21a8c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21a8c8: 0xa420ca8c  sh          $zero, -0x3574($at)
    ctx->pc = 0x21a8c8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA8Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA8Cu, _value); } while (0);
    // 0x21a8cc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21a8ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21a8d0: 0xa420ca8e  sh          $zero, -0x3572($at)
    ctx->pc = 0x21a8d0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA8Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA8Eu, _value); } while (0);
    // 0x21a8d4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21a8d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21a8d8: 0xa420ca90  sh          $zero, -0x3570($at)
    ctx->pc = 0x21a8d8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA90u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA90u, _value); } while (0);
    // 0x21a8dc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21a8dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21a8e0: 0xa420ca92  sh          $zero, -0x356E($at)
    ctx->pc = 0x21a8e0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA92u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA92u, _value); } while (0);
    // 0x21a8e4: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x21a8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x21a8e8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21a8e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21a8ec: 0xa423ca54  sh          $v1, -0x35AC($at)
    ctx->pc = 0x21a8ecu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x28CA54u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA54u, _value); } while (0);
    // 0x21a8f0: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x21a8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21a8f4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21a8f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21a8f8: 0xa423ca56  sh          $v1, -0x35AA($at)
    ctx->pc = 0x21a8f8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x28CA56u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA56u, _value); } while (0);
    // 0x21a8fc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21a8fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a900: 0x100000a6  b           . + 4 + (0xA6 << 2)
    ctx->pc = 0x21A900u;
    {
        const bool branch_taken_0x21a900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a900) {
            ctx->pc = 0x21AB9Cu;
            goto label_21ab9c;
        }
    }
    ctx->pc = 0x21A908u;
label_21a908:
    // 0x21a908: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21a908u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21a90c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21a90cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21a910: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21a910u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21a914: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21a914u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21a918: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21a918u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21a91c: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21a91cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21a920: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21a920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21a924: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21a924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21a928: 0xa4600044  sh          $zero, 0x44($v1)
    ctx->pc = 0x21a928u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 68), (uint16_t)GPR_U32(ctx, 0));
    // 0x21a92c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21a92cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21a930: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21a930u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21a934: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21a934u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21a938: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21a938u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21a93c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21a93cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21a940: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21a940u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21a944: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21a944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21a948: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21a948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21a94c: 0xa4600046  sh          $zero, 0x46($v1)
    ctx->pc = 0x21a94cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 70), (uint16_t)GPR_U32(ctx, 0));
    // 0x21a950: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21a950u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21a954: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21a954u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21a958: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21a958u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21a95c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21a95cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21a960: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21a960u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21a964: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21a964u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21a968: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21a968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21a96c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21a96cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21a970: 0xa0600048  sb          $zero, 0x48($v1)
    ctx->pc = 0x21a970u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 72), (uint8_t)GPR_U32(ctx, 0));
    // 0x21a974: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21a974u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21a978: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21a978u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21a97c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21a97cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21a980: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21a980u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21a984: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21a984u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21a988: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21a988u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21a98c: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21a98cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21a990: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21a990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21a994: 0xa0600049  sb          $zero, 0x49($v1)
    ctx->pc = 0x21a994u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 73), (uint8_t)GPR_U32(ctx, 0));
    // 0x21a998: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21a998u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21a99c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21a99cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21a9a0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21a9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21a9a4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21a9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21a9a8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21a9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21a9ac: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21a9acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21a9b0: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21a9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21a9b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21a9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21a9b8: 0xa060004a  sb          $zero, 0x4A($v1)
    ctx->pc = 0x21a9b8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 74), (uint8_t)GPR_U32(ctx, 0));
    // 0x21a9bc: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21a9bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21a9c0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21a9c0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21a9c4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21a9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21a9c8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21a9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21a9cc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21a9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21a9d0: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21a9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21a9d4: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21a9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21a9d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21a9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21a9dc: 0xa460004c  sh          $zero, 0x4C($v1)
    ctx->pc = 0x21a9dcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 76), (uint16_t)GPR_U32(ctx, 0));
    // 0x21a9e0: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21a9e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21a9e4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21a9e4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21a9e8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21a9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21a9ec: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21a9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21a9f0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21a9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21a9f4: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21a9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21a9f8: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21a9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21a9fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21a9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21aa00: 0xa460004e  sh          $zero, 0x4E($v1)
    ctx->pc = 0x21aa00u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 78), (uint16_t)GPR_U32(ctx, 0));
    // 0x21aa04: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21aa04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21aa08: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21aa08u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21aa0c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21aa0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21aa10: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21aa10u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21aa14: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21aa14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21aa18: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21aa18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21aa1c: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21aa1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21aa20: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21aa20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21aa24: 0xa0600050  sb          $zero, 0x50($v1)
    ctx->pc = 0x21aa24u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 80), (uint8_t)GPR_U32(ctx, 0));
    // 0x21aa28: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21aa28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21aa2c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21aa2cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21aa30: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21aa30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21aa34: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21aa34u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21aa38: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21aa38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21aa3c: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21aa3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21aa40: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21aa40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21aa44: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21aa44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21aa48: 0xa0600051  sb          $zero, 0x51($v1)
    ctx->pc = 0x21aa48u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 81), (uint8_t)GPR_U32(ctx, 0));
    // 0x21aa4c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21aa4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21aa50: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21aa50u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21aa54: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21aa54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21aa58: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21aa58u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21aa5c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21aa5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21aa60: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21aa60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21aa64: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21aa64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21aa68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21aa68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21aa6c: 0xa0600052  sb          $zero, 0x52($v1)
    ctx->pc = 0x21aa6cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 82), (uint8_t)GPR_U32(ctx, 0));
    // 0x21aa70: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21aa70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21aa74: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21aa74u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21aa78: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21aa78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21aa7c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21aa7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21aa80: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21aa80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21aa84: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21aa84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21aa88: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21aa88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21aa8c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21aa8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21aa90: 0xa0600053  sb          $zero, 0x53($v1)
    ctx->pc = 0x21aa90u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 83), (uint8_t)GPR_U32(ctx, 0));
    // 0x21aa94: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21aa94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21aa98: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21aa98u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21aa9c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21aa9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21aaa0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21aaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21aaa4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21aaa4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21aaa8: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21aaa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21aaac: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21aaacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21aab0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21aab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21aab4: 0xa0600054  sb          $zero, 0x54($v1)
    ctx->pc = 0x21aab4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 84), (uint8_t)GPR_U32(ctx, 0));
    // 0x21aab8: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21aab8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21aabc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21aabcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21aac0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21aac0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21aac4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21aac4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21aac8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21aac8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21aacc: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21aaccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21aad0: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21aad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21aad4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21aad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21aad8: 0xa0600055  sb          $zero, 0x55($v1)
    ctx->pc = 0x21aad8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 85), (uint8_t)GPR_U32(ctx, 0));
    // 0x21aadc: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21aadcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21aae0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21aae0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21aae4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21aae4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21aae8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21aae8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21aaec: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21aaecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21aaf0: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21aaf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21aaf4: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21aaf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21aaf8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21aaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21aafc: 0xa0600056  sb          $zero, 0x56($v1)
    ctx->pc = 0x21aafcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 86), (uint8_t)GPR_U32(ctx, 0));
    // 0x21ab00: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21ab00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21ab04: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21ab04u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21ab08: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21ab08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21ab0c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21ab0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ab10: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21ab10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21ab14: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21ab14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21ab18: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21ab18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21ab1c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21ab1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ab20: 0xa4600058  sh          $zero, 0x58($v1)
    ctx->pc = 0x21ab20u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 88), (uint16_t)GPR_U32(ctx, 0));
    // 0x21ab24: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21ab24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21ab28: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21ab28u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21ab2c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21ab2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21ab30: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21ab30u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ab34: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21ab34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21ab38: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21ab38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21ab3c: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21ab3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21ab40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21ab40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ab44: 0xa060005a  sb          $zero, 0x5A($v1)
    ctx->pc = 0x21ab44u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 90), (uint8_t)GPR_U32(ctx, 0));
    // 0x21ab48: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21ab48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21ab4c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21ab4cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21ab50: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21ab50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21ab54: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21ab54u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ab58: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21ab58u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21ab5c: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21ab5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21ab60: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21ab60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21ab64: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21ab64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ab68: 0xa460005c  sh          $zero, 0x5C($v1)
    ctx->pc = 0x21ab68u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 92), (uint16_t)GPR_U32(ctx, 0));
    // 0x21ab6c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21ab6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21ab70: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21ab70u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21ab74: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21ab74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21ab78: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21ab78u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ab7c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21ab7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21ab80: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21ab80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21ab84: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21ab84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21ab88: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21ab88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ab8c: 0xa060005e  sb          $zero, 0x5E($v1)
    ctx->pc = 0x21ab8cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 94), (uint8_t)GPR_U32(ctx, 0));
    // 0x21ab90: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x21ab90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x21ab94: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x21ab94u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21ab98: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21ab98u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_21ab9c:
    // 0x21ab9c: 0x0  nop
    ctx->pc = 0x21ab9cu;
    // NOP
    // 0x21aba0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21aba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21aba4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21aba4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21aba8: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x21aba8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x21abac: 0x1460ff56  bnez        $v1, . + 4 + (-0xAA << 2)
    ctx->pc = 0x21ABACu;
    {
        const bool branch_taken_0x21abac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21abac) {
            ctx->pc = 0x21A908u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21a908;
        }
    }
    ctx->pc = 0x21ABB4u;
label_21abb4:
    // 0x21abb4: 0x0  nop
    ctx->pc = 0x21abb4u;
    // NOP
    // 0x21abb8: 0x87a30010  lh          $v1, 0x10($sp)
    ctx->pc = 0x21abb8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21abbc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21abbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21abc0: 0xa423ca50  sh          $v1, -0x35B0($at)
    ctx->pc = 0x21abc0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x28CA50u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA50u, _value); } while (0);
    // 0x21abc4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21abc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21abc8: 0xa420ca52  sh          $zero, -0x35AE($at)
    ctx->pc = 0x21abc8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA52u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA52u, _value); } while (0);
    // 0x21abcc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21abccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21abd0: 0xa420ca58  sh          $zero, -0x35A8($at)
    ctx->pc = 0x21abd0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA58u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA58u, _value); } while (0);
    // 0x21abd4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21abd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21abd8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21abd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21abdc: 0x3e00008  jr          $ra
    ctx->pc = 0x21ABDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21ABDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21ABE4u;
    // 0x21abe4: 0x0  nop
    ctx->pc = 0x21abe4u;
    // NOP
    // 0x21abe8: 0x0  nop
    ctx->pc = 0x21abe8u;
    // NOP
    // 0x21abec: 0x0  nop
    ctx->pc = 0x21abecu;
    // NOP
    ctx->pc = 0x21abf0u;
}
