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

// Function: sub_001A1FC0
// Address: 0x1a1fc0 - 0x1a1ff0
void sub_001A1FC0_0x1a1fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1FC0_0x1a1fc0");
#endif

    switch (ctx->pc) {
        case 0x1a1fd0u: goto label_1a1fd0;
        case 0x1a1fe4u: goto label_1a1fe4;
        default: break;
    }

    ctx->pc = 0x1a1fc0u;

    // 0x1a1fc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a1fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a1fc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a1fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a1fc8: 0xc0570e0  jal         func_15C380
    ctx->pc = 0x1A1FC8u;
    SET_GPR_U32(ctx, 31, 0x1A1FD0u);
    ctx->pc = 0x1A1FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1FC8u;
    // 0x1a1fcc: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C380u, 0x1A1FC8u, 0x1A1FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1FD0u;
label_1a1fd0:
    // 0x1a1fd0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1a1fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a1fd4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1a1fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1a1fd8: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x1a1fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x1a1fdc: 0xc056ef0  jal         func_15BBC0
    ctx->pc = 0x1A1FDCu;
    SET_GPR_U32(ctx, 31, 0x1A1FE4u);
    ctx->pc = 0x1A1FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1FDCu;
    // 0x1a1fe0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15BBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BBC0u, 0x1A1FDCu, 0x1A1FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1FE4u;
label_1a1fe4:
    // 0x1a1fe4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a1fe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1fe8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1FE8u;
        // 0x1a1fec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1FF0u;
}
