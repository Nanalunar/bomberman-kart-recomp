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

// Function: sub_001106A8
// Address: 0x1106a8 - 0x1106e8
void sub_001106A8_0x1106a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001106A8_0x1106a8");
#endif

    switch (ctx->pc) {
        case 0x1106c0u: goto label_1106c0;
        case 0x1106d8u: goto label_1106d8;
        default: break;
    }

    ctx->pc = 0x1106a8u;

    // 0x1106a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1106a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1106ac: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1106acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1106b0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1106b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1106b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1106b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1106b8: 0xc044186  jal         func_110618
    ctx->pc = 0x1106B8u;
    SET_GPR_U32(ctx, 31, 0x1106C0u);
    ctx->pc = 0x1106BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1106B8u;
    // 0x1106bc: 0xe7ac0010  swc1        $f12, 0x10($sp) (Delay Slot)
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x110618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110618u, 0x1106B8u, 0x1106C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1106C0u;
label_1106c0:
    // 0x1106c0: 0x9fa7000c  lwu         $a3, 0xC($sp)
    ctx->pc = 0x1106c0u;
    SET_GPR_ZE32(ctx, 7, READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1106c4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1106c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1106c8: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x1106c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1106cc: 0x73fb8  dsll        $a3, $a3, 30
    ctx->pc = 0x1106ccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 30);
    // 0x1106d0: 0xc04448c  jal         func_111230
    ctx->pc = 0x1106D0u;
    SET_GPR_U32(ctx, 31, 0x1106D8u);
    ctx->pc = 0x1106D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1106D0u;
    // 0x1106d4: 0x8fa60008  lw          $a2, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111230u, 0x1106D0u, 0x1106D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1106D8u;
label_1106d8:
    // 0x1106d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1106d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1106dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1106DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1106E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1106DCu;
        // 0x1106e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1106DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1106E4u;
    // 0x1106e4: 0x0  nop
    ctx->pc = 0x1106e4u;
    // NOP
    ctx->pc = 0x1106e8u;
}
