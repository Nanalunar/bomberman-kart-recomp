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

// Function: sub_00138590
// Address: 0x138590 - 0x1385d0
void sub_00138590_0x138590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138590_0x138590");
#endif

    switch (ctx->pc) {
        case 0x1385a0u: goto label_1385a0;
        case 0x1385b4u: goto label_1385b4;
        default: break;
    }

    ctx->pc = 0x138590u;

    // 0x138590: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x138590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x138594: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x138594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x138598: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x138598u;
    SET_GPR_U32(ctx, 31, 0x1385A0u);
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x138598u, 0x1385A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1385A0u;
label_1385a0:
    // 0x1385a0: 0x8c430ac0  lw          $v1, 0xAC0($v0)
    ctx->pc = 0x1385a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2752)));
    // 0x1385a4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1385A4u;
    {
        const bool branch_taken_0x1385a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1385a4) {
            ctx->pc = 0x1385B4u;
            goto label_1385b4;
        }
    }
    ctx->pc = 0x1385ACu;
    // 0x1385ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1385ACu;
    {
        const bool branch_taken_0x1385ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1385B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1385ACu;
        // 0x1385b0: 0xc4400a58  lwc1        $f0, 0xA58($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 2648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1385ac) {
            ctx->pc = 0x1385BCu;
            goto label_1385bc;
        }
    }
    ctx->pc = 0x1385B4u;
label_1385b4:
    // 0x1385b4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1385b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1385b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1385b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1385bc:
    // 0x1385bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1385bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1385c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1385C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1385C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1385C0u;
        // 0x1385c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1385C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1385C8u;
    // 0x1385c8: 0x0  nop
    ctx->pc = 0x1385c8u;
    // NOP
    // 0x1385cc: 0x0  nop
    ctx->pc = 0x1385ccu;
    // NOP
    ctx->pc = 0x1385d0u;
}
