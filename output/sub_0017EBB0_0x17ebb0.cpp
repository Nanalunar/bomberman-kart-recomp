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

// Function: sub_0017EBB0
// Address: 0x17ebb0 - 0x17ec00
void sub_0017EBB0_0x17ebb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017EBB0_0x17ebb0");
#endif

    switch (ctx->pc) {
        case 0x17ebccu: goto label_17ebcc;
        case 0x17ebd4u: goto label_17ebd4;
        case 0x17ebecu: goto label_17ebec;
        default: break;
    }

    ctx->pc = 0x17ebb0u;

    // 0x17ebb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17ebb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17ebb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17ebb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17ebb8: 0x8ca20210  lw          $v0, 0x210($a1)
    ctx->pc = 0x17ebb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 528)));
    // 0x17ebbc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x17EBBCu;
    {
        const bool branch_taken_0x17ebbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17ebbc) {
            ctx->pc = 0x17EBD4u;
            goto label_17ebd4;
        }
    }
    ctx->pc = 0x17EBC4u;
    // 0x17ebc4: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x17EBC4u;
    SET_GPR_U32(ctx, 31, 0x17EBCCu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x17EBC4u, 0x17EBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EBCCu;
label_17ebcc:
    // 0x17ebcc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x17EBCCu;
    {
        const bool branch_taken_0x17ebcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17EBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EBCCu;
        // 0x17ebd0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ebcc) {
            ctx->pc = 0x17EBF0u;
            goto label_17ebf0;
        }
    }
    ctx->pc = 0x17EBD4u;
label_17ebd4:
    // 0x17ebd4: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17EBD4u;
    {
        const bool branch_taken_0x17ebd4 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x17EBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EBD4u;
        // 0x17ebd8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ebd4) {
            ctx->pc = 0x17EBE4u;
            goto label_17ebe4;
        }
    }
    ctx->pc = 0x17EBDCu;
    // 0x17ebdc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x17ebdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x17ebe0: 0xaca20210  sw          $v0, 0x210($a1)
    ctx->pc = 0x17ebe0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 528), GPR_U32(ctx, 2));
label_17ebe4:
    // 0x17ebe4: 0xc05f7d0  jal         func_17DF40
    ctx->pc = 0x17EBE4u;
    SET_GPR_U32(ctx, 31, 0x17EBECu);
    ctx->pc = 0x17DF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DF40u, 0x17EBE4u, 0x17EBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EBECu;
label_17ebec:
    // 0x17ebec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17ebecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_17ebf0:
    // 0x17ebf0: 0x3e00008  jr          $ra
    ctx->pc = 0x17EBF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17EBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EBF0u;
        // 0x17ebf4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17EBF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17EBF8u;
    // 0x17ebf8: 0x0  nop
    ctx->pc = 0x17ebf8u;
    // NOP
    // 0x17ebfc: 0x0  nop
    ctx->pc = 0x17ebfcu;
    // NOP
    ctx->pc = 0x17ec00u;
}
