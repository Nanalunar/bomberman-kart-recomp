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

// Function: sub_001D3D50
// Address: 0x1d3d50 - 0x1d3d90
void sub_001D3D50_0x1d3d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3D50_0x1d3d50");
#endif

    switch (ctx->pc) {
        case 0x1d3d60u: goto label_1d3d60;
        case 0x1d3d74u: goto label_1d3d74;
        default: break;
    }

    ctx->pc = 0x1d3d50u;

    // 0x1d3d50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d3d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d3d54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d3d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d3d58: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D3D58u;
    SET_GPR_U32(ctx, 31, 0x1D3D60u);
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D3D58u, 0x1D3D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3D60u;
label_1d3d60:
    // 0x1d3d60: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D3D60u;
    {
        const bool branch_taken_0x1d3d60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3d60) {
            ctx->pc = 0x1D3D74u;
            goto label_1d3d74;
        }
    }
    ctx->pc = 0x1D3D68u;
    // 0x1d3d68: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d3d68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d3d6c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D3D6Cu;
    {
        const bool branch_taken_0x1d3d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3D6Cu;
        // 0x1d3d70: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3d6c) {
            ctx->pc = 0x1D3D80u;
            goto label_1d3d80;
        }
    }
    ctx->pc = 0x1D3D74u;
label_1d3d74:
    // 0x1d3d74: 0xc4400100  lwc1        $f0, 0x100($v0)
    ctx->pc = 0x1d3d74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d3d78: 0x0  nop
    ctx->pc = 0x1d3d78u;
    // NOP
    // 0x1d3d7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d3d7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1d3d80:
    // 0x1d3d80: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3D80u;
        // 0x1d3d84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3D88u;
    // 0x1d3d88: 0x0  nop
    ctx->pc = 0x1d3d88u;
    // NOP
    // 0x1d3d8c: 0x0  nop
    ctx->pc = 0x1d3d8cu;
    // NOP
    ctx->pc = 0x1d3d90u;
}
