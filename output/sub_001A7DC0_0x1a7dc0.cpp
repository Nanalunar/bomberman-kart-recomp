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

// Function: sub_001A7DC0
// Address: 0x1a7dc0 - 0x1a7e00
void sub_001A7DC0_0x1a7dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A7DC0_0x1a7dc0");
#endif

    switch (ctx->pc) {
        case 0x1a7dd0u: goto label_1a7dd0;
        case 0x1a7df4u: goto label_1a7df4;
        default: break;
    }

    ctx->pc = 0x1a7dc0u;

    // 0x1a7dc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a7dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a7dc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a7dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a7dc8: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1A7DC8u;
    SET_GPR_U32(ctx, 31, 0x1A7DD0u);
    ctx->pc = 0x1A7DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7DC8u;
    // 0x1a7dcc: 0x24040034  addiu       $a0, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1A7DC8u, 0x1A7DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7DD0u;
label_1a7dd0:
    // 0x1a7dd0: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a7dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a7dd4: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x1a7dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x1a7dd8: 0x24847c40  addiu       $a0, $a0, 0x7C40
    ctx->pc = 0x1a7dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31808));
    // 0x1a7ddc: 0x24a56850  addiu       $a1, $a1, 0x6850
    ctx->pc = 0x1a7ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26704));
    // 0x1a7de0: 0x24061160  addiu       $a2, $zero, 0x1160
    ctx->pc = 0x1a7de0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4448));
    // 0x1a7de4: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x1a7de4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1a7de8: 0x34088000  ori         $t0, $zero, 0x8000
    ctx->pc = 0x1a7de8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1a7dec: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1A7DECu;
    SET_GPR_U32(ctx, 31, 0x1A7DF4u);
    ctx->pc = 0x1A7DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7DECu;
    // 0x1a7df0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1A7DECu, 0x1A7DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7DF4u;
label_1a7df4:
    // 0x1a7df4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a7df4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a7df8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A7DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A7DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7DF8u;
        // 0x1a7dfc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A7DF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A7E00u;
}
