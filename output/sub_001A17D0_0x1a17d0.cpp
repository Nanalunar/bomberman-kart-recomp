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

// Function: sub_001A17D0
// Address: 0x1a17d0 - 0x1a1810
void sub_001A17D0_0x1a17d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A17D0_0x1a17d0");
#endif

    switch (ctx->pc) {
        case 0x1a17f4u: goto label_1a17f4;
        case 0x1a1800u: goto label_1a1800;
        default: break;
    }

    ctx->pc = 0x1a17d0u;

    // 0x1a17d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a17d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a17d4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1a17d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1a17d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a17d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a17dc: 0x24a6000c  addiu       $a2, $a1, 0xC
    ctx->pc = 0x1a17dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x1a17e0: 0x8c220b10  lw          $v0, 0xB10($at)
    ctx->pc = 0x1a17e0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x260B10u));
    // 0x1a17e4: 0xaca2001c  sw          $v0, 0x1C($a1)
    ctx->pc = 0x1a17e4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 2));
    // 0x1a17e8: 0x8ca40018  lw          $a0, 0x18($a1)
    ctx->pc = 0x1a17e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x1a17ec: 0xc0682e4  jal         func_1A0B90
    ctx->pc = 0x1A17ECu;
    SET_GPR_U32(ctx, 31, 0x1A17F4u);
    ctx->pc = 0x1A17F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A17ECu;
    // 0x1a17f0: 0x8ca5001c  lw          $a1, 0x1C($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0B90u, 0x1A17ECu, 0x1A17F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A17F4u;
label_1a17f4:
    // 0x1a17f4: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a17f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a17f8: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A17F8u;
    SET_GPR_U32(ctx, 31, 0x1A1800u);
    ctx->pc = 0x1A17FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A17F8u;
    // 0x1a17fc: 0x24841810  addiu       $a0, $a0, 0x1810 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A17F8u, 0x1A1800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1800u;
label_1a1800:
    // 0x1a1800: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a1800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1804: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a1804u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1808: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A180Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1808u;
        // 0x1a180c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1810u;
}
