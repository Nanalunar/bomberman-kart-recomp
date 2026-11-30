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

// Function: sub_00183B40
// Address: 0x183b40 - 0x183bc0
void sub_00183B40_0x183b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183B40_0x183b40");
#endif

    switch (ctx->pc) {
        case 0x183b6cu: goto label_183b6c;
        case 0x183ba8u: goto label_183ba8;
        default: break;
    }

    ctx->pc = 0x183b40u;

    // 0x183b40: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x183b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x183b44: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x183b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x183b48: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x183b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x183b4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x183b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x183b50: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x183b50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183b54: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x183b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x183b58: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x183b58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183b5c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x183b5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183b60: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x183b60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183b64: 0xc045d64  jal         func_117590
    ctx->pc = 0x183B64u;
    SET_GPR_U32(ctx, 31, 0x183B6Cu);
    ctx->pc = 0x183B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183B64u;
    // 0x183b68: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x183B64u, 0x183B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183B6Cu;
label_183b6c:
    // 0x183b6c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x183b6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x183b70: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x183b70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x183b74: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x183b74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x183b78: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x183b78u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x183b7c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x183b7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183b80: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x183b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x183b84: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x183b84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x183b88: 0x24080096  addiu       $t0, $zero, 0x96
    ctx->pc = 0x183b88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x183b8c: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x183b8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x183b90: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x183b90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x183b94: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x183b94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x183b98: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x183b98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x183b9c: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x183b9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x183ba0: 0xc060e14  jal         func_183850
    ctx->pc = 0x183BA0u;
    SET_GPR_U32(ctx, 31, 0x183BA8u);
    ctx->pc = 0x183BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183BA0u;
    // 0x183ba4: 0xafa2007c  sw          $v0, 0x7C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183850u, 0x183BA0u, 0x183BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183BA8u;
label_183ba8:
    // 0x183ba8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x183ba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x183bac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x183bacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x183bb0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x183bb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x183bb4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x183bb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x183bb8: 0x3e00008  jr          $ra
    ctx->pc = 0x183BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x183BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183BB8u;
        // 0x183bbc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183BB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183BC0u;
}
