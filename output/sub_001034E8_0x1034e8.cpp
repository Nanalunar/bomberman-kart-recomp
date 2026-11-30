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

// Function: sub_001034E8
// Address: 0x1034e8 - 0x103520
void sub_001034E8_0x1034e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001034E8_0x1034e8");
#endif

    switch (ctx->pc) {
        case 0x103500u: goto label_103500;
        case 0x103510u: goto label_103510;
        default: break;
    }

    ctx->pc = 0x1034e8u;

    // 0x1034e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1034e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1034ec: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1034ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1034f0: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1034F0u;
    {
        const bool branch_taken_0x1034f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1034F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1034F0u;
        // 0x1034f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1034f0) {
            ctx->pc = 0x103510u;
            goto label_103510;
        }
    }
    ctx->pc = 0x1034F8u;
    // 0x1034f8: 0xc040d00  jal         func_103400
    ctx->pc = 0x1034F8u;
    SET_GPR_U32(ctx, 31, 0x103500u);
    ctx->pc = 0x1034FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1034F8u;
    // 0x1034fc: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103400u, 0x1034F8u, 0x103500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103500u;
label_103500:
    // 0x103500: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x103500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x103504: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x103504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x103508: 0x8040d00  j           func_103400
    ctx->pc = 0x103508u;
    ctx->pc = 0x10350Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103508u;
    // 0x10350c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103400u;
    sub_00103400_0x103400(rdram, ctx, runtime); return;
    ctx->pc = 0x103510u;
label_103510:
    // 0x103510: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x103510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x103514: 0x8040d00  j           func_103400
    ctx->pc = 0x103514u;
    ctx->pc = 0x103518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103514u;
    // 0x103518: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103400u;
    sub_00103400_0x103400(rdram, ctx, runtime); return;
    ctx->pc = 0x10351Cu;
    // 0x10351c: 0x0  nop
    ctx->pc = 0x10351cu;
    // NOP
    ctx->pc = 0x103520u;
}
