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

// Function: sub_00111880
// Address: 0x111880 - 0x111988
void sub_00111880_0x111880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00111880_0x111880");
#endif

    switch (ctx->pc) {
        case 0x1118bcu: goto label_1118bc;
        case 0x1118d0u: goto label_1118d0;
        case 0x1118dcu: goto label_1118dc;
        case 0x1118f4u: goto label_1118f4;
        case 0x1118fcu: goto label_1118fc;
        case 0x111910u: goto label_111910;
        case 0x11191cu: goto label_11191c;
        case 0x111928u: goto label_111928;
        case 0x111948u: goto label_111948;
        case 0x111950u: goto label_111950;
        case 0x111958u: goto label_111958;
        case 0x111960u: goto label_111960;
        default: break;
    }

    ctx->pc = 0x111880u;

    // 0x111880: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x111880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x111884: 0xffb40140  sd          $s4, 0x140($sp)
    ctx->pc = 0x111884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 20));
    // 0x111888: 0xffb10110  sd          $s1, 0x110($sp)
    ctx->pc = 0x111888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 17));
    // 0x11188c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x11188cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111890: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x111890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x111894: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x111894u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111898: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x111898u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11189c: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x11189cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1118a0: 0xffb20120  sd          $s2, 0x120($sp)
    ctx->pc = 0x1118a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 18));
    // 0x1118a4: 0x24a51dc8  addiu       $a1, $a1, 0x1DC8
    ctx->pc = 0x1118a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7624));
    // 0x1118a8: 0xffbf0150  sd          $ra, 0x150($sp)
    ctx->pc = 0x1118a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 31));
    // 0x1118ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1118acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1118b0: 0xffb30130  sd          $s3, 0x130($sp)
    ctx->pc = 0x1118b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 19));
    // 0x1118b4: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1118B4u;
    SET_GPR_U32(ctx, 31, 0x1118BCu);
    ctx->pc = 0x1118B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1118B4u;
    // 0x1118b8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1118B4u, 0x1118BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1118BCu;
label_1118bc:
    // 0x1118bc: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1118bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x1118c0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1118c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1118c4: 0x24841de8  addiu       $a0, $a0, 0x1DE8
    ctx->pc = 0x1118c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7656));
    // 0x1118c8: 0xc07f5e4  jal         func_1FD790
    ctx->pc = 0x1118C8u;
    SET_GPR_U32(ctx, 31, 0x1118D0u);
    ctx->pc = 0x1118CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1118C8u;
    // 0x1118cc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD790u, 0x1118C8u, 0x1118D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1118D0u;
label_1118d0:
    // 0x1118d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1118d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1118d4: 0xc041754  jal         func_105D50
    ctx->pc = 0x1118D4u;
    SET_GPR_U32(ctx, 31, 0x1118DCu);
    ctx->pc = 0x1118D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1118D4u;
    // 0x1118d8: 0x24050602  addiu       $a1, $zero, 0x602 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1538));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105D50u, 0x1118D4u, 0x1118DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1118DCu;
label_1118dc:
    // 0x1118dc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1118dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1118e0: 0x6410006  bgez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1118E0u;
    {
        const bool branch_taken_0x1118e0 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x1118E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1118E0u;
        // 0x1118e4: 0x3c040027  lui         $a0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1118e0) {
            ctx->pc = 0x1118FCu;
            goto label_1118fc;
        }
    }
    ctx->pc = 0x1118E8u;
    // 0x1118e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1118e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1118ec: 0xc07f5e4  jal         func_1FD790
    ctx->pc = 0x1118ECu;
    SET_GPR_U32(ctx, 31, 0x1118F4u);
    ctx->pc = 0x1118F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1118ECu;
    // 0x1118f0: 0x24841d70  addiu       $a0, $a0, 0x1D70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD790u, 0x1118ECu, 0x1118F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1118F4u;
label_1118f4:
    // 0x1118f4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1118F4u;
    {
        const bool branch_taken_0x1118f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1118F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1118F4u;
        // 0x1118f8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1118f4) {
            ctx->pc = 0x111964u;
            goto label_111964;
        }
    }
    ctx->pc = 0x1118FCu;
label_1118fc:
    // 0x1118fc: 0x1220000d  beqz        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x1118FCu;
    {
        const bool branch_taken_0x1118fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x111900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1118FCu;
        // 0x111900: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1118fc) {
            ctx->pc = 0x111934u;
            goto label_111934;
        }
    }
    ctx->pc = 0x111904u;
    // 0x111904: 0x3c130027  lui         $s3, 0x27
    ctx->pc = 0x111904u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)39 << 16));
    // 0x111908: 0x2902821  addu        $a1, $s4, $s0
    ctx->pc = 0x111908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x11190c: 0x0  nop
    ctx->pc = 0x11190cu;
    // NOP
label_111910:
    // 0x111910: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x111910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111914: 0xc041980  jal         func_106600
    ctx->pc = 0x111914u;
    SET_GPR_U32(ctx, 31, 0x11191Cu);
    ctx->pc = 0x111918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111914u;
    // 0x111918: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106600u, 0x111914u, 0x11191Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11191Cu;
label_11191c:
    // 0x11191c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x11191cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x111920: 0xc07f5e4  jal         func_1FD790
    ctx->pc = 0x111920u;
    SET_GPR_U32(ctx, 31, 0x111928u);
    ctx->pc = 0x111924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111920u;
    // 0x111924: 0x26646708  addiu       $a0, $s3, 0x6708 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 26376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD790u, 0x111920u, 0x111928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111928u;
label_111928:
    // 0x111928: 0x211182b  sltu        $v1, $s0, $s1
    ctx->pc = 0x111928u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x11192c: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x11192Cu;
    {
        const bool branch_taken_0x11192c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x111930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11192Cu;
        // 0x111930: 0x2902821  addu        $a1, $s4, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11192c) {
            ctx->pc = 0x111910u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111910;
        }
    }
    ctx->pc = 0x111934u;
label_111934:
    // 0x111934: 0x52110006  beql        $s0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x111934u;
    {
        const bool branch_taken_0x111934 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        if (branch_taken_0x111934) {
            ctx->pc = 0x111938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111934u;
            // 0x111938: 0x3c040027  lui         $a0, 0x27 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111950u;
            goto label_111950;
        }
    }
    ctx->pc = 0x11193Cu;
    // 0x11193c: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x11193cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x111940: 0xc07f5e4  jal         func_1FD790
    ctx->pc = 0x111940u;
    SET_GPR_U32(ctx, 31, 0x111948u);
    ctx->pc = 0x111944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111940u;
    // 0x111944: 0x24841e00  addiu       $a0, $a0, 0x1E00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD790u, 0x111940u, 0x111948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111948u;
label_111948:
    // 0x111948: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x111948u;
    {
        const bool branch_taken_0x111948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11194Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111948u;
        // 0x11194c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111948) {
            ctx->pc = 0x111964u;
            goto label_111964;
        }
    }
    ctx->pc = 0x111950u;
label_111950:
    // 0x111950: 0xc07f5e4  jal         func_1FD790
    ctx->pc = 0x111950u;
    SET_GPR_U32(ctx, 31, 0x111958u);
    ctx->pc = 0x111954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111950u;
    // 0x111954: 0x24846710  addiu       $a0, $a0, 0x6710 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD790u, 0x111950u, 0x111958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111958u;
label_111958:
    // 0x111958: 0xc0417f6  jal         func_105FD8
    ctx->pc = 0x111958u;
    SET_GPR_U32(ctx, 31, 0x111960u);
    ctx->pc = 0x11195Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111958u;
    // 0x11195c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105FD8u, 0x111958u, 0x111960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111960u;
label_111960:
    // 0x111960: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x111960u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_111964:
    // 0x111964: 0xdfbf0150  ld          $ra, 0x150($sp)
    ctx->pc = 0x111964u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x111968: 0xdfb40140  ld          $s4, 0x140($sp)
    ctx->pc = 0x111968u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x11196c: 0xdfb30130  ld          $s3, 0x130($sp)
    ctx->pc = 0x11196cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x111970: 0xdfb20120  ld          $s2, 0x120($sp)
    ctx->pc = 0x111970u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x111974: 0xdfb10110  ld          $s1, 0x110($sp)
    ctx->pc = 0x111974u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x111978: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x111978u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x11197c: 0x3e00008  jr          $ra
    ctx->pc = 0x11197Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x111980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11197Cu;
        // 0x111980: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11197Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x111984u;
    // 0x111984: 0x0  nop
    ctx->pc = 0x111984u;
    // NOP
    ctx->pc = 0x111988u;
}
