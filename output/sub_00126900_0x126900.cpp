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

// Function: sub_00126900
// Address: 0x126900 - 0x126940
void sub_00126900_0x126900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126900_0x126900");
#endif

    switch (ctx->pc) {
        case 0x126920u: goto label_126920;
        case 0x126928u: goto label_126928;
        default: break;
    }

    ctx->pc = 0x126900u;

    // 0x126900: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x126900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x126904: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x126904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x126908: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x126908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12690c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12690cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126910: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x126910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x126914: 0x260600e0  addiu       $a2, $s0, 0xE0
    ctx->pc = 0x126914u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
    // 0x126918: 0xc04604a  jal         func_118128
    ctx->pc = 0x126918u;
    SET_GPR_U32(ctx, 31, 0x126920u);
    ctx->pc = 0x12691Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126918u;
    // 0x12691c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x126918u, 0x126920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126920u;
label_126920:
    // 0x126920: 0xc046112  jal         func_118448
    ctx->pc = 0x126920u;
    SET_GPR_U32(ctx, 31, 0x126928u);
    ctx->pc = 0x126924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126920u;
    // 0x126924: 0x260400e0  addiu       $a0, $s0, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x126920u, 0x126928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126928u;
label_126928:
    // 0x126928: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x126928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12692c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12692cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x126930: 0x3e00008  jr          $ra
    ctx->pc = 0x126930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126930u;
        // 0x126934: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126938u;
    // 0x126938: 0x0  nop
    ctx->pc = 0x126938u;
    // NOP
    // 0x12693c: 0x0  nop
    ctx->pc = 0x12693cu;
    // NOP
    ctx->pc = 0x126940u;
}
