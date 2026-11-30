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

// Function: sub_001A1670
// Address: 0x1a1670 - 0x1a16b0
void sub_001A1670_0x1a1670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1670_0x1a1670");
#endif

    switch (ctx->pc) {
        case 0x1a1690u: goto label_1a1690;
        case 0x1a169cu: goto label_1a169c;
        default: break;
    }

    ctx->pc = 0x1a1670u;

    // 0x1a1670: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a1670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a1674: 0x24a8000c  addiu       $t0, $a1, 0xC
    ctx->pc = 0x1a1674u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x1a1678: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a1678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a167c: 0x8ca40018  lw          $a0, 0x18($a1)
    ctx->pc = 0x1a167cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x1a1680: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x1a1680u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a1684: 0x8ca5001c  lw          $a1, 0x1C($a1)
    ctx->pc = 0x1a1684u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x1a1688: 0xc067e70  jal         func_19F9C0
    ctx->pc = 0x1A1688u;
    SET_GPR_U32(ctx, 31, 0x1A1690u);
    ctx->pc = 0x1A168Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1688u;
    // 0x1a168c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F9C0u, 0x1A1688u, 0x1A1690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1690u;
label_1a1690:
    // 0x1a1690: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a1690u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a1694: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A1694u;
    SET_GPR_U32(ctx, 31, 0x1A169Cu);
    ctx->pc = 0x1A1698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1694u;
    // 0x1a1698: 0x248416b0  addiu       $a0, $a0, 0x16B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A1694u, 0x1A169Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A169Cu;
label_1a169c:
    // 0x1a169c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a169cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a16a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a16a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a16a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A16A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A16A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A16A4u;
        // 0x1a16a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A16A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A16ACu;
    // 0x1a16ac: 0x0  nop
    ctx->pc = 0x1a16acu;
    // NOP
    ctx->pc = 0x1a16b0u;
}
