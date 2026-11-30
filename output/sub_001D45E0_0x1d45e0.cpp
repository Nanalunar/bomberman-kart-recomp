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

// Function: sub_001D45E0
// Address: 0x1d45e0 - 0x1d4620
void sub_001D45E0_0x1d45e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D45E0_0x1d45e0");
#endif

    switch (ctx->pc) {
        case 0x1d45fcu: goto label_1d45fc;
        default: break;
    }

    ctx->pc = 0x1d45e0u;

    // 0x1d45e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d45e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d45e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d45e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d45e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d45e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d45ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d45ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d45f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d45f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d45f4: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D45F4u;
    SET_GPR_U32(ctx, 31, 0x1D45FCu);
    ctx->pc = 0x1D45F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D45F4u;
    // 0x1d45f8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D45F4u, 0x1D45FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D45FCu;
label_1d45fc:
    // 0x1d45fc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D45FCu;
    {
        const bool branch_taken_0x1d45fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D45FCu;
        // 0x1d4600: 0x111880  sll         $v1, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d45fc) {
            ctx->pc = 0x1D460Cu;
            goto label_1d460c;
        }
    }
    ctx->pc = 0x1D4604u;
    // 0x1d4604: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1d4604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d4608: 0xac7002a4  sw          $s0, 0x2A4($v1)
    ctx->pc = 0x1d4608u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 676), GPR_U32(ctx, 16));
label_1d460c:
    // 0x1d460c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d460cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d4610: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d4610u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d4614: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d4614u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d4618: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D461Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4618u;
        // 0x1d461c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4620u;
}
