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

// Function: sub_001D49C0
// Address: 0x1d49c0 - 0x1d4a10
void sub_001D49C0_0x1d49c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D49C0_0x1d49c0");
#endif

    switch (ctx->pc) {
        case 0x1d49d4u: goto label_1d49d4;
        case 0x1d49e4u: goto label_1d49e4;
        default: break;
    }

    ctx->pc = 0x1d49c0u;

    // 0x1d49c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d49c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d49c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d49c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d49c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d49c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d49cc: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D49CCu;
    SET_GPR_U32(ctx, 31, 0x1D49D4u);
    ctx->pc = 0x1D49D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D49CCu;
    // 0x1d49d0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D49CCu, 0x1D49D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D49D4u;
label_1d49d4:
    // 0x1d49d4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D49D4u;
    {
        const bool branch_taken_0x1d49d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d49d4) {
            ctx->pc = 0x1D49E4u;
            goto label_1d49e4;
        }
    }
    ctx->pc = 0x1D49DCu;
    // 0x1d49dc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D49DCu;
    {
        const bool branch_taken_0x1d49dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D49E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D49DCu;
        // 0x1d49e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d49dc) {
            ctx->pc = 0x1D49F4u;
            goto label_1d49f4;
        }
    }
    ctx->pc = 0x1D49E4u;
label_1d49e4:
    // 0x1d49e4: 0x78430200  lq          $v1, 0x200($v0)
    ctx->pc = 0x1d49e4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 512)));
    // 0x1d49e8: 0x7e030000  sq          $v1, 0x0($s0)
    ctx->pc = 0x1d49e8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 3));
    // 0x1d49ec: 0x904201f9  lbu         $v0, 0x1F9($v0)
    ctx->pc = 0x1d49ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 505)));
    // 0x1d49f0: 0x0  nop
    ctx->pc = 0x1d49f0u;
    // NOP
label_1d49f4:
    // 0x1d49f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d49f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d49f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d49f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d49fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1D49FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D49FCu;
        // 0x1d4a00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D49FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4A04u;
    // 0x1d4a04: 0x0  nop
    ctx->pc = 0x1d4a04u;
    // NOP
    // 0x1d4a08: 0x0  nop
    ctx->pc = 0x1d4a08u;
    // NOP
    // 0x1d4a0c: 0x0  nop
    ctx->pc = 0x1d4a0cu;
    // NOP
    ctx->pc = 0x1d4a10u;
}
