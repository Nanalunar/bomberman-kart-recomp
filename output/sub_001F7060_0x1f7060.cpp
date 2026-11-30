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

// Function: sub_001F7060
// Address: 0x1f7060 - 0x1f70b0
void sub_001F7060_0x1f7060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F7060_0x1f7060");
#endif

    switch (ctx->pc) {
        case 0x1f7078u: goto label_1f7078;
        case 0x1f7084u: goto label_1f7084;
        case 0x1f7090u: goto label_1f7090;
        default: break;
    }

    ctx->pc = 0x1f7060u;

    // 0x1f7060: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f7060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f7064: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x1f7064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1f7068: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f7068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f706c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f706cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f7070: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1F7070u;
    SET_GPR_U32(ctx, 31, 0x1F7078u);
    ctx->pc = 0x1F7074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7070u;
    // 0x1f7074: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1F7070u, 0x1F7078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7078u;
label_1f7078:
    // 0x1f7078: 0xae0202ec  sw          $v0, 0x2EC($s0)
    ctx->pc = 0x1f7078u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 748), GPR_U32(ctx, 2));
    // 0x1f707c: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1F707Cu;
    SET_GPR_U32(ctx, 31, 0x1F7084u);
    ctx->pc = 0x1F7080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F707Cu;
    // 0x1f7080: 0x8e0402ec  lw          $a0, 0x2EC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 748)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1F707Cu, 0x1F7084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7084u;
label_1f7084:
    // 0x1f7084: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f7084u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f7088: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1F7088u;
    SET_GPR_U32(ctx, 31, 0x1F7090u);
    ctx->pc = 0x1F708Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7088u;
    // 0x1f708c: 0x248470b0  addiu       $a0, $a0, 0x70B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1F7088u, 0x1F7090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7090u;
label_1f7090:
    // 0x1f7090: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f7090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f7094: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f7094u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7098: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f7098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f709c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F709Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F70A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F709Cu;
        // 0x1f70a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F709Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F70A4u;
    // 0x1f70a4: 0x0  nop
    ctx->pc = 0x1f70a4u;
    // NOP
    // 0x1f70a8: 0x0  nop
    ctx->pc = 0x1f70a8u;
    // NOP
    // 0x1f70ac: 0x0  nop
    ctx->pc = 0x1f70acu;
    // NOP
    ctx->pc = 0x1f70b0u;
}
