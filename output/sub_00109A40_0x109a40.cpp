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

// Function: sub_00109A40
// Address: 0x109a40 - 0x109a80
void sub_00109A40_0x109a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00109A40_0x109a40");
#endif

    switch (ctx->pc) {
        case 0x109a54u: goto label_109a54;
        case 0x109a60u: goto label_109a60;
        case 0x109a70u: goto label_109a70;
        default: break;
    }

    ctx->pc = 0x109a40u;

    // 0x109a40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x109a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x109a44: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x109a44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109a48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x109a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x109a4c: 0xc042606  jal         func_109818
    ctx->pc = 0x109A4Cu;
    SET_GPR_U32(ctx, 31, 0x109A54u);
    ctx->pc = 0x109A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109A4Cu;
    // 0x109a50: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109818u, 0x109A4Cu, 0x109A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109A54u;
label_109a54:
    // 0x109a54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x109a54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x109a58: 0x3e00008  jr          $ra
    ctx->pc = 0x109A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109A58u;
        // 0x109a5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109A60u;
label_109a60:
    // 0x109a60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x109a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x109a64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x109a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x109a68: 0xc042606  jal         func_109818
    ctx->pc = 0x109A68u;
    SET_GPR_U32(ctx, 31, 0x109A70u);
    ctx->pc = 0x109A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109A68u;
    // 0x109a6c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109818u, 0x109A68u, 0x109A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109A70u;
label_109a70:
    // 0x109a70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x109a70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x109a74: 0x3e00008  jr          $ra
    ctx->pc = 0x109A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109A74u;
        // 0x109a78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109A7Cu;
    // 0x109a7c: 0x0  nop
    ctx->pc = 0x109a7cu;
    // NOP
    ctx->pc = 0x109a80u;
}
