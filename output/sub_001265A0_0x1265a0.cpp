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

// Function: sub_001265A0
// Address: 0x1265a0 - 0x126610
void sub_001265A0_0x1265a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001265A0_0x1265a0");
#endif

    switch (ctx->pc) {
        case 0x1265c0u: goto label_1265c0;
        case 0x1265d8u: goto label_1265d8;
        case 0x1265e4u: goto label_1265e4;
        case 0x1265f0u: goto label_1265f0;
        case 0x1265fcu: goto label_1265fc;
        default: break;
    }

    ctx->pc = 0x1265a0u;

    // 0x1265a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1265a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1265a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1265a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1265a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1265a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1265ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1265acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1265b0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1265b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1265b4: 0x26050110  addiu       $a1, $s0, 0x110
    ctx->pc = 0x1265b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 272));
    // 0x1265b8: 0xc0462d0  jal         func_118B40
    ctx->pc = 0x1265B8u;
    SET_GPR_U32(ctx, 31, 0x1265C0u);
    ctx->pc = 0x1265BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1265B8u;
    // 0x1265bc: 0x26060090  addiu       $a2, $s0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118B40u, 0x1265B8u, 0x1265C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1265C0u;
label_1265c0:
    // 0x1265c0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1265c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1265c4: 0x26040110  addiu       $a0, $s0, 0x110
    ctx->pc = 0x1265c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 272));
    // 0x1265c8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1265c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1265cc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1265ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1265d0: 0xc04605c  jal         func_118170
    ctx->pc = 0x1265D0u;
    SET_GPR_U32(ctx, 31, 0x1265D8u);
    ctx->pc = 0x1265D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1265D0u;
    // 0x1265d4: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118170u, 0x1265D0u, 0x1265D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1265D8u;
label_1265d8:
    // 0x1265d8: 0x26040110  addiu       $a0, $s0, 0x110
    ctx->pc = 0x1265d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 272));
    // 0x1265dc: 0xc046144  jal         func_118510
    ctx->pc = 0x1265DCu;
    SET_GPR_U32(ctx, 31, 0x1265E4u);
    ctx->pc = 0x1265E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1265DCu;
    // 0x1265e0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118510u, 0x1265DCu, 0x1265E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1265E4u;
label_1265e4:
    // 0x1265e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1265e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1265e8: 0xc0461e0  jal         func_118780
    ctx->pc = 0x1265E8u;
    SET_GPR_U32(ctx, 31, 0x1265F0u);
    ctx->pc = 0x1265ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1265E8u;
    // 0x1265ec: 0x26050110  addiu       $a1, $s0, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118780u, 0x1265E8u, 0x1265F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1265F0u;
label_1265f0:
    // 0x1265f0: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x1265f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x1265f4: 0xc045fea  jal         func_117FA8
    ctx->pc = 0x1265F4u;
    SET_GPR_U32(ctx, 31, 0x1265FCu);
    ctx->pc = 0x1265F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1265F4u;
    // 0x1265f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117FA8u, 0x1265F4u, 0x1265FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1265FCu;
label_1265fc:
    // 0x1265fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1265fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x126600: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x126600u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x126604: 0x3e00008  jr          $ra
    ctx->pc = 0x126604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126604u;
        // 0x126608: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12660Cu;
    // 0x12660c: 0x0  nop
    ctx->pc = 0x12660cu;
    // NOP
    ctx->pc = 0x126610u;
}
