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

// Function: sub_00139210
// Address: 0x139210 - 0x139260
void sub_00139210_0x139210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139210_0x139210");
#endif

    ctx->pc = 0x139210u;

    // 0x139210: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x139210u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x139214: 0xac205170  sw          $zero, 0x5170($at)
    ctx->pc = 0x139214u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A5170u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5170u, _value); } while (0);
    // 0x139218: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x139218u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x13921c: 0xac205174  sw          $zero, 0x5174($at)
    ctx->pc = 0x13921cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A5174u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5174u, _value); } while (0);
    // 0x139220: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x139220u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x139224: 0xac205160  sw          $zero, 0x5160($at)
    ctx->pc = 0x139224u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A5160u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5160u, _value); } while (0);
    // 0x139228: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x139228u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x13922c: 0xac205164  sw          $zero, 0x5164($at)
    ctx->pc = 0x13922cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A5164u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5164u, _value); } while (0);
    // 0x139230: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x139230u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x139234: 0xac205168  sw          $zero, 0x5168($at)
    ctx->pc = 0x139234u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A5168u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5168u, _value); } while (0);
    // 0x139238: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x139238u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x13923c: 0xac205178  sw          $zero, 0x5178($at)
    ctx->pc = 0x13923cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A5178u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5178u, _value); } while (0);
    // 0x139240: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x139240u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x139244: 0xac20516c  sw          $zero, 0x516C($at)
    ctx->pc = 0x139244u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A516Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A516Cu, _value); } while (0);
    // 0x139248: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x139248u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x13924c: 0xac20517c  sw          $zero, 0x517C($at)
    ctx->pc = 0x13924cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A517Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A517Cu, _value); } while (0);
    // 0x139250: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x139250u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x139254: 0x3e00008  jr          $ra
    ctx->pc = 0x139254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139254u;
        // 0x139258: 0xac205180  sw          $zero, 0x5180($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 20864), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13925Cu;
    // 0x13925c: 0x0  nop
    ctx->pc = 0x13925cu;
    // NOP
    ctx->pc = 0x139260u;
}
