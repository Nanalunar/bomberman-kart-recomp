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

// Function: sub_001A1F00
// Address: 0x1a1f00 - 0x1a1f40
void sub_001A1F00_0x1a1f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1F00_0x1a1f00");
#endif

    switch (ctx->pc) {
        case 0x1a1f18u: goto label_1a1f18;
        case 0x1a1f30u: goto label_1a1f30;
        default: break;
    }

    ctx->pc = 0x1a1f00u;

    // 0x1a1f00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a1f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a1f04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a1f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a1f08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a1f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a1f0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a1f0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1f10: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x1A1F10u;
    SET_GPR_U32(ctx, 31, 0x1A1F18u);
    ctx->pc = 0x1A1F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1F10u;
    // 0x1a1f14: 0x3c040074  lui         $a0, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x1A1F10u, 0x1A1F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1F18u;
label_1a1f18:
    // 0x1a1f18: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1a1f18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1a1f1c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x1a1f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1a1f20: 0x24420b20  addiu       $v0, $v0, 0xB20
    ctx->pc = 0x1a1f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2848));
    // 0x1a1f24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a1f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a1f28: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x1A1F28u;
    SET_GPR_U32(ctx, 31, 0x1A1F30u);
    ctx->pc = 0x1A1F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1F28u;
    // 0x1a1f2c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x1A1F28u, 0x1A1F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1F30u;
label_1a1f30:
    // 0x1a1f30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a1f30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a1f34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a1f34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1f38: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1F38u;
        // 0x1a1f3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1F40u;
}
