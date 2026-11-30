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

// Function: sub_00138C70
// Address: 0x138c70 - 0x138cf0
void sub_00138C70_0x138c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138C70_0x138c70");
#endif

    switch (ctx->pc) {
        case 0x138c88u: goto label_138c88;
        case 0x138c94u: goto label_138c94;
        case 0x138ca8u: goto label_138ca8;
        case 0x138cb4u: goto label_138cb4;
        default: break;
    }

    ctx->pc = 0x138c70u;

    // 0x138c70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x138c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x138c74: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x138c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x138c78: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x138c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x138c7c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x138c7cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x138c80: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x138C80u;
    SET_GPR_U32(ctx, 31, 0x138C88u);
    ctx->pc = 0x138C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138C80u;
    // 0x138c84: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x138C80u, 0x138C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138C88u;
label_138c88:
    // 0x138c88: 0x8c440a6c  lw          $a0, 0xA6C($v0)
    ctx->pc = 0x138c88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2668)));
    // 0x138c8c: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x138C8Cu;
    SET_GPR_U32(ctx, 31, 0x138C94u);
    ctx->pc = 0x138C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138C8Cu;
    // 0x138c90: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x138C8Cu, 0x138C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138C94u;
label_138c94:
    // 0x138c94: 0x30430020  andi        $v1, $v0, 0x20
    ctx->pc = 0x138c94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x138c98: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x138C98u;
    {
        const bool branch_taken_0x138c98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x138C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138C98u;
        // 0x138c9c: 0x3c033f80  lui         $v1, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138c98) {
            ctx->pc = 0x138CC0u;
            goto label_138cc0;
        }
    }
    ctx->pc = 0x138CA0u;
    // 0x138ca0: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x138CA0u;
    SET_GPR_U32(ctx, 31, 0x138CA8u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x138CA0u, 0x138CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138CA8u;
label_138ca8:
    // 0x138ca8: 0x8e050a6c  lw          $a1, 0xA6C($s0)
    ctx->pc = 0x138ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x138cac: 0xc04921c  jal         func_124870
    ctx->pc = 0x138CACu;
    SET_GPR_U32(ctx, 31, 0x138CB4u);
    ctx->pc = 0x138CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138CACu;
    // 0x138cb0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124870u, 0x138CACu, 0x138CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138CB4u;
label_138cb4:
    // 0x138cb4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x138CB4u;
    {
        const bool branch_taken_0x138cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x138cb4) {
            ctx->pc = 0x138CD0u;
            goto label_138cd0;
        }
    }
    ctx->pc = 0x138CBCu;
    // 0x138cbc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x138cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_138cc0:
    // 0x138cc0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x138cc0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x138cc4: 0x0  nop
    ctx->pc = 0x138cc4u;
    // NOP
    // 0x138cc8: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x138cc8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x138ccc: 0xe6000b44  swc1        $f0, 0xB44($s0)
    ctx->pc = 0x138cccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 2884), bits); }
label_138cd0:
    // 0x138cd0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x138cd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138cd4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x138cd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x138cd8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x138cd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x138cdc: 0x3e00008  jr          $ra
    ctx->pc = 0x138CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138CDCu;
        // 0x138ce0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138CE4u;
    // 0x138ce4: 0x0  nop
    ctx->pc = 0x138ce4u;
    // NOP
    // 0x138ce8: 0x0  nop
    ctx->pc = 0x138ce8u;
    // NOP
    // 0x138cec: 0x0  nop
    ctx->pc = 0x138cecu;
    // NOP
    ctx->pc = 0x138cf0u;
}
