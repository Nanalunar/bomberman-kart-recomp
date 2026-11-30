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

// Function: sub_0019FAB0
// Address: 0x19fab0 - 0x19fb20
void sub_0019FAB0_0x19fab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FAB0_0x19fab0");
#endif

    switch (ctx->pc) {
        case 0x19fad0u: goto label_19fad0;
        case 0x19fad8u: goto label_19fad8;
        case 0x19faf0u: goto label_19faf0;
        case 0x19faf8u: goto label_19faf8;
        case 0x19fb04u: goto label_19fb04;
        default: break;
    }

    ctx->pc = 0x19fab0u;

    // 0x19fab0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19fab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19fab4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19fab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19fab8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x19fab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x19fabc: 0x4610006  bgez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x19FABCu;
    {
        const bool branch_taken_0x19fabc = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x19FAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FABCu;
        // 0x19fac0: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fabc) {
            ctx->pc = 0x19FAD8u;
            goto label_19fad8;
        }
    }
    ctx->pc = 0x19FAC4u;
    // 0x19fac4: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x19fac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x19fac8: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x19FAC8u;
    SET_GPR_U32(ctx, 31, 0x19FAD0u);
    ctx->pc = 0x19FACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FAC8u;
    // 0x19facc: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x19FAC8u, 0x19FAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FAD0u;
label_19fad0:
    // 0x19fad0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x19FAD0u;
    {
        const bool branch_taken_0x19fad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FAD0u;
        // 0x19fad4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fad0) {
            ctx->pc = 0x19FB08u;
            goto label_19fb08;
        }
    }
    ctx->pc = 0x19FAD8u;
label_19fad8:
    // 0x19fad8: 0x8448005e  lh          $t0, 0x5E($v0)
    ctx->pc = 0x19fad8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 94)));
    // 0x19fadc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x19fadcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19fae0: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x19fae0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x19fae4: 0x8c460018  lw          $a2, 0x18($v0)
    ctx->pc = 0x19fae4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x19fae8: 0xc058314  jal         func_160C50
    ctx->pc = 0x19FAE8u;
    SET_GPR_U32(ctx, 31, 0x19FAF0u);
    ctx->pc = 0x19FAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FAE8u;
    // 0x19faec: 0x24470004  addiu       $a3, $v0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160C50u, 0x19FAE8u, 0x19FAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FAF0u;
label_19faf0:
    // 0x19faf0: 0xc04fdb8  jal         func_13F6E0
    ctx->pc = 0x19FAF0u;
    SET_GPR_U32(ctx, 31, 0x19FAF8u);
    ctx->pc = 0x13F6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F6E0u, 0x19FAF0u, 0x19FAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FAF8u;
label_19faf8:
    // 0x19faf8: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19faf8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19fafc: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x19FAFCu;
    SET_GPR_U32(ctx, 31, 0x19FB04u);
    ctx->pc = 0x19FB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FAFCu;
    // 0x19fb00: 0x2484fb20  addiu       $a0, $a0, -0x4E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x19FAFCu, 0x19FB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FB04u;
label_19fb04:
    // 0x19fb04: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19fb04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19fb08:
    // 0x19fb08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19fb08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19fb0c: 0x3e00008  jr          $ra
    ctx->pc = 0x19FB0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19FB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FB0Cu;
        // 0x19fb10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FB0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FB14u;
    // 0x19fb14: 0x0  nop
    ctx->pc = 0x19fb14u;
    // NOP
    // 0x19fb18: 0x0  nop
    ctx->pc = 0x19fb18u;
    // NOP
    // 0x19fb1c: 0x0  nop
    ctx->pc = 0x19fb1cu;
    // NOP
    ctx->pc = 0x19fb20u;
}
