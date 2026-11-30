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

// Function: sub_001D3460
// Address: 0x1d3460 - 0x1d34f0
void sub_001D3460_0x1d3460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3460_0x1d3460");
#endif

    switch (ctx->pc) {
        case 0x1d3470u: goto label_1d3470;
        case 0x1d3494u: goto label_1d3494;
        case 0x1d349cu: goto label_1d349c;
        case 0x1d34b0u: goto label_1d34b0;
        case 0x1d34b8u: goto label_1d34b8;
        case 0x1d34c8u: goto label_1d34c8;
        case 0x1d34d0u: goto label_1d34d0;
        default: break;
    }

    ctx->pc = 0x1d3460u;

    // 0x1d3460: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d3460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d3464: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d3464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d3468: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1D3468u;
    SET_GPR_U32(ctx, 31, 0x1D3470u);
    ctx->pc = 0x1D346Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3468u;
    // 0x1d346c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1D3468u, 0x1D3470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3470u;
label_1d3470:
    // 0x1d3470: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1d3470u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d3474: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1d3474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1d3478: 0x2442ade0  addiu       $v0, $v0, -0x5220
    ctx->pc = 0x1d3478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946272));
    // 0x1d347c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d347cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d3480: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1d3480u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d3484: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D3484u;
    {
        const bool branch_taken_0x1d3484 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3484) {
            ctx->pc = 0x1D3494u;
            goto label_1d3494;
        }
    }
    ctx->pc = 0x1D348Cu;
    // 0x1d348c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1D348Cu;
    {
        const bool branch_taken_0x1d348c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D348Cu;
        // 0x1d3490: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d348c) {
            ctx->pc = 0x1D34E0u;
            goto label_1d34e0;
        }
    }
    ctx->pc = 0x1D3494u;
label_1d3494:
    // 0x1d3494: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1D3494u;
    SET_GPR_U32(ctx, 31, 0x1D349Cu);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1D3494u, 0x1D349Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D349Cu;
label_1d349c:
    // 0x1d349c: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x1d349cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1d34a0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D34A0u;
    {
        const bool branch_taken_0x1d34a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d34a0) {
            ctx->pc = 0x1D34B0u;
            goto label_1d34b0;
        }
    }
    ctx->pc = 0x1D34A8u;
    // 0x1d34a8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D34A8u;
    {
        const bool branch_taken_0x1d34a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d34a8) {
            ctx->pc = 0x1D34C8u;
            goto label_1d34c8;
        }
    }
    ctx->pc = 0x1D34B0u;
label_1d34b0:
    // 0x1d34b0: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1D34B0u;
    SET_GPR_U32(ctx, 31, 0x1D34B8u);
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1D34B0u, 0x1D34B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D34B8u;
label_1d34b8:
    // 0x1d34b8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d34b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d34bc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1d34bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1d34c0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D34C0u;
    {
        const bool branch_taken_0x1d34c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D34C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D34C0u;
        // 0x1d34c4: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d34c0) {
            ctx->pc = 0x1D34E0u;
            goto label_1d34e0;
        }
    }
    ctx->pc = 0x1D34C8u;
label_1d34c8:
    // 0x1d34c8: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1D34C8u;
    SET_GPR_U32(ctx, 31, 0x1D34D0u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1D34C8u, 0x1D34D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D34D0u;
label_1d34d0:
    // 0x1d34d0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d34d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d34d4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1d34d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1d34d8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d34d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d34dc: 0x0  nop
    ctx->pc = 0x1d34dcu;
    // NOP
label_1d34e0:
    // 0x1d34e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d34e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d34e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d34e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d34e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D34E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D34ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D34E8u;
        // 0x1d34ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D34E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D34F0u;
}
