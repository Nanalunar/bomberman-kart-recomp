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

// Function: sub_002063F0
// Address: 0x2063f0 - 0x206550
void sub_002063F0_0x2063f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002063F0_0x2063f0");
#endif

    switch (ctx->pc) {
        case 0x20640cu: goto label_20640c;
        case 0x206414u: goto label_206414;
        case 0x206420u: goto label_206420;
        case 0x20642cu: goto label_20642c;
        case 0x206438u: goto label_206438;
        case 0x206444u: goto label_206444;
        case 0x206450u: goto label_206450;
        case 0x206458u: goto label_206458;
        case 0x206464u: goto label_206464;
        case 0x206488u: goto label_206488;
        case 0x2064a8u: goto label_2064a8;
        case 0x2064b4u: goto label_2064b4;
        case 0x2064c0u: goto label_2064c0;
        case 0x2064ccu: goto label_2064cc;
        case 0x2064d8u: goto label_2064d8;
        case 0x2064e4u: goto label_2064e4;
        case 0x2064ecu: goto label_2064ec;
        case 0x2064f8u: goto label_2064f8;
        case 0x206504u: goto label_206504;
        case 0x206510u: goto label_206510;
        case 0x20651cu: goto label_20651c;
        case 0x206538u: goto label_206538;
        default: break;
    }

    ctx->pc = 0x2063f0u;

    // 0x2063f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2063f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2063f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2063f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2063f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2063f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2063fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2063fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x206400: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x206400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x206404: 0xc04fccc  jal         func_13F330
    ctx->pc = 0x206404u;
    SET_GPR_U32(ctx, 31, 0x20640Cu);
    ctx->pc = 0x13F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F330u, 0x206404u, 0x20640Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20640Cu;
label_20640c:
    // 0x20640c: 0xc081be4  jal         func_206F90
    ctx->pc = 0x20640Cu;
    SET_GPR_U32(ctx, 31, 0x206414u);
    ctx->pc = 0x206F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206F90u, 0x20640Cu, 0x206414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206414u;
label_206414:
    // 0x206414: 0x24040280  addiu       $a0, $zero, 0x280
    ctx->pc = 0x206414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x206418: 0xc046670  jal         func_1199C0
    ctx->pc = 0x206418u;
    SET_GPR_U32(ctx, 31, 0x206420u);
    ctx->pc = 0x1199C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1199C0u, 0x206418u, 0x206420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206420u;
label_206420:
    // 0x206420: 0x24040200  addiu       $a0, $zero, 0x200
    ctx->pc = 0x206420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x206424: 0xc046674  jal         func_1199D0
    ctx->pc = 0x206424u;
    SET_GPR_U32(ctx, 31, 0x20642Cu);
    ctx->pc = 0x1199D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1199D0u, 0x206424u, 0x20642Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20642Cu;
label_20642c:
    // 0x20642c: 0x24040280  addiu       $a0, $zero, 0x280
    ctx->pc = 0x20642cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x206430: 0xc046660  jal         func_119980
    ctx->pc = 0x206430u;
    SET_GPR_U32(ctx, 31, 0x206438u);
    ctx->pc = 0x119980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119980u, 0x206430u, 0x206438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206438u;
label_206438:
    // 0x206438: 0x240401c0  addiu       $a0, $zero, 0x1C0
    ctx->pc = 0x206438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
    // 0x20643c: 0xc046664  jal         func_119990
    ctx->pc = 0x20643Cu;
    SET_GPR_U32(ctx, 31, 0x206444u);
    ctx->pc = 0x119990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119990u, 0x20643Cu, 0x206444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206444u;
label_206444:
    // 0x206444: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x206444u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206448: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x206448u;
    {
        const bool branch_taken_0x206448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x206448) {
            ctx->pc = 0x20648Cu;
            goto label_20648c;
        }
    }
    ctx->pc = 0x206450u;
label_206450:
    // 0x206450: 0xc046658  jal         func_119960
    ctx->pc = 0x206450u;
    SET_GPR_U32(ctx, 31, 0x206458u);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x206450u, 0x206458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206458u;
label_206458:
    // 0x206458: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x206458u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20645c: 0xc04665c  jal         func_119970
    ctx->pc = 0x20645Cu;
    SET_GPR_U32(ctx, 31, 0x206464u);
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x20645Cu, 0x206464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206464u;
label_206464:
    // 0x206464: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x206464u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x206468: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x206468u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x20646c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20646cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206470: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x206470u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206474: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x206474u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206478: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x206478u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20647c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x20647cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206480: 0xc046790  jal         func_119E40
    ctx->pc = 0x206480u;
    SET_GPR_U32(ctx, 31, 0x206488u);
    ctx->pc = 0x119E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E40u, 0x206480u, 0x206488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206488u;
label_206488:
    // 0x206488: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x206488u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_20648c:
    // 0x20648c: 0x0  nop
    ctx->pc = 0x20648cu;
    // NOP
    // 0x206490: 0x2a02001c  slti        $v0, $s0, 0x1C
    ctx->pc = 0x206490u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x206494: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x206494u;
    {
        const bool branch_taken_0x206494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x206494) {
            ctx->pc = 0x206450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206450;
        }
    }
    ctx->pc = 0x20649Cu;
    // 0x20649c: 0x3c040007  lui         $a0, 0x7
    ctx->pc = 0x20649cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)7 << 16));
    // 0x2064a0: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x2064A0u;
    SET_GPR_U32(ctx, 31, 0x2064A8u);
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x2064A0u, 0x2064A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2064A8u;
label_2064a8:
    // 0x2064a8: 0x3c040008  lui         $a0, 0x8
    ctx->pc = 0x2064a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8 << 16));
    // 0x2064ac: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x2064ACu;
    SET_GPR_U32(ctx, 31, 0x2064B4u);
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x2064ACu, 0x2064B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2064B4u;
label_2064b4:
    // 0x2064b4: 0x3c040009  lui         $a0, 0x9
    ctx->pc = 0x2064b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)9 << 16));
    // 0x2064b8: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x2064B8u;
    SET_GPR_U32(ctx, 31, 0x2064C0u);
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x2064B8u, 0x2064C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2064C0u;
label_2064c0:
    // 0x2064c0: 0x3c04000a  lui         $a0, 0xA
    ctx->pc = 0x2064c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10 << 16));
    // 0x2064c4: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x2064C4u;
    SET_GPR_U32(ctx, 31, 0x2064CCu);
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x2064C4u, 0x2064CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2064CCu;
label_2064cc:
    // 0x2064cc: 0x3c04000b  lui         $a0, 0xB
    ctx->pc = 0x2064ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)11 << 16));
    // 0x2064d0: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x2064D0u;
    SET_GPR_U32(ctx, 31, 0x2064D8u);
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x2064D0u, 0x2064D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2064D8u;
label_2064d8:
    // 0x2064d8: 0x3c04000c  lui         $a0, 0xC
    ctx->pc = 0x2064d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12 << 16));
    // 0x2064dc: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x2064DCu;
    SET_GPR_U32(ctx, 31, 0x2064E4u);
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x2064DCu, 0x2064E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2064E4u;
label_2064e4:
    // 0x2064e4: 0xc082238  jal         func_2088E0
    ctx->pc = 0x2064E4u;
    SET_GPR_U32(ctx, 31, 0x2064ECu);
    ctx->pc = 0x2088E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2088E0u, 0x2064E4u, 0x2064ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2064ECu;
label_2064ec:
    // 0x2064ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2064ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2064f0: 0xc050444  jal         func_141110
    ctx->pc = 0x2064F0u;
    SET_GPR_U32(ctx, 31, 0x2064F8u);
    ctx->pc = 0x141110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141110u, 0x2064F0u, 0x2064F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2064F8u;
label_2064f8:
    // 0x2064f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2064f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2064fc: 0xc050714  jal         func_141C50
    ctx->pc = 0x2064FCu;
    SET_GPR_U32(ctx, 31, 0x206504u);
    ctx->pc = 0x141C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141C50u, 0x2064FCu, 0x206504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206504u;
label_206504:
    // 0x206504: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x206504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x206508: 0xc050714  jal         func_141C50
    ctx->pc = 0x206508u;
    SET_GPR_U32(ctx, 31, 0x206510u);
    ctx->pc = 0x141C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141C50u, 0x206508u, 0x206510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206510u;
label_206510:
    // 0x206510: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x206510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x206514: 0xc050714  jal         func_141C50
    ctx->pc = 0x206514u;
    SET_GPR_U32(ctx, 31, 0x20651Cu);
    ctx->pc = 0x141C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141C50u, 0x206514u, 0x20651Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20651Cu;
label_20651c:
    // 0x20651c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20651cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x206520: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x206520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x206524: 0xac430034  sw          $v1, 0x34($v0)
    ctx->pc = 0x206524u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 3));
    // 0x206528: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x206528u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x20652c: 0x248465d0  addiu       $a0, $a0, 0x65D0
    ctx->pc = 0x20652cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26064));
    // 0x206530: 0xc0500ac  jal         func_1402B0
    ctx->pc = 0x206530u;
    SET_GPR_U32(ctx, 31, 0x206538u);
    ctx->pc = 0x1402B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1402B0u, 0x206530u, 0x206538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206538u;
label_206538:
    // 0x206538: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x206538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20653c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20653cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x206540: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x206540u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x206544: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x206544u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x206548: 0x3e00008  jr          $ra
    ctx->pc = 0x206548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x206548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x206550u;
}
