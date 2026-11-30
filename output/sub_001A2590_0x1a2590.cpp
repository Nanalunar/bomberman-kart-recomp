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

// Function: sub_001A2590
// Address: 0x1a2590 - 0x1a2600
void sub_001A2590_0x1a2590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A2590_0x1a2590");
#endif

    switch (ctx->pc) {
        case 0x1a25a8u: goto label_1a25a8;
        case 0x1a25b0u: goto label_1a25b0;
        case 0x1a25b8u: goto label_1a25b8;
        case 0x1a25c0u: goto label_1a25c0;
        case 0x1a25d8u: goto label_1a25d8;
        case 0x1a25e0u: goto label_1a25e0;
        default: break;
    }

    ctx->pc = 0x1a2590u;

    // 0x1a2590: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a2590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a2594: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a2594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a2598: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a2598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a259c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1a259cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a25a0: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1A25A0u;
    SET_GPR_U32(ctx, 31, 0x1A25A8u);
    ctx->pc = 0x1A25A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A25A0u;
    // 0x1a25a4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1A25A0u, 0x1A25A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A25A8u;
label_1a25a8:
    // 0x1a25a8: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1A25A8u;
    SET_GPR_U32(ctx, 31, 0x1A25B0u);
    ctx->pc = 0x1A25ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A25A8u;
    // 0x1a25ac: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1A25A8u, 0x1A25B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A25B0u;
label_1a25b0:
    // 0x1a25b0: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1A25B0u;
    SET_GPR_U32(ctx, 31, 0x1A25B8u);
    ctx->pc = 0x1A25B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A25B0u;
    // 0x1a25b4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1A25B0u, 0x1A25B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A25B8u;
label_1a25b8:
    // 0x1a25b8: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1A25B8u;
    SET_GPR_U32(ctx, 31, 0x1A25C0u);
    ctx->pc = 0x1A25BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A25B8u;
    // 0x1a25bc: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1A25B8u, 0x1A25C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A25C0u;
label_1a25c0:
    // 0x1a25c0: 0x9202133f  lbu         $v0, 0x133F($s0)
    ctx->pc = 0x1a25c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4927)));
    // 0x1a25c4: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1a25c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a25c8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A25C8u;
    {
        const bool branch_taken_0x1a25c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a25c8) {
            ctx->pc = 0x1A25D8u;
            goto label_1a25d8;
        }
    }
    ctx->pc = 0x1A25D0u;
    // 0x1a25d0: 0xc0687c0  jal         func_1A1F00
    ctx->pc = 0x1A25D0u;
    SET_GPR_U32(ctx, 31, 0x1A25D8u);
    ctx->pc = 0x1A25D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A25D0u;
    // 0x1a25d4: 0x86040020  lh          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1F00u, 0x1A25D0u, 0x1A25D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A25D8u;
label_1a25d8:
    // 0x1a25d8: 0xc068790  jal         func_1A1E40
    ctx->pc = 0x1A25D8u;
    SET_GPR_U32(ctx, 31, 0x1A25E0u);
    ctx->pc = 0x1A1E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1E40u, 0x1A25D8u, 0x1A25E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A25E0u;
label_1a25e0:
    // 0x1a25e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a25e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a25e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a25e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a25e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a25e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a25ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1A25ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A25F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A25ECu;
        // 0x1a25f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A25ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A25F4u;
    // 0x1a25f4: 0x0  nop
    ctx->pc = 0x1a25f4u;
    // NOP
    // 0x1a25f8: 0x0  nop
    ctx->pc = 0x1a25f8u;
    // NOP
    // 0x1a25fc: 0x0  nop
    ctx->pc = 0x1a25fcu;
    // NOP
    ctx->pc = 0x1a2600u;
}
