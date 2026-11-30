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

// Function: sub_001CD9C0
// Address: 0x1cd9c0 - 0x1cda10
void sub_001CD9C0_0x1cd9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD9C0_0x1cd9c0");
#endif

    switch (ctx->pc) {
        case 0x1cd9f4u: goto label_1cd9f4;
        default: break;
    }

    ctx->pc = 0x1cd9c0u;

    // 0x1cd9c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cd9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cd9c4: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x1cd9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x1cd9c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1cd9c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1cd9cc: 0x24a5da10  addiu       $a1, $a1, -0x25F0
    ctx->pc = 0x1cd9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957584));
    // 0x1cd9d0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cd9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cd9d4: 0x24060580  addiu       $a2, $zero, 0x580
    ctx->pc = 0x1cd9d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1408));
    // 0x1cd9d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1cd9d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd9dc: 0x24070012  addiu       $a3, $zero, 0x12
    ctx->pc = 0x1cd9dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1cd9e0: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1cd9e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1cd9e4: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x1cd9e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cd9e8: 0x2484da30  addiu       $a0, $a0, -0x25D0
    ctx->pc = 0x1cd9e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957616));
    // 0x1cd9ec: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1CD9ECu;
    SET_GPR_U32(ctx, 31, 0x1CD9F4u);
    ctx->pc = 0x1CD9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD9ECu;
    // 0x1cd9f0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1CD9ECu, 0x1CD9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD9F4u;
label_1cd9f4:
    // 0x1cd9f4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CD9F4u;
    {
        const bool branch_taken_0x1cd9f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd9f4) {
            ctx->pc = 0x1CDA00u;
            goto label_1cda00;
        }
    }
    ctx->pc = 0x1CD9FCu;
    // 0x1cd9fc: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x1cd9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
label_1cda00:
    // 0x1cda00: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1cda00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cda04: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cda04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cda08: 0x3e00008  jr          $ra
    ctx->pc = 0x1CDA08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CDA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDA08u;
        // 0x1cda0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDA08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CDA10u;
}
