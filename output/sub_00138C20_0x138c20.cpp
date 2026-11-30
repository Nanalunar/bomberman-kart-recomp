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

// Function: sub_00138C20
// Address: 0x138c20 - 0x138c70
void sub_00138C20_0x138c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138C20_0x138c20");
#endif

    switch (ctx->pc) {
        case 0x138c30u: goto label_138c30;
        case 0x138c3cu: goto label_138c3c;
        case 0x138c50u: goto label_138c50;
        default: break;
    }

    ctx->pc = 0x138c20u;

    // 0x138c20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x138c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x138c24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x138c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x138c28: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x138C28u;
    SET_GPR_U32(ctx, 31, 0x138C30u);
    ctx->pc = 0x138C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138C28u;
    // 0x138c2c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x138C28u, 0x138C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138C30u;
label_138c30:
    // 0x138c30: 0x8c440a6c  lw          $a0, 0xA6C($v0)
    ctx->pc = 0x138c30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2668)));
    // 0x138c34: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x138C34u;
    SET_GPR_U32(ctx, 31, 0x138C3Cu);
    ctx->pc = 0x138C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138C34u;
    // 0x138c38: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x138C34u, 0x138C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138C3Cu;
label_138c3c:
    // 0x138c3c: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x138c3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x138c40: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x138C40u;
    {
        const bool branch_taken_0x138c40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x138c40) {
            ctx->pc = 0x138C50u;
            goto label_138c50;
        }
    }
    ctx->pc = 0x138C48u;
    // 0x138c48: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x138C48u;
    {
        const bool branch_taken_0x138c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x138C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138C48u;
        // 0x138c4c: 0xc6000b44  lwc1        $f0, 0xB44($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 2884)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x138c48) {
            ctx->pc = 0x138C58u;
            goto label_138c58;
        }
    }
    ctx->pc = 0x138C50u;
label_138c50:
    // 0x138c50: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x138c50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x138c54: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x138c54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_138c58:
    // 0x138c58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x138c58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x138c5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x138c5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x138c60: 0x3e00008  jr          $ra
    ctx->pc = 0x138C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138C60u;
        // 0x138c64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138C60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138C68u;
    // 0x138c68: 0x0  nop
    ctx->pc = 0x138c68u;
    // NOP
    // 0x138c6c: 0x0  nop
    ctx->pc = 0x138c6cu;
    // NOP
    ctx->pc = 0x138c70u;
}
