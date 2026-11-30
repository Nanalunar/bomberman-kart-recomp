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

// Function: sub_001B6000
// Address: 0x1b6000 - 0x1b60a0
void sub_001B6000_0x1b6000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6000_0x1b6000");
#endif

    switch (ctx->pc) {
        case 0x1b6084u: goto label_1b6084;
        default: break;
    }

    ctx->pc = 0x1b6000u;

    // 0x1b6000: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b6000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b6004: 0x3c02bae5  lui         $v0, 0xBAE5
    ctx->pc = 0x1b6004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)47845 << 16));
    // 0x1b6008: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b6008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b600c: 0x34426042  ori         $v0, $v0, 0x6042
    ctx->pc = 0x1b600cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24642);
    // 0x1b6010: 0x8ca3010c  lw          $v1, 0x10C($a1)
    ctx->pc = 0x1b6010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 268)));
    // 0x1b6014: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1b6014u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b6018: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b6018u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b601c: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1b601cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b6020: 0xaca2010c  sw          $v0, 0x10C($a1)
    ctx->pc = 0x1b6020u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 268), GPR_U32(ctx, 2));
    // 0x1b6024: 0xc4a20114  lwc1        $f2, 0x114($a1)
    ctx->pc = 0x1b6024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b6028: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1b6028u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1b602c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1b602cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b6030: 0x0  nop
    ctx->pc = 0x1b6030u;
    // NOP
    // 0x1b6034: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x1B6034u;
    {
        const bool branch_taken_0x1b6034 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1B6038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6034u;
        // 0x1b6038: 0xe4a10114  swc1        $f1, 0x114($a1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 276), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6034) {
            ctx->pc = 0x1B6050u;
            goto label_1b6050;
        }
    }
    ctx->pc = 0x1B603Cu;
    // 0x1b603c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1b603cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1b6040: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b6040u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b6044: 0x0  nop
    ctx->pc = 0x1b6044u;
    // NOP
    // 0x1b6048: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1b6048u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1b604c: 0xe4a00114  swc1        $f0, 0x114($a1)
    ctx->pc = 0x1b604cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 276), bits); }
label_1b6050:
    // 0x1b6050: 0xc4a00114  lwc1        $f0, 0x114($a1)
    ctx->pc = 0x1b6050u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b6054: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1b6054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1b6058: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1b6058u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b605c: 0x0  nop
    ctx->pc = 0x1b605cu;
    // NOP
    // 0x1b6060: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1b6060u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b6064: 0x0  nop
    ctx->pc = 0x1b6064u;
    // NOP
    // 0x1b6068: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1B6068u;
    {
        const bool branch_taken_0x1b6068 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1B606Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6068u;
        // 0x1b606c: 0x3c04001b  lui         $a0, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6068) {
            ctx->pc = 0x1B6078u;
            goto label_1b6078;
        }
    }
    ctx->pc = 0x1B6070u;
    // 0x1b6070: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1b6070u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1b6074: 0xe4a00114  swc1        $f0, 0x114($a1)
    ctx->pc = 0x1b6074u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 276), bits); }
label_1b6078:
    // 0x1b6078: 0xa4a00108  sh          $zero, 0x108($a1)
    ctx->pc = 0x1b6078u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 264), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b607c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1B607Cu;
    SET_GPR_U32(ctx, 31, 0x1B6084u);
    ctx->pc = 0x1B6080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B607Cu;
    // 0x1b6080: 0x248460a0  addiu       $a0, $a0, 0x60A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1B607Cu, 0x1B6084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6084u;
label_1b6084:
    // 0x1b6084: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b6084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6088: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b6088u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b608c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B608Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B608Cu;
        // 0x1b6090: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B608Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6094u;
    // 0x1b6094: 0x0  nop
    ctx->pc = 0x1b6094u;
    // NOP
    // 0x1b6098: 0x0  nop
    ctx->pc = 0x1b6098u;
    // NOP
    // 0x1b609c: 0x0  nop
    ctx->pc = 0x1b609cu;
    // NOP
    ctx->pc = 0x1b60a0u;
}
