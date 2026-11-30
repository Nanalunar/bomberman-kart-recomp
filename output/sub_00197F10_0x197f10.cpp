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

// Function: sub_00197F10
// Address: 0x197f10 - 0x197f60
void sub_00197F10_0x197f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197F10_0x197f10");
#endif

    switch (ctx->pc) {
        case 0x197f20u: goto label_197f20;
        case 0x197f34u: goto label_197f34;
        case 0x197f44u: goto label_197f44;
        case 0x197f4cu: goto label_197f4c;
        default: break;
    }

    ctx->pc = 0x197f10u;

    // 0x197f10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x197f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x197f14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x197f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x197f18: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x197F18u;
    SET_GPR_U32(ctx, 31, 0x197F20u);
    ctx->pc = 0x197F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197F18u;
    // 0x197f1c: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x197F18u, 0x197F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197F20u;
label_197f20:
    // 0x197f20: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x197F20u;
    {
        const bool branch_taken_0x197f20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x197f20) {
            ctx->pc = 0x197F3Cu;
            goto label_197f3c;
        }
    }
    ctx->pc = 0x197F28u;
    // 0x197f28: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x197f28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x197f2c: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x197F2Cu;
    SET_GPR_U32(ctx, 31, 0x197F34u);
    ctx->pc = 0x197F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197F2Cu;
    // 0x197f30: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x197F2Cu, 0x197F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197F34u;
label_197f34:
    // 0x197f34: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x197F34u;
    {
        const bool branch_taken_0x197f34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x197F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197F34u;
        // 0x197f38: 0x3c040019  lui         $a0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197f34) {
            ctx->pc = 0x197F44u;
            goto label_197f44;
        }
    }
    ctx->pc = 0x197F3Cu;
label_197f3c:
    // 0x197f3c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x197F3Cu;
    {
        const bool branch_taken_0x197f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197F3Cu;
        // 0x197f40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197f3c) {
            ctx->pc = 0x197F50u;
            goto label_197f50;
        }
    }
    ctx->pc = 0x197F44u;
label_197f44:
    // 0x197f44: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x197F44u;
    SET_GPR_U32(ctx, 31, 0x197F4Cu);
    ctx->pc = 0x197F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197F44u;
    // 0x197f48: 0x24847f60  addiu       $a0, $a0, 0x7F60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x197F44u, 0x197F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197F4Cu;
label_197f4c:
    // 0x197f4c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x197f4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_197f50:
    // 0x197f50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x197f50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x197f54: 0x3e00008  jr          $ra
    ctx->pc = 0x197F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197F54u;
        // 0x197f58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197F54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197F5Cu;
    // 0x197f5c: 0x0  nop
    ctx->pc = 0x197f5cu;
    // NOP
    ctx->pc = 0x197f60u;
}
