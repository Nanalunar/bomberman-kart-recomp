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

// Function: sub_001D3CD0
// Address: 0x1d3cd0 - 0x1d3d00
void sub_001D3CD0_0x1d3cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3CD0_0x1d3cd0");
#endif

    switch (ctx->pc) {
        case 0x1d3ce4u: goto label_1d3ce4;
        default: break;
    }

    ctx->pc = 0x1d3cd0u;

    // 0x1d3cd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d3cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d3cd4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d3cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d3cd8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1d3cd8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d3cdc: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D3CDCu;
    SET_GPR_U32(ctx, 31, 0x1D3CE4u);
    ctx->pc = 0x1D3CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3CDCu;
    // 0x1d3ce0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D3CDCu, 0x1D3CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3CE4u;
label_1d3ce4:
    // 0x1d3ce4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D3CE4u;
    {
        const bool branch_taken_0x1d3ce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3CE4u;
        // 0x1d3ce8: 0xe7949250  swc1        $f20, -0x6DB0($gp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294939216), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3ce4) {
            ctx->pc = 0x1D3CF0u;
            goto label_1d3cf0;
        }
    }
    ctx->pc = 0x1D3CECu;
    // 0x1d3cec: 0xe45400c0  swc1        $f20, 0xC0($v0)
    ctx->pc = 0x1d3cecu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 192), bits); }
label_1d3cf0:
    // 0x1d3cf0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d3cf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d3cf4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d3cf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d3cf8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3CF8u;
        // 0x1d3cfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3D00u;
}
