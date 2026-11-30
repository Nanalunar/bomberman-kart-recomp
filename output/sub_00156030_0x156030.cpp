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

// Function: sub_00156030
// Address: 0x156030 - 0x156070
void sub_00156030_0x156030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00156030_0x156030");
#endif

    switch (ctx->pc) {
        case 0x156044u: goto label_156044;
        case 0x156050u: goto label_156050;
        case 0x15605cu: goto label_15605c;
        default: break;
    }

    ctx->pc = 0x156030u;

    // 0x156030: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x156030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x156034: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x156034u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x156038: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x156038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15603c: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x15603Cu;
    SET_GPR_U32(ctx, 31, 0x156044u);
    ctx->pc = 0x156040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15603Cu;
    // 0x156040: 0x8c24d370  lw          $a0, -0x2C90($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294955888)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x15603Cu, 0x156044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156044u;
label_156044:
    // 0x156044: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x156044u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x156048: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x156048u;
    SET_GPR_U32(ctx, 31, 0x156050u);
    ctx->pc = 0x15604Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156048u;
    // 0x15604c: 0x8c24d374  lw          $a0, -0x2C8C($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294955892)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x156048u, 0x156050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156050u;
label_156050:
    // 0x156050: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x156050u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x156054: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x156054u;
    SET_GPR_U32(ctx, 31, 0x15605Cu);
    ctx->pc = 0x156058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156054u;
    // 0x156058: 0x8c24d378  lw          $a0, -0x2C88($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294955896)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x156054u, 0x15605Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15605Cu;
label_15605c:
    // 0x15605c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15605cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x156060: 0x3e00008  jr          $ra
    ctx->pc = 0x156060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x156064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156060u;
        // 0x156064: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x156060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x156068u;
    // 0x156068: 0x0  nop
    ctx->pc = 0x156068u;
    // NOP
    // 0x15606c: 0x0  nop
    ctx->pc = 0x15606cu;
    // NOP
    ctx->pc = 0x156070u;
}
