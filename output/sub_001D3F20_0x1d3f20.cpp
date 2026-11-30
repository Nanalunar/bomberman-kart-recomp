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

// Function: sub_001D3F20
// Address: 0x1d3f20 - 0x1d3f70
void sub_001D3F20_0x1d3f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3F20_0x1d3f20");
#endif

    switch (ctx->pc) {
        case 0x1d3f34u: goto label_1d3f34;
        case 0x1d3f48u: goto label_1d3f48;
        default: break;
    }

    ctx->pc = 0x1d3f20u;

    // 0x1d3f20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d3f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d3f24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d3f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d3f28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d3f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d3f2c: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D3F2Cu;
    SET_GPR_U32(ctx, 31, 0x1D3F34u);
    ctx->pc = 0x1D3F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3F2Cu;
    // 0x1d3f30: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D3F2Cu, 0x1D3F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3F34u;
label_1d3f34:
    // 0x1d3f34: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D3F34u;
    {
        const bool branch_taken_0x1d3f34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3F34u;
        // 0x1d3f38: 0x101880  sll         $v1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3f34) {
            ctx->pc = 0x1D3F48u;
            goto label_1d3f48;
        }
    }
    ctx->pc = 0x1D3F3Cu;
    // 0x1d3f3c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d3f3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d3f40: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D3F40u;
    {
        const bool branch_taken_0x1d3f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3F40u;
        // 0x1d3f44: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3f40) {
            ctx->pc = 0x1D3F58u;
            goto label_1d3f58;
        }
    }
    ctx->pc = 0x1D3F48u;
label_1d3f48:
    // 0x1d3f48: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1d3f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d3f4c: 0xc44000d0  lwc1        $f0, 0xD0($v0)
    ctx->pc = 0x1d3f4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d3f50: 0x0  nop
    ctx->pc = 0x1d3f50u;
    // NOP
    // 0x1d3f54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d3f54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1d3f58:
    // 0x1d3f58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d3f58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d3f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3F5Cu;
        // 0x1d3f60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3F64u;
    // 0x1d3f64: 0x0  nop
    ctx->pc = 0x1d3f64u;
    // NOP
    // 0x1d3f68: 0x0  nop
    ctx->pc = 0x1d3f68u;
    // NOP
    // 0x1d3f6c: 0x0  nop
    ctx->pc = 0x1d3f6cu;
    // NOP
    ctx->pc = 0x1d3f70u;
}
