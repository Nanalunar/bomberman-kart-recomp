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

// Function: sub_001A1CC0
// Address: 0x1a1cc0 - 0x1a1d00
void sub_001A1CC0_0x1a1cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1CC0_0x1a1cc0");
#endif

    switch (ctx->pc) {
        case 0x1a1cdcu: goto label_1a1cdc;
        case 0x1a1ce4u: goto label_1a1ce4;
        case 0x1a1cf0u: goto label_1a1cf0;
        default: break;
    }

    ctx->pc = 0x1a1cc0u;

    // 0x1a1cc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a1cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a1cc4: 0x24a60004  addiu       $a2, $a1, 0x4
    ctx->pc = 0x1a1cc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1a1cc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a1cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a1ccc: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1a1cccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a1cd0: 0x8ca50008  lw          $a1, 0x8($a1)
    ctx->pc = 0x1a1cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1a1cd4: 0xc0580fc  jal         func_1603F0
    ctx->pc = 0x1A1CD4u;
    SET_GPR_U32(ctx, 31, 0x1A1CDCu);
    ctx->pc = 0x1A1CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1CD4u;
    // 0x1a1cd8: 0x240702d1  addiu       $a3, $zero, 0x2D1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 721));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1603F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1603F0u, 0x1A1CD4u, 0x1A1CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1CDCu;
label_1a1cdc:
    // 0x1a1cdc: 0xc04fdb8  jal         func_13F6E0
    ctx->pc = 0x1A1CDCu;
    SET_GPR_U32(ctx, 31, 0x1A1CE4u);
    ctx->pc = 0x13F6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F6E0u, 0x1A1CDCu, 0x1A1CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1CE4u;
label_1a1ce4:
    // 0x1a1ce4: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a1ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a1ce8: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A1CE8u;
    SET_GPR_U32(ctx, 31, 0x1A1CF0u);
    ctx->pc = 0x1A1CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1CE8u;
    // 0x1a1cec: 0x24841d00  addiu       $a0, $a0, 0x1D00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A1CE8u, 0x1A1CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1CF0u;
label_1a1cf0:
    // 0x1a1cf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a1cf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1cf4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a1cf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1cf8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1CF8u;
        // 0x1a1cfc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1D00u;
}
