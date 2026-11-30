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

// Function: sub_001B0390
// Address: 0x1b0390 - 0x1b03e0
void sub_001B0390_0x1b0390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0390_0x1b0390");
#endif

    switch (ctx->pc) {
        case 0x1b03acu: goto label_1b03ac;
        case 0x1b03bcu: goto label_1b03bc;
        default: break;
    }

    ctx->pc = 0x1b0390u;

    // 0x1b0390: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b0390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b0394: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b0394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0398: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b0398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b039c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1b039cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1b03a0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1b03a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b03a4: 0xc054060  jal         func_150180
    ctx->pc = 0x1B03A4u;
    SET_GPR_U32(ctx, 31, 0x1B03ACu);
    ctx->pc = 0x1B03A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B03A4u;
    // 0x1b03a8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1B03A4u, 0x1B03ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B03ACu;
label_1b03ac:
    // 0x1b03ac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B03ACu;
    {
        const bool branch_taken_0x1b03ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B03B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B03ACu;
        // 0x1b03b0: 0x3c04001b  lui         $a0, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b03ac) {
            ctx->pc = 0x1B03BCu;
            goto label_1b03bc;
        }
    }
    ctx->pc = 0x1B03B4u;
    // 0x1b03b4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B03B4u;
    SET_GPR_U32(ctx, 31, 0x1B03BCu);
    ctx->pc = 0x1B03B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B03B4u;
    // 0x1b03b8: 0x24840310  addiu       $a0, $a0, 0x310 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B03B4u, 0x1B03BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B03BCu;
label_1b03bc:
    // 0x1b03bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b03bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b03c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B03C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B03C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B03C0u;
        // 0x1b03c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B03C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B03C8u;
    // 0x1b03c8: 0x0  nop
    ctx->pc = 0x1b03c8u;
    // NOP
    // 0x1b03cc: 0x0  nop
    ctx->pc = 0x1b03ccu;
    // NOP
    // 0x1b03d0: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1b03d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1b03d4: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x1b03d4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x1b03d8: 0x804fdc8  j           func_13F720
    ctx->pc = 0x1B03D8u;
    ctx->pc = 0x1B03DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B03D8u;
    // 0x1b03dc: 0x24840390  addiu       $a0, $a0, 0x390 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    sub_0013F720_0x13f720(rdram, ctx, runtime); return;
    ctx->pc = 0x1B03E0u;
}
