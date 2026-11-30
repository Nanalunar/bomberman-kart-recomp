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

// Function: sub_00148240
// Address: 0x148240 - 0x148280
void sub_00148240_0x148240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00148240_0x148240");
#endif

    switch (ctx->pc) {
        case 0x148250u: goto label_148250;
        default: break;
    }

    ctx->pc = 0x148240u;

    // 0x148240: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x148240u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x148244: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x148244u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x148248: 0x24e78570  addiu       $a3, $a3, -0x7A90
    ctx->pc = 0x148248u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294935920));
    // 0x14824c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x14824cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_148250:
    // 0x148250: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x148250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x148254: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x148254u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x148258: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x148258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x14825c: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x14825cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x148260: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x148260u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x148264: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x148264u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
    // 0x148268: 0x1cc0fff9  bgtz        $a2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x148268u;
    {
        const bool branch_taken_0x148268 = (GPR_S64(ctx, 6) > 0);
        ctx->pc = 0x14826Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148268u;
        // 0x14826c: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148268) {
            ctx->pc = 0x148250u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148250;
        }
    }
    ctx->pc = 0x148270u;
    // 0x148270: 0x24a5ff40  addiu       $a1, $a1, -0xC0
    ctx->pc = 0x148270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967104));
    // 0x148274: 0x804e8ec  j           func_13A3B0
    ctx->pc = 0x148274u;
    ctx->pc = 0x148278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148274u;
    // 0x148278: 0x248400c0  addiu       $a0, $a0, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3B0u, 0x148274u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x14827Cu;
    // 0x14827c: 0x0  nop
    ctx->pc = 0x14827cu;
    // NOP
    ctx->pc = 0x148280u;
}
