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

// Function: sub_00192B90
// Address: 0x192b90 - 0x192c10
void sub_00192B90_0x192b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192B90_0x192b90");
#endif

    switch (ctx->pc) {
        case 0x192bf8u: goto label_192bf8;
        default: break;
    }

    ctx->pc = 0x192b90u;

    // 0x192b90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x192b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x192b94: 0x100502d  daddu       $t2, $t0, $zero
    ctx->pc = 0x192b94u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192b98: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x192b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x192b9c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x192b9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x192ba0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x192ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x192ba4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x192ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x192ba8: 0xa029d93b  sb          $t1, -0x26C5($at)
    ctx->pc = 0x192ba8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x192bac: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x192bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x192bb0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x192bb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x192bb4: 0x979091e4  lhu         $s0, -0x6E1C($gp)
    ctx->pc = 0x192bb4u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939108)));
    // 0x192bb8: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x192bb8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x192bbc: 0x24080018  addiu       $t0, $zero, 0x18
    ctx->pc = 0x192bbcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x192bc0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x192bc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x192bc4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x192bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x192bc8: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x192bc8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x192bcc: 0x2442fa48  addiu       $v0, $v0, -0x5B8
    ctx->pc = 0x192bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965832));
    // 0x192bd0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x192bd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x192bd4: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x192bd4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x192bd8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x192bd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x192bdc: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x192bdcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x192be0: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x192be0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x192be4: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x192be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x192be8: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x192be8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x192bec: 0x8c2bfcf0  lw          $t3, -0x310($at)
    ctx->pc = 0x192becu;
    SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x2BFCF0u));
    // 0x192bf0: 0xc05b808  jal         func_16E020
    ctx->pc = 0x192BF0u;
    SET_GPR_U32(ctx, 31, 0x192BF8u);
    ctx->pc = 0x192BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192BF0u;
    // 0x192bf4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E020u, 0x192BF0u, 0x192BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192BF8u;
label_192bf8:
    // 0x192bf8: 0xa79091e4  sh          $s0, -0x6E1C($gp)
    ctx->pc = 0x192bf8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 16));
    // 0x192bfc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x192bfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x192c00: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x192c00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x192c04: 0x3e00008  jr          $ra
    ctx->pc = 0x192C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192C04u;
        // 0x192c08: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192C04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192C0Cu;
    // 0x192c0c: 0x0  nop
    ctx->pc = 0x192c0cu;
    // NOP
    ctx->pc = 0x192c10u;
}
