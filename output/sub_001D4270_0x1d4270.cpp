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

// Function: sub_001D4270
// Address: 0x1d4270 - 0x1d42a0
void sub_001D4270_0x1d4270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4270_0x1d4270");
#endif

    switch (ctx->pc) {
        case 0x1d4284u: goto label_1d4284;
        default: break;
    }

    ctx->pc = 0x1d4270u;

    // 0x1d4270: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d4270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d4274: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d4274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d4278: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1d4278u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d427c: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D427Cu;
    SET_GPR_U32(ctx, 31, 0x1D4284u);
    ctx->pc = 0x1D4280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D427Cu;
    // 0x1d4280: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D427Cu, 0x1D4284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4284u;
label_1d4284:
    // 0x1d4284: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D4284u;
    {
        const bool branch_taken_0x1d4284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4284) {
            ctx->pc = 0x1D4290u;
            goto label_1d4290;
        }
    }
    ctx->pc = 0x1D428Cu;
    // 0x1d428c: 0xe4540240  swc1        $f20, 0x240($v0)
    ctx->pc = 0x1d428cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 576), bits); }
label_1d4290:
    // 0x1d4290: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d4290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d4294: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d4294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d4298: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D429Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4298u;
        // 0x1d429c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D42A0u;
}
