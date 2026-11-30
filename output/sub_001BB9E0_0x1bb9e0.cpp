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

// Function: sub_001BB9E0
// Address: 0x1bb9e0 - 0x1bba30
void sub_001BB9E0_0x1bb9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB9E0_0x1bb9e0");
#endif

    switch (ctx->pc) {
        case 0x1bba14u: goto label_1bba14;
        default: break;
    }

    ctx->pc = 0x1bb9e0u;

    // 0x1bb9e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bb9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1bb9e4: 0x3c05001c  lui         $a1, 0x1C
    ctx->pc = 0x1bb9e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28 << 16));
    // 0x1bb9e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bb9e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bb9ec: 0x24a5ba30  addiu       $a1, $a1, -0x45D0
    ctx->pc = 0x1bb9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949424));
    // 0x1bb9f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bb9f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bb9f4: 0x240631a0  addiu       $a2, $zero, 0x31A0
    ctx->pc = 0x1bb9f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12704));
    // 0x1bb9f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1bb9f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb9fc: 0x24070013  addiu       $a3, $zero, 0x13
    ctx->pc = 0x1bb9fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1bba00: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1bba00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1bba04: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x1bba04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bba08: 0x2484ba40  addiu       $a0, $a0, -0x45C0
    ctx->pc = 0x1bba08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949440));
    // 0x1bba0c: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1BBA0Cu;
    SET_GPR_U32(ctx, 31, 0x1BBA14u);
    ctx->pc = 0x1BBA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBA0Cu;
    // 0x1bba10: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1BBA0Cu, 0x1BBA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBA14u;
label_1bba14:
    // 0x1bba14: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BBA14u;
    {
        const bool branch_taken_0x1bba14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bba14) {
            ctx->pc = 0x1BBA20u;
            goto label_1bba20;
        }
    }
    ctx->pc = 0x1BBA1Cu;
    // 0x1bba1c: 0xac500a30  sw          $s0, 0xA30($v0)
    ctx->pc = 0x1bba1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2608), GPR_U32(ctx, 16));
label_1bba20:
    // 0x1bba20: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bba20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bba24: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bba24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bba28: 0x3e00008  jr          $ra
    ctx->pc = 0x1BBA28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BBA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBA28u;
        // 0x1bba2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BBA28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BBA30u;
}
