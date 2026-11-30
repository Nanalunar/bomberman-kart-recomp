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

// Function: sub_001186C0
// Address: 0x1186c0 - 0x118748
void sub_001186C0_0x1186c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001186C0_0x1186c0");
#endif

    switch (ctx->pc) {
        case 0x1186e4u: goto label_1186e4;
        case 0x1186f8u: goto label_1186f8;
        case 0x118704u: goto label_118704;
        case 0x118714u: goto label_118714;
        case 0x118724u: goto label_118724;
        default: break;
    }

    ctx->pc = 0x1186c0u;

    // 0x1186c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1186c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1186c4: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x1186c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x1186c8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1186c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1186cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1186ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1186d0: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x1186d0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1186d4: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x1186d4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1186d8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1186d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1186dc: 0xc045bc8  jal         func_116F20
    ctx->pc = 0x1186DCu;
    SET_GPR_U32(ctx, 31, 0x1186E4u);
    ctx->pc = 0x1186E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1186DCu;
    // 0x1186e0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116F20u, 0x1186DCu, 0x1186E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1186E4u;
label_1186e4:
    // 0x1186e4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1186e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1186e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1186e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1186ec: 0x46010502  mul.s       $f20, $f0, $f1
    ctx->pc = 0x1186ecu;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1186f0: 0xc045c8c  jal         func_117230
    ctx->pc = 0x1186F0u;
    SET_GPR_U32(ctx, 31, 0x1186F8u);
    ctx->pc = 0x1186F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1186F0u;
    // 0x1186f4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x1186F0u, 0x1186F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1186F8u;
label_1186f8:
    // 0x1186f8: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x1186f8u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x1186fc: 0xc045c4c  jal         func_117130
    ctx->pc = 0x1186FCu;
    SET_GPR_U32(ctx, 31, 0x118704u);
    ctx->pc = 0x118700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1186FCu;
    // 0x118700: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117130u, 0x1186FCu, 0x118704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118704u;
label_118704:
    // 0x118704: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x118704u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x118708: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x118708u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11870c: 0xc046102  jal         func_118408
    ctx->pc = 0x11870Cu;
    SET_GPR_U32(ctx, 31, 0x118714u);
    ctx->pc = 0x118710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11870Cu;
    // 0x118710: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x11870Cu, 0x118714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118714u;
label_118714:
    // 0x118714: 0x4600ab07  neg.s       $f12, $f21
    ctx->pc = 0x118714u;
    ctx->f[12] = FPU_NEG_S(ctx->f[21]);
    // 0x118718: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x118718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11871c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x11871Cu;
    SET_GPR_U32(ctx, 31, 0x118724u);
    ctx->pc = 0x118720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11871Cu;
    // 0x118720: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x11871Cu, 0x118724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118724u;
label_118724:
    // 0x118724: 0xe634000c  swc1        $f20, 0xC($s1)
    ctx->pc = 0x118724u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x118728: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x118728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11872c: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x11872cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x118730: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x118730u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x118734: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x118734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x118738: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x118738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x11873c: 0x3e00008  jr          $ra
    ctx->pc = 0x11873Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x118740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11873Cu;
        // 0x118740: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11873Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x118744u;
    // 0x118744: 0x0  nop
    ctx->pc = 0x118744u;
    // NOP
    ctx->pc = 0x118748u;
}
