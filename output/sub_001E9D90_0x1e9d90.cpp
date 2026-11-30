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

// Function: sub_001E9D90
// Address: 0x1e9d90 - 0x1e9de0
void sub_001E9D90_0x1e9d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E9D90_0x1e9d90");
#endif

    switch (ctx->pc) {
        case 0x1e9db8u: goto label_1e9db8;
        default: break;
    }

    ctx->pc = 0x1e9d90u;

    // 0x1e9d90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e9d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e9d94: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1e9d94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1e9d98: 0x3c05001f  lui         $a1, 0x1F
    ctx->pc = 0x1e9d98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31 << 16));
    // 0x1e9d9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e9d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e9da0: 0x24849df0  addiu       $a0, $a0, -0x6210
    ctx->pc = 0x1e9da0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942192));
    // 0x1e9da4: 0x24a59de0  addiu       $a1, $a1, -0x6220
    ctx->pc = 0x1e9da4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942176));
    // 0x1e9da8: 0x240601f0  addiu       $a2, $zero, 0x1F0
    ctx->pc = 0x1e9da8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 496));
    // 0x1e9dac: 0x34078001  ori         $a3, $zero, 0x8001
    ctx->pc = 0x1e9dacu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x1e9db0: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x1E9DB0u;
    SET_GPR_U32(ctx, 31, 0x1E9DB8u);
    ctx->pc = 0x1E9DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9DB0u;
    // 0x1e9db4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x1E9DB0u, 0x1E9DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9DB8u;
label_1e9db8:
    // 0x1e9db8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E9DB8u;
    {
        const bool branch_taken_0x1e9db8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9db8) {
            ctx->pc = 0x1E9DCCu;
            goto label_1e9dcc;
        }
    }
    ctx->pc = 0x1E9DC0u;
    // 0x1e9dc0: 0xac40008c  sw          $zero, 0x8C($v0)
    ctx->pc = 0x1e9dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 140), GPR_U32(ctx, 0));
    // 0x1e9dc4: 0xac400090  sw          $zero, 0x90($v0)
    ctx->pc = 0x1e9dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 144), GPR_U32(ctx, 0));
    // 0x1e9dc8: 0xac400098  sw          $zero, 0x98($v0)
    ctx->pc = 0x1e9dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 152), GPR_U32(ctx, 0));
label_1e9dcc:
    // 0x1e9dcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e9dccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e9dd0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E9DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E9DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9DD0u;
        // 0x1e9dd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E9DD8u;
    // 0x1e9dd8: 0x0  nop
    ctx->pc = 0x1e9dd8u;
    // NOP
    // 0x1e9ddc: 0x0  nop
    ctx->pc = 0x1e9ddcu;
    // NOP
    ctx->pc = 0x1e9de0u;
}
