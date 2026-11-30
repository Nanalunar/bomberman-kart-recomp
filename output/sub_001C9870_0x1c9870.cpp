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

// Function: sub_001C9870
// Address: 0x1c9870 - 0x1c98e0
void sub_001C9870_0x1c9870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C9870_0x1c9870");
#endif

    switch (ctx->pc) {
        case 0x1c9888u: goto label_1c9888;
        case 0x1c98c8u: goto label_1c98c8;
        default: break;
    }

    ctx->pc = 0x1c9870u;

    // 0x1c9870: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c9870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c9874: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x1c9874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1c9878: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c9878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c987c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c987cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c9880: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C9880u;
    SET_GPR_U32(ctx, 31, 0x1C9888u);
    ctx->pc = 0x1C9884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9880u;
    // 0x1c9884: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C9880u, 0x1C9888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9888u;
label_1c9888:
    // 0x1c9888: 0xae0202ec  sw          $v0, 0x2EC($s0)
    ctx->pc = 0x1c9888u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 748), GPR_U32(ctx, 2));
    // 0x1c988c: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1c988cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1c9890: 0x8e0302ec  lw          $v1, 0x2EC($s0)
    ctx->pc = 0x1c9890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 748)));
    // 0x1c9894: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c9894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c9898: 0x248498e0  addiu       $a0, $a0, -0x6720
    ctx->pc = 0x1c9898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940896));
    // 0x1c989c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1c989cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1c98a0: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x1c98a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x1c98a4: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x1c98a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x1c98a8: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x1c98a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x1c98ac: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x1c98acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x1c98b0: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x1c98b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x1c98b4: 0xae020220  sw          $v0, 0x220($s0)
    ctx->pc = 0x1c98b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 544), GPR_U32(ctx, 2));
    // 0x1c98b8: 0xae020224  sw          $v0, 0x224($s0)
    ctx->pc = 0x1c98b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 548), GPR_U32(ctx, 2));
    // 0x1c98bc: 0xae020228  sw          $v0, 0x228($s0)
    ctx->pc = 0x1c98bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 552), GPR_U32(ctx, 2));
    // 0x1c98c0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1C98C0u;
    SET_GPR_U32(ctx, 31, 0x1C98C8u);
    ctx->pc = 0x1C98C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C98C0u;
    // 0x1c98c4: 0xae02022c  sw          $v0, 0x22C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 556), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1C98C0u, 0x1C98C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C98C8u;
label_1c98c8:
    // 0x1c98c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c98c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c98cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c98ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c98d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c98d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c98d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C98D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C98D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C98D4u;
        // 0x1c98d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C98D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C98DCu;
    // 0x1c98dc: 0x0  nop
    ctx->pc = 0x1c98dcu;
    // NOP
    ctx->pc = 0x1c98e0u;
}
