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

// Function: sub_001D4380
// Address: 0x1d4380 - 0x1d4450
void sub_001D4380_0x1d4380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4380_0x1d4380");
#endif

    switch (ctx->pc) {
        case 0x1d43acu: goto label_1d43ac;
        case 0x1d43d4u: goto label_1d43d4;
        case 0x1d43e0u: goto label_1d43e0;
        case 0x1d43f0u: goto label_1d43f0;
        case 0x1d4404u: goto label_1d4404;
        default: break;
    }

    ctx->pc = 0x1d4380u;

    // 0x1d4380: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1d4380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1d4384: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1d4384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1d4388: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1d4388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1d438c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d438cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d4390: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d4390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d4394: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1d4394u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4398: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d4398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d439c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1d439cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d43a0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1d43a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d43a4: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D43A4u;
    SET_GPR_U32(ctx, 31, 0x1D43ACu);
    ctx->pc = 0x1D43A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D43A4u;
    // 0x1d43a8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D43A4u, 0x1D43ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D43ACu;
label_1d43ac:
    // 0x1d43ac: 0xc4400218  lwc1        $f0, 0x218($v0)
    ctx->pc = 0x1d43acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d43b0: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x1d43b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x1d43b4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1d43b4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d43b8: 0x0  nop
    ctx->pc = 0x1d43b8u;
    // NOP
    // 0x1d43bc: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1d43bcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d43c0: 0x0  nop
    ctx->pc = 0x1d43c0u;
    // NOP
    // 0x1d43c4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1D43C4u;
    {
        const bool branch_taken_0x1d43c4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D43C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D43C4u;
        // 0x1d43c8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d43c4) {
            ctx->pc = 0x1D43D4u;
            goto label_1d43d4;
        }
    }
    ctx->pc = 0x1D43CCu;
    // 0x1d43cc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1D43CCu;
    {
        const bool branch_taken_0x1d43cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D43D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D43CCu;
        // 0x1d43d0: 0xe6600000  swc1        $f0, 0x0($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d43cc) {
            ctx->pc = 0x1D4428u;
            goto label_1d4428;
        }
    }
    ctx->pc = 0x1D43D4u;
label_1d43d4:
    // 0x1d43d4: 0x8e02021c  lw          $v0, 0x21C($s0)
    ctx->pc = 0x1d43d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 540)));
    // 0x1d43d8: 0xc04672c  jal         func_119CB0
    ctx->pc = 0x1D43D8u;
    SET_GPR_U32(ctx, 31, 0x1D43E0u);
    ctx->pc = 0x1D43DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D43D8u;
    // 0x1d43dc: 0x24440006  addiu       $a0, $v0, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119CB0u, 0x1D43D8u, 0x1D43E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D43E0u;
label_1d43e0:
    // 0x1d43e0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d43e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d43e4: 0x8e02021c  lw          $v0, 0x21C($s0)
    ctx->pc = 0x1d43e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 540)));
    // 0x1d43e8: 0xc046740  jal         func_119D00
    ctx->pc = 0x1D43E8u;
    SET_GPR_U32(ctx, 31, 0x1D43F0u);
    ctx->pc = 0x1D43ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D43E8u;
    // 0x1d43ec: 0x24440006  addiu       $a0, $v0, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D00u, 0x1D43E8u, 0x1D43F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D43F0u;
label_1d43f0:
    // 0x1d43f0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1d43f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d43f4: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1d43f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d43f8: 0x26050230  addiu       $a1, $s0, 0x230
    ctx->pc = 0x1d43f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 560));
    // 0x1d43fc: 0xc04646e  jal         func_1191B8
    ctx->pc = 0x1D43FCu;
    SET_GPR_U32(ctx, 31, 0x1D4404u);
    ctx->pc = 0x1D4400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D43FCu;
    // 0x1d4400: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1191B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1191B8u, 0x1D43FCu, 0x1D4404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4404u;
label_1d4404:
    // 0x1d4404: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1d4404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d4408: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x1d4408u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x1d440c: 0x78840000  lq          $a0, 0x0($a0)
    ctx->pc = 0x1d440cu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d4410: 0x7e440000  sq          $a0, 0x0($s2)
    ctx->pc = 0x1d4410u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 0), GPR_VEC(ctx, 4));
    // 0x1d4414: 0xc6000218  lwc1        $f0, 0x218($s0)
    ctx->pc = 0x1d4414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d4418: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x1d4418u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x1d441c: 0xae030218  sw          $v1, 0x218($s0)
    ctx->pc = 0x1d441cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 536), GPR_U32(ctx, 3));
    // 0x1d4420: 0x8e03021c  lw          $v1, 0x21C($s0)
    ctx->pc = 0x1d4420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 540)));
    // 0x1d4424: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x1d4424u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_1d4428:
    // 0x1d4428: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1d4428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d442c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1d442cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d4430: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d4430u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d4434: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d4434u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d4438: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d4438u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d443c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d443cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d4440: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4440u;
        // 0x1d4444: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4448u;
    // 0x1d4448: 0x0  nop
    ctx->pc = 0x1d4448u;
    // NOP
    // 0x1d444c: 0x0  nop
    ctx->pc = 0x1d444cu;
    // NOP
    ctx->pc = 0x1d4450u;
}
