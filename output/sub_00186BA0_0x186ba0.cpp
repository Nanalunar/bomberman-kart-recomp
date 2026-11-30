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

// Function: sub_00186BA0
// Address: 0x186ba0 - 0x186c00
void sub_00186BA0_0x186ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186BA0_0x186ba0");
#endif

    switch (ctx->pc) {
        case 0x186be8u: goto label_186be8;
        default: break;
    }

    ctx->pc = 0x186ba0u;

    // 0x186ba0: 0x3c023e99  lui         $v0, 0x3E99
    ctx->pc = 0x186ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
    // 0x186ba4: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x186ba4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x186ba8: 0x460d6041  sub.s       $f1, $f12, $f13
    ctx->pc = 0x186ba8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[12], ctx->f[13]);
    // 0x186bac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x186bacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x186bb0: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x186bb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x186bb4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x186bb4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x186bb8: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x186bb8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186bbc: 0x0  nop
    ctx->pc = 0x186bbcu;
    // NOP
    // 0x186bc0: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x186BC0u;
    {
        const bool branch_taken_0x186bc0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x186BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186BC0u;
        // 0x186bc4: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186bc0) {
            ctx->pc = 0x186BE8u;
            goto label_186be8;
        }
    }
    ctx->pc = 0x186BC8u;
    // 0x186bc8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x186bc8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x186bcc: 0x0  nop
    ctx->pc = 0x186bccu;
    // NOP
    // 0x186bd0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x186bd0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186bd4: 0x0  nop
    ctx->pc = 0x186bd4u;
    // NOP
    // 0x186bd8: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x186BD8u;
    {
        const bool branch_taken_0x186bd8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x186bd8) {
            ctx->pc = 0x186BECu;
            goto label_186bec;
        }
    }
    ctx->pc = 0x186BE0u;
    // 0x186be0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x186BE0u;
    {
        const bool branch_taken_0x186be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186BE0u;
        // 0x186be4: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x186be0) {
            ctx->pc = 0x186BECu;
            goto label_186bec;
        }
    }
    ctx->pc = 0x186BE8u;
label_186be8:
    // 0x186be8: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x186be8u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_186bec:
    // 0x186bec: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x186becu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x186bf0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x186bf0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x186bf4: 0x3e00008  jr          $ra
    ctx->pc = 0x186BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186BF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186BFCu;
    // 0x186bfc: 0x0  nop
    ctx->pc = 0x186bfcu;
    // NOP
    ctx->pc = 0x186c00u;
}
