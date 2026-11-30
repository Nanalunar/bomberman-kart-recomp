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

// Function: sub_00105A88
// Address: 0x105a88 - 0x105ab8
void sub_00105A88_0x105a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105A88_0x105a88");
#endif

    switch (ctx->pc) {
        case 0x105a88u: goto label_105a88;
        case 0x105a8cu: goto label_105a8c;
        case 0x105a90u: goto label_105a90;
        case 0x105a94u: goto label_105a94;
        case 0x105a98u: goto label_105a98;
        case 0x105a9cu: goto label_105a9c;
        case 0x105aa0u: goto label_105aa0;
        case 0x105aa4u: goto label_105aa4;
        case 0x105aa8u: goto label_105aa8;
        case 0x105aacu: goto label_105aac;
        case 0x105ab0u: goto label_105ab0;
        case 0x105ab4u: goto label_105ab4;
        default: break;
    }

    ctx->pc = 0x105a88u;

label_105a88:
    // 0x105a88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x105a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_105a8c:
    // 0x105a8c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x105a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_105a90:
    // 0x105a90: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_105a94:
    if (ctx->pc == 0x105A94u) {
        ctx->pc = 0x105A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105A90u;
        // 0x105a94: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x105A98u;
        goto label_105a98;
    }
    ctx->pc = 0x105A90u;
    {
        const bool branch_taken_0x105a90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x105A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105A90u;
        // 0x105a94: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105a90) {
            ctx->pc = 0x105AA0u;
            goto label_105aa0;
        }
    }
    ctx->pc = 0x105A98u;
label_105a98:
    // 0x105a98: 0x40f809  jalr        $v0
label_105a9c:
    if (ctx->pc == 0x105A9Cu) {
        ctx->pc = 0x105A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105A98u;
        // 0x105a9c: 0x8ca40004  lw          $a0, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x105AA0u;
        goto label_105aa0;
    }
    ctx->pc = 0x105A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x105AA0u);
        ctx->pc = 0x105A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105A98u;
        // 0x105a9c: 0x8ca40004  lw          $a0, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105A98u, 0x105AA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x105AA0u;
label_105aa0:
    // 0x105aa0: 0xf  sync
    ctx->pc = 0x105aa0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_105aa4:
    // 0x105aa4: 0x42000038  ei
    ctx->pc = 0x105aa4u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_105aa8:
    // 0x105aa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x105aa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_105aac:
    // 0x105aac: 0x3e00008  jr          $ra
label_105ab0:
    if (ctx->pc == 0x105AB0u) {
        ctx->pc = 0x105AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105AACu;
        // 0x105ab0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x105AB4u;
        goto label_105ab4;
    }
    ctx->pc = 0x105AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x105AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105AACu;
        // 0x105ab0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105AACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105AB4u;
label_105ab4:
    // 0x105ab4: 0x0  nop
    ctx->pc = 0x105ab4u;
    // NOP
    ctx->pc = 0x105ab8u;
}
