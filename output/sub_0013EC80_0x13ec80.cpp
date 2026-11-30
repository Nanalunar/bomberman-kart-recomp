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

// Function: sub_0013EC80
// Address: 0x13ec80 - 0x13ecb0
void sub_0013EC80_0x13ec80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013EC80_0x13ec80");
#endif

    switch (ctx->pc) {
        case 0x13ec94u: goto label_13ec94;
        case 0x13eca0u: goto label_13eca0;
        default: break;
    }

    ctx->pc = 0x13ec80u;

    // 0x13ec80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13ec80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13ec84: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13ec84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13ec88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13ec88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13ec8c: 0xc0500b4  jal         func_1402D0
    ctx->pc = 0x13EC8Cu;
    SET_GPR_U32(ctx, 31, 0x13EC94u);
    ctx->pc = 0x13EC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EC8Cu;
    // 0x13ec90: 0x2484eb60  addiu       $a0, $a0, -0x14A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1402D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1402D0u, 0x13EC8Cu, 0x13EC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EC94u;
label_13ec94:
    // 0x13ec94: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x13ec94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x13ec98: 0xc051008  jal         func_144020
    ctx->pc = 0x13EC98u;
    SET_GPR_U32(ctx, 31, 0x13ECA0u);
    ctx->pc = 0x13EC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EC98u;
    // 0x13ec9c: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x13EC98u, 0x13ECA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ECA0u;
label_13eca0:
    // 0x13eca0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13eca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13eca4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13eca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13eca8: 0x3e00008  jr          $ra
    ctx->pc = 0x13ECA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13ECACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ECA8u;
        // 0x13ecac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13ECA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13ECB0u;
}
