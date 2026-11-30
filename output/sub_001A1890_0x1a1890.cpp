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

// Function: sub_001A1890
// Address: 0x1a1890 - 0x1a18d0
void sub_001A1890_0x1a1890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1890_0x1a1890");
#endif

    switch (ctx->pc) {
        case 0x1a18b4u: goto label_1a18b4;
        case 0x1a18c0u: goto label_1a18c0;
        default: break;
    }

    ctx->pc = 0x1a1890u;

    // 0x1a1890: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a1890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a1894: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1a1894u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1a1898: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a1898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a189c: 0x24a6000c  addiu       $a2, $a1, 0xC
    ctx->pc = 0x1a189cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x1a18a0: 0x8c220b10  lw          $v0, 0xB10($at)
    ctx->pc = 0x1a18a0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x260B10u));
    // 0x1a18a4: 0xaca2001c  sw          $v0, 0x1C($a1)
    ctx->pc = 0x1a18a4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 2));
    // 0x1a18a8: 0x8ca40018  lw          $a0, 0x18($a1)
    ctx->pc = 0x1a18a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x1a18ac: 0xc067e14  jal         func_19F850
    ctx->pc = 0x1A18ACu;
    SET_GPR_U32(ctx, 31, 0x1A18B4u);
    ctx->pc = 0x1A18B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A18ACu;
    // 0x1a18b0: 0x8ca5001c  lw          $a1, 0x1C($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F850u, 0x1A18ACu, 0x1A18B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A18B4u;
label_1a18b4:
    // 0x1a18b4: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a18b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a18b8: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A18B8u;
    SET_GPR_U32(ctx, 31, 0x1A18C0u);
    ctx->pc = 0x1A18BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A18B8u;
    // 0x1a18bc: 0x248418d0  addiu       $a0, $a0, 0x18D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A18B8u, 0x1A18C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A18C0u;
label_1a18c0:
    // 0x1a18c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a18c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a18c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a18c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a18c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A18C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A18CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A18C8u;
        // 0x1a18cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A18C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A18D0u;
}
