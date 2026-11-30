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

// Function: sub_001A03E0
// Address: 0x1a03e0 - 0x1a0420
void sub_001A03E0_0x1a03e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A03E0_0x1a03e0");
#endif

    switch (ctx->pc) {
        case 0x1a03f8u: goto label_1a03f8;
        case 0x1a0404u: goto label_1a0404;
        case 0x1a040cu: goto label_1a040c;
        default: break;
    }

    ctx->pc = 0x1a03e0u;

    // 0x1a03e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a03e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a03e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a03e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a03e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a03e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a03ec: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1a03ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a03f0: 0xc048034  jal         func_1200D0
    ctx->pc = 0x1A03F0u;
    SET_GPR_U32(ctx, 31, 0x1A03F8u);
    ctx->pc = 0x1A03F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A03F0u;
    // 0x1a03f4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200D0u, 0x1A03F0u, 0x1A03F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A03F8u;
label_1a03f8:
    // 0x1a03f8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1a03f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1a03fc: 0xc048034  jal         func_1200D0
    ctx->pc = 0x1A03FCu;
    SET_GPR_U32(ctx, 31, 0x1A0404u);
    ctx->pc = 0x1A0400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A03FCu;
    // 0x1a0400: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200D0u, 0x1A03FCu, 0x1A0404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0404u;
label_1a0404:
    // 0x1a0404: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1A0404u;
    SET_GPR_U32(ctx, 31, 0x1A040Cu);
    ctx->pc = 0x1A0408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0404u;
    // 0x1a0408: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1A0404u, 0x1A040Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A040Cu;
label_1a040c:
    // 0x1a040c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a040cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a0410: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a0410u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0414: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a0414u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0418: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A041Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0418u;
        // 0x1a041c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0420u;
}
