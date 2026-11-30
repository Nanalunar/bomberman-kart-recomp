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

// Function: sub_0019A9B0
// Address: 0x19a9b0 - 0x19aa00
void sub_0019A9B0_0x19a9b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019A9B0_0x19a9b0");
#endif

    switch (ctx->pc) {
        case 0x19a9c8u: goto label_19a9c8;
        case 0x19a9d8u: goto label_19a9d8;
        case 0x19a9e0u: goto label_19a9e0;
        case 0x19a9e8u: goto label_19a9e8;
        default: break;
    }

    ctx->pc = 0x19a9b0u;

    // 0x19a9b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19a9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19a9b4: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x19a9b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x19a9b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19a9b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19a9bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19a9bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19a9c0: 0xc050f84  jal         func_143E10
    ctx->pc = 0x19A9C0u;
    SET_GPR_U32(ctx, 31, 0x19A9C8u);
    ctx->pc = 0x19A9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A9C0u;
    // 0x19a9c4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x19A9C0u, 0x19A9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A9C8u;
label_19a9c8:
    // 0x19a9c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19A9C8u;
    {
        const bool branch_taken_0x19a9c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A9C8u;
        // 0x19a9cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a9c8) {
            ctx->pc = 0x19A9E0u;
            goto label_19a9e0;
        }
    }
    ctx->pc = 0x19A9D0u;
    // 0x19a9d0: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x19A9D0u;
    SET_GPR_U32(ctx, 31, 0x19A9D8u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x19A9D0u, 0x19A9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A9D8u;
label_19a9d8:
    // 0x19a9d8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x19A9D8u;
    {
        const bool branch_taken_0x19a9d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A9D8u;
        // 0x19a9dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a9d8) {
            ctx->pc = 0x19A9E8u;
            goto label_19a9e8;
        }
    }
    ctx->pc = 0x19A9E0u;
label_19a9e0:
    // 0x19a9e0: 0xc066ae0  jal         func_19AB80
    ctx->pc = 0x19A9E0u;
    SET_GPR_U32(ctx, 31, 0x19A9E8u);
    ctx->pc = 0x19AB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AB80u, 0x19A9E0u, 0x19A9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A9E8u;
label_19a9e8:
    // 0x19a9e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19a9e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19a9ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19a9ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19a9f0: 0x3e00008  jr          $ra
    ctx->pc = 0x19A9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A9F0u;
        // 0x19a9f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A9F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A9F8u;
    // 0x19a9f8: 0x0  nop
    ctx->pc = 0x19a9f8u;
    // NOP
    // 0x19a9fc: 0x0  nop
    ctx->pc = 0x19a9fcu;
    // NOP
    ctx->pc = 0x19aa00u;
}
