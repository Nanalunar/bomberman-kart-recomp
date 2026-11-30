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

// Function: sub_002077B0
// Address: 0x2077b0 - 0x207860
void sub_002077B0_0x2077b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002077B0_0x2077b0");
#endif

    ctx->pc = 0x2077b0u;

    // 0x2077b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2077b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2077b4: 0xa3a40000  sb          $a0, 0x0($sp)
    ctx->pc = 0x2077b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x2077b8: 0xa3a50010  sb          $a1, 0x10($sp)
    ctx->pc = 0x2077b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 5));
    // 0x2077bc: 0xa3a60020  sb          $a2, 0x20($sp)
    ctx->pc = 0x2077bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 6));
    // 0x2077c0: 0xa3a70030  sb          $a3, 0x30($sp)
    ctx->pc = 0x2077c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 7));
    // 0x2077c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2077c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2077c8: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x2077c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x2077cc: 0xa023203e  sb          $v1, 0x203E($at)
    ctx->pc = 0x2077ccu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x28203Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x28203Eu, _value); } while (0);
    // 0x2077d0: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x2077d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2077d4: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x2077d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x2077d8: 0xa4232040  sh          $v1, 0x2040($at)
    ctx->pc = 0x2077d8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x282040u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x282040u, _value); } while (0);
    // 0x2077dc: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x2077dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2077e0: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x2077e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x2077e4: 0xa0232036  sb          $v1, 0x2036($at)
    ctx->pc = 0x2077e4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x282036u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x282036u, _value); } while (0);
    // 0x2077e8: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x2077e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2077ec: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x2077ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x2077f0: 0xa0232037  sb          $v1, 0x2037($at)
    ctx->pc = 0x2077f0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x282037u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x282037u, _value); } while (0);
    // 0x2077f4: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x2077f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2077f8: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x2077f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x2077fc: 0xa0232038  sb          $v1, 0x2038($at)
    ctx->pc = 0x2077fcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x282038u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x282038u, _value); } while (0);
    // 0x207800: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x207800u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x207804: 0x90232030  lbu         $v1, 0x2030($at)
    ctx->pc = 0x207804u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x282030u));
    // 0x207808: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x207808u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x20780c: 0xa0232033  sb          $v1, 0x2033($at)
    ctx->pc = 0x20780cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x282033u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x282033u, _value); } while (0);
    // 0x207810: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x207810u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x207814: 0x90232031  lbu         $v1, 0x2031($at)
    ctx->pc = 0x207814u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x282031u));
    // 0x207818: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x207818u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x20781c: 0xa0232034  sb          $v1, 0x2034($at)
    ctx->pc = 0x20781cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x282034u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x282034u, _value); } while (0);
    // 0x207820: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x207820u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x207824: 0x90232032  lbu         $v1, 0x2032($at)
    ctx->pc = 0x207824u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x282032u));
    // 0x207828: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x207828u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x20782c: 0xa0232035  sb          $v1, 0x2035($at)
    ctx->pc = 0x20782cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x282035u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x282035u, _value); } while (0);
    // 0x207830: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x207830u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x207834: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x207834u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x207838: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x207838u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x20783c: 0xa423203a  sh          $v1, 0x203A($at)
    ctx->pc = 0x20783cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x28203Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28203Au, _value); } while (0);
    // 0x207840: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x207840u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x207844: 0xa420203c  sh          $zero, 0x203C($at)
    ctx->pc = 0x207844u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28203Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28203Cu, _value); } while (0);
    // 0x207848: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x207848u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20784c: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x20784cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x207850: 0xa023203f  sb          $v1, 0x203F($at)
    ctx->pc = 0x207850u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x28203Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x28203Fu, _value); } while (0);
    // 0x207854: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x207854u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x207858: 0x3e00008  jr          $ra
    ctx->pc = 0x207858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207860u;
}
