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

// Function: sub_002033B0
// Address: 0x2033b0 - 0x203530
void sub_002033B0_0x2033b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002033B0_0x2033b0");
#endif

    switch (ctx->pc) {
        case 0x2033d8u: goto label_2033d8;
        case 0x2033e4u: goto label_2033e4;
        case 0x2033f4u: goto label_2033f4;
        case 0x203400u: goto label_203400;
        case 0x203410u: goto label_203410;
        case 0x203420u: goto label_203420;
        case 0x203430u: goto label_203430;
        case 0x203440u: goto label_203440;
        case 0x203450u: goto label_203450;
        case 0x203460u: goto label_203460;
        case 0x203470u: goto label_203470;
        case 0x203480u: goto label_203480;
        case 0x203490u: goto label_203490;
        case 0x2034a4u: goto label_2034a4;
        case 0x2034b8u: goto label_2034b8;
        case 0x2034ccu: goto label_2034cc;
        case 0x2034dcu: goto label_2034dc;
        case 0x2034ecu: goto label_2034ec;
        case 0x2034fcu: goto label_2034fc;
        case 0x203514u: goto label_203514;
        default: break;
    }

    ctx->pc = 0x2033b0u;

    // 0x2033b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2033b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2033b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2033b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2033b8: 0x93829270  lbu         $v0, -0x6D90($gp)
    ctx->pc = 0x2033b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939248)));
    // 0x2033bc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2033bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2033c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2033c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2033c4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2033C4u;
    {
        const bool branch_taken_0x2033c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2033c4) {
            ctx->pc = 0x2033D8u;
            goto label_2033d8;
        }
    }
    ctx->pc = 0x2033CCu;
    // 0x2033cc: 0x8f849298  lw          $a0, -0x6D68($gp)
    ctx->pc = 0x2033ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939288)));
    // 0x2033d0: 0xc0500e0  jal         func_140380
    ctx->pc = 0x2033D0u;
    SET_GPR_U32(ctx, 31, 0x2033D8u);
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x2033D0u, 0x2033D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2033D8u;
label_2033d8:
    // 0x2033d8: 0x3c040007  lui         $a0, 0x7
    ctx->pc = 0x2033d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)7 << 16));
    // 0x2033dc: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x2033DCu;
    SET_GPR_U32(ctx, 31, 0x2033E4u);
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x2033DCu, 0x2033E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2033E4u;
label_2033e4:
    // 0x2033e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2033e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2033e8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2033e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2033ec: 0xc082914  jal         func_20A450
    ctx->pc = 0x2033ECu;
    SET_GPR_U32(ctx, 31, 0x2033F4u);
    ctx->pc = 0x20A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A450u, 0x2033ECu, 0x2033F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2033F4u;
label_2033f4:
    // 0x2033f4: 0x3c040009  lui         $a0, 0x9
    ctx->pc = 0x2033f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)9 << 16));
    // 0x2033f8: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x2033F8u;
    SET_GPR_U32(ctx, 31, 0x203400u);
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x2033F8u, 0x203400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203400u;
label_203400:
    // 0x203400: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x203400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203404: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x203404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203408: 0xc082914  jal         func_20A450
    ctx->pc = 0x203408u;
    SET_GPR_U32(ctx, 31, 0x203410u);
    ctx->pc = 0x20A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A450u, 0x203408u, 0x203410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203410u;
label_203410:
    // 0x203410: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x203410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x203414: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x203414u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203418: 0xc082914  jal         func_20A450
    ctx->pc = 0x203418u;
    SET_GPR_U32(ctx, 31, 0x203420u);
    ctx->pc = 0x20A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A450u, 0x203418u, 0x203420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203420u;
label_203420:
    // 0x203420: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x203420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x203424: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x203424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203428: 0xc082914  jal         func_20A450
    ctx->pc = 0x203428u;
    SET_GPR_U32(ctx, 31, 0x203430u);
    ctx->pc = 0x20A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A450u, 0x203428u, 0x203430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203430u;
label_203430:
    // 0x203430: 0x3c020007  lui         $v0, 0x7
    ctx->pc = 0x203430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
    // 0x203434: 0x34440001  ori         $a0, $v0, 0x1
    ctx->pc = 0x203434u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x203438: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x203438u;
    SET_GPR_U32(ctx, 31, 0x203440u);
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x203438u, 0x203440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203440u;
label_203440:
    // 0x203440: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x203440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203444: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x203444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203448: 0xc082924  jal         func_20A490
    ctx->pc = 0x203448u;
    SET_GPR_U32(ctx, 31, 0x203450u);
    ctx->pc = 0x20A490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A490u, 0x203448u, 0x203450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203450u;
label_203450:
    // 0x203450: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x203450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203454: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x203454u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203458: 0xc082924  jal         func_20A490
    ctx->pc = 0x203458u;
    SET_GPR_U32(ctx, 31, 0x203460u);
    ctx->pc = 0x20A490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A490u, 0x203458u, 0x203460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203460u;
label_203460:
    // 0x203460: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x203460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x203464: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x203464u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203468: 0xc082924  jal         func_20A490
    ctx->pc = 0x203468u;
    SET_GPR_U32(ctx, 31, 0x203470u);
    ctx->pc = 0x20A490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A490u, 0x203468u, 0x203470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203470u;
label_203470:
    // 0x203470: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x203470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x203474: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x203474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203478: 0xc082924  jal         func_20A490
    ctx->pc = 0x203478u;
    SET_GPR_U32(ctx, 31, 0x203480u);
    ctx->pc = 0x20A490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A490u, 0x203478u, 0x203480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203480u;
label_203480:
    // 0x203480: 0x3c020007  lui         $v0, 0x7
    ctx->pc = 0x203480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
    // 0x203484: 0x34440002  ori         $a0, $v0, 0x2
    ctx->pc = 0x203484u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x203488: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x203488u;
    SET_GPR_U32(ctx, 31, 0x203490u);
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x203488u, 0x203490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203490u;
label_203490:
    // 0x203490: 0xaf829288  sw          $v0, -0x6D78($gp)
    ctx->pc = 0x203490u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939272), GPR_U32(ctx, 2));
    // 0x203494: 0x3c020009  lui         $v0, 0x9
    ctx->pc = 0x203494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)9 << 16));
    // 0x203498: 0x34440001  ori         $a0, $v0, 0x1
    ctx->pc = 0x203498u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x20349c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x20349Cu;
    SET_GPR_U32(ctx, 31, 0x2034A4u);
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x20349Cu, 0x2034A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2034A4u;
label_2034a4:
    // 0x2034a4: 0xaf829284  sw          $v0, -0x6D7C($gp)
    ctx->pc = 0x2034a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939268), GPR_U32(ctx, 2));
    // 0x2034a8: 0x3c020007  lui         $v0, 0x7
    ctx->pc = 0x2034a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
    // 0x2034ac: 0x34440003  ori         $a0, $v0, 0x3
    ctx->pc = 0x2034acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x2034b0: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x2034B0u;
    SET_GPR_U32(ctx, 31, 0x2034B8u);
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x2034B0u, 0x2034B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2034B8u;
label_2034b8:
    // 0x2034b8: 0xaf829280  sw          $v0, -0x6D80($gp)
    ctx->pc = 0x2034b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939264), GPR_U32(ctx, 2));
    // 0x2034bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2034bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2034c0: 0x8f859288  lw          $a1, -0x6D78($gp)
    ctx->pc = 0x2034c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939272)));
    // 0x2034c4: 0xc0859dc  jal         func_216770
    ctx->pc = 0x2034C4u;
    SET_GPR_U32(ctx, 31, 0x2034CCu);
    ctx->pc = 0x216770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216770u, 0x2034C4u, 0x2034CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2034CCu;
label_2034cc:
    // 0x2034cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2034ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2034d0: 0x8f859284  lw          $a1, -0x6D7C($gp)
    ctx->pc = 0x2034d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939268)));
    // 0x2034d4: 0xc0859dc  jal         func_216770
    ctx->pc = 0x2034D4u;
    SET_GPR_U32(ctx, 31, 0x2034DCu);
    ctx->pc = 0x216770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216770u, 0x2034D4u, 0x2034DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2034DCu;
label_2034dc:
    // 0x2034dc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2034dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2034e0: 0x8f859280  lw          $a1, -0x6D80($gp)
    ctx->pc = 0x2034e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939264)));
    // 0x2034e4: 0xc0859dc  jal         func_216770
    ctx->pc = 0x2034E4u;
    SET_GPR_U32(ctx, 31, 0x2034ECu);
    ctx->pc = 0x216770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216770u, 0x2034E4u, 0x2034ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2034ECu;
label_2034ec:
    // 0x2034ec: 0x3c020009  lui         $v0, 0x9
    ctx->pc = 0x2034ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)9 << 16));
    // 0x2034f0: 0x34440003  ori         $a0, $v0, 0x3
    ctx->pc = 0x2034f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x2034f4: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x2034F4u;
    SET_GPR_U32(ctx, 31, 0x2034FCu);
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x2034F4u, 0x2034FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2034FCu;
label_2034fc:
    // 0x2034fc: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x2034fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x203500: 0xaf829298  sw          $v0, -0x6D68($gp)
    ctx->pc = 0x203500u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939288), GPR_U32(ctx, 2));
    // 0x203504: 0x3c020009  lui         $v0, 0x9
    ctx->pc = 0x203504u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)9 << 16));
    // 0x203508: 0x34440002  ori         $a0, $v0, 0x2
    ctx->pc = 0x203508u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x20350c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x20350Cu;
    SET_GPR_U32(ctx, 31, 0x203514u);
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x20350Cu, 0x203514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203514u;
label_203514:
    // 0x203514: 0x24430008  addiu       $v1, $v0, 0x8
    ctx->pc = 0x203514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x203518: 0xaf839290  sw          $v1, -0x6D70($gp)
    ctx->pc = 0x203518u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939280), GPR_U32(ctx, 3));
    // 0x20351c: 0xa3809270  sb          $zero, -0x6D90($gp)
    ctx->pc = 0x20351cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939248), (uint8_t)GPR_U32(ctx, 0));
    // 0x203520: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x203520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x203524: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x203524u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x203528: 0x3e00008  jr          $ra
    ctx->pc = 0x203528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x203530u;
}
