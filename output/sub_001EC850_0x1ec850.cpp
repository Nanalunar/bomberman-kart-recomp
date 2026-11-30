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

// Function: sub_001EC850
// Address: 0x1ec850 - 0x1ec8a0
void sub_001EC850_0x1ec850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EC850_0x1ec850");
#endif

    switch (ctx->pc) {
        case 0x1ec86cu: goto label_1ec86c;
        case 0x1ec888u: goto label_1ec888;
        default: break;
    }

    ctx->pc = 0x1ec850u;

    // 0x1ec850: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ec850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ec854: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1ec854u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1ec858: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ec858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ec85c: 0x2484c8a0  addiu       $a0, $a0, -0x3760
    ctx->pc = 0x1ec85cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953120));
    // 0x1ec860: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ec860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ec864: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1EC864u;
    SET_GPR_U32(ctx, 31, 0x1EC86Cu);
    ctx->pc = 0x1EC868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC864u;
    // 0x1ec868: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1EC864u, 0x1EC86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC86Cu;
label_1ec86c:
    // 0x1ec86c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ec86cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec870: 0x26060290  addiu       $a2, $s0, 0x290
    ctx->pc = 0x1ec870u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1ec874: 0x24050077  addiu       $a1, $zero, 0x77
    ctx->pc = 0x1ec874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    // 0x1ec878: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x1ec878u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1ec87c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1ec87cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ec880: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1EC880u;
    SET_GPR_U32(ctx, 31, 0x1EC888u);
    ctx->pc = 0x1EC884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC880u;
    // 0x1ec884: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1EC880u, 0x1EC888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC888u;
label_1ec888:
    // 0x1ec888: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ec888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ec88c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ec88cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec890: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ec890u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ec894: 0x3e00008  jr          $ra
    ctx->pc = 0x1EC894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EC898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC894u;
        // 0x1ec898: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EC89Cu;
    // 0x1ec89c: 0x0  nop
    ctx->pc = 0x1ec89cu;
    // NOP
    ctx->pc = 0x1ec8a0u;
}
