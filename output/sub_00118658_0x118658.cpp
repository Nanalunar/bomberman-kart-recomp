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

// Function: sub_00118658
// Address: 0x118658 - 0x1186c0
void sub_00118658_0x118658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00118658_0x118658");
#endif

    switch (ctx->pc) {
        case 0x118678u: goto label_118678;
        case 0x11868cu: goto label_11868c;
        case 0x11869cu: goto label_11869c;
        case 0x1186a4u: goto label_1186a4;
        default: break;
    }

    ctx->pc = 0x118658u;

    // 0x118658: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x118658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x11865c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x11865cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x118660: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x118660u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118664: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x118664u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x118668: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x118668u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x11866c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11866cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x118670: 0xc046102  jal         func_118408
    ctx->pc = 0x118670u;
    SET_GPR_U32(ctx, 31, 0x118678u);
    ctx->pc = 0x118674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118670u;
    // 0x118674: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x118670u, 0x118678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118678u;
label_118678:
    // 0x118678: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x118678u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x11867c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x11867cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x118680: 0x4601a502  mul.s       $f20, $f20, $f1
    ctx->pc = 0x118680u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x118684: 0xc045c8c  jal         func_117230
    ctx->pc = 0x118684u;
    SET_GPR_U32(ctx, 31, 0x11868Cu);
    ctx->pc = 0x118688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118684u;
    // 0x118688: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x118684u, 0x11868Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11868Cu;
label_11868c:
    // 0x11868c: 0x46000307  neg.s       $f12, $f0
    ctx->pc = 0x11868cu;
    ctx->f[12] = FPU_NEG_S(ctx->f[0]);
    // 0x118690: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x118690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118694: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x118694u;
    SET_GPR_U32(ctx, 31, 0x11869Cu);
    ctx->pc = 0x118698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118694u;
    // 0x118698: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x118694u, 0x11869Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11869Cu;
label_11869c:
    // 0x11869c: 0xc045c4c  jal         func_117130
    ctx->pc = 0x11869Cu;
    SET_GPR_U32(ctx, 31, 0x1186A4u);
    ctx->pc = 0x1186A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11869Cu;
    // 0x1186a0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117130u, 0x11869Cu, 0x1186A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1186A4u;
label_1186a4:
    // 0x1186a4: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x1186a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x1186a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1186a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1186ac: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1186acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1186b0: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x1186b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1186b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1186B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1186B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1186B4u;
        // 0x1186b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1186B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1186BCu;
    // 0x1186bc: 0x0  nop
    ctx->pc = 0x1186bcu;
    // NOP
    ctx->pc = 0x1186c0u;
}
