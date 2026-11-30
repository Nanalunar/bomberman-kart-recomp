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

// Function: sub_001391C0
// Address: 0x1391c0 - 0x139210
void sub_001391C0_0x1391c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001391C0_0x1391c0");
#endif

    switch (ctx->pc) {
        case 0x1391e0u: goto label_1391e0;
        case 0x1391f4u: goto label_1391f4;
        default: break;
    }

    ctx->pc = 0x1391c0u;

    // 0x1391c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1391c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1391c4: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x1391c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x1391c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1391c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1391cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1391ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1391d0: 0x8c245170  lw          $a0, 0x5170($at)
    ctx->pc = 0x1391d0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2A5170u));
    // 0x1391d4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1391d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1391d8: 0xc048034  jal         func_1200D0
    ctx->pc = 0x1391D8u;
    SET_GPR_U32(ctx, 31, 0x1391E0u);
    ctx->pc = 0x1391DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1391D8u;
    // 0x1391dc: 0x4800a  movz        $s0, $zero, $a0 (Delay Slot)
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200D0u, 0x1391D8u, 0x1391E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1391E0u;
label_1391e0:
    // 0x1391e0: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x1391e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x1391e4: 0xac225170  sw          $v0, 0x5170($at)
    ctx->pc = 0x1391e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2A5170u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5170u, _value); } while (0);
    // 0x1391e8: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x1391e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x1391ec: 0xc048034  jal         func_1200D0
    ctx->pc = 0x1391ECu;
    SET_GPR_U32(ctx, 31, 0x1391F4u);
    ctx->pc = 0x1391F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1391ECu;
    // 0x1391f0: 0x8c245178  lw          $a0, 0x5178($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 20856)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200D0u, 0x1391ECu, 0x1391F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1391F4u;
label_1391f4:
    // 0x1391f4: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x1391f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x1391f8: 0xac225178  sw          $v0, 0x5178($at)
    ctx->pc = 0x1391f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2A5178u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5178u, _value); } while (0);
    // 0x1391fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1391fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139200: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x139200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x139204: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x139204u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x139208: 0x3e00008  jr          $ra
    ctx->pc = 0x139208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13920Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139208u;
        // 0x13920c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139210u;
}
