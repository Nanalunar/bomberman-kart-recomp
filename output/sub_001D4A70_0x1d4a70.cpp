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

// Function: sub_001D4A70
// Address: 0x1d4a70 - 0x1d4ab0
void sub_001D4A70_0x1d4a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4A70_0x1d4a70");
#endif

    switch (ctx->pc) {
        case 0x1d4a84u: goto label_1d4a84;
        case 0x1d4a94u: goto label_1d4a94;
        default: break;
    }

    ctx->pc = 0x1d4a70u;

    // 0x1d4a70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d4a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d4a74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d4a74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d4a78: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d4a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d4a7c: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D4A7Cu;
    SET_GPR_U32(ctx, 31, 0x1D4A84u);
    ctx->pc = 0x1D4A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4A7Cu;
    // 0x1d4a80: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D4A7Cu, 0x1D4A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4A84u;
label_1d4a84:
    // 0x1d4a84: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D4A84u;
    {
        const bool branch_taken_0x1d4a84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d4a84) {
            ctx->pc = 0x1D4A94u;
            goto label_1d4a94;
        }
    }
    ctx->pc = 0x1D4A8Cu;
    // 0x1d4a8c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D4A8Cu;
    {
        const bool branch_taken_0x1d4a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4A8Cu;
        // 0x1d4a90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4a8c) {
            ctx->pc = 0x1D4AA0u;
            goto label_1d4aa0;
        }
    }
    ctx->pc = 0x1D4A94u;
label_1d4a94:
    // 0x1d4a94: 0xc4400320  lwc1        $f0, 0x320($v0)
    ctx->pc = 0x1d4a94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 800)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d4a98: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x1d4a98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1d4a9c: 0x244202e0  addiu       $v0, $v0, 0x2E0
    ctx->pc = 0x1d4a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 736));
label_1d4aa0:
    // 0x1d4aa0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d4aa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d4aa4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d4aa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d4aa8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4AA8u;
        // 0x1d4aac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4AB0u;
}
