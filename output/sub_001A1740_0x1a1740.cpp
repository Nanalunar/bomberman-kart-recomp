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

// Function: sub_001A1740
// Address: 0x1a1740 - 0x1a1770
void sub_001A1740_0x1a1740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1740_0x1a1740");
#endif

    switch (ctx->pc) {
        case 0x1a1750u: goto label_1a1750;
        case 0x1a175cu: goto label_1a175c;
        default: break;
    }

    ctx->pc = 0x1a1740u;

    // 0x1a1740: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a1740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a1744: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a1744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a1748: 0xc051e78  jal         func_1479E0
    ctx->pc = 0x1A1748u;
    SET_GPR_U32(ctx, 31, 0x1A1750u);
    ctx->pc = 0x1A174Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1748u;
    // 0x1a174c: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1479E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1479E0u, 0x1A1748u, 0x1A1750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1750u;
label_1a1750:
    // 0x1a1750: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a1750u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a1754: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A1754u;
    SET_GPR_U32(ctx, 31, 0x1A175Cu);
    ctx->pc = 0x1A1758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1754u;
    // 0x1a1758: 0x24841770  addiu       $a0, $a0, 0x1770 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A1754u, 0x1A175Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A175Cu;
label_1a175c:
    // 0x1a175c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a175cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1760: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a1760u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1764: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1764u;
        // 0x1a1768: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A176Cu;
    // 0x1a176c: 0x0  nop
    ctx->pc = 0x1a176cu;
    // NOP
    ctx->pc = 0x1a1770u;
}
