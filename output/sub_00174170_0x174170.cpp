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

// Function: sub_00174170
// Address: 0x174170 - 0x1741b0
void sub_00174170_0x174170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174170_0x174170");
#endif

    switch (ctx->pc) {
        case 0x174198u: goto label_174198;
        default: break;
    }

    ctx->pc = 0x174170u;

    // 0x174170: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x174170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x174174: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x174174u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x174178: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x174178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17417c: 0x248441b0  addiu       $a0, $a0, 0x41B0
    ctx->pc = 0x17417cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16816));
    // 0x174180: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x174180u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174184: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x174184u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x174188: 0x24070013  addiu       $a3, $zero, 0x13
    ctx->pc = 0x174188u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x17418c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x17418cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174190: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x174190u;
    SET_GPR_U32(ctx, 31, 0x174198u);
    ctx->pc = 0x174194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174190u;
    // 0x174194: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x174190u, 0x174198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174198u;
label_174198:
    // 0x174198: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x174198u;
    {
        const bool branch_taken_0x174198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x174198) {
            ctx->pc = 0x1741A4u;
            goto label_1741a4;
        }
    }
    ctx->pc = 0x1741A0u;
    // 0x1741a0: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x1741a0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
label_1741a4:
    // 0x1741a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1741a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1741a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1741A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1741ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1741A8u;
        // 0x1741ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1741A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1741B0u;
}
