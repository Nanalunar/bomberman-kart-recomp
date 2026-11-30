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

// Function: sub_0015C460
// Address: 0x15c460 - 0x15c4c0
void sub_0015C460_0x15c460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C460_0x15c460");
#endif

    switch (ctx->pc) {
        case 0x15c494u: goto label_15c494;
        default: break;
    }

    ctx->pc = 0x15c460u;

    // 0x15c460: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15c464: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15c464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15c468: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15c46c: 0x87849124  lh          $a0, -0x6EDC($gp)
    ctx->pc = 0x15c46cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938916)));
    // 0x15c470: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x15C470u;
    {
        const bool branch_taken_0x15c470 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x15C474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C470u;
        // 0x15c474: 0x3c040016  lui         $a0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c470) {
            ctx->pc = 0x15C4B0u;
            goto label_15c4b0;
        }
    }
    ctx->pc = 0x15C478u;
    // 0x15c478: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15c478u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c47c: 0x2484c1c0  addiu       $a0, $a0, -0x3E40
    ctx->pc = 0x15c47cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951360));
    // 0x15c480: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x15c480u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x15c484: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x15c484u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c488: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x15c488u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c48c: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x15C48Cu;
    SET_GPR_U32(ctx, 31, 0x15C494u);
    ctx->pc = 0x15C490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C48Cu;
    // 0x15c490: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x15C48Cu, 0x15C494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C494u;
label_15c494:
    // 0x15c494: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15c494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15c498: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x15C498u;
    {
        const bool branch_taken_0x15c498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15C49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C498u;
        // 0x15c49c: 0xa7839128  sh          $v1, -0x6ED8($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294938920), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c498) {
            ctx->pc = 0x15C4B0u;
            goto label_15c4b0;
        }
    }
    ctx->pc = 0x15C4A0u;
    // 0x15c4a0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x15c4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x15c4a4: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x15c4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x15c4a8: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x15c4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x15c4ac: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x15c4acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_15c4b0:
    // 0x15c4b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c4b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c4b4: 0x3e00008  jr          $ra
    ctx->pc = 0x15C4B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C4B4u;
        // 0x15c4b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C4B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C4BCu;
    // 0x15c4bc: 0x0  nop
    ctx->pc = 0x15c4bcu;
    // NOP
    ctx->pc = 0x15c4c0u;
}
