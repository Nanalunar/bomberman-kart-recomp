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

// Function: sub_0013E0E0
// Address: 0x13e0e0 - 0x13e120
void sub_0013E0E0_0x13e0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E0E0_0x13e0e0");
#endif

    switch (ctx->pc) {
        case 0x13e0f8u: goto label_13e0f8;
        case 0x13e10cu: goto label_13e10c;
        default: break;
    }

    ctx->pc = 0x13e0e0u;

    // 0x13e0e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13e0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13e0e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13e0e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13e0e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13e0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13e0ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x13e0ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e0f0: 0xc051f34  jal         func_147CD0
    ctx->pc = 0x13E0F0u;
    SET_GPR_U32(ctx, 31, 0x13E0F8u);
    ctx->pc = 0x13E0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E0F0u;
    // 0x13e0f4: 0x26040030  addiu       $a0, $s0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147CD0u, 0x13E0F0u, 0x13E0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E0F8u;
label_13e0f8:
    // 0x13e0f8: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x13e0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x13e0fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x13e0fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e100: 0x2442e300  addiu       $v0, $v0, -0x1D00
    ctx->pc = 0x13e100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959872));
    // 0x13e104: 0xc065600  jal         func_195800
    ctx->pc = 0x13E104u;
    SET_GPR_U32(ctx, 31, 0x13E10Cu);
    ctx->pc = 0x13E108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E104u;
    // 0x13e108: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195800u, 0x13E104u, 0x13E10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E10Cu;
label_13e10c:
    // 0x13e10c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13e10cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13e110: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13e110u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e114: 0x3e00008  jr          $ra
    ctx->pc = 0x13E114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E114u;
        // 0x13e118: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E11Cu;
    // 0x13e11c: 0x0  nop
    ctx->pc = 0x13e11cu;
    // NOP
    ctx->pc = 0x13e120u;
}
