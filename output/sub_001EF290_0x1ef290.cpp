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

// Function: sub_001EF290
// Address: 0x1ef290 - 0x1ef330
void sub_001EF290_0x1ef290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF290_0x1ef290");
#endif

    switch (ctx->pc) {
        case 0x1ef2bcu: goto label_1ef2bc;
        case 0x1ef2fcu: goto label_1ef2fc;
        case 0x1ef304u: goto label_1ef304;
        case 0x1ef310u: goto label_1ef310;
        default: break;
    }

    ctx->pc = 0x1ef290u;

    // 0x1ef290: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ef290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ef294: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ef294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ef298: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ef298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ef29c: 0x8ca202e8  lw          $v0, 0x2E8($a1)
    ctx->pc = 0x1ef29cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 744)));
    // 0x1ef2a0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1ef2a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef2a4: 0x26040290  addiu       $a0, $s0, 0x290
    ctx->pc = 0x1ef2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1ef2a8: 0x260602b0  addiu       $a2, $s0, 0x2B0
    ctx->pc = 0x1ef2a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 688));
    // 0x1ef2ac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ef2acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ef2b0: 0xaca202e8  sw          $v0, 0x2E8($a1)
    ctx->pc = 0x1ef2b0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 744), GPR_U32(ctx, 2));
    // 0x1ef2b4: 0xc04604a  jal         func_118128
    ctx->pc = 0x1EF2B4u;
    SET_GPR_U32(ctx, 31, 0x1EF2BCu);
    ctx->pc = 0x1EF2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF2B4u;
    // 0x1ef2b8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1EF2B4u, 0x1EF2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF2BCu;
label_1ef2bc:
    // 0x1ef2bc: 0xc6010290  lwc1        $f1, 0x290($s0)
    ctx->pc = 0x1ef2bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 656)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ef2c0: 0x3c02c200  lui         $v0, 0xC200
    ctx->pc = 0x1ef2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49664 << 16));
    // 0x1ef2c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ef2c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ef2c8: 0x0  nop
    ctx->pc = 0x1ef2c8u;
    // NOP
    // 0x1ef2cc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1ef2ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ef2d0: 0x0  nop
    ctx->pc = 0x1ef2d0u;
    // NOP
    // 0x1ef2d4: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x1EF2D4u;
    {
        const bool branch_taken_0x1ef2d4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1EF2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF2D4u;
        // 0x1ef2d8: 0x3c024200  lui         $v0, 0x4200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef2d4) {
            ctx->pc = 0x1EF2F4u;
            goto label_1ef2f4;
        }
    }
    ctx->pc = 0x1EF2DCu;
    // 0x1ef2dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ef2dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ef2e0: 0x0  nop
    ctx->pc = 0x1ef2e0u;
    // NOP
    // 0x1ef2e4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1ef2e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ef2e8: 0x0  nop
    ctx->pc = 0x1ef2e8u;
    // NOP
    // 0x1ef2ec: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1EF2ECu;
    {
        const bool branch_taken_0x1ef2ec = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1EF2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF2ECu;
        // 0x1ef2f0: 0x3c04001f  lui         $a0, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef2ec) {
            ctx->pc = 0x1EF304u;
            goto label_1ef304;
        }
    }
    ctx->pc = 0x1EF2F4u;
label_1ef2f4:
    // 0x1ef2f4: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1EF2F4u;
    SET_GPR_U32(ctx, 31, 0x1EF2FCu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1EF2F4u, 0x1EF2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF2FCu;
label_1ef2fc:
    // 0x1ef2fc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EF2FCu;
    {
        const bool branch_taken_0x1ef2fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF2FCu;
        // 0x1ef300: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef2fc) {
            ctx->pc = 0x1EF314u;
            goto label_1ef314;
        }
    }
    ctx->pc = 0x1EF304u;
label_1ef304:
    // 0x1ef304: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ef304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef308: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1EF308u;
    SET_GPR_U32(ctx, 31, 0x1EF310u);
    ctx->pc = 0x1EF30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF308u;
    // 0x1ef30c: 0x2484ed40  addiu       $a0, $a0, -0x12C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1EF308u, 0x1EF310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF310u;
label_1ef310:
    // 0x1ef310: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ef310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1ef314:
    // 0x1ef314: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ef314u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef318: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ef318u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ef31c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF31Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EF320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF31Cu;
        // 0x1ef320: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF31Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF324u;
    // 0x1ef324: 0x0  nop
    ctx->pc = 0x1ef324u;
    // NOP
    // 0x1ef328: 0x0  nop
    ctx->pc = 0x1ef328u;
    // NOP
    // 0x1ef32c: 0x0  nop
    ctx->pc = 0x1ef32cu;
    // NOP
    ctx->pc = 0x1ef330u;
}
