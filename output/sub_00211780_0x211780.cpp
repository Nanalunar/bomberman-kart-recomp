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

// Function: sub_00211780
// Address: 0x211780 - 0x211cc0
void sub_00211780_0x211780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00211780_0x211780");
#endif

    switch (ctx->pc) {
        case 0x2118dcu: goto label_2118dc;
        case 0x211900u: goto label_211900;
        case 0x211978u: goto label_211978;
        default: break;
    }

    ctx->pc = 0x211780u;

    // 0x211780: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x211780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x211784: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x211784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x211788: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x211788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x21178c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x21178cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x211790: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x211790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x211794: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x211794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x211798: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x211798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21179c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21179cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2117a0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2117a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2117a4: 0xafa40090  sw          $a0, 0x90($sp)
    ctx->pc = 0x2117a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 4));
    // 0x2117a8: 0x8fb30090  lw          $s3, 0x90($sp)
    ctx->pc = 0x2117a8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2117ac: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x2117acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2117b0: 0x9463043c  lhu         $v1, 0x43C($v1)
    ctx->pc = 0x2117b0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 1084)));
    // 0x2117b4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2117b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2117b8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2117b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2117bc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2117bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2117c0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2117c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2117c4: 0x3a43c  dsll32      $s4, $v1, 16
    ctx->pc = 0x2117c4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2117c8: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x2117c8u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x2117cc: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x2117ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2117d0: 0x9463043e  lhu         $v1, 0x43E($v1)
    ctx->pc = 0x2117d0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 1086)));
    // 0x2117d4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2117d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2117d8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2117d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2117dc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2117dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2117e0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2117e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2117e4: 0x3ac3c  dsll32      $s5, $v1, 16
    ctx->pc = 0x2117e4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2117e8: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x2117e8u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x2117ec: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x2117ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2117f0: 0x9463043c  lhu         $v1, 0x43C($v1)
    ctx->pc = 0x2117f0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 1084)));
    // 0x2117f4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2117f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2117f8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2117f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2117fc: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x2117fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x211800: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x211800u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x211804: 0x3076ffff  andi        $s6, $v1, 0xFFFF
    ctx->pc = 0x211804u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x211808: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x211808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21180c: 0x9463043e  lhu         $v1, 0x43E($v1)
    ctx->pc = 0x21180cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 1086)));
    // 0x211810: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x211810u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x211814: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x211814u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x211818: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x211818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x21181c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x21181cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x211820: 0x3077ffff  andi        $s7, $v1, 0xFFFF
    ctx->pc = 0x211820u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x211824: 0x161c3c  dsll32      $v1, $s6, 16
    ctx->pc = 0x211824u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) << (32 + 16));
    // 0x211828: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x211828u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21182c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x21182cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x211830: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x211830u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x211834: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x211834u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x211838: 0xa423e8aa  sh          $v1, -0x1756($at)
    ctx->pc = 0x211838u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26E8AAu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26E8AAu, _value); } while (0);
    // 0x21183c: 0x2683fff8  addiu       $v1, $s4, -0x8
    ctx->pc = 0x21183cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967288));
    // 0x211840: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x211840u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x211844: 0xa423e8ac  sh          $v1, -0x1754($at)
    ctx->pc = 0x211844u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26E8ACu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26E8ACu, _value); } while (0);
    // 0x211848: 0x26a3fff7  addiu       $v1, $s5, -0x9
    ctx->pc = 0x211848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967287));
    // 0x21184c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x21184cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x211850: 0xa423e8b4  sh          $v1, -0x174C($at)
    ctx->pc = 0x211850u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26E8B4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26E8B4u, _value); } while (0);
    // 0x211854: 0x26a3ffff  addiu       $v1, $s5, -0x1
    ctx->pc = 0x211854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x211858: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x211858u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x21185c: 0xa423e8ba  sh          $v1, -0x1746($at)
    ctx->pc = 0x21185cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26E8BAu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26E8BAu, _value); } while (0);
    // 0x211860: 0x161c3c  dsll32      $v1, $s6, 16
    ctx->pc = 0x211860u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) << (32 + 16));
    // 0x211864: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x211864u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x211868: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x211868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x21186c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x21186cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x211870: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x211870u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x211874: 0xa423e8bc  sh          $v1, -0x1744($at)
    ctx->pc = 0x211874u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26E8BCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26E8BCu, _value); } while (0);
    // 0x211878: 0x2683fff8  addiu       $v1, $s4, -0x8
    ctx->pc = 0x211878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967288));
    // 0x21187c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x21187cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x211880: 0xa423e8be  sh          $v1, -0x1742($at)
    ctx->pc = 0x211880u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26E8BEu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26E8BEu, _value); } while (0);
    // 0x211884: 0x26a3fff7  addiu       $v1, $s5, -0x9
    ctx->pc = 0x211884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967287));
    // 0x211888: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x211888u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x21188c: 0xa423e8c0  sh          $v1, -0x1740($at)
    ctx->pc = 0x21188cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26E8C0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26E8C0u, _value); } while (0);
    // 0x211890: 0x171c3c  dsll32      $v1, $s7, 16
    ctx->pc = 0x211890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) << (32 + 16));
    // 0x211894: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x211894u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x211898: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x211898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x21189c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x21189cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2118a0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x2118a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x2118a4: 0xa423e8c8  sh          $v1, -0x1738($at)
    ctx->pc = 0x2118a4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26E8C8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26E8C8u, _value); } while (0);
    // 0x2118a8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x2118a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x2118ac: 0xa434e8ca  sh          $s4, -0x1736($at)
    ctx->pc = 0x2118acu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 20)); ps2TraceGuestWrite(rdram, 0x26E8CAu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26E8CAu, _value); } while (0);
    // 0x2118b0: 0x171c3c  dsll32      $v1, $s7, 16
    ctx->pc = 0x2118b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) << (32 + 16));
    // 0x2118b4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2118b4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2118b8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2118b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2118bc: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2118bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2118c0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x2118c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x2118c4: 0xa423e8ce  sh          $v1, -0x1732($at)
    ctx->pc = 0x2118c4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26E8CEu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26E8CEu, _value); } while (0);
    // 0x2118c8: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x2118c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2118cc: 0xa460045c  sh          $zero, 0x45C($v1)
    ctx->pc = 0x2118ccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1116), (uint16_t)GPR_U32(ctx, 0));
    // 0x2118d0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2118d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2118d4: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x2118D4u;
    {
        const bool branch_taken_0x2118d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2118d4) {
            ctx->pc = 0x211B60u;
            goto label_211b60;
        }
    }
    ctx->pc = 0x2118DCu;
label_2118dc:
    // 0x2118dc: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2118dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2118e0: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x2118e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2118e4: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x2118e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2118e8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x2118e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x2118ec: 0x24635fa0  addiu       $v1, $v1, 0x5FA0
    ctx->pc = 0x2118ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24480));
    // 0x2118f0: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x2118f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2118f4: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x2118f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2118f8: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x2118f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2118fc: 0x0  nop
    ctx->pc = 0x2118fcu;
    // NOP
label_211900:
    // 0x211900: 0x84c30000  lh          $v1, 0x0($a2)
    ctx->pc = 0x211900u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x211904: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x211904u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x211908: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x211908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x21190c: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x21190cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x211910: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x211910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x211914: 0x1c80fffa  bgtz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x211914u;
    {
        const bool branch_taken_0x211914 = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x211914) {
            ctx->pc = 0x211900u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211900;
        }
    }
    ctx->pc = 0x21191Cu;
    // 0x21191c: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x21191cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x211920: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x211920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x211924: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x211924u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x211928: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x211928u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x21192c: 0x2463e8a0  addiu       $v1, $v1, -0x1760
    ctx->pc = 0x21192cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961312));
    // 0x211930: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x211930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x211934: 0x87a40080  lh          $a0, 0x80($sp)
    ctx->pc = 0x211934u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x211938: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x211938u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21193c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x21193cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x211940: 0xa7a30080  sh          $v1, 0x80($sp)
    ctx->pc = 0x211940u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 128), (uint16_t)GPR_U32(ctx, 3));
    // 0x211944: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x211944u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x211948: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x211948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x21194c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x21194cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x211950: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x211950u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x211954: 0x2463e8a0  addiu       $v1, $v1, -0x1760
    ctx->pc = 0x211954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961312));
    // 0x211958: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x211958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21195c: 0x87a40082  lh          $a0, 0x82($sp)
    ctx->pc = 0x21195cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 130)));
    // 0x211960: 0x84630002  lh          $v1, 0x2($v1)
    ctx->pc = 0x211960u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x211964: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x211964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x211968: 0xa7a30082  sh          $v1, 0x82($sp)
    ctx->pc = 0x211968u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 130), (uint16_t)GPR_U32(ctx, 3));
    // 0x21196c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x21196cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211970: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x211970u;
    {
        const bool branch_taken_0x211970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211970) {
            ctx->pc = 0x211B2Cu;
            goto label_211b2c;
        }
    }
    ctx->pc = 0x211978u;
label_211978:
    // 0x211978: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x211978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21197c: 0x8463045c  lh          $v1, 0x45C($v1)
    ctx->pc = 0x21197cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1116)));
    // 0x211980: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x211980u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x211984: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x211984u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x211988: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x211988u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x21198c: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x21198cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x211990: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x211990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x211994: 0x247100bc  addiu       $s1, $v1, 0xBC
    ctx->pc = 0x211994u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 188));
    // 0x211998: 0x87a30080  lh          $v1, 0x80($sp)
    ctx->pc = 0x211998u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21199c: 0xa6230000  sh          $v1, 0x0($s1)
    ctx->pc = 0x21199cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x2119a0: 0x87a30082  lh          $v1, 0x82($sp)
    ctx->pc = 0x2119a0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 130)));
    // 0x2119a4: 0xa6230002  sh          $v1, 0x2($s1)
    ctx->pc = 0x2119a4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x2119a8: 0x93a30084  lbu         $v1, 0x84($sp)
    ctx->pc = 0x2119a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x2119ac: 0xa2230004  sb          $v1, 0x4($s1)
    ctx->pc = 0x2119acu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x2119b0: 0x93a30086  lbu         $v1, 0x86($sp)
    ctx->pc = 0x2119b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 134)));
    // 0x2119b4: 0xa2230005  sb          $v1, 0x5($s1)
    ctx->pc = 0x2119b4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x2119b8: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x2119b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x2119bc: 0xa2230006  sb          $v1, 0x6($s1)
    ctx->pc = 0x2119bcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x2119c0: 0x93a30089  lbu         $v1, 0x89($sp)
    ctx->pc = 0x2119c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 137)));
    // 0x2119c4: 0xa2230007  sb          $v1, 0x7($s1)
    ctx->pc = 0x2119c4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x2119c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2119c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2119cc: 0x12030004  beq         $s0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2119CCu;
    {
        const bool branch_taken_0x2119cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2119cc) {
            ctx->pc = 0x2119E0u;
            goto label_2119e0;
        }
    }
    ctx->pc = 0x2119D4u;
    // 0x2119d4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2119d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2119d8: 0x1603001b  bne         $s0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x2119D8u;
    {
        const bool branch_taken_0x2119d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x2119d8) {
            ctx->pc = 0x211A48u;
            goto label_211a48;
        }
    }
    ctx->pc = 0x2119E0u;
label_2119e0:
    // 0x2119e0: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x2119e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2119e4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2119e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2119e8: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x2119e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2119ec: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x2119ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x2119f0: 0x2463e8a0  addiu       $v1, $v1, -0x1760
    ctx->pc = 0x2119f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961312));
    // 0x2119f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2119f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2119f8: 0x94630004  lhu         $v1, 0x4($v1)
    ctx->pc = 0x2119f8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2119fc: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2119fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x211a00: 0x721823  subu        $v1, $v1, $s2
    ctx->pc = 0x211a00u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x211a04: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x211a04u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x211a08: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x211A08u;
    {
        const bool branch_taken_0x211a08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x211a08) {
            ctx->pc = 0x211A48u;
            goto label_211a48;
        }
    }
    ctx->pc = 0x211A10u;
    // 0x211a10: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x211a10u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x211a14: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x211a14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x211a18: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x211a18u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x211a1c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x211a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x211a20: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x211a20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x211a24: 0x24635fa0  addiu       $v1, $v1, 0x5FA0
    ctx->pc = 0x211a24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24480));
    // 0x211a28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x211a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x211a2c: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x211a2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x211a30: 0x87a30080  lh          $v1, 0x80($sp)
    ctx->pc = 0x211a30u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x211a34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x211a34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x211a38: 0xa7a30080  sh          $v1, 0x80($sp)
    ctx->pc = 0x211a38u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 128), (uint16_t)GPR_U32(ctx, 3));
    // 0x211a3c: 0x92230004  lbu         $v1, 0x4($s1)
    ctx->pc = 0x211a3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x211a40: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x211a40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x211a44: 0xa2230004  sb          $v1, 0x4($s1)
    ctx->pc = 0x211a44u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 3));
label_211a48:
    // 0x211a48: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x211a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x211a4c: 0x12030004  beq         $s0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x211A4Cu;
    {
        const bool branch_taken_0x211a4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x211a4c) {
            ctx->pc = 0x211A60u;
            goto label_211a60;
        }
    }
    ctx->pc = 0x211A54u;
    // 0x211a54: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x211a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x211a58: 0x1603001b  bne         $s0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x211A58u;
    {
        const bool branch_taken_0x211a58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x211a58) {
            ctx->pc = 0x211AC8u;
            goto label_211ac8;
        }
    }
    ctx->pc = 0x211A60u;
label_211a60:
    // 0x211a60: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x211a60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x211a64: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x211a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x211a68: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x211a68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x211a6c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x211a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x211a70: 0x2463e8a0  addiu       $v1, $v1, -0x1760
    ctx->pc = 0x211a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961312));
    // 0x211a74: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x211a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x211a78: 0x94630004  lhu         $v1, 0x4($v1)
    ctx->pc = 0x211a78u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x211a7c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x211a7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x211a80: 0x721823  subu        $v1, $v1, $s2
    ctx->pc = 0x211a80u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x211a84: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x211a84u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x211a88: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x211A88u;
    {
        const bool branch_taken_0x211a88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x211a88) {
            ctx->pc = 0x211AC8u;
            goto label_211ac8;
        }
    }
    ctx->pc = 0x211A90u;
    // 0x211a90: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x211a90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x211a94: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x211a94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x211a98: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x211a98u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x211a9c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x211a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x211aa0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x211aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x211aa4: 0x24635fa0  addiu       $v1, $v1, 0x5FA0
    ctx->pc = 0x211aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24480));
    // 0x211aa8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x211aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x211aac: 0x8464000c  lh          $a0, 0xC($v1)
    ctx->pc = 0x211aacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x211ab0: 0x87a30082  lh          $v1, 0x82($sp)
    ctx->pc = 0x211ab0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 130)));
    // 0x211ab4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x211ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x211ab8: 0xa7a30082  sh          $v1, 0x82($sp)
    ctx->pc = 0x211ab8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 130), (uint16_t)GPR_U32(ctx, 3));
    // 0x211abc: 0x92230005  lbu         $v1, 0x5($s1)
    ctx->pc = 0x211abcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x211ac0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x211ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x211ac4: 0xa2230005  sb          $v1, 0x5($s1)
    ctx->pc = 0x211ac4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 3));
label_211ac8:
    // 0x211ac8: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x211ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x211acc: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x211accu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x211ad0: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x211ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x211ad4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x211ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x211ad8: 0x24635fa0  addiu       $v1, $v1, 0x5FA0
    ctx->pc = 0x211ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24480));
    // 0x211adc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x211adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x211ae0: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x211ae0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x211ae4: 0x87a30080  lh          $v1, 0x80($sp)
    ctx->pc = 0x211ae4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x211ae8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x211ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x211aec: 0xa7a30080  sh          $v1, 0x80($sp)
    ctx->pc = 0x211aecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 128), (uint16_t)GPR_U32(ctx, 3));
    // 0x211af0: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x211af0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x211af4: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x211af4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x211af8: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x211af8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x211afc: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x211afcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x211b00: 0x24635fa0  addiu       $v1, $v1, 0x5FA0
    ctx->pc = 0x211b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24480));
    // 0x211b04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x211b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x211b08: 0x8464000c  lh          $a0, 0xC($v1)
    ctx->pc = 0x211b08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x211b0c: 0x87a30082  lh          $v1, 0x82($sp)
    ctx->pc = 0x211b0cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 130)));
    // 0x211b10: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x211b10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x211b14: 0xa7a30082  sh          $v1, 0x82($sp)
    ctx->pc = 0x211b14u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 130), (uint16_t)GPR_U32(ctx, 3));
    // 0x211b18: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x211b18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x211b1c: 0x8483045c  lh          $v1, 0x45C($a0)
    ctx->pc = 0x211b1cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1116)));
    // 0x211b20: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x211b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x211b24: 0xa483045c  sh          $v1, 0x45C($a0)
    ctx->pc = 0x211b24u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1116), (uint16_t)GPR_U32(ctx, 3));
    // 0x211b28: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x211b28u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_211b2c:
    // 0x211b2c: 0x0  nop
    ctx->pc = 0x211b2cu;
    // NOP
    // 0x211b30: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x211b30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x211b34: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x211b34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x211b38: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x211b38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x211b3c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x211b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x211b40: 0x2463e8a0  addiu       $v1, $v1, -0x1760
    ctx->pc = 0x211b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961312));
    // 0x211b44: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x211b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x211b48: 0x94630004  lhu         $v1, 0x4($v1)
    ctx->pc = 0x211b48u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x211b4c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x211b4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x211b50: 0x243182a  slt         $v1, $s2, $v1
    ctx->pc = 0x211b50u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x211b54: 0x1460ff88  bnez        $v1, . + 4 + (-0x78 << 2)
    ctx->pc = 0x211B54u;
    {
        const bool branch_taken_0x211b54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x211b54) {
            ctx->pc = 0x211978u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211978;
        }
    }
    ctx->pc = 0x211B5Cu;
    // 0x211b5c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x211b5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_211b60:
    // 0x211b60: 0x2a030008  slti        $v1, $s0, 0x8
    ctx->pc = 0x211b60u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x211b64: 0x1460ff5d  bnez        $v1, . + 4 + (-0xA3 << 2)
    ctx->pc = 0x211B64u;
    {
        const bool branch_taken_0x211b64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x211b64) {
            ctx->pc = 0x2118DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2118dc;
        }
    }
    ctx->pc = 0x211B6Cu;
    // 0x211b6c: 0x2403ff62  addiu       $v1, $zero, -0x9E
    ctx->pc = 0x211b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967138));
    // 0x211b70: 0xa6630008  sh          $v1, 0x8($s3)
    ctx->pc = 0x211b70u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x211b74: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x211b74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x211b78: 0x9463043c  lhu         $v1, 0x43C($v1)
    ctx->pc = 0x211b78u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 1084)));
    // 0x211b7c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x211b7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x211b80: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x211b80u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x211b84: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x211b84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x211b88: 0x2463ff5e  addiu       $v1, $v1, -0xA2
    ctx->pc = 0x211b88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967134));
    // 0x211b8c: 0xa6630010  sh          $v1, 0x10($s3)
    ctx->pc = 0x211b8cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x211b90: 0x2403ff62  addiu       $v1, $zero, -0x9E
    ctx->pc = 0x211b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967138));
    // 0x211b94: 0xa6630018  sh          $v1, 0x18($s3)
    ctx->pc = 0x211b94u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 24), (uint16_t)GPR_U32(ctx, 3));
    // 0x211b98: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x211b98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x211b9c: 0x9463043c  lhu         $v1, 0x43C($v1)
    ctx->pc = 0x211b9cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 1084)));
    // 0x211ba0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x211ba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x211ba4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x211ba4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x211ba8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x211ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x211bac: 0x2463ff5e  addiu       $v1, $v1, -0xA2
    ctx->pc = 0x211bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967134));
    // 0x211bb0: 0xa6630020  sh          $v1, 0x20($s3)
    ctx->pc = 0x211bb0u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 32), (uint16_t)GPR_U32(ctx, 3));
    // 0x211bb4: 0x2403ff8c  addiu       $v1, $zero, -0x74
    ctx->pc = 0x211bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967180));
    // 0x211bb8: 0xa663000a  sh          $v1, 0xA($s3)
    ctx->pc = 0x211bb8u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x211bbc: 0x2403ff8c  addiu       $v1, $zero, -0x74
    ctx->pc = 0x211bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967180));
    // 0x211bc0: 0xa6630012  sh          $v1, 0x12($s3)
    ctx->pc = 0x211bc0u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x211bc4: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x211bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x211bc8: 0x9463043e  lhu         $v1, 0x43E($v1)
    ctx->pc = 0x211bc8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 1086)));
    // 0x211bcc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x211bccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x211bd0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x211bd0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x211bd4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x211bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x211bd8: 0x2463ff84  addiu       $v1, $v1, -0x7C
    ctx->pc = 0x211bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967172));
    // 0x211bdc: 0xa663001a  sh          $v1, 0x1A($s3)
    ctx->pc = 0x211bdcu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 26), (uint16_t)GPR_U32(ctx, 3));
    // 0x211be0: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x211be0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x211be4: 0x9463043e  lhu         $v1, 0x43E($v1)
    ctx->pc = 0x211be4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 1086)));
    // 0x211be8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x211be8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x211bec: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x211becu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x211bf0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x211bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x211bf4: 0x2463ff84  addiu       $v1, $v1, -0x7C
    ctx->pc = 0x211bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967172));
    // 0x211bf8: 0xa6630022  sh          $v1, 0x22($s3)
    ctx->pc = 0x211bf8u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 34), (uint16_t)GPR_U32(ctx, 3));
    // 0x211bfc: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x211bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x211c00: 0x90630470  lbu         $v1, 0x470($v1)
    ctx->pc = 0x211c00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1136)));
    // 0x211c04: 0xa2630004  sb          $v1, 0x4($s3)
    ctx->pc = 0x211c04u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x211c08: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x211c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x211c0c: 0x90630470  lbu         $v1, 0x470($v1)
    ctx->pc = 0x211c0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1136)));
    // 0x211c10: 0xa263000c  sb          $v1, 0xC($s3)
    ctx->pc = 0x211c10u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x211c14: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x211c14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x211c18: 0x90630470  lbu         $v1, 0x470($v1)
    ctx->pc = 0x211c18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1136)));
    // 0x211c1c: 0xa2630014  sb          $v1, 0x14($s3)
    ctx->pc = 0x211c1cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 20), (uint8_t)GPR_U32(ctx, 3));
    // 0x211c20: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x211c20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x211c24: 0x90630470  lbu         $v1, 0x470($v1)
    ctx->pc = 0x211c24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1136)));
    // 0x211c28: 0xa263001c  sb          $v1, 0x1C($s3)
    ctx->pc = 0x211c28u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 28), (uint8_t)GPR_U32(ctx, 3));
    // 0x211c2c: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x211c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x211c30: 0x90630471  lbu         $v1, 0x471($v1)
    ctx->pc = 0x211c30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1137)));
    // 0x211c34: 0xa2630005  sb          $v1, 0x5($s3)
    ctx->pc = 0x211c34u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x211c38: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x211c38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x211c3c: 0x90630471  lbu         $v1, 0x471($v1)
    ctx->pc = 0x211c3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1137)));
    // 0x211c40: 0xa263000d  sb          $v1, 0xD($s3)
    ctx->pc = 0x211c40u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x211c44: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x211c44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x211c48: 0x90630471  lbu         $v1, 0x471($v1)
    ctx->pc = 0x211c48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1137)));
    // 0x211c4c: 0xa2630015  sb          $v1, 0x15($s3)
    ctx->pc = 0x211c4cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 21), (uint8_t)GPR_U32(ctx, 3));
    // 0x211c50: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x211c50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x211c54: 0x90630471  lbu         $v1, 0x471($v1)
    ctx->pc = 0x211c54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1137)));
    // 0x211c58: 0xa263001d  sb          $v1, 0x1D($s3)
    ctx->pc = 0x211c58u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 29), (uint8_t)GPR_U32(ctx, 3));
    // 0x211c5c: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x211c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x211c60: 0x90630472  lbu         $v1, 0x472($v1)
    ctx->pc = 0x211c60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1138)));
    // 0x211c64: 0xa2630006  sb          $v1, 0x6($s3)
    ctx->pc = 0x211c64u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x211c68: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x211c68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x211c6c: 0x90630472  lbu         $v1, 0x472($v1)
    ctx->pc = 0x211c6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1138)));
    // 0x211c70: 0xa263000e  sb          $v1, 0xE($s3)
    ctx->pc = 0x211c70u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 14), (uint8_t)GPR_U32(ctx, 3));
    // 0x211c74: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x211c74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x211c78: 0x90630472  lbu         $v1, 0x472($v1)
    ctx->pc = 0x211c78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1138)));
    // 0x211c7c: 0xa2630016  sb          $v1, 0x16($s3)
    ctx->pc = 0x211c7cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 22), (uint8_t)GPR_U32(ctx, 3));
    // 0x211c80: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x211c80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x211c84: 0x90630472  lbu         $v1, 0x472($v1)
    ctx->pc = 0x211c84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1138)));
    // 0x211c88: 0xa263001e  sb          $v1, 0x1E($s3)
    ctx->pc = 0x211c88u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 30), (uint8_t)GPR_U32(ctx, 3));
    // 0x211c8c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x211c8cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x211c90: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x211c90u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x211c94: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x211c94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x211c98: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x211c98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x211c9c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x211c9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211ca0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x211ca0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x211ca4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x211ca4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x211ca8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x211ca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211cac: 0x27bd00a0  addiu       $sp, $sp, 0xA0
    ctx->pc = 0x211cacu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x211cb0: 0x3e00008  jr          $ra
    ctx->pc = 0x211CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x211CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x211CB8u;
    // 0x211cb8: 0x0  nop
    ctx->pc = 0x211cb8u;
    // NOP
    // 0x211cbc: 0x0  nop
    ctx->pc = 0x211cbcu;
    // NOP
    ctx->pc = 0x211cc0u;
}
