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

// Function: sub_00145EE0
// Address: 0x145ee0 - 0x145f50
void sub_00145EE0_0x145ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145EE0_0x145ee0");
#endif

    switch (ctx->pc) {
        case 0x145f14u: goto label_145f14;
        case 0x145f30u: goto label_145f30;
        case 0x145f3cu: goto label_145f3c;
        default: break;
    }

    ctx->pc = 0x145ee0u;

    // 0x145ee0: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x145ee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x145ee4: 0x460c0832  c.eq.s      $f1, $f12
    ctx->pc = 0x145ee4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x145ee8: 0x0  nop
    ctx->pc = 0x145ee8u;
    // NOP
    // 0x145eec: 0x45010014  bc1t        . + 4 + (0x14 << 2)
    ctx->pc = 0x145EECu;
    {
        const bool branch_taken_0x145eec = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x145EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145EECu;
        // 0x145ef0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145eec) {
            ctx->pc = 0x145F40u;
            goto label_145f40;
        }
    }
    ctx->pc = 0x145EF4u;
    // 0x145ef4: 0x460c0881  sub.s       $f2, $f1, $f12
    ctx->pc = 0x145ef4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[12]);
    // 0x145ef8: 0x460d1034  c.lt.s      $f2, $f13
    ctx->pc = 0x145ef8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x145efc: 0x0  nop
    ctx->pc = 0x145efcu;
    // NOP
    // 0x145f00: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x145F00u;
    {
        const bool branch_taken_0x145f00 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x145F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145F00u;
        // 0x145f04: 0x46006807  neg.s       $f0, $f13 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x145f00) {
            ctx->pc = 0x145F14u;
            goto label_145f14;
        }
    }
    ctx->pc = 0x145F08u;
    // 0x145f08: 0x460d0801  sub.s       $f0, $f1, $f13
    ctx->pc = 0x145f08u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[13]);
    // 0x145f0c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x145F0Cu;
    {
        const bool branch_taken_0x145f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145F0Cu;
        // 0x145f10: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x145f0c) {
            ctx->pc = 0x145F3Cu;
            goto label_145f3c;
        }
    }
    ctx->pc = 0x145F14u;
label_145f14:
    // 0x145f14: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x145f14u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x145f18: 0x0  nop
    ctx->pc = 0x145f18u;
    // NOP
    // 0x145f1c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x145F1Cu;
    {
        const bool branch_taken_0x145f1c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x145f1c) {
            ctx->pc = 0x145F30u;
            goto label_145f30;
        }
    }
    ctx->pc = 0x145F24u;
    // 0x145f24: 0x460d0800  add.s       $f0, $f1, $f13
    ctx->pc = 0x145f24u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[13]);
    // 0x145f28: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x145F28u;
    {
        const bool branch_taken_0x145f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145F28u;
        // 0x145f2c: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x145f28) {
            ctx->pc = 0x145F3Cu;
            goto label_145f3c;
        }
    }
    ctx->pc = 0x145F30u;
label_145f30:
    // 0x145f30: 0xe48c0000  swc1        $f12, 0x0($a0)
    ctx->pc = 0x145f30u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x145f34: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x145F34u;
    {
        const bool branch_taken_0x145f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145F34u;
        // 0x145f38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145f34) {
            ctx->pc = 0x145F40u;
            goto label_145f40;
        }
    }
    ctx->pc = 0x145F3Cu;
label_145f3c:
    // 0x145f3c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x145f3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_145f40:
    // 0x145f40: 0x3e00008  jr          $ra
    ctx->pc = 0x145F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145F48u;
    // 0x145f48: 0x0  nop
    ctx->pc = 0x145f48u;
    // NOP
    // 0x145f4c: 0x0  nop
    ctx->pc = 0x145f4cu;
    // NOP
    ctx->pc = 0x145f50u;
}
