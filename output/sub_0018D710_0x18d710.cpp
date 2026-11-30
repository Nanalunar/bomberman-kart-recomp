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

// Function: sub_0018D710
// Address: 0x18d710 - 0x18d810
void sub_0018D710_0x18d710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018D710_0x18d710");
#endif

    switch (ctx->pc) {
        case 0x18d748u: goto label_18d748;
        default: break;
    }

    ctx->pc = 0x18d710u;

    // 0x18d710: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18d710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18d714: 0x24060220  addiu       $a2, $zero, 0x220
    ctx->pc = 0x18d714u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
    // 0x18d718: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x18d718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x18d71c: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x18d71cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x18d720: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18d720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18d724: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x18d724u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18d728: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18d728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18d72c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x18d72cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d730: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x18d730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d734: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x18d734u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x18d738: 0x2484d630  addiu       $a0, $a0, -0x29D0
    ctx->pc = 0x18d738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956592));
    // 0x18d73c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18d73cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d740: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x18D740u;
    SET_GPR_U32(ctx, 31, 0x18D748u);
    ctx->pc = 0x18D744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D740u;
    // 0x18d744: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x18D740u, 0x18D748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D748u;
label_18d748:
    // 0x18d748: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x18D748u;
    {
        const bool branch_taken_0x18d748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d748) {
            ctx->pc = 0x18D7F8u;
            goto label_18d7f8;
        }
    }
    ctx->pc = 0x18D750u;
    // 0x18d750: 0x7a270000  lq          $a3, 0x0($s1)
    ctx->pc = 0x18d750u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x18d754: 0x3c033e4c  lui         $v1, 0x3E4C
    ctx->pc = 0x18d754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15948 << 16));
    // 0x18d758: 0x7a260010  lq          $a2, 0x10($s1)
    ctx->pc = 0x18d758u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x18d75c: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x18d75cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x18d760: 0x7a250020  lq          $a1, 0x20($s1)
    ctx->pc = 0x18d760u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x18d764: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18d764u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d768: 0x7a240030  lq          $a0, 0x30($s1)
    ctx->pc = 0x18d768u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x18d76c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x18d76cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x18d770: 0x7c470160  sq          $a3, 0x160($v0)
    ctx->pc = 0x18d770u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 352), GPR_VEC(ctx, 7));
    // 0x18d774: 0x7c460170  sq          $a2, 0x170($v0)
    ctx->pc = 0x18d774u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 368), GPR_VEC(ctx, 6));
    // 0x18d778: 0x7c450180  sq          $a1, 0x180($v0)
    ctx->pc = 0x18d778u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 384), GPR_VEC(ctx, 5));
    // 0x18d77c: 0x7c440190  sq          $a0, 0x190($v0)
    ctx->pc = 0x18d77cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 400), GPR_VEC(ctx, 4));
    // 0x18d780: 0xc4410194  lwc1        $f1, 0x194($v0)
    ctx->pc = 0x18d780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 404)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18d784: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x18d784u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x18d788: 0xe4400194  swc1        $f0, 0x194($v0)
    ctx->pc = 0x18d788u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 404), bits); }
    // 0x18d78c: 0xac400210  sw          $zero, 0x210($v0)
    ctx->pc = 0x18d78cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 528), GPR_U32(ctx, 0));
    // 0x18d790: 0xac4001a0  sw          $zero, 0x1A0($v0)
    ctx->pc = 0x18d790u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 416), GPR_U32(ctx, 0));
    // 0x18d794: 0xac4001a4  sw          $zero, 0x1A4($v0)
    ctx->pc = 0x18d794u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 420), GPR_U32(ctx, 0));
    // 0x18d798: 0xac4301c0  sw          $v1, 0x1C0($v0)
    ctx->pc = 0x18d798u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 448), GPR_U32(ctx, 3));
    // 0x18d79c: 0xac4301c4  sw          $v1, 0x1C4($v0)
    ctx->pc = 0x18d79cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 452), GPR_U32(ctx, 3));
    // 0x18d7a0: 0xac4301c8  sw          $v1, 0x1C8($v0)
    ctx->pc = 0x18d7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 456), GPR_U32(ctx, 3));
    // 0x18d7a4: 0xac4301cc  sw          $v1, 0x1CC($v0)
    ctx->pc = 0x18d7a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 460), GPR_U32(ctx, 3));
    // 0x18d7a8: 0xac4001a8  sw          $zero, 0x1A8($v0)
    ctx->pc = 0x18d7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 424), GPR_U32(ctx, 0));
    // 0x18d7ac: 0xac4001ac  sw          $zero, 0x1AC($v0)
    ctx->pc = 0x18d7acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 428), GPR_U32(ctx, 0));
    // 0x18d7b0: 0xac4301d0  sw          $v1, 0x1D0($v0)
    ctx->pc = 0x18d7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 464), GPR_U32(ctx, 3));
    // 0x18d7b4: 0xac4301d4  sw          $v1, 0x1D4($v0)
    ctx->pc = 0x18d7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 468), GPR_U32(ctx, 3));
    // 0x18d7b8: 0xac4301d8  sw          $v1, 0x1D8($v0)
    ctx->pc = 0x18d7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 472), GPR_U32(ctx, 3));
    // 0x18d7bc: 0xac4301dc  sw          $v1, 0x1DC($v0)
    ctx->pc = 0x18d7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 476), GPR_U32(ctx, 3));
    // 0x18d7c0: 0xac4001b0  sw          $zero, 0x1B0($v0)
    ctx->pc = 0x18d7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 432), GPR_U32(ctx, 0));
    // 0x18d7c4: 0xac4001b4  sw          $zero, 0x1B4($v0)
    ctx->pc = 0x18d7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 436), GPR_U32(ctx, 0));
    // 0x18d7c8: 0xac4301e0  sw          $v1, 0x1E0($v0)
    ctx->pc = 0x18d7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 480), GPR_U32(ctx, 3));
    // 0x18d7cc: 0xac4301e4  sw          $v1, 0x1E4($v0)
    ctx->pc = 0x18d7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 484), GPR_U32(ctx, 3));
    // 0x18d7d0: 0xac4301e8  sw          $v1, 0x1E8($v0)
    ctx->pc = 0x18d7d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 488), GPR_U32(ctx, 3));
    // 0x18d7d4: 0xac4301ec  sw          $v1, 0x1EC($v0)
    ctx->pc = 0x18d7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 492), GPR_U32(ctx, 3));
    // 0x18d7d8: 0xac4001b8  sw          $zero, 0x1B8($v0)
    ctx->pc = 0x18d7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 440), GPR_U32(ctx, 0));
    // 0x18d7dc: 0xac4001bc  sw          $zero, 0x1BC($v0)
    ctx->pc = 0x18d7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 444), GPR_U32(ctx, 0));
    // 0x18d7e0: 0xac4301f0  sw          $v1, 0x1F0($v0)
    ctx->pc = 0x18d7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 496), GPR_U32(ctx, 3));
    // 0x18d7e4: 0xac4301f4  sw          $v1, 0x1F4($v0)
    ctx->pc = 0x18d7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 500), GPR_U32(ctx, 3));
    // 0x18d7e8: 0xac4301f8  sw          $v1, 0x1F8($v0)
    ctx->pc = 0x18d7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 504), GPR_U32(ctx, 3));
    // 0x18d7ec: 0xac4301fc  sw          $v1, 0x1FC($v0)
    ctx->pc = 0x18d7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 508), GPR_U32(ctx, 3));
    // 0x18d7f0: 0xac400200  sw          $zero, 0x200($v0)
    ctx->pc = 0x18d7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 512), GPR_U32(ctx, 0));
    // 0x18d7f4: 0xa0500214  sb          $s0, 0x214($v0)
    ctx->pc = 0x18d7f4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 532), (uint8_t)GPR_U32(ctx, 16));
label_18d7f8:
    // 0x18d7f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x18d7f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18d7fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18d7fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18d800: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18d800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18d804: 0x3e00008  jr          $ra
    ctx->pc = 0x18D804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D804u;
        // 0x18d808: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D80Cu;
    // 0x18d80c: 0x0  nop
    ctx->pc = 0x18d80cu;
    // NOP
    ctx->pc = 0x18d810u;
}
