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

// Function: sub_001D4970
// Address: 0x1d4970 - 0x1d49c0
void sub_001D4970_0x1d4970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4970_0x1d4970");
#endif

    switch (ctx->pc) {
        case 0x1d498cu: goto label_1d498c;
        default: break;
    }

    ctx->pc = 0x1d4970u;

    // 0x1d4970: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d4970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d4974: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d4974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d4978: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d4978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d497c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d497cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d4980: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d4980u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4984: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D4984u;
    SET_GPR_U32(ctx, 31, 0x1D498Cu);
    ctx->pc = 0x1D4988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4984u;
    // 0x1d4988: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D4984u, 0x1D498Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D498Cu;
label_1d498c:
    // 0x1d498c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D498Cu;
    {
        const bool branch_taken_0x1d498c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d498c) {
            ctx->pc = 0x1D49A0u;
            goto label_1d49a0;
        }
    }
    ctx->pc = 0x1D4994u;
    // 0x1d4994: 0xa05001f9  sb          $s0, 0x1F9($v0)
    ctx->pc = 0x1d4994u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 505), (uint8_t)GPR_U32(ctx, 16));
    // 0x1d4998: 0x7a230000  lq          $v1, 0x0($s1)
    ctx->pc = 0x1d4998u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d499c: 0x7c430200  sq          $v1, 0x200($v0)
    ctx->pc = 0x1d499cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 512), GPR_VEC(ctx, 3));
label_1d49a0:
    // 0x1d49a0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d49a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d49a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d49a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d49a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d49a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d49ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1D49ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D49B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D49ACu;
        // 0x1d49b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D49ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D49B4u;
    // 0x1d49b4: 0x0  nop
    ctx->pc = 0x1d49b4u;
    // NOP
    // 0x1d49b8: 0x0  nop
    ctx->pc = 0x1d49b8u;
    // NOP
    // 0x1d49bc: 0x0  nop
    ctx->pc = 0x1d49bcu;
    // NOP
    ctx->pc = 0x1d49c0u;
}
