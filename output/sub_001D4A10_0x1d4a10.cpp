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

// Function: sub_001D4A10
// Address: 0x1d4a10 - 0x1d4a70
void sub_001D4A10_0x1d4a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4A10_0x1d4a10");
#endif

    switch (ctx->pc) {
        case 0x1d4a2cu: goto label_1d4a2c;
        default: break;
    }

    ctx->pc = 0x1d4a10u;

    // 0x1d4a10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d4a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d4a14: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d4a14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d4a18: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d4a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d4a1c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1d4a1cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d4a20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d4a20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4a24: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D4A24u;
    SET_GPR_U32(ctx, 31, 0x1D4A2Cu);
    ctx->pc = 0x1D4A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4A24u;
    // 0x1d4a28: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D4A24u, 0x1D4A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4A2Cu;
label_1d4a2c:
    // 0x1d4a2c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D4A2Cu;
    {
        const bool branch_taken_0x1d4a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4a2c) {
            ctx->pc = 0x1D4A58u;
            goto label_1d4a58;
        }
    }
    ctx->pc = 0x1D4A34u;
    // 0x1d4a34: 0x7a060000  lq          $a2, 0x0($s0)
    ctx->pc = 0x1d4a34u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d4a38: 0x7a050010  lq          $a1, 0x10($s0)
    ctx->pc = 0x1d4a38u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1d4a3c: 0x7a040020  lq          $a0, 0x20($s0)
    ctx->pc = 0x1d4a3cu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1d4a40: 0x7a030030  lq          $v1, 0x30($s0)
    ctx->pc = 0x1d4a40u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1d4a44: 0x7c4602e0  sq          $a2, 0x2E0($v0)
    ctx->pc = 0x1d4a44u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 736), GPR_VEC(ctx, 6));
    // 0x1d4a48: 0x7c4502f0  sq          $a1, 0x2F0($v0)
    ctx->pc = 0x1d4a48u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 752), GPR_VEC(ctx, 5));
    // 0x1d4a4c: 0x7c440300  sq          $a0, 0x300($v0)
    ctx->pc = 0x1d4a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 768), GPR_VEC(ctx, 4));
    // 0x1d4a50: 0x7c430310  sq          $v1, 0x310($v0)
    ctx->pc = 0x1d4a50u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 784), GPR_VEC(ctx, 3));
    // 0x1d4a54: 0xe4540320  swc1        $f20, 0x320($v0)
    ctx->pc = 0x1d4a54u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 800), bits); }
label_1d4a58:
    // 0x1d4a58: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d4a58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d4a5c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d4a5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d4a60: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d4a60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d4a64: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4A64u;
        // 0x1d4a68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4A64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4A6Cu;
    // 0x1d4a6c: 0x0  nop
    ctx->pc = 0x1d4a6cu;
    // NOP
    ctx->pc = 0x1d4a70u;
}
