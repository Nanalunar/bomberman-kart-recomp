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

// Function: sub_0013E290
// Address: 0x13e290 - 0x13e300
void sub_0013E290_0x13e290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E290_0x13e290");
#endif

    switch (ctx->pc) {
        case 0x13e2a4u: goto label_13e2a4;
        case 0x13e2c8u: goto label_13e2c8;
        case 0x13e2d0u: goto label_13e2d0;
        case 0x13e2d8u: goto label_13e2d8;
        case 0x13e2e4u: goto label_13e2e4;
        default: break;
    }

    ctx->pc = 0x13e290u;

    // 0x13e290: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13e290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13e294: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13e294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13e298: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13e298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13e29c: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x13E29Cu;
    SET_GPR_U32(ctx, 31, 0x13E2A4u);
    ctx->pc = 0x13E2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E29Cu;
    // 0x13e2a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x13E29Cu, 0x13E2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E2A4u;
label_13e2a4:
    // 0x13e2a4: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x13E2A4u;
    {
        const bool branch_taken_0x13e2a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13e2a4) {
            ctx->pc = 0x13E2E4u;
            goto label_13e2e4;
        }
    }
    ctx->pc = 0x13E2ACu;
    // 0x13e2ac: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x13e2acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x13e2b0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x13E2B0u;
    {
        const bool branch_taken_0x13e2b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E2B0u;
        // 0x13e2b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e2b0) {
            ctx->pc = 0x13E2D0u;
            goto label_13e2d0;
        }
    }
    ctx->pc = 0x13E2B8u;
    // 0x13e2b8: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x13e2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x13e2bc: 0x2442e640  addiu       $v0, $v0, -0x19C0
    ctx->pc = 0x13e2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960704));
    // 0x13e2c0: 0xc055040  jal         func_154100
    ctx->pc = 0x13E2C0u;
    SET_GPR_U32(ctx, 31, 0x13E2C8u);
    ctx->pc = 0x13E2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E2C0u;
    // 0x13e2c4: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x154100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154100u, 0x13E2C0u, 0x13E2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E2C8u;
label_13e2c8:
    // 0x13e2c8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x13E2C8u;
    {
        const bool branch_taken_0x13e2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e2c8) {
            ctx->pc = 0x13E2D8u;
            goto label_13e2d8;
        }
    }
    ctx->pc = 0x13E2D0u;
label_13e2d0:
    // 0x13e2d0: 0xc04f7b8  jal         func_13DEE0
    ctx->pc = 0x13E2D0u;
    SET_GPR_U32(ctx, 31, 0x13E2D8u);
    ctx->pc = 0x13DEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DEE0u, 0x13E2D0u, 0x13E2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E2D8u;
label_13e2d8:
    // 0x13e2d8: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13e2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13e2dc: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x13E2DCu;
    SET_GPR_U32(ctx, 31, 0x13E2E4u);
    ctx->pc = 0x13E2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E2DCu;
    // 0x13e2e0: 0x2484de90  addiu       $a0, $a0, -0x2170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x13E2DCu, 0x13E2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E2E4u;
label_13e2e4:
    // 0x13e2e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13e2e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13e2e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13e2e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e2ec: 0x3e00008  jr          $ra
    ctx->pc = 0x13E2ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E2ECu;
        // 0x13e2f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E2ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E2F4u;
    // 0x13e2f4: 0x0  nop
    ctx->pc = 0x13e2f4u;
    // NOP
    // 0x13e2f8: 0x0  nop
    ctx->pc = 0x13e2f8u;
    // NOP
    // 0x13e2fc: 0x0  nop
    ctx->pc = 0x13e2fcu;
    // NOP
    ctx->pc = 0x13e300u;
}
