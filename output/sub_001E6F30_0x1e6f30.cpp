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

// Function: sub_001E6F30
// Address: 0x1e6f30 - 0x1e6f80
void sub_001E6F30_0x1e6f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6F30_0x1e6f30");
#endif

    switch (ctx->pc) {
        case 0x1e6f50u: goto label_1e6f50;
        case 0x1e6f64u: goto label_1e6f64;
        case 0x1e6f6cu: goto label_1e6f6c;
        default: break;
    }

    ctx->pc = 0x1e6f30u;

    // 0x1e6f30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e6f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e6f34: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1e6f34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1e6f38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e6f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e6f3c: 0xa10821  addu        $at, $a1, $at
    ctx->pc = 0x1e6f3cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 1)));
    // 0x1e6f40: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e6f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e6f44: 0x8c248230  lw          $a0, -0x7DD0($at)
    ctx->pc = 0x1e6f44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294935088)));
    // 0x1e6f48: 0xc0506dc  jal         func_141B70
    ctx->pc = 0x1E6F48u;
    SET_GPR_U32(ctx, 31, 0x1E6F50u);
    ctx->pc = 0x1E6F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6F48u;
    // 0x1e6f4c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141B70u, 0x1E6F48u, 0x1E6F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6F50u;
label_1e6f50:
    // 0x1e6f50: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1e6f50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1e6f54: 0x3c040f9d  lui         $a0, 0xF9D
    ctx->pc = 0x1e6f54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)3997 << 16));
    // 0x1e6f58: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x1e6f58u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1e6f5c: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x1E6F5Cu;
    SET_GPR_U32(ctx, 31, 0x1E6F64u);
    ctx->pc = 0x1E6F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6F5Cu;
    // 0x1e6f60: 0xac228230  sw          $v0, -0x7DD0($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294935088), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x1E6F5Cu, 0x1E6F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6F64u;
label_1e6f64:
    // 0x1e6f64: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x1E6F64u;
    SET_GPR_U32(ctx, 31, 0x1E6F6Cu);
    ctx->pc = 0x1E6F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6F64u;
    // 0x1e6f68: 0x3c040f9e  lui         $a0, 0xF9E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)3998 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x1E6F64u, 0x1E6F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6F6Cu;
label_1e6f6c:
    // 0x1e6f6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e6f6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e6f70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e6f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e6f74: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e6f74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e6f78: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E6F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6F78u;
        // 0x1e6f7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6F80u;
}
