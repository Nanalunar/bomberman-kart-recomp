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

// Function: sub_001D4200
// Address: 0x1d4200 - 0x1d4240
void sub_001D4200_0x1d4200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4200_0x1d4200");
#endif

    switch (ctx->pc) {
        case 0x1d4210u: goto label_1d4210;
        case 0x1d4220u: goto label_1d4220;
        default: break;
    }

    ctx->pc = 0x1d4200u;

    // 0x1d4200: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d4200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d4204: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d4204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d4208: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D4208u;
    SET_GPR_U32(ctx, 31, 0x1D4210u);
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D4208u, 0x1D4210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4210u;
label_1d4210:
    // 0x1d4210: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D4210u;
    {
        const bool branch_taken_0x1d4210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d4210) {
            ctx->pc = 0x1D4220u;
            goto label_1d4220;
        }
    }
    ctx->pc = 0x1D4218u;
    // 0x1d4218: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D4218u;
    {
        const bool branch_taken_0x1d4218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D421Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4218u;
        // 0x1d421c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4218) {
            ctx->pc = 0x1D4228u;
            goto label_1d4228;
        }
    }
    ctx->pc = 0x1D4220u;
label_1d4220:
    // 0x1d4220: 0x904201f8  lbu         $v0, 0x1F8($v0)
    ctx->pc = 0x1d4220u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 504)));
    // 0x1d4224: 0x0  nop
    ctx->pc = 0x1d4224u;
    // NOP
label_1d4228:
    // 0x1d4228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d4228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d422c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D422Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D422Cu;
        // 0x1d4230: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D422Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4234u;
    // 0x1d4234: 0x0  nop
    ctx->pc = 0x1d4234u;
    // NOP
    // 0x1d4238: 0x0  nop
    ctx->pc = 0x1d4238u;
    // NOP
    // 0x1d423c: 0x0  nop
    ctx->pc = 0x1d423cu;
    // NOP
    ctx->pc = 0x1d4240u;
}
