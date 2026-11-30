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

// Function: sub_00175010
// Address: 0x175010 - 0x175050
void sub_00175010_0x175010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175010_0x175010");
#endif

    switch (ctx->pc) {
        case 0x175024u: goto label_175024;
        case 0x175030u: goto label_175030;
        default: break;
    }

    ctx->pc = 0x175010u;

    // 0x175010: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x175010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x175014: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x175014u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x175018: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x175018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17501c: 0xc0500e0  jal         func_140380
    ctx->pc = 0x17501Cu;
    SET_GPR_U32(ctx, 31, 0x175024u);
    ctx->pc = 0x175020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17501Cu;
    // 0x175020: 0x8c24fcf0  lw          $a0, -0x310($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294966512)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x17501Cu, 0x175024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175024u;
label_175024:
    // 0x175024: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x175024u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x175028: 0xc05e2dc  jal         func_178B70
    ctx->pc = 0x175028u;
    SET_GPR_U32(ctx, 31, 0x175030u);
    ctx->pc = 0x17502Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175028u;
    // 0x17502c: 0xac22fcf0  sw          $v0, -0x310($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294966512), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178B70u, 0x175028u, 0x175030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175030u;
label_175030:
    // 0x175030: 0xaf8091f8  sw          $zero, -0x6E08($gp)
    ctx->pc = 0x175030u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939128), GPR_U32(ctx, 0));
    // 0x175034: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x175034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x175038: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x175038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17503c: 0x3e00008  jr          $ra
    ctx->pc = 0x17503Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x175040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17503Cu;
        // 0x175040: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17503Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x175044u;
    // 0x175044: 0x0  nop
    ctx->pc = 0x175044u;
    // NOP
    // 0x175048: 0x0  nop
    ctx->pc = 0x175048u;
    // NOP
    // 0x17504c: 0x0  nop
    ctx->pc = 0x17504cu;
    // NOP
    ctx->pc = 0x175050u;
}
