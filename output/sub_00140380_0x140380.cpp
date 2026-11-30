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

// Function: sub_00140380
// Address: 0x140380 - 0x1403c0
void sub_00140380_0x140380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140380_0x140380");
#endif

    switch (ctx->pc) {
        case 0x14039cu: goto label_14039c;
        case 0x1403a4u: goto label_1403a4;
        default: break;
    }

    ctx->pc = 0x140380u;

    // 0x140380: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x140380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x140384: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x140384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x140388: 0x8f8290f8  lw          $v0, -0x6F08($gp)
    ctx->pc = 0x140388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x14038c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14038Cu;
    {
        const bool branch_taken_0x14038c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x140390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14038Cu;
        // 0x140390: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14038c) {
            ctx->pc = 0x1403A4u;
            goto label_1403a4;
        }
    }
    ctx->pc = 0x140394u;
    // 0x140394: 0xc0447a4  jal         func_111E90
    ctx->pc = 0x140394u;
    SET_GPR_U32(ctx, 31, 0x14039Cu);
    ctx->pc = 0x140398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140394u;
    // 0x140398: 0x8c440024  lw          $a0, 0x24($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111E90u, 0x140394u, 0x14039Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14039Cu;
label_14039c:
    // 0x14039c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14039Cu;
    {
        const bool branch_taken_0x14039c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1403A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14039Cu;
        // 0x1403a0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14039c) {
            ctx->pc = 0x1403ACu;
            goto label_1403ac;
        }
    }
    ctx->pc = 0x1403A4u;
label_1403a4:
    // 0x1403a4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1403a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1403a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1403a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1403ac:
    // 0x1403ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1403ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1403B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1403ACu;
        // 0x1403b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1403ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1403B4u;
    // 0x1403b4: 0x0  nop
    ctx->pc = 0x1403b4u;
    // NOP
    // 0x1403b8: 0x0  nop
    ctx->pc = 0x1403b8u;
    // NOP
    // 0x1403bc: 0x0  nop
    ctx->pc = 0x1403bcu;
    // NOP
    ctx->pc = 0x1403c0u;
}
