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

// Function: sub_00138990
// Address: 0x138990 - 0x1389e0
void sub_00138990_0x138990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138990_0x138990");
#endif

    switch (ctx->pc) {
        case 0x1389a0u: goto label_1389a0;
        default: break;
    }

    ctx->pc = 0x138990u;

    // 0x138990: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x138990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x138994: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x138994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x138998: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x138998u;
    SET_GPR_U32(ctx, 31, 0x1389A0u);
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x138998u, 0x1389A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1389A0u;
label_1389a0:
    // 0x1389a0: 0xc4410a78  lwc1        $f1, 0xA78($v0)
    ctx->pc = 0x1389a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 2680)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1389a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1389a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1389a8: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x1389a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x1389ac: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1389acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1389b0: 0x0  nop
    ctx->pc = 0x1389b0u;
    // NOP
    // 0x1389b4: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1389b4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1389b8: 0x3c023eb8  lui         $v0, 0x3EB8
    ctx->pc = 0x1389b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16056 << 16));
    // 0x1389bc: 0x344251ec  ori         $v0, $v0, 0x51EC
    ctx->pc = 0x1389bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20972);
    // 0x1389c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1389c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1389c4: 0x0  nop
    ctx->pc = 0x1389c4u;
    // NOP
    // 0x1389c8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1389c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1389cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1389CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1389D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1389CCu;
        // 0x1389d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1389CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1389D4u;
    // 0x1389d4: 0x0  nop
    ctx->pc = 0x1389d4u;
    // NOP
    // 0x1389d8: 0x0  nop
    ctx->pc = 0x1389d8u;
    // NOP
    // 0x1389dc: 0x0  nop
    ctx->pc = 0x1389dcu;
    // NOP
    ctx->pc = 0x1389e0u;
}
