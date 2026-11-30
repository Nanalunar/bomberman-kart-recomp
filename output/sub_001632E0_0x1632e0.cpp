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

// Function: sub_001632E0
// Address: 0x1632e0 - 0x163330
void sub_001632E0_0x1632e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001632E0_0x1632e0");
#endif

    switch (ctx->pc) {
        case 0x163318u: goto label_163318;
        default: break;
    }

    ctx->pc = 0x1632e0u;

    // 0x1632e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1632e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1632e4: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1632e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1632e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1632e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1632ec: 0x8c23b884  lw          $v1, -0x477C($at)
    ctx->pc = 0x1632ecu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2BB884u));
    // 0x1632f0: 0x80620004  lb          $v0, 0x4($v1)
    ctx->pc = 0x1632f0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1632f4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1632F4u;
    {
        const bool branch_taken_0x1632f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1632F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1632F4u;
        // 0x1632f8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1632f4) {
            ctx->pc = 0x16331Cu;
            goto label_16331c;
        }
    }
    ctx->pc = 0x1632FCu;
    // 0x1632fc: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1632fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x163300: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x163300u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x163304: 0x8c22b884  lw          $v0, -0x477C($at)
    ctx->pc = 0x163304u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2BB884u));
    // 0x163308: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x163308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16330c: 0xa0430004  sb          $v1, 0x4($v0)
    ctx->pc = 0x16330cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x163310: 0xc040730  jal         func_101CC0
    ctx->pc = 0x163310u;
    SET_GPR_U32(ctx, 31, 0x163318u);
    ctx->pc = 0x163314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163310u;
    // 0x163314: 0x8f8491a0  lw          $a0, -0x6E60($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939040)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CC0u, 0x163310u, 0x163318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163318u;
label_163318:
    // 0x163318: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x163318u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16331c:
    // 0x16331c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16331cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163320: 0x3e00008  jr          $ra
    ctx->pc = 0x163320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163320u;
        // 0x163324: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163328u;
    // 0x163328: 0x0  nop
    ctx->pc = 0x163328u;
    // NOP
    // 0x16332c: 0x0  nop
    ctx->pc = 0x16332cu;
    // NOP
    ctx->pc = 0x163330u;
}
