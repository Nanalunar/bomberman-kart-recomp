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

// Function: sub_00170290
// Address: 0x170290 - 0x1702d0
void sub_00170290_0x170290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170290_0x170290");
#endif

    switch (ctx->pc) {
        case 0x1702a4u: goto label_1702a4;
        default: break;
    }

    ctx->pc = 0x170290u;

    // 0x170290: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x170290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x170294: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x170294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x170298: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x170298u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x17029c: 0xc0520ac  jal         func_1482B0
    ctx->pc = 0x17029Cu;
    SET_GPR_U32(ctx, 31, 0x1702A4u);
    ctx->pc = 0x1702A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17029Cu;
    // 0x1702a0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1482B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1482B0u, 0x17029Cu, 0x1702A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1702A4u;
label_1702a4:
    // 0x1702a4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1702A4u;
    {
        const bool branch_taken_0x1702a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1702A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1702A4u;
        // 0x1702a8: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1702a4) {
            ctx->pc = 0x1702C0u;
            goto label_1702c0;
        }
    }
    ctx->pc = 0x1702ACu;
    // 0x1702ac: 0x3c023fe0  lui         $v0, 0x3FE0
    ctx->pc = 0x1702acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16352 << 16));
    // 0x1702b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1702b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1702b4: 0x0  nop
    ctx->pc = 0x1702b4u;
    // NOP
    // 0x1702b8: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x1702b8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1702bc: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x1702bcu;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_1702c0:
    // 0x1702c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1702c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1702c4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1702c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1702c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1702C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1702CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1702C8u;
        // 0x1702cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1702C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1702D0u;
}
