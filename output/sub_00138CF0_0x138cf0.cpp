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

// Function: sub_00138CF0
// Address: 0x138cf0 - 0x138d70
void sub_00138CF0_0x138cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138CF0_0x138cf0");
#endif

    switch (ctx->pc) {
        case 0x138d08u: goto label_138d08;
        case 0x138d14u: goto label_138d14;
        case 0x138d28u: goto label_138d28;
        case 0x138d34u: goto label_138d34;
        default: break;
    }

    ctx->pc = 0x138cf0u;

    // 0x138cf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x138cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x138cf4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x138cf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x138cf8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x138cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x138cfc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x138cfcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x138d00: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x138D00u;
    SET_GPR_U32(ctx, 31, 0x138D08u);
    ctx->pc = 0x138D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138D00u;
    // 0x138d04: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x138D00u, 0x138D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138D08u;
label_138d08:
    // 0x138d08: 0x8c440a6c  lw          $a0, 0xA6C($v0)
    ctx->pc = 0x138d08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2668)));
    // 0x138d0c: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x138D0Cu;
    SET_GPR_U32(ctx, 31, 0x138D14u);
    ctx->pc = 0x138D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138D0Cu;
    // 0x138d10: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x138D0Cu, 0x138D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138D14u;
label_138d14:
    // 0x138d14: 0x30430020  andi        $v1, $v0, 0x20
    ctx->pc = 0x138d14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x138d18: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x138D18u;
    {
        const bool branch_taken_0x138d18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x138D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138D18u;
        // 0x138d1c: 0x3c033f99  lui         $v1, 0x3F99 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16281 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138d18) {
            ctx->pc = 0x138D40u;
            goto label_138d40;
        }
    }
    ctx->pc = 0x138D20u;
    // 0x138d20: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x138D20u;
    SET_GPR_U32(ctx, 31, 0x138D28u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x138D20u, 0x138D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138D28u;
label_138d28:
    // 0x138d28: 0x8e050a6c  lw          $a1, 0xA6C($s0)
    ctx->pc = 0x138d28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x138d2c: 0xc04921c  jal         func_124870
    ctx->pc = 0x138D2Cu;
    SET_GPR_U32(ctx, 31, 0x138D34u);
    ctx->pc = 0x138D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138D2Cu;
    // 0x138d30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124870u, 0x138D2Cu, 0x138D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138D34u;
label_138d34:
    // 0x138d34: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x138D34u;
    {
        const bool branch_taken_0x138d34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x138d34) {
            ctx->pc = 0x138D54u;
            goto label_138d54;
        }
    }
    ctx->pc = 0x138D3Cu;
    // 0x138d3c: 0x3c033f99  lui         $v1, 0x3F99
    ctx->pc = 0x138d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16281 << 16));
label_138d40:
    // 0x138d40: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x138d40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x138d44: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x138d44u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x138d48: 0x0  nop
    ctx->pc = 0x138d48u;
    // NOP
    // 0x138d4c: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x138d4cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x138d50: 0xe6000b48  swc1        $f0, 0xB48($s0)
    ctx->pc = 0x138d50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 2888), bits); }
label_138d54:
    // 0x138d54: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x138d54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138d58: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x138d58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x138d5c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x138d5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x138d60: 0x3e00008  jr          $ra
    ctx->pc = 0x138D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138D60u;
        // 0x138d64: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138D60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138D68u;
    // 0x138d68: 0x0  nop
    ctx->pc = 0x138d68u;
    // NOP
    // 0x138d6c: 0x0  nop
    ctx->pc = 0x138d6cu;
    // NOP
    ctx->pc = 0x138d70u;
}
