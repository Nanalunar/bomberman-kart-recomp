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

// Function: sub_0013F920
// Address: 0x13f920 - 0x13f960
void sub_0013F920_0x13f920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F920_0x13f920");
#endif

    ctx->pc = 0x13f920u;

    // 0x13f920: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x13f920u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x13f924: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x13f924u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x13f928: 0xac205a98  sw          $zero, 0x5A98($at)
    ctx->pc = 0x13f928u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A5A98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5A98u, _value); } while (0);
    // 0x13f92c: 0x24635a90  addiu       $v1, $v1, 0x5A90
    ctx->pc = 0x13f92cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23184));
    // 0x13f930: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x13f930u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x13f934: 0xaf8090f8  sw          $zero, -0x6F08($gp)
    ctx->pc = 0x13f934u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938872), GPR_U32(ctx, 0));
    // 0x13f938: 0xac205aa4  sw          $zero, 0x5AA4($at)
    ctx->pc = 0x13f938u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A5AA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5AA4u, _value); } while (0);
    // 0x13f93c: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x13f93cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x13f940: 0xaf8090f4  sw          $zero, -0x6F0C($gp)
    ctx->pc = 0x13f940u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938868), GPR_U32(ctx, 0));
    // 0x13f944: 0xac235a94  sw          $v1, 0x5A94($at)
    ctx->pc = 0x13f944u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2A5A94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5A94u, _value); } while (0);
    // 0x13f948: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x13f948u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x13f94c: 0x3e00008  jr          $ra
    ctx->pc = 0x13F94Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13F950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F94Cu;
        // 0x13f950: 0xac235a90  sw          $v1, 0x5A90($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 23184), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F94Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F954u;
    // 0x13f954: 0x0  nop
    ctx->pc = 0x13f954u;
    // NOP
    // 0x13f958: 0x0  nop
    ctx->pc = 0x13f958u;
    // NOP
    // 0x13f95c: 0x0  nop
    ctx->pc = 0x13f95cu;
    // NOP
    ctx->pc = 0x13f960u;
}
