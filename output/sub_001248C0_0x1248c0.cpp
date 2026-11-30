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

// Function: sub_001248C0
// Address: 0x1248c0 - 0x124900
void sub_001248C0_0x1248c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001248C0_0x1248c0");
#endif

    switch (ctx->pc) {
        case 0x1248dcu: goto label_1248dc;
        default: break;
    }

    ctx->pc = 0x1248c0u;

    // 0x1248c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1248c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1248c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1248c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1248c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1248c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1248cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1248ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1248d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1248d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1248d4: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1248D4u;
    SET_GPR_U32(ctx, 31, 0x1248DCu);
    ctx->pc = 0x1248D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1248D4u;
    // 0x1248d8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1248D4u, 0x1248DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1248DCu;
label_1248dc:
    // 0x1248dc: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x1248dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1248e0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1248e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1248e4: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x1248e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
    // 0x1248e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1248e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1248ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1248ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1248f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1248f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1248f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1248F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1248F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1248F4u;
        // 0x1248f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1248F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1248FCu;
    // 0x1248fc: 0x0  nop
    ctx->pc = 0x1248fcu;
    // NOP
    ctx->pc = 0x124900u;
}
