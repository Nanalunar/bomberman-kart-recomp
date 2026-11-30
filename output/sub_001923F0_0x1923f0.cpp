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

// Function: sub_001923F0
// Address: 0x1923f0 - 0x192450
void sub_001923F0_0x1923f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001923F0_0x1923f0");
#endif

    switch (ctx->pc) {
        case 0x192424u: goto label_192424;
        case 0x19242cu: goto label_19242c;
        default: break;
    }

    ctx->pc = 0x1923f0u;

    // 0x1923f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1923f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1923f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1923f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1923f8: 0x90a20011  lbu         $v0, 0x11($a1)
    ctx->pc = 0x1923f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 17)));
    // 0x1923fc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1923FCu;
    {
        const bool branch_taken_0x1923fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1923fc) {
            ctx->pc = 0x19242Cu;
            goto label_19242c;
        }
    }
    ctx->pc = 0x192404u;
    // 0x192404: 0x90a30010  lbu         $v1, 0x10($a1)
    ctx->pc = 0x192404u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x192408: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x192408u;
    {
        const bool branch_taken_0x192408 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x19240Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192408u;
        // 0x19240c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192408) {
            ctx->pc = 0x192418u;
            goto label_192418;
        }
    }
    ctx->pc = 0x192410u;
    // 0x192410: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x192410u;
    {
        const bool branch_taken_0x192410 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x192410) {
            ctx->pc = 0x19242Cu;
            goto label_19242c;
        }
    }
    ctx->pc = 0x192418u;
label_192418:
    // 0x192418: 0x84a40000  lh          $a0, 0x0($a1)
    ctx->pc = 0x192418u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x19241c: 0xc07a074  jal         func_1E81D0
    ctx->pc = 0x19241Cu;
    SET_GPR_U32(ctx, 31, 0x192424u);
    ctx->pc = 0x192420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19241Cu;
    // 0x192420: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E81D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E81D0u, 0x19241Cu, 0x192424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192424u;
label_192424:
    // 0x192424: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x192424u;
    {
        const bool branch_taken_0x192424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192424u;
        // 0x192428: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192424) {
            ctx->pc = 0x192438u;
            goto label_192438;
        }
    }
    ctx->pc = 0x19242Cu;
label_19242c:
    // 0x19242c: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x19242cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x192430: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x192430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x192434: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x192434u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_192438:
    // 0x192438: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x192438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19243c: 0x3e00008  jr          $ra
    ctx->pc = 0x19243Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19243Cu;
        // 0x192440: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19243Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192444u;
    // 0x192444: 0x0  nop
    ctx->pc = 0x192444u;
    // NOP
    // 0x192448: 0x0  nop
    ctx->pc = 0x192448u;
    // NOP
    // 0x19244c: 0x0  nop
    ctx->pc = 0x19244cu;
    // NOP
    ctx->pc = 0x192450u;
}
