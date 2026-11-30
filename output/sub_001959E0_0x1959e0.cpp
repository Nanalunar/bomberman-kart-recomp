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

// Function: sub_001959E0
// Address: 0x1959e0 - 0x195a30
void sub_001959E0_0x1959e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001959E0_0x1959e0");
#endif

    switch (ctx->pc) {
        case 0x1959f0u: goto label_1959f0;
        case 0x195a04u: goto label_195a04;
        case 0x195a14u: goto label_195a14;
        case 0x195a1cu: goto label_195a1c;
        default: break;
    }

    ctx->pc = 0x1959e0u;

    // 0x1959e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1959e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1959e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1959e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1959e8: 0xc0599a4  jal         func_166690
    ctx->pc = 0x1959E8u;
    SET_GPR_U32(ctx, 31, 0x1959F0u);
    ctx->pc = 0x1959ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1959E8u;
    // 0x1959ec: 0x3c040095  lui         $a0, 0x95 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x1959E8u, 0x1959F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1959F0u;
label_1959f0:
    // 0x1959f0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1959F0u;
    {
        const bool branch_taken_0x1959f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1959f0) {
            ctx->pc = 0x195A0Cu;
            goto label_195a0c;
        }
    }
    ctx->pc = 0x1959F8u;
    // 0x1959f8: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x1959f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x1959fc: 0xc0599a4  jal         func_166690
    ctx->pc = 0x1959FCu;
    SET_GPR_U32(ctx, 31, 0x195A04u);
    ctx->pc = 0x195A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1959FCu;
    // 0x195a00: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x1959FCu, 0x195A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195A04u;
label_195a04:
    // 0x195a04: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x195A04u;
    {
        const bool branch_taken_0x195a04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x195A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195A04u;
        // 0x195a08: 0x3c040019  lui         $a0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195a04) {
            ctx->pc = 0x195A14u;
            goto label_195a14;
        }
    }
    ctx->pc = 0x195A0Cu;
label_195a0c:
    // 0x195a0c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x195A0Cu;
    {
        const bool branch_taken_0x195a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195A0Cu;
        // 0x195a10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195a0c) {
            ctx->pc = 0x195A20u;
            goto label_195a20;
        }
    }
    ctx->pc = 0x195A14u;
label_195a14:
    // 0x195a14: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x195A14u;
    SET_GPR_U32(ctx, 31, 0x195A1Cu);
    ctx->pc = 0x195A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195A14u;
    // 0x195a18: 0x24845a30  addiu       $a0, $a0, 0x5A30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x195A14u, 0x195A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195A1Cu;
label_195a1c:
    // 0x195a1c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x195a1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_195a20:
    // 0x195a20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x195a20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x195a24: 0x3e00008  jr          $ra
    ctx->pc = 0x195A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x195A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195A24u;
        // 0x195a28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x195A2Cu;
    // 0x195a2c: 0x0  nop
    ctx->pc = 0x195a2cu;
    // NOP
    ctx->pc = 0x195a30u;
}
