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

// Function: sub_001F2550
// Address: 0x1f2550 - 0x1f2590
void sub_001F2550_0x1f2550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F2550_0x1f2550");
#endif

    switch (ctx->pc) {
        case 0x1f256cu: goto label_1f256c;
        case 0x1f2574u: goto label_1f2574;
        default: break;
    }

    ctx->pc = 0x1f2550u;

    // 0x1f2550: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f2550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f2554: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1f2554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f2558: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f2558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f255c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f255cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f2560: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1f2560u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2564: 0xc051008  jal         func_144020
    ctx->pc = 0x1F2564u;
    SET_GPR_U32(ctx, 31, 0x1F256Cu);
    ctx->pc = 0x1F2568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2564u;
    // 0x1f2568: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x1F2564u, 0x1F256Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F256Cu;
label_1f256c:
    // 0x1f256c: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x1F256Cu;
    SET_GPR_U32(ctx, 31, 0x1F2574u);
    ctx->pc = 0x1F2570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F256Cu;
    // 0x1f2570: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x1F256Cu, 0x1F2574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2574u;
label_1f2574:
    // 0x1f2574: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f2574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f2578: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f2578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f257c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f257cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f2580: 0x3e00008  jr          $ra
    ctx->pc = 0x1F2580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F2584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2580u;
        // 0x1f2584: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2588u;
    // 0x1f2588: 0x0  nop
    ctx->pc = 0x1f2588u;
    // NOP
    // 0x1f258c: 0x0  nop
    ctx->pc = 0x1f258cu;
    // NOP
    ctx->pc = 0x1f2590u;
}
