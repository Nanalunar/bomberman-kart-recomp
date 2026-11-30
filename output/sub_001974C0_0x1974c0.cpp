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

// Function: sub_001974C0
// Address: 0x1974c0 - 0x197510
void sub_001974C0_0x1974c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001974C0_0x1974c0");
#endif

    switch (ctx->pc) {
        case 0x1974d0u: goto label_1974d0;
        case 0x1974e4u: goto label_1974e4;
        case 0x1974f4u: goto label_1974f4;
        case 0x1974fcu: goto label_1974fc;
        default: break;
    }

    ctx->pc = 0x1974c0u;

    // 0x1974c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1974c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1974c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1974c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1974c8: 0xc0599a4  jal         func_166690
    ctx->pc = 0x1974C8u;
    SET_GPR_U32(ctx, 31, 0x1974D0u);
    ctx->pc = 0x1974CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1974C8u;
    // 0x1974cc: 0x3c040097  lui         $a0, 0x97 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x1974C8u, 0x1974D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1974D0u;
label_1974d0:
    // 0x1974d0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1974D0u;
    {
        const bool branch_taken_0x1974d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1974d0) {
            ctx->pc = 0x1974ECu;
            goto label_1974ec;
        }
    }
    ctx->pc = 0x1974D8u;
    // 0x1974d8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x1974d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x1974dc: 0xc0599a4  jal         func_166690
    ctx->pc = 0x1974DCu;
    SET_GPR_U32(ctx, 31, 0x1974E4u);
    ctx->pc = 0x1974E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1974DCu;
    // 0x1974e0: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x1974DCu, 0x1974E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1974E4u;
label_1974e4:
    // 0x1974e4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1974E4u;
    {
        const bool branch_taken_0x1974e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1974E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1974E4u;
        // 0x1974e8: 0x3c040019  lui         $a0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1974e4) {
            ctx->pc = 0x1974F4u;
            goto label_1974f4;
        }
    }
    ctx->pc = 0x1974ECu;
label_1974ec:
    // 0x1974ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1974ECu;
    {
        const bool branch_taken_0x1974ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1974F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1974ECu;
        // 0x1974f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1974ec) {
            ctx->pc = 0x197500u;
            goto label_197500;
        }
    }
    ctx->pc = 0x1974F4u;
label_1974f4:
    // 0x1974f4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1974F4u;
    SET_GPR_U32(ctx, 31, 0x1974FCu);
    ctx->pc = 0x1974F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1974F4u;
    // 0x1974f8: 0x24847510  addiu       $a0, $a0, 0x7510 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1974F4u, 0x1974FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1974FCu;
label_1974fc:
    // 0x1974fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1974fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_197500:
    // 0x197500: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x197500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x197504: 0x3e00008  jr          $ra
    ctx->pc = 0x197504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197504u;
        // 0x197508: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19750Cu;
    // 0x19750c: 0x0  nop
    ctx->pc = 0x19750cu;
    // NOP
    ctx->pc = 0x197510u;
}
