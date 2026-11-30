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

// Function: sub_001B59B0
// Address: 0x1b59b0 - 0x1b5a10
void sub_001B59B0_0x1b59b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B59B0_0x1b59b0");
#endif

    switch (ctx->pc) {
        case 0x1b59d0u: goto label_1b59d0;
        case 0x1b59e0u: goto label_1b59e0;
        case 0x1b59e8u: goto label_1b59e8;
        default: break;
    }

    ctx->pc = 0x1b59b0u;

    // 0x1b59b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b59b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b59b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b59b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b59b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b59b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b59bc: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x1b59bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1b59c0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B59C0u;
    {
        const bool branch_taken_0x1b59c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B59C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B59C0u;
        // 0x1b59c4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b59c0) {
            ctx->pc = 0x1B59E0u;
            goto label_1b59e0;
        }
    }
    ctx->pc = 0x1B59C8u;
    // 0x1b59c8: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1B59C8u;
    SET_GPR_U32(ctx, 31, 0x1B59D0u);
    ctx->pc = 0x1B59CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B59C8u;
    // 0x1b59cc: 0x24040069  addiu       $a0, $zero, 0x69 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1B59C8u, 0x1B59D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B59D0u;
label_1b59d0:
    // 0x1b59d0: 0xae020074  sw          $v0, 0x74($s0)
    ctx->pc = 0x1b59d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
    // 0x1b59d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b59d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b59d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B59D8u;
    {
        const bool branch_taken_0x1b59d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B59DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B59D8u;
        // 0x1b59dc: 0xae030014  sw          $v1, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b59d8) {
            ctx->pc = 0x1B59ECu;
            goto label_1b59ec;
        }
    }
    ctx->pc = 0x1B59E0u;
label_1b59e0:
    // 0x1b59e0: 0xc0505ac  jal         func_1416B0
    ctx->pc = 0x1B59E0u;
    SET_GPR_U32(ctx, 31, 0x1B59E8u);
    ctx->pc = 0x1B59E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B59E0u;
    // 0x1b59e4: 0x8e040074  lw          $a0, 0x74($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1416B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1416B0u, 0x1B59E0u, 0x1B59E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B59E8u;
label_1b59e8:
    // 0x1b59e8: 0xae020074  sw          $v0, 0x74($s0)
    ctx->pc = 0x1b59e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
label_1b59ec:
    // 0x1b59ec: 0x8e030074  lw          $v1, 0x74($s0)
    ctx->pc = 0x1b59ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x1b59f0: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B59F0u;
    {
        const bool branch_taken_0x1b59f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b59f0) {
            ctx->pc = 0x1B59FCu;
            goto label_1b59fc;
        }
    }
    ctx->pc = 0x1B59F8u;
    // 0x1b59f8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x1b59f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_1b59fc:
    // 0x1b59fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b59fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b5a00: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b5a00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5a04: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5A04u;
        // 0x1b5a08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5A04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5A0Cu;
    // 0x1b5a0c: 0x0  nop
    ctx->pc = 0x1b5a0cu;
    // NOP
    ctx->pc = 0x1b5a10u;
}
