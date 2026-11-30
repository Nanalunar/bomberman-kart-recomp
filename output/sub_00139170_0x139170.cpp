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

// Function: sub_00139170
// Address: 0x139170 - 0x1391c0
void sub_00139170_0x139170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139170_0x139170");
#endif

    switch (ctx->pc) {
        case 0x139194u: goto label_139194;
        case 0x1391a8u: goto label_1391a8;
        default: break;
    }

    ctx->pc = 0x139170u;

    // 0x139170: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x139170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x139174: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x139174u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x139178: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x139178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13917c: 0xac205160  sw          $zero, 0x5160($at)
    ctx->pc = 0x13917cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A5160u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5160u, _value); } while (0);
    // 0x139180: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x139180u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x139184: 0xac20516c  sw          $zero, 0x516C($at)
    ctx->pc = 0x139184u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A516Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A516Cu, _value); } while (0);
    // 0x139188: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x139188u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x13918c: 0xc048034  jal         func_1200D0
    ctx->pc = 0x13918Cu;
    SET_GPR_U32(ctx, 31, 0x139194u);
    ctx->pc = 0x139190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13918Cu;
    // 0x139190: 0x8c245170  lw          $a0, 0x5170($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 20848)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200D0u, 0x13918Cu, 0x139194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139194u;
label_139194:
    // 0x139194: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x139194u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x139198: 0xac225170  sw          $v0, 0x5170($at)
    ctx->pc = 0x139198u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2A5170u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5170u, _value); } while (0);
    // 0x13919c: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x13919cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x1391a0: 0xc048034  jal         func_1200D0
    ctx->pc = 0x1391A0u;
    SET_GPR_U32(ctx, 31, 0x1391A8u);
    ctx->pc = 0x1391A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1391A0u;
    // 0x1391a4: 0x8c245178  lw          $a0, 0x5178($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 20856)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200D0u, 0x1391A0u, 0x1391A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1391A8u;
label_1391a8:
    // 0x1391a8: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x1391a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x1391ac: 0xac225178  sw          $v0, 0x5178($at)
    ctx->pc = 0x1391acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2A5178u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5178u, _value); } while (0);
    // 0x1391b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1391b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1391b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1391B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1391B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1391B4u;
        // 0x1391b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1391B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1391BCu;
    // 0x1391bc: 0x0  nop
    ctx->pc = 0x1391bcu;
    // NOP
    ctx->pc = 0x1391c0u;
}
