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

// Function: sub_0012D030
// Address: 0x12d030 - 0x12d0f0
void sub_0012D030_0x12d030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012D030_0x12d030");
#endif

    switch (ctx->pc) {
        case 0x12d040u: goto label_12d040;
        case 0x12d0acu: goto label_12d0ac;
        default: break;
    }

    ctx->pc = 0x12d030u;

    // 0x12d030: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12d030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12d034: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12d034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x12d038: 0xc0430da  jal         func_10C368
    ctx->pc = 0x12D038u;
    SET_GPR_U32(ctx, 31, 0x12D040u);
    ctx->pc = 0x12D03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D038u;
    // 0x12d03c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10C368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10C368u, 0x12D038u, 0x12D040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D040u;
label_12d040:
    // 0x12d040: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x12d040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12d044: 0x10440019  beq         $v0, $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x12D044u;
    {
        const bool branch_taken_0x12d044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x12D048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D044u;
        // 0x12d048: 0x3c01002a  lui         $at, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d044) {
            ctx->pc = 0x12D0ACu;
            goto label_12d0ac;
        }
    }
    ctx->pc = 0x12D04Cu;
    // 0x12d04c: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x12d04cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x12d050: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x12d050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12d054: 0xa4203110  sh          $zero, 0x3110($at)
    ctx->pc = 0x12d054u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A3110u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2A3110u, _value); } while (0);
    // 0x12d058: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x12d058u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x12d05c: 0xa3848f48  sb          $a0, -0x70B8($gp)
    ctx->pc = 0x12d05cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938440), (uint8_t)GPR_U32(ctx, 4));
    // 0x12d060: 0xa423311a  sh          $v1, 0x311A($at)
    ctx->pc = 0x12d060u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2A311Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2A311Au, _value); } while (0);
    // 0x12d064: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x12d064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x12d068: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x12d068u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x12d06c: 0xa423311e  sh          $v1, 0x311E($at)
    ctx->pc = 0x12d06cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2A311Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2A311Eu, _value); } while (0);
    // 0x12d070: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x12d070u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x12d074: 0xa3848f49  sb          $a0, -0x70B7($gp)
    ctx->pc = 0x12d074u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938441), (uint8_t)GPR_U32(ctx, 4));
    // 0x12d078: 0xa4203112  sh          $zero, 0x3112($at)
    ctx->pc = 0x12d078u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A3112u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2A3112u, _value); } while (0);
    // 0x12d07c: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x12d07cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x12d080: 0xa3848f4a  sb          $a0, -0x70B6($gp)
    ctx->pc = 0x12d080u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938442), (uint8_t)GPR_U32(ctx, 4));
    // 0x12d084: 0xa4203114  sh          $zero, 0x3114($at)
    ctx->pc = 0x12d084u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A3114u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2A3114u, _value); } while (0);
    // 0x12d088: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x12d088u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x12d08c: 0xa3848f4b  sb          $a0, -0x70B5($gp)
    ctx->pc = 0x12d08cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938443), (uint8_t)GPR_U32(ctx, 4));
    // 0x12d090: 0xa4243116  sh          $a0, 0x3116($at)
    ctx->pc = 0x12d090u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2A3116u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2A3116u, _value); } while (0);
    // 0x12d094: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x12d094u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x12d098: 0xa3848f50  sb          $a0, -0x70B0($gp)
    ctx->pc = 0x12d098u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938448), (uint8_t)GPR_U32(ctx, 4));
    // 0x12d09c: 0xa4203118  sh          $zero, 0x3118($at)
    ctx->pc = 0x12d09cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A3118u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2A3118u, _value); } while (0);
    // 0x12d0a0: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x12d0a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x12d0a4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x12D0A4u;
    {
        const bool branch_taken_0x12d0a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D0A4u;
        // 0x12d0a8: 0xa420311c  sh          $zero, 0x311C($at) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 1), 12572), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d0a4) {
            ctx->pc = 0x12D0DCu;
            goto label_12d0dc;
        }
    }
    ctx->pc = 0x12D0ACu;
label_12d0ac:
    // 0x12d0ac: 0xa3848f48  sb          $a0, -0x70B8($gp)
    ctx->pc = 0x12d0acu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938440), (uint8_t)GPR_U32(ctx, 4));
    // 0x12d0b0: 0xa4203110  sh          $zero, 0x3110($at)
    ctx->pc = 0x12d0b0u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 12560), (uint16_t)GPR_U32(ctx, 0));
    // 0x12d0b4: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x12d0b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x12d0b8: 0xa3848f49  sb          $a0, -0x70B7($gp)
    ctx->pc = 0x12d0b8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938441), (uint8_t)GPR_U32(ctx, 4));
    // 0x12d0bc: 0xa4203112  sh          $zero, 0x3112($at)
    ctx->pc = 0x12d0bcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A3112u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2A3112u, _value); } while (0);
    // 0x12d0c0: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x12d0c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x12d0c4: 0xa3808f4a  sb          $zero, -0x70B6($gp)
    ctx->pc = 0x12d0c4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938442), (uint8_t)GPR_U32(ctx, 0));
    // 0x12d0c8: 0xa4243114  sh          $a0, 0x3114($at)
    ctx->pc = 0x12d0c8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2A3114u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2A3114u, _value); } while (0);
    // 0x12d0cc: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x12d0ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x12d0d0: 0xa3808f4b  sb          $zero, -0x70B5($gp)
    ctx->pc = 0x12d0d0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938443), (uint8_t)GPR_U32(ctx, 0));
    // 0x12d0d4: 0xa4203116  sh          $zero, 0x3116($at)
    ctx->pc = 0x12d0d4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A3116u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2A3116u, _value); } while (0);
    // 0x12d0d8: 0xa3808f50  sb          $zero, -0x70B0($gp)
    ctx->pc = 0x12d0d8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938448), (uint8_t)GPR_U32(ctx, 0));
label_12d0dc:
    // 0x12d0dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12d0dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12d0e0: 0x3e00008  jr          $ra
    ctx->pc = 0x12D0E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12D0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D0E0u;
        // 0x12d0e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D0E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12D0E8u;
    // 0x12d0e8: 0x0  nop
    ctx->pc = 0x12d0e8u;
    // NOP
    // 0x12d0ec: 0x0  nop
    ctx->pc = 0x12d0ecu;
    // NOP
    ctx->pc = 0x12d0f0u;
}
