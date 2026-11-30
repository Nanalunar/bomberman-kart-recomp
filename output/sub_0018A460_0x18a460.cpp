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

// Function: sub_0018A460
// Address: 0x18a460 - 0x18a4b0
void sub_0018A460_0x18a460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A460_0x18a460");
#endif

    switch (ctx->pc) {
        case 0x18a480u: goto label_18a480;
        case 0x18a48cu: goto label_18a48c;
        case 0x18a498u: goto label_18a498;
        default: break;
    }

    ctx->pc = 0x18a460u;

    // 0x18a460: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18a460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18a464: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x18a464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x18a468: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18a468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18a46c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x18a46cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a470: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18a470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18a474: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x18a474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a478: 0xc062898  jal         func_18A260
    ctx->pc = 0x18A478u;
    SET_GPR_U32(ctx, 31, 0x18A480u);
    ctx->pc = 0x18A47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A478u;
    // 0x18a47c: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A260u, 0x18A478u, 0x18A480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A480u;
label_18a480:
    // 0x18a480: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x18a480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18a484: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18A484u;
    SET_GPR_U32(ctx, 31, 0x18A48Cu);
    ctx->pc = 0x18A488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A484u;
    // 0x18a488: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18A484u, 0x18A48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A48Cu;
label_18a48c:
    // 0x18a48c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x18a48cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x18a490: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18A490u;
    SET_GPR_U32(ctx, 31, 0x18A498u);
    ctx->pc = 0x18A494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A490u;
    // 0x18a494: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18A490u, 0x18A498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A498u;
label_18a498:
    // 0x18a498: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x18a498u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x18a49c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x18a49cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18a4a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18a4a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18a4a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18a4a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18a4a8: 0x3e00008  jr          $ra
    ctx->pc = 0x18A4A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A4A8u;
        // 0x18a4ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A4A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A4B0u;
}
