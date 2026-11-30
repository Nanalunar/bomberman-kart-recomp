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

// Function: sub_00122440
// Address: 0x122440 - 0x122580
void sub_00122440_0x122440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00122440_0x122440");
#endif

    switch (ctx->pc) {
        case 0x12245cu: goto label_12245c;
        case 0x122464u: goto label_122464;
        case 0x12246cu: goto label_12246c;
        case 0x12248cu: goto label_12248c;
        case 0x1224ccu: goto label_1224cc;
        case 0x1224d4u: goto label_1224d4;
        case 0x1224dcu: goto label_1224dc;
        case 0x1224e4u: goto label_1224e4;
        case 0x12253cu: goto label_12253c;
        case 0x12254cu: goto label_12254c;
        case 0x122554u: goto label_122554;
        case 0x122560u: goto label_122560;
        default: break;
    }

    ctx->pc = 0x122440u;

    // 0x122440: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x122440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x122444: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x122444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x122448: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x122448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12244c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12244cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x122450: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x122450u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122454: 0xc0473a0  jal         func_11CE80
    ctx->pc = 0x122454u;
    SET_GPR_U32(ctx, 31, 0x12245Cu);
    ctx->pc = 0x122458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122454u;
    // 0x122458: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE80u, 0x122454u, 0x12245Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12245Cu;
label_12245c:
    // 0x12245c: 0xc046658  jal         func_119960
    ctx->pc = 0x12245Cu;
    SET_GPR_U32(ctx, 31, 0x122464u);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x12245Cu, 0x122464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122464u;
label_122464:
    // 0x122464: 0xc04665c  jal         func_119970
    ctx->pc = 0x122464u;
    SET_GPR_U32(ctx, 31, 0x12246Cu);
    ctx->pc = 0x122468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122464u;
    // 0x122468: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x122464u, 0x12246Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12246Cu;
label_12246c:
    // 0x12246c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x12246cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122470: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x122470u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122474: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x122474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x122478: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x122478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x12247c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x12247cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x122480: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x122480u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122484: 0xc046790  jal         func_119E40
    ctx->pc = 0x122484u;
    SET_GPR_U32(ctx, 31, 0x12248Cu);
    ctx->pc = 0x122488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122484u;
    // 0x122488: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E40u, 0x122484u, 0x12248Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12248Cu;
label_12248c:
    // 0x12248c: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x12248cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x122490: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x122490u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x122494: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x122494u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x122498: 0x3c024b7e  lui         $v0, 0x4B7E
    ctx->pc = 0x122498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19326 << 16));
    // 0x12249c: 0x3443fff0  ori         $v1, $v0, 0xFFF0
    ctx->pc = 0x12249cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65520);
    // 0x1224a0: 0x3c023f7d  lui         $v0, 0x3F7D
    ctx->pc = 0x1224a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16253 << 16));
    // 0x1224a4: 0x344270a4  ori         $v0, $v0, 0x70A4
    ctx->pc = 0x1224a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28836);
    // 0x1224a8: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x1224a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1224ac: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x1224acu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1224b0: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1224b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x1224b4: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x1224b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x1224b8: 0x3c02461c  lui         $v0, 0x461C
    ctx->pc = 0x1224b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17948 << 16));
    // 0x1224bc: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1224bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1224c0: 0x44828800  mtc1        $v0, $f17
    ctx->pc = 0x1224c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x1224c4: 0xc046928  jal         func_11A4A0
    ctx->pc = 0x1224C4u;
    SET_GPR_U32(ctx, 31, 0x1224CCu);
    ctx->pc = 0x1224C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1224C4u;
    // 0x1224c8: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A4A0u, 0x1224C4u, 0x1224CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1224CCu;
label_1224cc:
    // 0x1224cc: 0xc0487e4  jal         func_121F90
    ctx->pc = 0x1224CCu;
    SET_GPR_U32(ctx, 31, 0x1224D4u);
    ctx->pc = 0x121F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121F90u, 0x1224CCu, 0x1224D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1224D4u;
label_1224d4:
    // 0x1224d4: 0xc0469f8  jal         func_11A7E0
    ctx->pc = 0x1224D4u;
    SET_GPR_U32(ctx, 31, 0x1224DCu);
    ctx->pc = 0x1224D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1224D4u;
    // 0x1224d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A7E0u, 0x1224D4u, 0x1224DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1224DCu;
label_1224dc:
    // 0x1224dc: 0xc051f34  jal         func_147CD0
    ctx->pc = 0x1224DCu;
    SET_GPR_U32(ctx, 31, 0x1224E4u);
    ctx->pc = 0x1224E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1224DCu;
    // 0x1224e0: 0x26040160  addiu       $a0, $s0, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147CD0u, 0x1224DCu, 0x1224E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1224E4u;
label_1224e4:
    // 0x1224e4: 0xae000154  sw          $zero, 0x154($s0)
    ctx->pc = 0x1224e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 340), GPR_U32(ctx, 0));
    // 0x1224e8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1224e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1224ec: 0xae000158  sw          $zero, 0x158($s0)
    ctx->pc = 0x1224ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 344), GPR_U32(ctx, 0));
    // 0x1224f0: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x1224f0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1224f4: 0xac20f9e0  sw          $zero, -0x620($at)
    ctx->pc = 0x1224f4u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965728), GPR_U32(ctx, 0));
    // 0x1224f8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1224f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1224fc: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1224fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122500: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122500u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122504: 0xac22fa88  sw          $v0, -0x578($at)
    ctx->pc = 0x122504u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965896), GPR_U32(ctx, 2));
    // 0x122508: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122508u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x12250c: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x12250cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122510: 0xa020fa9d  sb          $zero, -0x563($at)
    ctx->pc = 0x122510u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294965917), (uint8_t)GPR_U32(ctx, 0));
    // 0x122514: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122514u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122518: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122518u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x12251c: 0xa020fa9f  sb          $zero, -0x561($at)
    ctx->pc = 0x12251cu;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294965919), (uint8_t)GPR_U32(ctx, 0));
    // 0x122520: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122520u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122524: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122524u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122528: 0xa020fa9e  sb          $zero, -0x562($at)
    ctx->pc = 0x122528u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294965918), (uint8_t)GPR_U32(ctx, 0));
    // 0x12252c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x12252cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122530: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122530u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122534: 0xc0520a4  jal         func_148290
    ctx->pc = 0x122534u;
    SET_GPR_U32(ctx, 31, 0x12253Cu);
    ctx->pc = 0x122538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122534u;
    // 0x122538: 0xac20fa54  sw          $zero, -0x5AC($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965844), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148290u, 0x122534u, 0x12253Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12253Cu;
label_12253c:
    // 0x12253c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12253Cu;
    {
        const bool branch_taken_0x12253c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12253c) {
            ctx->pc = 0x12254Cu;
            goto label_12254c;
        }
    }
    ctx->pc = 0x122544u;
    // 0x122544: 0xc04e4fc  jal         func_1393F0
    ctx->pc = 0x122544u;
    SET_GPR_U32(ctx, 31, 0x12254Cu);
    ctx->pc = 0x1393F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393F0u, 0x122544u, 0x12254Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12254Cu;
label_12254c:
    // 0x12254c: 0xc06cb44  jal         func_1B2D10
    ctx->pc = 0x12254Cu;
    SET_GPR_U32(ctx, 31, 0x122554u);
    ctx->pc = 0x1B2D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2D10u, 0x12254Cu, 0x122554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122554u;
label_122554:
    // 0x122554: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x122554u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x122558: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x122558u;
    SET_GPR_U32(ctx, 31, 0x122560u);
    ctx->pc = 0x12255Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122558u;
    // 0x12255c: 0x24841e80  addiu       $a0, $a0, 0x1E80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x122558u, 0x122560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122560u;
label_122560:
    // 0x122560: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x122560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x122564: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x122564u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x122568: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x122568u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12256c: 0x3e00008  jr          $ra
    ctx->pc = 0x12256Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x122570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12256Cu;
        // 0x122570: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12256Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122574u;
    // 0x122574: 0x0  nop
    ctx->pc = 0x122574u;
    // NOP
    // 0x122578: 0x0  nop
    ctx->pc = 0x122578u;
    // NOP
    // 0x12257c: 0x0  nop
    ctx->pc = 0x12257cu;
    // NOP
    ctx->pc = 0x122580u;
}
