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

// Function: sub_00126380
// Address: 0x126380 - 0x1263d0
void sub_00126380_0x126380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126380_0x126380");
#endif

    switch (ctx->pc) {
        case 0x126398u: goto label_126398;
        case 0x1263a0u: goto label_1263a0;
        case 0x1263a8u: goto label_1263a8;
        case 0x1263b0u: goto label_1263b0;
        case 0x1263b8u: goto label_1263b8;
        case 0x1263c0u: goto label_1263c0;
        default: break;
    }

    ctx->pc = 0x126380u;

    // 0x126380: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x126380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x126384: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x126384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x126388: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x126388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12638c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12638cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126390: 0xc046112  jal         func_118448
    ctx->pc = 0x126390u;
    SET_GPR_U32(ctx, 31, 0x126398u);
    ctx->pc = 0x126394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126390u;
    // 0x126394: 0x26040080  addiu       $a0, $s0, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x126390u, 0x126398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126398u;
label_126398:
    // 0x126398: 0xc046112  jal         func_118448
    ctx->pc = 0x126398u;
    SET_GPR_U32(ctx, 31, 0x1263A0u);
    ctx->pc = 0x12639Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126398u;
    // 0x12639c: 0x26040090  addiu       $a0, $s0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x126398u, 0x1263A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1263A0u;
label_1263a0:
    // 0x1263a0: 0xc046112  jal         func_118448
    ctx->pc = 0x1263A0u;
    SET_GPR_U32(ctx, 31, 0x1263A8u);
    ctx->pc = 0x1263A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1263A0u;
    // 0x1263a4: 0x260400a0  addiu       $a0, $s0, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1263A0u, 0x1263A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1263A8u;
label_1263a8:
    // 0x1263a8: 0xc046112  jal         func_118448
    ctx->pc = 0x1263A8u;
    SET_GPR_U32(ctx, 31, 0x1263B0u);
    ctx->pc = 0x1263ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1263A8u;
    // 0x1263ac: 0x260400b0  addiu       $a0, $s0, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1263A8u, 0x1263B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1263B0u;
label_1263b0:
    // 0x1263b0: 0xc046112  jal         func_118448
    ctx->pc = 0x1263B0u;
    SET_GPR_U32(ctx, 31, 0x1263B8u);
    ctx->pc = 0x1263B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1263B0u;
    // 0x1263b4: 0x260400c0  addiu       $a0, $s0, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1263B0u, 0x1263B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1263B8u;
label_1263b8:
    // 0x1263b8: 0xc046112  jal         func_118448
    ctx->pc = 0x1263B8u;
    SET_GPR_U32(ctx, 31, 0x1263C0u);
    ctx->pc = 0x1263BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1263B8u;
    // 0x1263bc: 0x260400d0  addiu       $a0, $s0, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1263B8u, 0x1263C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1263C0u;
label_1263c0:
    // 0x1263c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1263c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1263c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1263c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1263c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1263C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1263CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1263C8u;
        // 0x1263cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1263C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1263D0u;
}
