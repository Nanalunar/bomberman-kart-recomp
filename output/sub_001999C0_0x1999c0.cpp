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

// Function: sub_001999C0
// Address: 0x1999c0 - 0x199a10
void sub_001999C0_0x1999c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001999C0_0x1999c0");
#endif

    switch (ctx->pc) {
        case 0x1999d8u: goto label_1999d8;
        case 0x1999e8u: goto label_1999e8;
        case 0x1999f0u: goto label_1999f0;
        case 0x1999f8u: goto label_1999f8;
        default: break;
    }

    ctx->pc = 0x1999c0u;

    // 0x1999c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1999c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1999c4: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x1999c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1999c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1999c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1999cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1999ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1999d0: 0xc050f84  jal         func_143E10
    ctx->pc = 0x1999D0u;
    SET_GPR_U32(ctx, 31, 0x1999D8u);
    ctx->pc = 0x1999D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1999D0u;
    // 0x1999d4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x1999D0u, 0x1999D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1999D8u;
label_1999d8:
    // 0x1999d8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1999D8u;
    {
        const bool branch_taken_0x1999d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1999DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1999D8u;
        // 0x1999dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1999d8) {
            ctx->pc = 0x1999F0u;
            goto label_1999f0;
        }
    }
    ctx->pc = 0x1999E0u;
    // 0x1999e0: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1999E0u;
    SET_GPR_U32(ctx, 31, 0x1999E8u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1999E0u, 0x1999E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1999E8u;
label_1999e8:
    // 0x1999e8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1999E8u;
    {
        const bool branch_taken_0x1999e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1999ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1999E8u;
        // 0x1999ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1999e8) {
            ctx->pc = 0x1999F8u;
            goto label_1999f8;
        }
    }
    ctx->pc = 0x1999F0u;
label_1999f0:
    // 0x1999f0: 0xc0666e4  jal         func_199B90
    ctx->pc = 0x1999F0u;
    SET_GPR_U32(ctx, 31, 0x1999F8u);
    ctx->pc = 0x199B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199B90u, 0x1999F0u, 0x1999F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1999F8u;
label_1999f8:
    // 0x1999f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1999f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1999fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1999fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x199a00: 0x3e00008  jr          $ra
    ctx->pc = 0x199A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A00u;
        // 0x199a04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199A00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199A08u;
    // 0x199a08: 0x0  nop
    ctx->pc = 0x199a08u;
    // NOP
    // 0x199a0c: 0x0  nop
    ctx->pc = 0x199a0cu;
    // NOP
    ctx->pc = 0x199a10u;
}
