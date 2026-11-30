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

// Function: sub_0015BCD0
// Address: 0x15bcd0 - 0x15bd10
void sub_0015BCD0_0x15bcd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015BCD0_0x15bcd0");
#endif

    ctx->pc = 0x15bcd0u;

    // 0x15bcd0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x15bcd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15bcd4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x15bcd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x15bcd8: 0xac24d584  sw          $a0, -0x2A7C($at)
    ctx->pc = 0x15bcd8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D584u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D584u, _value); } while (0);
    // 0x15bcdc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15bcdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15bce0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x15bce0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x15bce4: 0xac23d580  sw          $v1, -0x2A80($at)
    ctx->pc = 0x15bce4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D580u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D580u, _value); } while (0);
    // 0x15bce8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x15bce8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x15bcec: 0xac24d588  sw          $a0, -0x2A78($at)
    ctx->pc = 0x15bcecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D588u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D588u, _value); } while (0);
    // 0x15bcf0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x15bcf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x15bcf4: 0xac24d58c  sw          $a0, -0x2A74($at)
    ctx->pc = 0x15bcf4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D58Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D58Cu, _value); } while (0);
    // 0x15bcf8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x15bcf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x15bcfc: 0x3e00008  jr          $ra
    ctx->pc = 0x15BCFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15BD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BCFCu;
        // 0x15bd00: 0xac24d590  sw          $a0, -0x2A70($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294956432), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15BCFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15BD04u;
    // 0x15bd04: 0x0  nop
    ctx->pc = 0x15bd04u;
    // NOP
    // 0x15bd08: 0x0  nop
    ctx->pc = 0x15bd08u;
    // NOP
    // 0x15bd0c: 0x0  nop
    ctx->pc = 0x15bd0cu;
    // NOP
    ctx->pc = 0x15bd10u;
}
