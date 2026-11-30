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

// Function: sub_00126890
// Address: 0x126890 - 0x126900
void sub_00126890_0x126890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126890_0x126890");
#endif

    switch (ctx->pc) {
        case 0x1268b0u: goto label_1268b0;
        case 0x1268c8u: goto label_1268c8;
        case 0x1268d4u: goto label_1268d4;
        case 0x1268e0u: goto label_1268e0;
        case 0x1268e8u: goto label_1268e8;
        default: break;
    }

    ctx->pc = 0x126890u;

    // 0x126890: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x126890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x126894: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x126894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x126898: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x126898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12689c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12689cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1268a0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1268a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1268a4: 0x26050110  addiu       $a1, $s0, 0x110
    ctx->pc = 0x1268a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 272));
    // 0x1268a8: 0xc0462d0  jal         func_118B40
    ctx->pc = 0x1268A8u;
    SET_GPR_U32(ctx, 31, 0x1268B0u);
    ctx->pc = 0x1268ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1268A8u;
    // 0x1268ac: 0x260600f0  addiu       $a2, $s0, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118B40u, 0x1268A8u, 0x1268B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1268B0u;
label_1268b0:
    // 0x1268b0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1268b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1268b4: 0x26040110  addiu       $a0, $s0, 0x110
    ctx->pc = 0x1268b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 272));
    // 0x1268b8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1268b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1268bc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1268bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1268c0: 0xc04605c  jal         func_118170
    ctx->pc = 0x1268C0u;
    SET_GPR_U32(ctx, 31, 0x1268C8u);
    ctx->pc = 0x1268C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1268C0u;
    // 0x1268c4: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118170u, 0x1268C0u, 0x1268C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1268C8u;
label_1268c8:
    // 0x1268c8: 0x26040110  addiu       $a0, $s0, 0x110
    ctx->pc = 0x1268c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 272));
    // 0x1268cc: 0xc046144  jal         func_118510
    ctx->pc = 0x1268CCu;
    SET_GPR_U32(ctx, 31, 0x1268D4u);
    ctx->pc = 0x1268D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1268CCu;
    // 0x1268d0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118510u, 0x1268CCu, 0x1268D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1268D4u;
label_1268d4:
    // 0x1268d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1268d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1268d8: 0xc0461e0  jal         func_118780
    ctx->pc = 0x1268D8u;
    SET_GPR_U32(ctx, 31, 0x1268E0u);
    ctx->pc = 0x1268DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1268D8u;
    // 0x1268dc: 0x26050110  addiu       $a1, $s0, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118780u, 0x1268D8u, 0x1268E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1268E0u;
label_1268e0:
    // 0x1268e0: 0xc046112  jal         func_118448
    ctx->pc = 0x1268E0u;
    SET_GPR_U32(ctx, 31, 0x1268E8u);
    ctx->pc = 0x1268E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1268E0u;
    // 0x1268e4: 0x260400f0  addiu       $a0, $s0, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1268E0u, 0x1268E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1268E8u;
label_1268e8:
    // 0x1268e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1268e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1268ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1268ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1268f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1268F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1268F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1268F0u;
        // 0x1268f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1268F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1268F8u;
    // 0x1268f8: 0x0  nop
    ctx->pc = 0x1268f8u;
    // NOP
    // 0x1268fc: 0x0  nop
    ctx->pc = 0x1268fcu;
    // NOP
    ctx->pc = 0x126900u;
}
