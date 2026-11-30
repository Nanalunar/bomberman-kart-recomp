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

// Function: sub_0015C4F0
// Address: 0x15c4f0 - 0x15c550
void sub_0015C4F0_0x15c4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C4F0_0x15c4f0");
#endif

    switch (ctx->pc) {
        case 0x15c524u: goto label_15c524;
        default: break;
    }

    ctx->pc = 0x15c4f0u;

    // 0x15c4f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15c4f4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x15c4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15c4f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c4f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15c4fc: 0x87849124  lh          $a0, -0x6EDC($gp)
    ctx->pc = 0x15c4fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938916)));
    // 0x15c500: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x15C500u;
    {
        const bool branch_taken_0x15c500 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x15C504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C500u;
        // 0x15c504: 0x3c040016  lui         $a0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c500) {
            ctx->pc = 0x15C544u;
            goto label_15c544;
        }
    }
    ctx->pc = 0x15C508u;
    // 0x15c508: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15c508u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c50c: 0x2484c1c0  addiu       $a0, $a0, -0x3E40
    ctx->pc = 0x15c50cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951360));
    // 0x15c510: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x15c510u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x15c514: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x15c514u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c518: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x15c518u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c51c: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x15C51Cu;
    SET_GPR_U32(ctx, 31, 0x15C524u);
    ctx->pc = 0x15C520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C51Cu;
    // 0x15c520: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x15C51Cu, 0x15C524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C524u;
label_15c524:
    // 0x15c524: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15c524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15c528: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x15C528u;
    {
        const bool branch_taken_0x15c528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15C52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C528u;
        // 0x15c52c: 0xa7839128  sh          $v1, -0x6ED8($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294938920), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c528) {
            ctx->pc = 0x15C544u;
            goto label_15c544;
        }
    }
    ctx->pc = 0x15C530u;
    // 0x15c530: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x15c530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15c534: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x15c534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x15c538: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x15c538u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x15c53c: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x15c53cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x15c540: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x15c540u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_15c544:
    // 0x15c544: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c544u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c548: 0x3e00008  jr          $ra
    ctx->pc = 0x15C548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C548u;
        // 0x15c54c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C550u;
}
