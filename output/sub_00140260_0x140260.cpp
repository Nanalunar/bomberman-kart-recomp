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

// Function: sub_00140260
// Address: 0x140260 - 0x1402b0
void sub_00140260_0x140260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140260_0x140260");
#endif

    switch (ctx->pc) {
        case 0x140278u: goto label_140278;
        case 0x14028cu: goto label_14028c;
        default: break;
    }

    ctx->pc = 0x140260u;

    // 0x140260: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x140260u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x140264: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x140264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x140268: 0x8c245a94  lw          $a0, 0x5A94($at)
    ctx->pc = 0x140268u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2A5A94u));
    // 0x14026c: 0x24635a90  addiu       $v1, $v1, 0x5A90
    ctx->pc = 0x14026cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23184));
    // 0x140270: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x140270u;
    {
        const bool branch_taken_0x140270 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x140270) {
            ctx->pc = 0x140298u;
            goto label_140298;
        }
    }
    ctx->pc = 0x140278u;
label_140278:
    // 0x140278: 0x8c8200d0  lw          $v0, 0xD0($a0)
    ctx->pc = 0x140278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 208)));
    // 0x14027c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14027Cu;
    {
        const bool branch_taken_0x14027c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x140280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14027Cu;
        // 0x140280: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14027c) {
            ctx->pc = 0x14028Cu;
            goto label_14028c;
        }
    }
    ctx->pc = 0x140284u;
    // 0x140284: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x140284u;
    {
        const bool branch_taken_0x140284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140284) {
            ctx->pc = 0x14029Cu;
            goto label_14029c;
        }
    }
    ctx->pc = 0x14028Cu;
label_14028c:
    // 0x14028c: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x14028cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x140290: 0x1483fff9  bne         $a0, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x140290u;
    {
        const bool branch_taken_0x140290 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x140290) {
            ctx->pc = 0x140278u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140278;
        }
    }
    ctx->pc = 0x140298u;
label_140298:
    // 0x140298: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x140298u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14029c:
    // 0x14029c: 0x3e00008  jr          $ra
    ctx->pc = 0x14029Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14029Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1402A4u;
    // 0x1402a4: 0x0  nop
    ctx->pc = 0x1402a4u;
    // NOP
    // 0x1402a8: 0x0  nop
    ctx->pc = 0x1402a8u;
    // NOP
    // 0x1402ac: 0x0  nop
    ctx->pc = 0x1402acu;
    // NOP
    ctx->pc = 0x1402b0u;
}
