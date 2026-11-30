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

// Function: sub_00138800
// Address: 0x138800 - 0x138870
void sub_00138800_0x138800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138800_0x138800");
#endif

    switch (ctx->pc) {
        case 0x138814u: goto label_138814;
        default: break;
    }

    ctx->pc = 0x138800u;

    // 0x138800: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x138800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x138804: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x138804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x138808: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x138808u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x13880c: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x13880Cu;
    SET_GPR_U32(ctx, 31, 0x138814u);
    ctx->pc = 0x138810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13880Cu;
    // 0x138810: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x13880Cu, 0x138814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138814u;
label_138814:
    // 0x138814: 0x3c033f4c  lui         $v1, 0x3F4C
    ctx->pc = 0x138814u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16204 << 16));
    // 0x138818: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x138818u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x13881c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13881cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x138820: 0x0  nop
    ctx->pc = 0x138820u;
    // NOP
    // 0x138824: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x138824u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x138828: 0x0  nop
    ctx->pc = 0x138828u;
    // NOP
    // 0x13882c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x13882Cu;
    {
        const bool branch_taken_0x13882c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x138830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13882Cu;
        // 0x138830: 0x3c03bf4c  lui         $v1, 0xBF4C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48972 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13882c) {
            ctx->pc = 0x138838u;
            goto label_138838;
        }
    }
    ctx->pc = 0x138834u;
    // 0x138834: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x138834u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_138838:
    // 0x138838: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x138838u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x13883c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13883cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x138840: 0x0  nop
    ctx->pc = 0x138840u;
    // NOP
    // 0x138844: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x138844u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x138848: 0x0  nop
    ctx->pc = 0x138848u;
    // NOP
    // 0x13884c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x13884Cu;
    {
        const bool branch_taken_0x13884c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x13884c) {
            ctx->pc = 0x138858u;
            goto label_138858;
        }
    }
    ctx->pc = 0x138854u;
    // 0x138854: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x138854u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_138858:
    // 0x138858: 0xe4540a64  swc1        $f20, 0xA64($v0)
    ctx->pc = 0x138858u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 2660), bits); }
    // 0x13885c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13885cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x138860: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x138860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x138864: 0x3e00008  jr          $ra
    ctx->pc = 0x138864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138864u;
        // 0x138868: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13886Cu;
    // 0x13886c: 0x0  nop
    ctx->pc = 0x13886cu;
    // NOP
    ctx->pc = 0x138870u;
}
