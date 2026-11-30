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

// Function: sub_0019F2E0
// Address: 0x19f2e0 - 0x19f330
void sub_0019F2E0_0x19f2e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F2E0_0x19f2e0");
#endif

    switch (ctx->pc) {
        case 0x19f300u: goto label_19f300;
        case 0x19f308u: goto label_19f308;
        case 0x19f318u: goto label_19f318;
        default: break;
    }

    ctx->pc = 0x19f2e0u;

    // 0x19f2e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19f2e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19f2e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19f2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19f2e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19f2e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19f2ec: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x19f2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x19f2f0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19F2F0u;
    {
        const bool branch_taken_0x19f2f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19F2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F2F0u;
        // 0x19f2f4: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f2f0) {
            ctx->pc = 0x19F308u;
            goto label_19f308;
        }
    }
    ctx->pc = 0x19F2F8u;
    // 0x19f2f8: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x19F2F8u;
    SET_GPR_U32(ctx, 31, 0x19F300u);
    ctx->pc = 0x19F2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F2F8u;
    // 0x19f2fc: 0x2484f330  addiu       $a0, $a0, -0xCD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x19F2F8u, 0x19F300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F300u;
label_19f300:
    // 0x19f300: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x19F300u;
    {
        const bool branch_taken_0x19f300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F300u;
        // 0x19f304: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f300) {
            ctx->pc = 0x19F31Cu;
            goto label_19f31c;
        }
    }
    ctx->pc = 0x19F308u;
label_19f308:
    // 0x19f308: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19F308u;
    {
        const bool branch_taken_0x19f308 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19F30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F308u;
        // 0x19f30c: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f308) {
            ctx->pc = 0x19F318u;
            goto label_19f318;
        }
    }
    ctx->pc = 0x19F310u;
    // 0x19f310: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x19F310u;
    SET_GPR_U32(ctx, 31, 0x19F318u);
    ctx->pc = 0x19F314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F310u;
    // 0x19f314: 0x2484f660  addiu       $a0, $a0, -0x9A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x19F310u, 0x19F318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F318u;
label_19f318:
    // 0x19f318: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19f318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19f31c:
    // 0x19f31c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19f31cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f320: 0x3e00008  jr          $ra
    ctx->pc = 0x19F320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F320u;
        // 0x19f324: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F328u;
    // 0x19f328: 0x0  nop
    ctx->pc = 0x19f328u;
    // NOP
    // 0x19f32c: 0x0  nop
    ctx->pc = 0x19f32cu;
    // NOP
    ctx->pc = 0x19f330u;
}
