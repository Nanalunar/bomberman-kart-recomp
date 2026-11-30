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

// Function: sub_0016FF20
// Address: 0x16ff20 - 0x16ff90
void sub_0016FF20_0x16ff20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016FF20_0x16ff20");
#endif

    switch (ctx->pc) {
        case 0x16ff48u: goto label_16ff48;
        case 0x16ff5cu: goto label_16ff5c;
        case 0x16ff64u: goto label_16ff64;
        default: break;
    }

    ctx->pc = 0x16ff20u;

    // 0x16ff20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x16ff20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x16ff24: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x16ff24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x16ff28: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x16ff28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x16ff2c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x16ff2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x16ff30: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16ff30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ff34: 0x5843c  dsll32      $s0, $a1, 16
    ctx->pc = 0x16ff34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) << (32 + 16));
    // 0x16ff38: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x16ff38u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x16ff3c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16ff3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ff40: 0xc0491f8  jal         func_1247E0
    ctx->pc = 0x16FF40u;
    SET_GPR_U32(ctx, 31, 0x16FF48u);
    ctx->pc = 0x16FF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FF40u;
    // 0x16ff44: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247E0u, 0x16FF40u, 0x16FF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FF48u;
label_16ff48:
    // 0x16ff48: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x16ff48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16ff4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16ff4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ff50: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16ff50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ff54: 0xc0491e8  jal         func_1247A0
    ctx->pc = 0x16FF54u;
    SET_GPR_U32(ctx, 31, 0x16FF5Cu);
    ctx->pc = 0x16FF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FF54u;
    // 0x16ff58: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247A0u, 0x16FF54u, 0x16FF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FF5Cu;
label_16ff5c:
    // 0x16ff5c: 0xc051bf8  jal         func_146FE0
    ctx->pc = 0x16FF5Cu;
    SET_GPR_U32(ctx, 31, 0x16FF64u);
    ctx->pc = 0x16FF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FF5Cu;
    // 0x16ff60: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FE0u, 0x16FF5Cu, 0x16FF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FF64u;
label_16ff64:
    // 0x16ff64: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x16ff64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16ff68: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x16ff68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16ff6c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x16ff6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16ff70: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x16ff70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x16ff74: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x16ff74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16ff78: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x16ff78u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x16ff7c: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x16ff7cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
    // 0x16ff80: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x16ff80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x16ff84: 0x3e00008  jr          $ra
    ctx->pc = 0x16FF84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16FF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FF84u;
        // 0x16ff88: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16FF84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16FF8Cu;
    // 0x16ff8c: 0x0  nop
    ctx->pc = 0x16ff8cu;
    // NOP
    ctx->pc = 0x16ff90u;
}
