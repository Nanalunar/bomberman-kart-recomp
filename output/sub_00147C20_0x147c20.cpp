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

// Function: sub_00147C20
// Address: 0x147c20 - 0x147cd0
void sub_00147C20_0x147c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00147C20_0x147c20");
#endif

    ctx->pc = 0x147c20u;

    // 0x147c20: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x147c20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x147c24: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x147c24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x147c28: 0xa4207e38  sh          $zero, 0x7E38($at)
    ctx->pc = 0x147c28u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2B7E38u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2B7E38u, _value); } while (0);
    // 0x147c2c: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x147c2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x147c30: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x147c30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x147c34: 0x3403f1a0  ori         $v1, $zero, 0xF1A0
    ctx->pc = 0x147c34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61856);
    // 0x147c38: 0x24a593b0  addiu       $a1, $a1, -0x6C50
    ctx->pc = 0x147c38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939568));
    // 0x147c3c: 0xa4277e34  sh          $a3, 0x7E34($at)
    ctx->pc = 0x147c3cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x2B7E34u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2B7E34u, _value); } while (0);
    // 0x147c40: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x147c40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x147c44: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x147c44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x147c48: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x147c48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x147c4c: 0x3408f1a2  ori         $t0, $zero, 0xF1A2
    ctx->pc = 0x147c4cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61858);
    // 0x147c50: 0x32021  addu        $a0, $zero, $v1
    ctx->pc = 0x147c50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x147c54: 0xa4267e3c  sh          $a2, 0x7E3C($at)
    ctx->pc = 0x147c54u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x2B7E3Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2B7E3Cu, _value); } while (0);
    // 0x147c58: 0xa81821  addu        $v1, $a1, $t0
    ctx->pc = 0x147c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x147c5c: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x147c5cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2B8550u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2B8550u, _value); } while (0);
    // 0x147c60: 0x31821  addu        $v1, $zero, $v1
    ctx->pc = 0x147c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x147c64: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x147c64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x147c68: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x147c68u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x2B8552u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2B8552u, _value); } while (0);
    // 0x147c6c: 0x3403f1a4  ori         $v1, $zero, 0xF1A4
    ctx->pc = 0x147c6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61860);
    // 0x147c70: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x147c70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x147c74: 0x3403f1a6  ori         $v1, $zero, 0xF1A6
    ctx->pc = 0x147c74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61862);
    // 0x147c78: 0x42021  addu        $a0, $zero, $a0
    ctx->pc = 0x147c78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x147c7c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x147c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x147c80: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x147c80u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2B8554u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2B8554u, _value); } while (0);
    // 0x147c84: 0x31821  addu        $v1, $zero, $v1
    ctx->pc = 0x147c84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x147c88: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x147c88u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x2B8556u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2B8556u, _value); } while (0);
    // 0x147c8c: 0xa4277e36  sh          $a3, 0x7E36($at)
    ctx->pc = 0x147c8cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x2B7E36u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2B7E36u, _value); } while (0);
    // 0x147c90: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x147c90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x147c94: 0xa4207e3a  sh          $zero, 0x7E3A($at)
    ctx->pc = 0x147c94u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2B7E3Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2B7E3Au, _value); } while (0);
    // 0x147c98: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x147c98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x147c9c: 0xa4267e3e  sh          $a2, 0x7E3E($at)
    ctx->pc = 0x147c9cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x2B7E3Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2B7E3Eu, _value); } while (0);
    // 0x147ca0: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x147ca0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x147ca4: 0xa0208551  sb          $zero, -0x7AAF($at)
    ctx->pc = 0x147ca4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2B8551u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2B8551u, _value); } while (0);
    // 0x147ca8: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x147ca8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x147cac: 0xa0268553  sb          $a2, -0x7AAD($at)
    ctx->pc = 0x147cacu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x2B8553u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2B8553u, _value); } while (0);
    // 0x147cb0: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x147cb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x147cb4: 0xa0268557  sb          $a2, -0x7AA9($at)
    ctx->pc = 0x147cb4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x2B8557u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2B8557u, _value); } while (0);
    // 0x147cb8: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x147cb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x147cbc: 0x3e00008  jr          $ra
    ctx->pc = 0x147CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x147CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147CBCu;
        // 0x147cc0: 0xa0208555  sb          $zero, -0x7AAB($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294935893), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x147CBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x147CC4u;
    // 0x147cc4: 0x0  nop
    ctx->pc = 0x147cc4u;
    // NOP
    // 0x147cc8: 0x0  nop
    ctx->pc = 0x147cc8u;
    // NOP
    // 0x147ccc: 0x0  nop
    ctx->pc = 0x147cccu;
    // NOP
    ctx->pc = 0x147cd0u;
}
