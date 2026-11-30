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

// Function: sub_001313C0
// Address: 0x1313c0 - 0x131490
void sub_001313C0_0x1313c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001313C0_0x1313c0");
#endif

    switch (ctx->pc) {
        case 0x1313e0u: goto label_1313e0;
        case 0x1313ecu: goto label_1313ec;
        case 0x1313f4u: goto label_1313f4;
        case 0x1313fcu: goto label_1313fc;
        case 0x131404u: goto label_131404;
        case 0x131410u: goto label_131410;
        case 0x13141cu: goto label_13141c;
        case 0x131424u: goto label_131424;
        case 0x131430u: goto label_131430;
        case 0x131440u: goto label_131440;
        case 0x131448u: goto label_131448;
        case 0x131454u: goto label_131454;
        case 0x131464u: goto label_131464;
        case 0x131470u: goto label_131470;
        default: break;
    }

    ctx->pc = 0x1313c0u;

    // 0x1313c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1313c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1313c4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1313c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1313c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1313c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1313cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1313ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1313d0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1313d0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1313d4: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x1313d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1313d8: 0xc04922c  jal         func_1248B0
    ctx->pc = 0x1313D8u;
    SET_GPR_U32(ctx, 31, 0x1313E0u);
    ctx->pc = 0x1313DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1313D8u;
    // 0x1313dc: 0x46006d06  mov.s       $f20, $f13 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248B0u, 0x1313D8u, 0x1313E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1313E0u;
label_1313e0:
    // 0x1313e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1313e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1313e4: 0xc049954  jal         func_126550
    ctx->pc = 0x1313E4u;
    SET_GPR_U32(ctx, 31, 0x1313ECu);
    ctx->pc = 0x1313E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1313E4u;
    // 0x1313e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126550u, 0x1313E4u, 0x1313ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1313ECu;
label_1313ec:
    // 0x1313ec: 0xc049c1c  jal         func_127070
    ctx->pc = 0x1313ECu;
    SET_GPR_U32(ctx, 31, 0x1313F4u);
    ctx->pc = 0x1313F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1313ECu;
    // 0x1313f0: 0x26240140  addiu       $a0, $s1, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127070u, 0x1313ECu, 0x1313F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1313F4u;
label_1313f4:
    // 0x1313f4: 0xc04c2fc  jal         func_130BF0
    ctx->pc = 0x1313F4u;
    SET_GPR_U32(ctx, 31, 0x1313FCu);
    ctx->pc = 0x1313F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1313F4u;
    // 0x1313f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x130BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130BF0u, 0x1313F4u, 0x1313FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1313FCu;
label_1313fc:
    // 0x1313fc: 0xc049968  jal         func_1265A0
    ctx->pc = 0x1313FCu;
    SET_GPR_U32(ctx, 31, 0x131404u);
    ctx->pc = 0x131400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1313FCu;
    // 0x131400: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1265A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1265A0u, 0x1313FCu, 0x131404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131404u;
label_131404:
    // 0x131404: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x131404u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x131408: 0xc04a1f4  jal         func_1287D0
    ctx->pc = 0x131408u;
    SET_GPR_U32(ctx, 31, 0x131410u);
    ctx->pc = 0x13140Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131408u;
    // 0x13140c: 0x26240140  addiu       $a0, $s1, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1287D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1287D0u, 0x131408u, 0x131410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131410u;
label_131410:
    // 0x131410: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x131410u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x131414: 0xc04a1d0  jal         func_128740
    ctx->pc = 0x131414u;
    SET_GPR_U32(ctx, 31, 0x13141Cu);
    ctx->pc = 0x131418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131414u;
    // 0x131418: 0x26240140  addiu       $a0, $s1, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128740u, 0x131414u, 0x13141Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13141Cu;
label_13141c:
    // 0x13141c: 0xc049948  jal         func_126520
    ctx->pc = 0x13141Cu;
    SET_GPR_U32(ctx, 31, 0x131424u);
    ctx->pc = 0x131420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13141Cu;
    // 0x131420: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x13141Cu, 0x131424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131424u;
label_131424:
    // 0x131424: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x131424u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131428: 0xc049948  jal         func_126520
    ctx->pc = 0x131428u;
    SET_GPR_U32(ctx, 31, 0x131430u);
    ctx->pc = 0x13142Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131428u;
    // 0x13142c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x131428u, 0x131430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131430u;
label_131430:
    // 0x131430: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x131430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131434: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x131434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131438: 0xc046128  jal         func_1184A0
    ctx->pc = 0x131438u;
    SET_GPR_U32(ctx, 31, 0x131440u);
    ctx->pc = 0x13143Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131438u;
    // 0x13143c: 0x26260940  addiu       $a2, $s1, 0x940 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 2368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1184A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1184A0u, 0x131438u, 0x131440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131440u;
label_131440:
    // 0x131440: 0xc04994c  jal         func_126530
    ctx->pc = 0x131440u;
    SET_GPR_U32(ctx, 31, 0x131448u);
    ctx->pc = 0x131444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131440u;
    // 0x131444: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126530u, 0x131440u, 0x131448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131448u;
label_131448:
    // 0x131448: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x131448u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13144c: 0xc04994c  jal         func_126530
    ctx->pc = 0x13144Cu;
    SET_GPR_U32(ctx, 31, 0x131454u);
    ctx->pc = 0x131450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13144Cu;
    // 0x131450: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126530u, 0x13144Cu, 0x131454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131454u;
label_131454:
    // 0x131454: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x131454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131458: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x131458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13145c: 0xc04611a  jal         func_118468
    ctx->pc = 0x13145Cu;
    SET_GPR_U32(ctx, 31, 0x131464u);
    ctx->pc = 0x131460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13145Cu;
    // 0x131460: 0x26260940  addiu       $a2, $s1, 0x940 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 2368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118468u, 0x13145Cu, 0x131464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131464u;
label_131464:
    // 0x131464: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x131464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131468: 0xc04c478  jal         func_1311E0
    ctx->pc = 0x131468u;
    SET_GPR_U32(ctx, 31, 0x131470u);
    ctx->pc = 0x13146Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131468u;
    // 0x13146c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1311E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1311E0u, 0x131468u, 0x131470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131470u;
label_131470:
    // 0x131470: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x131470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x131474: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x131474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x131478: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x131478u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13147c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x13147cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x131480: 0x3e00008  jr          $ra
    ctx->pc = 0x131480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131480u;
        // 0x131484: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131488u;
    // 0x131488: 0x0  nop
    ctx->pc = 0x131488u;
    // NOP
    // 0x13148c: 0x0  nop
    ctx->pc = 0x13148cu;
    // NOP
    ctx->pc = 0x131490u;
}
