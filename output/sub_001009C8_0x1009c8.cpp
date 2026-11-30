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

// Function: sub_001009C8
// Address: 0x1009c8 - 0x100a08
void sub_001009C8_0x1009c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001009C8_0x1009c8");
#endif

    switch (ctx->pc) {
        case 0x1009e0u: goto label_1009e0;
        case 0x1009ecu: goto label_1009ec;
        default: break;
    }

    ctx->pc = 0x1009c8u;

    // 0x1009c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1009c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1009cc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1009ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1009d0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1009d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1009d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1009d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1009d8: 0xc0407f0  jal         func_101FC0
    ctx->pc = 0x1009D8u;
    SET_GPR_U32(ctx, 31, 0x1009E0u);
    ctx->pc = 0x1009DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1009D8u;
    // 0x1009dc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101FC0u, 0x1009D8u, 0x1009E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1009E0u;
label_1009e0:
    // 0x1009e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1009e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1009e4: 0xc0407f8  jal         func_101FE0
    ctx->pc = 0x1009E4u;
    SET_GPR_U32(ctx, 31, 0x1009ECu);
    ctx->pc = 0x1009E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1009E4u;
    // 0x1009e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101FE0u, 0x1009E4u, 0x1009ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1009ECu;
label_1009ec:
    // 0x1009ec: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1009ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1009f0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1009f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1009f4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1009f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1009f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1009f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1009fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1009FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x100A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1009FCu;
        // 0x100a00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1009FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x100A04u;
    // 0x100a04: 0x0  nop
    ctx->pc = 0x100a04u;
    // NOP
    ctx->pc = 0x100a08u;
}
