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

// Function: sub_001D3D00
// Address: 0x1d3d00 - 0x1d3d50
void sub_001D3D00_0x1d3d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3D00_0x1d3d00");
#endif

    switch (ctx->pc) {
        case 0x1d3d14u: goto label_1d3d14;
        case 0x1d3d28u: goto label_1d3d28;
        default: break;
    }

    ctx->pc = 0x1d3d00u;

    // 0x1d3d00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d3d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d3d04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d3d04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d3d08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d3d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d3d0c: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D3D0Cu;
    SET_GPR_U32(ctx, 31, 0x1D3D14u);
    ctx->pc = 0x1D3D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3D0Cu;
    // 0x1d3d10: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D3D0Cu, 0x1D3D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3D14u;
label_1d3d14:
    // 0x1d3d14: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D3D14u;
    {
        const bool branch_taken_0x1d3d14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3D14u;
        // 0x1d3d18: 0x101880  sll         $v1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3d14) {
            ctx->pc = 0x1D3D28u;
            goto label_1d3d28;
        }
    }
    ctx->pc = 0x1D3D1Cu;
    // 0x1d3d1c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d3d1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d3d20: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D3D20u;
    {
        const bool branch_taken_0x1d3d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3D20u;
        // 0x1d3d24: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3d20) {
            ctx->pc = 0x1D3D38u;
            goto label_1d3d38;
        }
    }
    ctx->pc = 0x1D3D28u;
label_1d3d28:
    // 0x1d3d28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d3d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d3d2c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1d3d2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d3d30: 0x0  nop
    ctx->pc = 0x1d3d30u;
    // NOP
    // 0x1d3d34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d3d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1d3d38:
    // 0x1d3d38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d3d38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d3d3c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3D3Cu;
        // 0x1d3d40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3D44u;
    // 0x1d3d44: 0x0  nop
    ctx->pc = 0x1d3d44u;
    // NOP
    // 0x1d3d48: 0x0  nop
    ctx->pc = 0x1d3d48u;
    // NOP
    // 0x1d3d4c: 0x0  nop
    ctx->pc = 0x1d3d4cu;
    // NOP
    ctx->pc = 0x1d3d50u;
}
