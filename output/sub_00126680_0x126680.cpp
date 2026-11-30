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

// Function: sub_00126680
// Address: 0x126680 - 0x126720
void sub_00126680_0x126680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126680_0x126680");
#endif

    switch (ctx->pc) {
        case 0x1266b0u: goto label_1266b0;
        case 0x1266c0u: goto label_1266c0;
        case 0x1266c8u: goto label_1266c8;
        case 0x1266d8u: goto label_1266d8;
        case 0x1266e8u: goto label_1266e8;
        case 0x1266f0u: goto label_1266f0;
        case 0x126700u: goto label_126700;
        default: break;
    }

    ctx->pc = 0x126680u;

    // 0x126680: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x126680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x126684: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x126684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x126688: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x126688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x12668c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x12668cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x126690: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x126690u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126694: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x126694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x126698: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x126698u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12669c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x12669cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1266a0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1266a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1266a4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x1266a4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x1266a8: 0xc049944  jal         func_126510
    ctx->pc = 0x1266A8u;
    SET_GPR_U32(ctx, 31, 0x1266B0u);
    ctx->pc = 0x1266ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1266A8u;
    // 0x1266ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x1266A8u, 0x1266B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1266B0u;
label_1266b0:
    // 0x1266b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1266b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1266b4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1266b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1266b8: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1266B8u;
    SET_GPR_U32(ctx, 31, 0x1266C0u);
    ctx->pc = 0x1266BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1266B8u;
    // 0x1266bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1266B8u, 0x1266C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1266C0u;
label_1266c0:
    // 0x1266c0: 0xc04994c  jal         func_126530
    ctx->pc = 0x1266C0u;
    SET_GPR_U32(ctx, 31, 0x1266C8u);
    ctx->pc = 0x1266C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1266C0u;
    // 0x1266c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126530u, 0x1266C0u, 0x1266C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1266C8u;
label_1266c8:
    // 0x1266c8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1266c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1266cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1266ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1266d0: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x1266D0u;
    SET_GPR_U32(ctx, 31, 0x1266D8u);
    ctx->pc = 0x1266D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1266D0u;
    // 0x1266d4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x1266D0u, 0x1266D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1266D8u;
label_1266d8:
    // 0x1266d8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1266d8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1266dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1266dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1266e0: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1266E0u;
    SET_GPR_U32(ctx, 31, 0x1266E8u);
    ctx->pc = 0x1266E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1266E0u;
    // 0x1266e4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1266E0u, 0x1266E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1266E8u;
label_1266e8:
    // 0x1266e8: 0xc049948  jal         func_126520
    ctx->pc = 0x1266E8u;
    SET_GPR_U32(ctx, 31, 0x1266F0u);
    ctx->pc = 0x1266ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1266E8u;
    // 0x1266ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x1266E8u, 0x1266F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1266F0u;
label_1266f0:
    // 0x1266f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1266f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1266f4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1266f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1266f8: 0xc04604a  jal         func_118128
    ctx->pc = 0x1266F8u;
    SET_GPR_U32(ctx, 31, 0x126700u);
    ctx->pc = 0x1266FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1266F8u;
    // 0x1266fc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1266F8u, 0x126700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126700u;
label_126700:
    // 0x126700: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x126700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x126704: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x126704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x126708: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x126708u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12670c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x12670cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x126710: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x126710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x126714: 0x3e00008  jr          $ra
    ctx->pc = 0x126714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126714u;
        // 0x126718: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12671Cu;
    // 0x12671c: 0x0  nop
    ctx->pc = 0x12671cu;
    // NOP
    ctx->pc = 0x126720u;
}
