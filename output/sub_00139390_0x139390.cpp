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

// Function: sub_00139390
// Address: 0x139390 - 0x1393f0
void sub_00139390_0x139390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139390_0x139390");
#endif

    switch (ctx->pc) {
        case 0x1393bcu: goto label_1393bc;
        case 0x1393dcu: goto label_1393dc;
        default: break;
    }

    ctx->pc = 0x139390u;

    // 0x139390: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x139390u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x139394: 0x8c225160  lw          $v0, 0x5160($at)
    ctx->pc = 0x139394u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2A5160u));
    // 0x139398: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x139398u;
    {
        const bool branch_taken_0x139398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13939Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139398u;
        // 0x13939c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139398) {
            ctx->pc = 0x1393E0u;
            goto label_1393e0;
        }
    }
    ctx->pc = 0x1393A0u;
    // 0x1393a0: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x1393a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x1393a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1393a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1393a8: 0x8c23517c  lw          $v1, 0x517C($at)
    ctx->pc = 0x1393a8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2A517Cu));
    // 0x1393ac: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1393ACu;
    {
        const bool branch_taken_0x1393ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1393B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1393ACu;
        // 0x1393b0: 0x3c01002a  lui         $at, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1393ac) {
            ctx->pc = 0x1393BCu;
            goto label_1393bc;
        }
    }
    ctx->pc = 0x1393B4u;
    // 0x1393b4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1393B4u;
    {
        const bool branch_taken_0x1393b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1393B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1393B4u;
        // 0x1393b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1393b4) {
            ctx->pc = 0x1393E0u;
            goto label_1393e0;
        }
    }
    ctx->pc = 0x1393BCu;
label_1393bc:
    // 0x1393bc: 0x8c235168  lw          $v1, 0x5168($at)
    ctx->pc = 0x1393bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 20840)));
    // 0x1393c0: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x1393c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x1393c4: 0x8c225164  lw          $v0, 0x5164($at)
    ctx->pc = 0x1393c4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2A5164u));
    // 0x1393c8: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1393c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1393cc: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1393CCu;
    {
        const bool branch_taken_0x1393cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1393D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1393CCu;
        // 0x1393d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1393cc) {
            ctx->pc = 0x1393DCu;
            goto label_1393dc;
        }
    }
    ctx->pc = 0x1393D4u;
    // 0x1393d4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1393D4u;
    {
        const bool branch_taken_0x1393d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1393d4) {
            ctx->pc = 0x1393E0u;
            goto label_1393e0;
        }
    }
    ctx->pc = 0x1393DCu;
label_1393dc:
    // 0x1393dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1393dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1393e0:
    // 0x1393e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1393E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1393E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1393E8u;
    // 0x1393e8: 0x0  nop
    ctx->pc = 0x1393e8u;
    // NOP
    // 0x1393ec: 0x0  nop
    ctx->pc = 0x1393ecu;
    // NOP
    ctx->pc = 0x1393f0u;
}
