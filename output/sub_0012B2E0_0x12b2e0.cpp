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

// Function: sub_0012B2E0
// Address: 0x12b2e0 - 0x12b330
void sub_0012B2E0_0x12b2e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012B2E0_0x12b2e0");
#endif

    switch (ctx->pc) {
        case 0x12b314u: goto label_12b314;
        default: break;
    }

    ctx->pc = 0x12b2e0u;

    // 0x12b2e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12b2e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12b2e4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x12b2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12b2e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12b2e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x12b2ec: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x12b2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x12b2f0: 0xa7a5001e  sh          $a1, 0x1E($sp)
    ctx->pc = 0x12b2f0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 30), (uint16_t)GPR_U32(ctx, 5));
    // 0x12b2f4: 0x2484af50  addiu       $a0, $a0, -0x50B0
    ctx->pc = 0x12b2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946640));
    // 0x12b2f8: 0x27a6001e  addiu       $a2, $sp, 0x1E
    ctx->pc = 0x12b2f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 30));
    // 0x12b2fc: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x12b2fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x12b300: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x12b300u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b304: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x12b304u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b308: 0x240a004c  addiu       $t2, $zero, 0x4C
    ctx->pc = 0x12b308u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x12b30c: 0xc04fe5c  jal         func_13F970
    ctx->pc = 0x12B30Cu;
    SET_GPR_U32(ctx, 31, 0x12B314u);
    ctx->pc = 0x12B310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B30Cu;
    // 0x12b310: 0x340bffc0  ori         $t3, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F970u, 0x12B30Cu, 0x12B314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B314u;
label_12b314:
    // 0x12b314: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12B314u;
    {
        const bool branch_taken_0x12b314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12b314) {
            ctx->pc = 0x12B324u;
            goto label_12b324;
        }
    }
    ctx->pc = 0x12B31Cu;
    // 0x12b31c: 0xac400040  sw          $zero, 0x40($v0)
    ctx->pc = 0x12b31cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 0));
    // 0x12b320: 0xac400048  sw          $zero, 0x48($v0)
    ctx->pc = 0x12b320u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 0));
label_12b324:
    // 0x12b324: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12b324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12b328: 0x3e00008  jr          $ra
    ctx->pc = 0x12B328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12B32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B328u;
        // 0x12b32c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B330u;
}
