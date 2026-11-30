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

// Function: sub_001212B0
// Address: 0x1212b0 - 0x121300
void sub_001212B0_0x1212b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001212B0_0x1212b0");
#endif

    switch (ctx->pc) {
        case 0x1212e4u: goto label_1212e4;
        default: break;
    }

    ctx->pc = 0x1212b0u;

    // 0x1212b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1212b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1212b4: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x1212b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x1212b8: 0x3c060026  lui         $a2, 0x26
    ctx->pc = 0x1212b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
    // 0x1212bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1212bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1212c0: 0x24842440  addiu       $a0, $a0, 0x2440
    ctx->pc = 0x1212c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9280));
    // 0x1212c4: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1212c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1212c8: 0x24c6a8c0  addiu       $a2, $a2, -0x5740
    ctx->pc = 0x1212c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944960));
    // 0x1212cc: 0x3c070030  lui         $a3, 0x30
    ctx->pc = 0x1212ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)48 << 16));
    // 0x1212d0: 0x3c080006  lui         $t0, 0x6
    ctx->pc = 0x1212d0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)6 << 16));
    // 0x1212d4: 0x24090015  addiu       $t1, $zero, 0x15
    ctx->pc = 0x1212d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1212d8: 0x340afaa0  ori         $t2, $zero, 0xFAA0
    ctx->pc = 0x1212d8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64160);
    // 0x1212dc: 0xc04fe5c  jal         func_13F970
    ctx->pc = 0x1212DCu;
    SET_GPR_U32(ctx, 31, 0x1212E4u);
    ctx->pc = 0x1212E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1212DCu;
    // 0x1212e0: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F970u, 0x1212DCu, 0x1212E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1212E4u;
label_1212e4:
    // 0x1212e4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1212E4u;
    {
        const bool branch_taken_0x1212e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1212E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1212E4u;
        // 0x1212e8: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1212e4) {
            ctx->pc = 0x1212F4u;
            goto label_1212f4;
        }
    }
    ctx->pc = 0x1212ECu;
    // 0x1212ec: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1212ecu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1212f0: 0xac20fa70  sw          $zero, -0x590($at)
    ctx->pc = 0x1212f0u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965872), GPR_U32(ctx, 0));
label_1212f4:
    // 0x1212f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1212f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1212f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1212F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1212FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1212F8u;
        // 0x1212fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1212F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121300u;
}
