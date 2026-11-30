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

// Function: sub_001BE560
// Address: 0x1be560 - 0x1be5d0
void sub_001BE560_0x1be560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BE560_0x1be560");
#endif

    switch (ctx->pc) {
        case 0x1be578u: goto label_1be578;
        default: break;
    }

    ctx->pc = 0x1be560u;

    // 0x1be560: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1be560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1be564: 0x24040036  addiu       $a0, $zero, 0x36
    ctx->pc = 0x1be564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x1be568: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1be568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1be56c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1be56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1be570: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1BE570u;
    SET_GPR_U32(ctx, 31, 0x1BE578u);
    ctx->pc = 0x1BE574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE570u;
    // 0x1be574: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1BE570u, 0x1BE578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE578u;
label_1be578:
    // 0x1be578: 0x8e030128  lw          $v1, 0x128($s0)
    ctx->pc = 0x1be578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
    // 0x1be57c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BE57Cu;
    {
        const bool branch_taken_0x1be57c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be57c) {
            ctx->pc = 0x1BE594u;
            goto label_1be594;
        }
    }
    ctx->pc = 0x1BE584u;
    // 0x1be584: 0x8e02012c  lw          $v0, 0x12C($s0)
    ctx->pc = 0x1be584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x1be588: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1be588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1be58c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1be58cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1be590: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1be590u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1be594:
    // 0x1be594: 0x8e030128  lw          $v1, 0x128($s0)
    ctx->pc = 0x1be594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
    // 0x1be598: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BE598u;
    {
        const bool branch_taken_0x1be598 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be598) {
            ctx->pc = 0x1BE5B0u;
            goto label_1be5b0;
        }
    }
    ctx->pc = 0x1BE5A0u;
    // 0x1be5a0: 0x8e02012c  lw          $v0, 0x12C($s0)
    ctx->pc = 0x1be5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x1be5a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1be5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1be5a8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1be5a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1be5ac: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1be5acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1be5b0:
    // 0x1be5b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1be5b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1be5b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1be5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1be5b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1be5b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1be5bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1BE5BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE5BCu;
        // 0x1be5c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE5BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE5C4u;
    // 0x1be5c4: 0x0  nop
    ctx->pc = 0x1be5c4u;
    // NOP
    // 0x1be5c8: 0x0  nop
    ctx->pc = 0x1be5c8u;
    // NOP
    // 0x1be5cc: 0x0  nop
    ctx->pc = 0x1be5ccu;
    // NOP
    ctx->pc = 0x1be5d0u;
}
