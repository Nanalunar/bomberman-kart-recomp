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

// Function: sub_00197870
// Address: 0x197870 - 0x1978c0
void sub_00197870_0x197870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197870_0x197870");
#endif

    switch (ctx->pc) {
        case 0x197888u: goto label_197888;
        case 0x197898u: goto label_197898;
        case 0x1978a0u: goto label_1978a0;
        case 0x1978a8u: goto label_1978a8;
        default: break;
    }

    ctx->pc = 0x197870u;

    // 0x197870: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x197870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x197874: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x197874u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x197878: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x197878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19787c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19787cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x197880: 0xc050f84  jal         func_143E10
    ctx->pc = 0x197880u;
    SET_GPR_U32(ctx, 31, 0x197888u);
    ctx->pc = 0x197884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197880u;
    // 0x197884: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x197880u, 0x197888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197888u;
label_197888:
    // 0x197888: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x197888u;
    {
        const bool branch_taken_0x197888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19788Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197888u;
        // 0x19788c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197888) {
            ctx->pc = 0x1978A0u;
            goto label_1978a0;
        }
    }
    ctx->pc = 0x197890u;
    // 0x197890: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x197890u;
    SET_GPR_U32(ctx, 31, 0x197898u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x197890u, 0x197898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197898u;
label_197898:
    // 0x197898: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x197898u;
    {
        const bool branch_taken_0x197898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19789Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197898u;
        // 0x19789c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197898) {
            ctx->pc = 0x1978A8u;
            goto label_1978a8;
        }
    }
    ctx->pc = 0x1978A0u;
label_1978a0:
    // 0x1978a0: 0xc065e40  jal         func_197900
    ctx->pc = 0x1978A0u;
    SET_GPR_U32(ctx, 31, 0x1978A8u);
    ctx->pc = 0x197900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197900u, 0x1978A0u, 0x1978A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1978A8u;
label_1978a8:
    // 0x1978a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1978a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1978ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1978acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1978b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1978B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1978B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1978B0u;
        // 0x1978b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1978B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1978B8u;
    // 0x1978b8: 0x0  nop
    ctx->pc = 0x1978b8u;
    // NOP
    // 0x1978bc: 0x0  nop
    ctx->pc = 0x1978bcu;
    // NOP
    ctx->pc = 0x1978c0u;
}
