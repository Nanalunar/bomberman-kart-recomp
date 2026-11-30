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

// Function: sub_00242BA0
// Address: 0x242ba0 - 0x243c70
void sub_00242BA0_0x242ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00242BA0_0x242ba0");
#endif

    switch (ctx->pc) {
        case 0x242bd4u: goto label_242bd4;
        case 0x242be0u: goto label_242be0;
        case 0x242bf8u: goto label_242bf8;
        case 0x242c00u: goto label_242c00;
        case 0x242c0cu: goto label_242c0c;
        case 0x242c34u: goto label_242c34;
        case 0x242c74u: goto label_242c74;
        case 0x242c7cu: goto label_242c7c;
        case 0x242c88u: goto label_242c88;
        case 0x242ce4u: goto label_242ce4;
        case 0x242cf4u: goto label_242cf4;
        case 0x242d14u: goto label_242d14;
        case 0x242d30u: goto label_242d30;
        case 0x242d3cu: goto label_242d3c;
        case 0x242e50u: goto label_242e50;
        case 0x242e64u: goto label_242e64;
        case 0x242fd0u: goto label_242fd0;
        case 0x242fd8u: goto label_242fd8;
        case 0x2430fcu: goto label_2430fc;
        case 0x24312cu: goto label_24312c;
        case 0x243138u: goto label_243138;
        case 0x2431e4u: goto label_2431e4;
        case 0x2431f0u: goto label_2431f0;
        case 0x243204u: goto label_243204;
        case 0x243244u: goto label_243244;
        case 0x243250u: goto label_243250;
        case 0x243260u: goto label_243260;
        case 0x243268u: goto label_243268;
        case 0x243274u: goto label_243274;
        case 0x243288u: goto label_243288;
        case 0x243290u: goto label_243290;
        case 0x2432b4u: goto label_2432b4;
        case 0x2432c4u: goto label_2432c4;
        case 0x2432dcu: goto label_2432dc;
        case 0x2432e8u: goto label_2432e8;
        case 0x243304u: goto label_243304;
        case 0x243318u: goto label_243318;
        case 0x243328u: goto label_243328;
        case 0x243334u: goto label_243334;
        case 0x243348u: goto label_243348;
        case 0x243354u: goto label_243354;
        case 0x243370u: goto label_243370;
        case 0x24337cu: goto label_24337c;
        case 0x243388u: goto label_243388;
        case 0x243390u: goto label_243390;
        case 0x243398u: goto label_243398;
        case 0x2433a0u: goto label_2433a0;
        case 0x2433e4u: goto label_2433e4;
        case 0x243404u: goto label_243404;
        case 0x243424u: goto label_243424;
        case 0x243444u: goto label_243444;
        case 0x243484u: goto label_243484;
        case 0x2434a0u: goto label_2434a0;
        case 0x2434d8u: goto label_2434d8;
        case 0x243530u: goto label_243530;
        case 0x243538u: goto label_243538;
        case 0x243540u: goto label_243540;
        case 0x24356cu: goto label_24356c;
        case 0x243574u: goto label_243574;
        case 0x2436c0u: goto label_2436c0;
        case 0x24374cu: goto label_24374c;
        case 0x243758u: goto label_243758;
        case 0x243768u: goto label_243768;
        case 0x243770u: goto label_243770;
        case 0x24383cu: goto label_24383c;
        case 0x243848u: goto label_243848;
        case 0x243858u: goto label_243858;
        case 0x243860u: goto label_243860;
        case 0x24386cu: goto label_24386c;
        case 0x24387cu: goto label_24387c;
        case 0x24388cu: goto label_24388c;
        case 0x24389cu: goto label_24389c;
        case 0x2438a8u: goto label_2438a8;
        case 0x2438b4u: goto label_2438b4;
        case 0x243904u: goto label_243904;
        case 0x24392cu: goto label_24392c;
        case 0x243950u: goto label_243950;
        case 0x243974u: goto label_243974;
        case 0x2439acu: goto label_2439ac;
        case 0x2439d4u: goto label_2439d4;
        case 0x2439f4u: goto label_2439f4;
        case 0x243a00u: goto label_243a00;
        case 0x243a50u: goto label_243a50;
        case 0x243a98u: goto label_243a98;
        case 0x243ad4u: goto label_243ad4;
        case 0x243aecu: goto label_243aec;
        case 0x243af4u: goto label_243af4;
        case 0x243b14u: goto label_243b14;
        case 0x243b28u: goto label_243b28;
        case 0x243b44u: goto label_243b44;
        case 0x243b50u: goto label_243b50;
        case 0x243b58u: goto label_243b58;
        case 0x243b64u: goto label_243b64;
        case 0x243b74u: goto label_243b74;
        case 0x243b80u: goto label_243b80;
        case 0x243bb4u: goto label_243bb4;
        case 0x243bbcu: goto label_243bbc;
        case 0x243bc4u: goto label_243bc4;
        case 0x243bd4u: goto label_243bd4;
        case 0x243c34u: goto label_243c34;
        default: break;
    }

    ctx->pc = 0x242ba0u;

    // 0x242ba0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x242ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x242ba4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x242ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x242ba8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x242ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x242bac: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x242bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x242bb0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x242bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x242bb4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x242bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x242bb8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x242bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x242bbc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x242bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x242bc0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x242bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x242bc4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x242bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x242bc8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x242bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x242bcc: 0xc08677c  jal         func_219DF0
    ctx->pc = 0x242BCCu;
    SET_GPR_U32(ctx, 31, 0x242BD4u);
    ctx->pc = 0x219DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219DF0u, 0x242BCCu, 0x242BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242BD4u;
label_242bd4:
    // 0x242bd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x242bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242bd8: 0xc0869d4  jal         func_21A750
    ctx->pc = 0x242BD8u;
    SET_GPR_U32(ctx, 31, 0x242BE0u);
    ctx->pc = 0x21A750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A750u, 0x242BD8u, 0x242BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242BE0u;
label_242be0:
    // 0x242be0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x242be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242be4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x242be4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242be8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x242be8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242bec: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x242becu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x242bf0: 0xc081f10  jal         func_207C40
    ctx->pc = 0x242BF0u;
    SET_GPR_U32(ctx, 31, 0x242BF8u);
    ctx->pc = 0x207C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207C40u, 0x242BF0u, 0x242BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242BF8u;
label_242bf8:
    // 0x242bf8: 0xc086928  jal         func_21A4A0
    ctx->pc = 0x242BF8u;
    SET_GPR_U32(ctx, 31, 0x242C00u);
    ctx->pc = 0x21A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4A0u, 0x242BF8u, 0x242C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242C00u;
label_242c00:
    // 0x242c00: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x242c00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x242c04: 0xc0869c8  jal         func_21A720
    ctx->pc = 0x242C04u;
    SET_GPR_U32(ctx, 31, 0x242C0Cu);
    ctx->pc = 0x21A720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A720u, 0x242C04u, 0x242C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242C0Cu;
label_242c0c:
    // 0x242c0c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x242c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x242c10: 0xa78695bc  sh          $a2, -0x6A44($gp)
    ctx->pc = 0x242c10u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940092), (uint16_t)GPR_U32(ctx, 6));
    // 0x242c14: 0xa78095d8  sh          $zero, -0x6A28($gp)
    ctx->pc = 0x242c14u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940120), (uint16_t)GPR_U32(ctx, 0));
    // 0x242c18: 0xa78095d4  sh          $zero, -0x6A2C($gp)
    ctx->pc = 0x242c18u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940116), (uint16_t)GPR_U32(ctx, 0));
    // 0x242c1c: 0xa78095d0  sh          $zero, -0x6A30($gp)
    ctx->pc = 0x242c1cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940112), (uint16_t)GPR_U32(ctx, 0));
    // 0x242c20: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x242c20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x242c24: 0x8427ca52  lh          $a3, -0x35AE($at)
    ctx->pc = 0x242c24u;
    SET_GPR_S32(ctx, 7, (int16_t)FAST_READ16(0x28CA52u));
    // 0x242c28: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x242c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242c2c: 0xc08e448  jal         func_239120
    ctx->pc = 0x242C2Cu;
    SET_GPR_U32(ctx, 31, 0x242C34u);
    ctx->pc = 0x239120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239120u, 0x242C2Cu, 0x242C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242C34u;
label_242c34:
    // 0x242c34: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x242c34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x242c38: 0xa78493fc  sh          $a0, -0x6C04($gp)
    ctx->pc = 0x242c38u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939644), (uint16_t)GPR_U32(ctx, 4));
    // 0x242c3c: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x242c3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x242c40: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x242c40u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x242c44: 0x8f8593f0  lw          $a1, -0x6C10($gp)
    ctx->pc = 0x242c44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939632)));
    // 0x242c48: 0xa4a2000c  sh          $v0, 0xC($a1)
    ctx->pc = 0x242c48u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x242c4c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x242c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x242c50: 0xa78293f8  sh          $v0, -0x6C08($gp)
    ctx->pc = 0x242c50u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939640), (uint16_t)GPR_U32(ctx, 2));
    // 0x242c54: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x242c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x242c58: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x242c58u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x242c5c: 0x8f8493f0  lw          $a0, -0x6C10($gp)
    ctx->pc = 0x242c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939632)));
    // 0x242c60: 0xa482000e  sh          $v0, 0xE($a0)
    ctx->pc = 0x242c60u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x242c64: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x242c64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x242c68: 0x8424ca52  lh          $a0, -0x35AE($at)
    ctx->pc = 0x242c68u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x28CA52u));
    // 0x242c6c: 0xc090948  jal         func_242520
    ctx->pc = 0x242C6Cu;
    SET_GPR_U32(ctx, 31, 0x242C74u);
    ctx->pc = 0x242520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242520u, 0x242C6Cu, 0x242C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242C74u;
label_242c74:
    // 0x242c74: 0xc08d694  jal         func_235A50
    ctx->pc = 0x242C74u;
    SET_GPR_U32(ctx, 31, 0x242C7Cu);
    ctx->pc = 0x235A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235A50u, 0x242C74u, 0x242C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242C7Cu;
label_242c7c:
    // 0x242c7c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x242c7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242c80: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x242C80u;
    {
        const bool branch_taken_0x242c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x242c80) {
            ctx->pc = 0x242CA8u;
            goto label_242ca8;
        }
    }
    ctx->pc = 0x242C88u;
label_242c88:
    // 0x242c88: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x242c88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x242c8c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x242c8cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x242c90: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x242c90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x242c94: 0x5d2021  addu        $a0, $v0, $sp
    ctx->pc = 0x242c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x242c98: 0xa49000a0  sh          $s0, 0xA0($a0)
    ctx->pc = 0x242c98u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 160), (uint16_t)GPR_U32(ctx, 16));
    // 0x242c9c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x242c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x242ca0: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x242ca0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x242ca4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x242ca4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_242ca8:
    // 0x242ca8: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x242ca8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x242cac: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x242cacu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x242cb0: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x242cb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x242cb4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x242CB4u;
    {
        const bool branch_taken_0x242cb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x242cb4) {
            ctx->pc = 0x242C88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242c88;
        }
    }
    ctx->pc = 0x242CBCu;
    // 0x242cbc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x242cbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x242cc0: 0x8424ca82  lh          $a0, -0x357E($at)
    ctx->pc = 0x242cc0u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x28CA82u));
    // 0x242cc4: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x242cc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x242cc8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x242cc8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x242ccc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x242cccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x242cd0: 0x14a60044  bne         $a1, $a2, . + 4 + (0x44 << 2)
    ctx->pc = 0x242CD0u;
    {
        const bool branch_taken_0x242cd0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x242cd0) {
            ctx->pc = 0x242DE4u;
            goto label_242de4;
        }
    }
    ctx->pc = 0x242CD8u;
    // 0x242cd8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x242cd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242cdc: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x242CDCu;
    {
        const bool branch_taken_0x242cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x242cdc) {
            ctx->pc = 0x242DCCu;
            goto label_242dcc;
        }
    }
    ctx->pc = 0x242CE4u;
label_242ce4:
    // 0x242ce4: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x242ce4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x242ce8: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x242ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242cec: 0xc082328  jal         func_208CA0
    ctx->pc = 0x242CECu;
    SET_GPR_U32(ctx, 31, 0x242CF4u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x242CECu, 0x242CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242CF4u;
label_242cf4:
    // 0x242cf4: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x242cf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x242cf8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x242cf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x242cfc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x242cfcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x242d00: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x242d00u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x242d04: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x242d04u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x242d08: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x242d08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x242d0c: 0xc082328  jal         func_208CA0
    ctx->pc = 0x242D0Cu;
    SET_GPR_U32(ctx, 31, 0x242D14u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x242D0Cu, 0x242D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242D14u;
label_242d14:
    // 0x242d14: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x242d14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x242d18: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x242d18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x242d1c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x242d1cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x242d20: 0x58c3c  dsll32      $s1, $a1, 16
    ctx->pc = 0x242d20u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) << (32 + 16));
    // 0x242d24: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x242d24u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x242d28: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x242D28u;
    {
        const bool branch_taken_0x242d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x242d28) {
            ctx->pc = 0x242D50u;
            goto label_242d50;
        }
    }
    ctx->pc = 0x242D30u;
label_242d30:
    // 0x242d30: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x242d30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x242d34: 0xc082328  jal         func_208CA0
    ctx->pc = 0x242D34u;
    SET_GPR_U32(ctx, 31, 0x242D3Cu);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x242D34u, 0x242D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242D3Cu;
label_242d3c:
    // 0x242d3c: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x242d3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x242d40: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x242d40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x242d44: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x242d44u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x242d48: 0x48c3c  dsll32      $s1, $a0, 16
    ctx->pc = 0x242d48u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) << (32 + 16));
    // 0x242d4c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x242d4cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_242d50:
    // 0x242d50: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x242d50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x242d54: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x242d54u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x242d58: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x242d58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x242d5c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x242d5cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x242d60: 0x1044fff3  beq         $v0, $a0, . + 4 + (-0xD << 2)
    ctx->pc = 0x242D60u;
    {
        const bool branch_taken_0x242d60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x242d60) {
            ctx->pc = 0x242D30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242d30;
        }
    }
    ctx->pc = 0x242D68u;
    // 0x242d68: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x242d68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x242d6c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x242d6cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x242d70: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x242d70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x242d74: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x242d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x242d78: 0x844200a0  lh          $v0, 0xA0($v0)
    ctx->pc = 0x242d78u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
    // 0x242d7c: 0x2bc3c  dsll32      $s7, $v0, 16
    ctx->pc = 0x242d7cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << (32 + 16));
    // 0x242d80: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x242d80u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    // 0x242d84: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x242d84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x242d88: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x242d88u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x242d8c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x242d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x242d90: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x242d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x242d94: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x242d94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
    // 0x242d98: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x242d98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x242d9c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x242d9cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x242da0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x242da0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x242da4: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x242da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x242da8: 0xa46400a0  sh          $a0, 0xA0($v1)
    ctx->pc = 0x242da8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 160), (uint16_t)GPR_U32(ctx, 4));
    // 0x242dac: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x242dacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x242db0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x242db0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x242db4: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x242db4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x242db8: 0x9d1021  addu        $v0, $a0, $sp
    ctx->pc = 0x242db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x242dbc: 0xa45700a0  sh          $s7, 0xA0($v0)
    ctx->pc = 0x242dbcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 160), (uint16_t)GPR_U32(ctx, 23));
    // 0x242dc0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x242dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x242dc4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x242dc4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x242dc8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x242dc8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_242dcc:
    // 0x242dcc: 0x0  nop
    ctx->pc = 0x242dccu;
    // NOP
    // 0x242dd0: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x242dd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x242dd4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x242dd4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x242dd8: 0x28820064  slti        $v0, $a0, 0x64
    ctx->pc = 0x242dd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x242ddc: 0x1440ffc1  bnez        $v0, . + 4 + (-0x3F << 2)
    ctx->pc = 0x242DDCu;
    {
        const bool branch_taken_0x242ddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x242ddc) {
            ctx->pc = 0x242CE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242ce4;
        }
    }
    ctx->pc = 0x242DE4u;
label_242de4:
    // 0x242de4: 0x0  nop
    ctx->pc = 0x242de4u;
    // NOP
    // 0x242de8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x242de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x242dec: 0xa7838d60  sh          $v1, -0x72A0($gp)
    ctx->pc = 0x242decu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937952), (uint16_t)GPR_U32(ctx, 3));
    // 0x242df0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x242df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x242df4: 0xa7828d62  sh          $v0, -0x729E($gp)
    ctx->pc = 0x242df4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937954), (uint16_t)GPR_U32(ctx, 2));
    // 0x242df8: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x242df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x242dfc: 0xa7848d64  sh          $a0, -0x729C($gp)
    ctx->pc = 0x242dfcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937956), (uint16_t)GPR_U32(ctx, 4));
    // 0x242e00: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x242e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x242e04: 0xa7828d66  sh          $v0, -0x729A($gp)
    ctx->pc = 0x242e04u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937958), (uint16_t)GPR_U32(ctx, 2));
    // 0x242e08: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x242e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x242e0c: 0xa7838d68  sh          $v1, -0x7298($gp)
    ctx->pc = 0x242e0cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937960), (uint16_t)GPR_U32(ctx, 3));
    // 0x242e10: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x242e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x242e14: 0xa7828d6a  sh          $v0, -0x7296($gp)
    ctx->pc = 0x242e14u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937962), (uint16_t)GPR_U32(ctx, 2));
    // 0x242e18: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x242e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x242e1c: 0xa7828d6c  sh          $v0, -0x7294($gp)
    ctx->pc = 0x242e1cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937964), (uint16_t)GPR_U32(ctx, 2));
    // 0x242e20: 0x2412000d  addiu       $s2, $zero, 0xD
    ctx->pc = 0x242e20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x242e24: 0xa7928d6e  sh          $s2, -0x7292($gp)
    ctx->pc = 0x242e24u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937966), (uint16_t)GPR_U32(ctx, 18));
    // 0x242e28: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x242e28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x242e2c: 0x8422ca80  lh          $v0, -0x3580($at)
    ctx->pc = 0x242e2cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x28CA80u));
    // 0x242e30: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x242e30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x242e34: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x242e34u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x242e38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x242e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x242e3c: 0x106200bb  beq         $v1, $v0, . + 4 + (0xBB << 2)
    ctx->pc = 0x242E3Cu;
    {
        const bool branch_taken_0x242e3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x242e3c) {
            ctx->pc = 0x24312Cu;
            goto label_24312c;
        }
    }
    ctx->pc = 0x242E44u;
    // 0x242e44: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x242e44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242e48: 0x100000b0  b           . + 4 + (0xB0 << 2)
    ctx->pc = 0x242E48u;
    {
        const bool branch_taken_0x242e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x242e48) {
            ctx->pc = 0x24310Cu;
            goto label_24310c;
        }
    }
    ctx->pc = 0x242E50u;
label_242e50:
    // 0x242e50: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x242e50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x242e54: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x242e54u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x242e58: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x242e58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x242e5c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x242e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x242e60: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x242e60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_242e64:
    // 0x242e64: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x242e64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x242e68: 0x2442ca50  addiu       $v0, $v0, -0x35B0
    ctx->pc = 0x242e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953552));
    // 0x242e6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x242e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x242e70: 0x84420046  lh          $v0, 0x46($v0)
    ctx->pc = 0x242e70u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 70)));
    // 0x242e74: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x242e74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x242e78: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x242e78u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x242e7c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x242e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x242e80: 0x10620055  beq         $v1, $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x242E80u;
    {
        const bool branch_taken_0x242e80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x242e80) {
            ctx->pc = 0x242FD8u;
            goto label_242fd8;
        }
    }
    ctx->pc = 0x242E88u;
    // 0x242e88: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x242e88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x242e8c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x242e8cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x242e90: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x242e90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x242e94: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x242e94u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x242e98: 0x2a080  sll         $s4, $v0, 2
    ctx->pc = 0x242e98u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x242e9c: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x242e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x242ea0: 0x2442ca50  addiu       $v0, $v0, -0x35B0
    ctx->pc = 0x242ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953552));
    // 0x242ea4: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x242ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x242ea8: 0x90440048  lbu         $a0, 0x48($v0)
    ctx->pc = 0x242ea8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x242eac: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x242eacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x242eb0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x242eb0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x242eb4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x242eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x242eb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x242eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x242ebc: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x242ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x242ec0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x242ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x242ec4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x242ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x242ec8: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x242ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x242ecc: 0x24421f90  addiu       $v0, $v0, 0x1F90
    ctx->pc = 0x242eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8080));
    // 0x242ed0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x242ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x242ed4: 0xa044000e  sb          $a0, 0xE($v0)
    ctx->pc = 0x242ed4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 4));
    // 0x242ed8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x242ed8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x242edc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x242edcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x242ee0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x242ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x242ee4: 0x5d2021  addu        $a0, $v0, $sp
    ctx->pc = 0x242ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x242ee8: 0x848200a0  lh          $v0, 0xA0($a0)
    ctx->pc = 0x242ee8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 160)));
    // 0x242eec: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x242eecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x242ef0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x242ef0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x242ef4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x242ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x242ef8: 0x27828d60  addiu       $v0, $gp, -0x72A0
    ctx->pc = 0x242ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937952));
    // 0x242efc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x242efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x242f00: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x242f00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x242f04: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x242f04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x242f08: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x242f08u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x242f0c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x242f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x242f10: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x242f10u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x242f14: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x242f14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x242f18: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x242f18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x242f1c: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x242f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x242f20: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x242f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x242f24: 0xa444004c  sh          $a0, 0x4C($v0)
    ctx->pc = 0x242f24u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 76), (uint16_t)GPR_U32(ctx, 4));
    // 0x242f28: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x242f28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x242f2c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x242f2cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x242f30: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x242f30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x242f34: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x242f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x242f38: 0x844200a0  lh          $v0, 0xA0($v0)
    ctx->pc = 0x242f38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
    // 0x242f3c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x242f3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x242f40: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x242f40u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x242f44: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x242f44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x242f48: 0x27828d60  addiu       $v0, $gp, -0x72A0
    ctx->pc = 0x242f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937952));
    // 0x242f4c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x242f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x242f50: 0x84840002  lh          $a0, 0x2($a0)
    ctx->pc = 0x242f50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x242f54: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x242f54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x242f58: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x242f58u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x242f5c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x242f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x242f60: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x242f60u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x242f64: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x242f64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x242f68: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x242f68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x242f6c: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x242f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x242f70: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x242f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x242f74: 0xa444004e  sh          $a0, 0x4E($v0)
    ctx->pc = 0x242f74u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 78), (uint16_t)GPR_U32(ctx, 4));
    // 0x242f78: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x242f78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x242f7c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x242f7cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x242f80: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x242f80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x242f84: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x242f84u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x242f88: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x242f88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x242f8c: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x242f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x242f90: 0x2442ca50  addiu       $v0, $v0, -0x35B0
    ctx->pc = 0x242f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953552));
    // 0x242f94: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x242f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x242f98: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x242f98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x242f9c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x242f9cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x242fa0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x242fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x242fa4: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x242fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x242fa8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x242fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x242fac: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x242facu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x242fb0: 0x2442ca50  addiu       $v0, $v0, -0x35B0
    ctx->pc = 0x242fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953552));
    // 0x242fb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x242fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x242fb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x242fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242fbc: 0x84a5004c  lh          $a1, 0x4C($a1)
    ctx->pc = 0x242fbcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 76)));
    // 0x242fc0: 0x8446004e  lh          $a2, 0x4E($v0)
    ctx->pc = 0x242fc0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 78)));
    // 0x242fc4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x242fc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242fc8: 0xc0892f0  jal         func_224BC0
    ctx->pc = 0x242FC8u;
    SET_GPR_U32(ctx, 31, 0x242FD0u);
    ctx->pc = 0x224BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224BC0u, 0x242FC8u, 0x242FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242FD0u;
label_242fd0:
    // 0x242fd0: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x242FD0u;
    {
        const bool branch_taken_0x242fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x242fd0) {
            ctx->pc = 0x2430FCu;
            goto label_2430fc;
        }
    }
    ctx->pc = 0x242FD8u;
label_242fd8:
    // 0x242fd8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x242fd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x242fdc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x242fdcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x242fe0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x242fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x242fe4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x242fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x242fe8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x242fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x242fec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x242fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x242ff0: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x242ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x242ff4: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x242ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x242ff8: 0x24421f90  addiu       $v0, $v0, 0x1F90
    ctx->pc = 0x242ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8080));
    // 0x242ffc: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x242ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x243000: 0xa080000e  sb          $zero, 0xE($a0)
    ctx->pc = 0x243000u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x243004: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x243004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x243008: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x243008u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24300c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x24300cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x243010: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x243010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x243014: 0x844300a0  lh          $v1, 0xA0($v0)
    ctx->pc = 0x243014u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
    // 0x243018: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x243018u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24301c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24301cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x243020: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x243020u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x243024: 0x27828d60  addiu       $v0, $gp, -0x72A0
    ctx->pc = 0x243024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937952));
    // 0x243028: 0x43a821  addu        $s5, $v0, $v1
    ctx->pc = 0x243028u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24302c: 0x86a40000  lh          $a0, 0x0($s5)
    ctx->pc = 0x24302cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x243030: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x243030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x243034: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x243034u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x243038: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x243038u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x24303c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x24303cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x243040: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x243040u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x243044: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x243044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x243048: 0x2442ca50  addiu       $v0, $v0, -0x35B0
    ctx->pc = 0x243048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953552));
    // 0x24304c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24304cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x243050: 0xa444004c  sh          $a0, 0x4C($v0)
    ctx->pc = 0x243050u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 76), (uint16_t)GPR_U32(ctx, 4));
    // 0x243054: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x243054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x243058: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x243058u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24305c: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x24305cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x243060: 0x9d1021  addu        $v0, $a0, $sp
    ctx->pc = 0x243060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x243064: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x243064u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
    // 0x243068: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x243068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24306c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24306cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x243070: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x243070u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x243074: 0x27828d60  addiu       $v0, $gp, -0x72A0
    ctx->pc = 0x243074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937952));
    // 0x243078: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x243078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24307c: 0x84440002  lh          $a0, 0x2($v0)
    ctx->pc = 0x24307cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x243080: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x243080u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x243084: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x243084u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x243088: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x243088u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x24308c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x24308cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x243090: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x243090u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x243094: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x243094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x243098: 0x2442ca50  addiu       $v0, $v0, -0x35B0
    ctx->pc = 0x243098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953552));
    // 0x24309c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24309cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2430a0: 0xa444004e  sh          $a0, 0x4E($v0)
    ctx->pc = 0x2430a0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 78), (uint16_t)GPR_U32(ctx, 4));
    // 0x2430a4: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x2430a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2430a8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2430a8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2430ac: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x2430acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2430b0: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x2430b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2430b4: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x2430b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2430b8: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x2430b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x2430bc: 0x2442ca50  addiu       $v0, $v0, -0x35B0
    ctx->pc = 0x2430bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953552));
    // 0x2430c0: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x2430c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2430c4: 0x10b43c  dsll32      $s6, $s0, 16
    ctx->pc = 0x2430c4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2430c8: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x2430c8u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x2430cc: 0x1610c0  sll         $v0, $s6, 3
    ctx->pc = 0x2430ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 3));
    // 0x2430d0: 0x561023  subu        $v0, $v0, $s6
    ctx->pc = 0x2430d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x2430d4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2430d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2430d8: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x2430d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x2430dc: 0x2442ca50  addiu       $v0, $v0, -0x35B0
    ctx->pc = 0x2430dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953552));
    // 0x2430e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2430e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2430e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2430e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2430e8: 0x84a5004c  lh          $a1, 0x4C($a1)
    ctx->pc = 0x2430e8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 76)));
    // 0x2430ec: 0x8446004e  lh          $a2, 0x4E($v0)
    ctx->pc = 0x2430ecu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 78)));
    // 0x2430f0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2430f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2430f4: 0xc0892f0  jal         func_224BC0
    ctx->pc = 0x2430F4u;
    SET_GPR_U32(ctx, 31, 0x2430FCu);
    ctx->pc = 0x224BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224BC0u, 0x2430F4u, 0x2430FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2430FCu;
label_2430fc:
    // 0x2430fc: 0x0  nop
    ctx->pc = 0x2430fcu;
    // NOP
    // 0x243100: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x243100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x243104: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x243104u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x243108: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x243108u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_24310c:
    // 0x24310c: 0x0  nop
    ctx->pc = 0x24310cu;
    // NOP
    // 0x243110: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x243110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x243114: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x243114u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x243118: 0x28440004  slti        $a0, $v0, 0x4
    ctx->pc = 0x243118u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x24311c: 0x1480ff4c  bnez        $a0, . + 4 + (-0xB4 << 2)
    ctx->pc = 0x24311Cu;
    {
        const bool branch_taken_0x24311c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x24311c) {
            ctx->pc = 0x242E50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242e50;
        }
    }
    ctx->pc = 0x243124u;
    // 0x243124: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x243124u;
    {
        const bool branch_taken_0x243124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x243124) {
            ctx->pc = 0x243260u;
            goto label_243260;
        }
    }
    ctx->pc = 0x24312Cu;
label_24312c:
    // 0x24312c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x24312cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243130: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x243130u;
    {
        const bool branch_taken_0x243130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x243130) {
            ctx->pc = 0x243194u;
            goto label_243194;
        }
    }
    ctx->pc = 0x243138u;
label_243138:
    // 0x243138: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x243138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24313c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24313cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x243140: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x243140u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x243144: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x243144u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x243148: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x243148u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24314c: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x24314cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x243150: 0x2442ca50  addiu       $v0, $v0, -0x35B0
    ctx->pc = 0x243150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953552));
    // 0x243154: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x243154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x243158: 0x90440048  lbu         $a0, 0x48($v0)
    ctx->pc = 0x243158u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x24315c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x24315cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x243160: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x243160u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x243164: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x243164u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x243168: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x243168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24316c: 0x2b040  sll         $s6, $v0, 1
    ctx->pc = 0x24316cu;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x243170: 0x2c31021  addu        $v0, $s6, $v1
    ctx->pc = 0x243170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x243174: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x243174u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x243178: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x243178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x24317c: 0x24421f90  addiu       $v0, $v0, 0x1F90
    ctx->pc = 0x24317cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8080));
    // 0x243180: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x243180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x243184: 0xa064000e  sb          $a0, 0xE($v1)
    ctx->pc = 0x243184u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 4));
    // 0x243188: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x243188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x24318c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x24318cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x243190: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x243190u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_243194:
    // 0x243194: 0x0  nop
    ctx->pc = 0x243194u;
    // NOP
    // 0x243198: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x243198u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24319c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24319cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2431a0: 0x28430004  slti        $v1, $v0, 0x4
    ctx->pc = 0x2431a0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2431a4: 0x1460ffe4  bnez        $v1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x2431A4u;
    {
        const bool branch_taken_0x2431a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2431a4) {
            ctx->pc = 0x243138u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243138;
        }
    }
    ctx->pc = 0x2431ACu;
    // 0x2431ac: 0x87828d60  lh          $v0, -0x72A0($gp)
    ctx->pc = 0x2431acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937952)));
    // 0x2431b0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2431b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2431b4: 0xa422ca9c  sh          $v0, -0x3564($at)
    ctx->pc = 0x2431b4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x28CA9Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA9Cu, _value); } while (0);
    // 0x2431b8: 0x87828d62  lh          $v0, -0x729E($gp)
    ctx->pc = 0x2431b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937954)));
    // 0x2431bc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2431bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2431c0: 0xa422ca9e  sh          $v0, -0x3562($at)
    ctx->pc = 0x2431c0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x28CA9Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA9Eu, _value); } while (0);
    // 0x2431c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2431c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2431c8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2431c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2431cc: 0x8425ca9c  lh          $a1, -0x3564($at)
    ctx->pc = 0x2431ccu;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x28CA9Cu));
    // 0x2431d0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2431d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2431d4: 0x8426ca9e  lh          $a2, -0x3562($at)
    ctx->pc = 0x2431d4u;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x28CA9Eu));
    // 0x2431d8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2431d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2431dc: 0xc0892f0  jal         func_224BC0
    ctx->pc = 0x2431DCu;
    SET_GPR_U32(ctx, 31, 0x2431E4u);
    ctx->pc = 0x224BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224BC0u, 0x2431DCu, 0x2431E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2431E4u;
label_2431e4:
    // 0x2431e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2431e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2431e8: 0xc0866cc  jal         func_219B30
    ctx->pc = 0x2431E8u;
    SET_GPR_U32(ctx, 31, 0x2431F0u);
    ctx->pc = 0x219B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B30u, 0x2431E8u, 0x2431F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2431F0u;
label_2431f0:
    // 0x2431f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2431f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2431f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2431f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2431f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2431f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2431fc: 0xc08af1c  jal         func_22BC70
    ctx->pc = 0x2431FCu;
    SET_GPR_U32(ctx, 31, 0x243204u);
    ctx->pc = 0x22BC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BC70u, 0x2431FCu, 0x243204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243204u;
label_243204:
    // 0x243204: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x243204u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243208: 0x87828d64  lh          $v0, -0x729C($gp)
    ctx->pc = 0x243208u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937956)));
    // 0x24320c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x24320cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x243210: 0xa422cab8  sh          $v0, -0x3548($at)
    ctx->pc = 0x243210u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x28CAB8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CAB8u, _value); } while (0);
    // 0x243214: 0x87828d66  lh          $v0, -0x729A($gp)
    ctx->pc = 0x243214u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937958)));
    // 0x243218: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x243218u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x24321c: 0xa422caba  sh          $v0, -0x3546($at)
    ctx->pc = 0x24321cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x28CABAu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CABAu, _value); } while (0);
    // 0x243220: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x243220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x243224: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x243224u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x243228: 0x8422cab8  lh          $v0, -0x3548($at)
    ctx->pc = 0x243228u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x28CAB8u));
    // 0x24322c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24322cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243230: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x243230u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x243234: 0x8426caba  lh          $a2, -0x3546($at)
    ctx->pc = 0x243234u;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x28CABAu));
    // 0x243238: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x243238u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24323c: 0xc0892f0  jal         func_224BC0
    ctx->pc = 0x24323Cu;
    SET_GPR_U32(ctx, 31, 0x243244u);
    ctx->pc = 0x224BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224BC0u, 0x24323Cu, 0x243244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243244u;
label_243244:
    // 0x243244: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x243244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x243248: 0xc0866cc  jal         func_219B30
    ctx->pc = 0x243248u;
    SET_GPR_U32(ctx, 31, 0x243250u);
    ctx->pc = 0x219B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B30u, 0x243248u, 0x243250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243250u;
label_243250:
    // 0x243250: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x243250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243254: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x243254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x243258: 0xc08af1c  jal         func_22BC70
    ctx->pc = 0x243258u;
    SET_GPR_U32(ctx, 31, 0x243260u);
    ctx->pc = 0x22BC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BC70u, 0x243258u, 0x243260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243260u;
label_243260:
    // 0x243260: 0xc0869e4  jal         func_21A790
    ctx->pc = 0x243260u;
    SET_GPR_U32(ctx, 31, 0x243268u);
    ctx->pc = 0x21A790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A790u, 0x243260u, 0x243268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243268u;
label_243268:
    // 0x243268: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x243268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24326c: 0xc0821d8  jal         func_208760
    ctx->pc = 0x24326Cu;
    SET_GPR_U32(ctx, 31, 0x243274u);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x24326Cu, 0x243274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243274u;
label_243274:
    // 0x243274: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x243274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243278: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x243278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24327c: 0xa78295c0  sh          $v0, -0x6A40($gp)
    ctx->pc = 0x24327cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940096), (uint16_t)GPR_U32(ctx, 2));
    // 0x243280: 0xc0915cc  jal         func_245730
    ctx->pc = 0x243280u;
    SET_GPR_U32(ctx, 31, 0x243288u);
    ctx->pc = 0x245730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245730u, 0x243280u, 0x243288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243288u;
label_243288:
    // 0x243288: 0xc090f1c  jal         func_243C70
    ctx->pc = 0x243288u;
    SET_GPR_U32(ctx, 31, 0x243290u);
    ctx->pc = 0x243C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243C70u, 0x243288u, 0x243290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243290u;
label_243290:
    // 0x243290: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x243290u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x243294: 0x8422ca90  lh          $v0, -0x3570($at)
    ctx->pc = 0x243294u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x28CA90u));
    // 0x243298: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x243298u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24329c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24329cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2432a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2432a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2432a4: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2432A4u;
    {
        const bool branch_taken_0x2432a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2432a4) {
            ctx->pc = 0x2432B8u;
            goto label_2432b8;
        }
    }
    ctx->pc = 0x2432ACu;
    // 0x2432ac: 0xc08abec  jal         func_22AFB0
    ctx->pc = 0x2432ACu;
    SET_GPR_U32(ctx, 31, 0x2432B4u);
    ctx->pc = 0x22AFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22AFB0u, 0x2432ACu, 0x2432B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2432B4u;
label_2432b4:
    // 0x2432b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2432b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2432b8:
    // 0x2432b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2432b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2432bc: 0xc0821d8  jal         func_208760
    ctx->pc = 0x2432BCu;
    SET_GPR_U32(ctx, 31, 0x2432C4u);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x2432BCu, 0x2432C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2432C4u;
label_2432c4:
    // 0x2432c4: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x2432c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x2432c8: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x2432c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x2432cc: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x2432ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x2432d0: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x2432d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2432d4: 0xc081f10  jal         func_207C40
    ctx->pc = 0x2432D4u;
    SET_GPR_U32(ctx, 31, 0x2432DCu);
    ctx->pc = 0x207C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207C40u, 0x2432D4u, 0x2432DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2432DCu;
label_2432dc:
    // 0x2432dc: 0xa78095bc  sh          $zero, -0x6A44($gp)
    ctx->pc = 0x2432dcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940092), (uint16_t)GPR_U32(ctx, 0));
    // 0x2432e0: 0xc08e734  jal         func_239CD0
    ctx->pc = 0x2432E0u;
    SET_GPR_U32(ctx, 31, 0x2432E8u);
    ctx->pc = 0x239CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239CD0u, 0x2432E0u, 0x2432E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2432E8u;
label_2432e8:
    // 0x2432e8: 0xa7a200ae  sh          $v0, 0xAE($sp)
    ctx->pc = 0x2432e8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 174), (uint16_t)GPR_U32(ctx, 2));
    // 0x2432ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2432ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2432f0: 0xa78295bc  sh          $v0, -0x6A44($gp)
    ctx->pc = 0x2432f0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940092), (uint16_t)GPR_U32(ctx, 2));
    // 0x2432f4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x2432f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2432f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2432f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2432fc: 0xc0821d8  jal         func_208760
    ctx->pc = 0x2432FCu;
    SET_GPR_U32(ctx, 31, 0x243304u);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x2432FCu, 0x243304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243304u;
label_243304:
    // 0x243304: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x243304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243308: 0x24020051  addiu       $v0, $zero, 0x51
    ctx->pc = 0x243308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x24330c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24330cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243310: 0xc0824e8  jal         func_2093A0
    ctx->pc = 0x243310u;
    SET_GPR_U32(ctx, 31, 0x243318u);
    ctx->pc = 0x2093A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2093A0u, 0x243310u, 0x243318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243318u;
label_243318:
    // 0x243318: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x243318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24331c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x24331cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x243320: 0xc0943e4  jal         func_250F90
    ctx->pc = 0x243320u;
    SET_GPR_U32(ctx, 31, 0x243328u);
    ctx->pc = 0x250F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250F90u, 0x243320u, 0x243328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243328u;
label_243328:
    // 0x243328: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x243328u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24332c: 0xc094638  jal         func_2518E0
    ctx->pc = 0x24332Cu;
    SET_GPR_U32(ctx, 31, 0x243334u);
    ctx->pc = 0x2518E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2518E0u, 0x24332Cu, 0x243334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243334u;
label_243334:
    // 0x243334: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x243334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243338: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x243338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x24333c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24333cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243340: 0xc0821d8  jal         func_208760
    ctx->pc = 0x243340u;
    SET_GPR_U32(ctx, 31, 0x243348u);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x243340u, 0x243348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243348u;
label_243348:
    // 0x243348: 0x24040029  addiu       $a0, $zero, 0x29
    ctx->pc = 0x243348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x24334c: 0xc0824e8  jal         func_2093A0
    ctx->pc = 0x24334Cu;
    SET_GPR_U32(ctx, 31, 0x243354u);
    ctx->pc = 0x2093A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2093A0u, 0x24334Cu, 0x243354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243354u;
label_243354:
    // 0x243354: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x243354u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243358: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x243358u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24335c: 0xa78095c0  sh          $zero, -0x6A40($gp)
    ctx->pc = 0x24335cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940096), (uint16_t)GPR_U32(ctx, 0));
    // 0x243360: 0xaf8095c4  sw          $zero, -0x6A3C($gp)
    ctx->pc = 0x243360u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940100), GPR_U32(ctx, 0));
    // 0x243364: 0xa78095bc  sh          $zero, -0x6A44($gp)
    ctx->pc = 0x243364u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940092), (uint16_t)GPR_U32(ctx, 0));
    // 0x243368: 0xc0869e0  jal         func_21A780
    ctx->pc = 0x243368u;
    SET_GPR_U32(ctx, 31, 0x243370u);
    ctx->pc = 0x21A780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A780u, 0x243368u, 0x243370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243370u;
label_243370:
    // 0x243370: 0xa78095e4  sh          $zero, -0x6A1C($gp)
    ctx->pc = 0x243370u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940132), (uint16_t)GPR_U32(ctx, 0));
    // 0x243374: 0xa78095e0  sh          $zero, -0x6A20($gp)
    ctx->pc = 0x243374u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940128), (uint16_t)GPR_U32(ctx, 0));
    // 0x243378: 0xa78095dc  sh          $zero, -0x6A24($gp)
    ctx->pc = 0x243378u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940124), (uint16_t)GPR_U32(ctx, 0));
label_24337c:
    // 0x24337c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x24337cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x243380: 0xc0821d8  jal         func_208760
    ctx->pc = 0x243380u;
    SET_GPR_U32(ctx, 31, 0x243388u);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x243380u, 0x243388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243388u;
label_243388:
    // 0x243388: 0xc086624  jal         func_219890
    ctx->pc = 0x243388u;
    SET_GPR_U32(ctx, 31, 0x243390u);
    ctx->pc = 0x219890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219890u, 0x243388u, 0x243390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243390u;
label_243390:
    // 0x243390: 0xc090f40  jal         func_243D00
    ctx->pc = 0x243390u;
    SET_GPR_U32(ctx, 31, 0x243398u);
    ctx->pc = 0x243D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243D00u, 0x243390u, 0x243398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243398u;
label_243398:
    // 0x243398: 0xc089530  jal         func_2254C0
    ctx->pc = 0x243398u;
    SET_GPR_U32(ctx, 31, 0x2433A0u);
    ctx->pc = 0x2254C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2254C0u, 0x243398u, 0x2433A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2433A0u;
label_2433a0:
    // 0x2433a0: 0x2bc3c  dsll32      $s7, $v0, 16
    ctx->pc = 0x2433a0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2433a4: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x2433a4u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    // 0x2433a8: 0x2e0902d  daddu       $s2, $s7, $zero
    ctx->pc = 0x2433a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2433ac: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x2433acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x2433b0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2433b0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2433b4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2433b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2433b8: 0x1462002a  bne         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x2433B8u;
    {
        const bool branch_taken_0x2433b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2433b8) {
            ctx->pc = 0x243464u;
            goto label_243464;
        }
    }
    ctx->pc = 0x2433C0u;
    // 0x2433c0: 0x878293e4  lh          $v0, -0x6C1C($gp)
    ctx->pc = 0x2433c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x2433c4: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x2433c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2433c8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2433c8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2433cc: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x2433ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2433d0: 0x14820024  bne         $a0, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x2433D0u;
    {
        const bool branch_taken_0x2433d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2433d0) {
            ctx->pc = 0x243464u;
            goto label_243464;
        }
    }
    ctx->pc = 0x2433D8u;
    // 0x2433d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2433d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2433dc: 0xc089510  jal         func_225440
    ctx->pc = 0x2433DCu;
    SET_GPR_U32(ctx, 31, 0x2433E4u);
    ctx->pc = 0x225440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225440u, 0x2433DCu, 0x2433E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2433E4u;
label_2433e4:
    // 0x2433e4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2433e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2433e8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2433e8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2433ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2433ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2433f0: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2433F0u;
    {
        const bool branch_taken_0x2433f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2433f0) {
            ctx->pc = 0x243418u;
            goto label_243418;
        }
    }
    ctx->pc = 0x2433F8u;
    // 0x2433f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2433f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2433fc: 0xc089510  jal         func_225440
    ctx->pc = 0x2433FCu;
    SET_GPR_U32(ctx, 31, 0x243404u);
    ctx->pc = 0x225440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225440u, 0x2433FCu, 0x243404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243404u;
label_243404:
    // 0x243404: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x243404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x243408: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x243408u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24340c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x24340cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x243410: 0x10500011  beq         $v0, $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x243410u;
    {
        const bool branch_taken_0x243410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x243410) {
            ctx->pc = 0x243458u;
            goto label_243458;
        }
    }
    ctx->pc = 0x243418u;
label_243418:
    // 0x243418: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x243418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24341c: 0xc089510  jal         func_225440
    ctx->pc = 0x24341Cu;
    SET_GPR_U32(ctx, 31, 0x243424u);
    ctx->pc = 0x225440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225440u, 0x24341Cu, 0x243424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243424u;
label_243424:
    // 0x243424: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x243424u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x243428: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x243428u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24342c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24342cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x243430: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x243430u;
    {
        const bool branch_taken_0x243430 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x243430) {
            ctx->pc = 0x243464u;
            goto label_243464;
        }
    }
    ctx->pc = 0x243438u;
    // 0x243438: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x243438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24343c: 0xc089510  jal         func_225440
    ctx->pc = 0x24343Cu;
    SET_GPR_U32(ctx, 31, 0x243444u);
    ctx->pc = 0x225440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225440u, 0x24343Cu, 0x243444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243444u;
label_243444:
    // 0x243444: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x243444u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x243448: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x243448u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24344c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24344cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x243450: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x243450u;
    {
        const bool branch_taken_0x243450 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x243450) {
            ctx->pc = 0x243464u;
            goto label_243464;
        }
    }
    ctx->pc = 0x243458u;
label_243458:
    // 0x243458: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x243458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24345c: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x24345cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x243460: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x243460u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_243464:
    // 0x243464: 0x0  nop
    ctx->pc = 0x243464u;
    // NOP
    // 0x243468: 0x978294c8  lhu         $v0, -0x6B38($gp)
    ctx->pc = 0x243468u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939848)));
    // 0x24346c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x24346cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x243470: 0x30620800  andi        $v0, $v1, 0x800
    ctx->pc = 0x243470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x243474: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x243474u;
    {
        const bool branch_taken_0x243474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x243474) {
            ctx->pc = 0x243574u;
            goto label_243574;
        }
    }
    ctx->pc = 0x24347Cu;
    // 0x24347c: 0xc0869b0  jal         func_21A6C0
    ctx->pc = 0x24347Cu;
    SET_GPR_U32(ctx, 31, 0x243484u);
    ctx->pc = 0x21A6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A6C0u, 0x24347Cu, 0x243484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243484u;
label_243484:
    // 0x243484: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x243484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x243488: 0x1443002b  bne         $v0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x243488u;
    {
        const bool branch_taken_0x243488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x243488) {
            ctx->pc = 0x243538u;
            goto label_243538;
        }
    }
    ctx->pc = 0x243490u;
    // 0x243490: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x243490u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243494: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x243494u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243498: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x243498u;
    {
        const bool branch_taken_0x243498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x243498) {
            ctx->pc = 0x243500u;
            goto label_243500;
        }
    }
    ctx->pc = 0x2434A0u;
label_2434a0:
    // 0x2434a0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x2434a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2434a4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2434a4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2434a8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2434a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2434ac: 0x278294c0  addiu       $v0, $gp, -0x6B40
    ctx->pc = 0x2434acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939840));
    // 0x2434b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2434b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2434b4: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x2434b4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2434b8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2434b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2434bc: 0x30620800  andi        $v0, $v1, 0x800
    ctx->pc = 0x2434bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x2434c0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2434C0u;
    {
        const bool branch_taken_0x2434c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2434c0) {
            ctx->pc = 0x2434ECu;
            goto label_2434ec;
        }
    }
    ctx->pc = 0x2434C8u;
    // 0x2434c8: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x2434c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2434cc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2434ccu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2434d0: 0xc0869b4  jal         func_21A6D0
    ctx->pc = 0x2434D0u;
    SET_GPR_U32(ctx, 31, 0x2434D8u);
    ctx->pc = 0x21A6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A6D0u, 0x2434D0u, 0x2434D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2434D8u;
label_2434d8:
    // 0x2434d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2434d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2434dc: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x2434dcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2434e0: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x2434e0u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x2434e4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2434E4u;
    {
        const bool branch_taken_0x2434e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2434e4) {
            ctx->pc = 0x243514u;
            goto label_243514;
        }
    }
    ctx->pc = 0x2434ECu;
label_2434ec:
    // 0x2434ec: 0x0  nop
    ctx->pc = 0x2434ecu;
    // NOP
    // 0x2434f0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x2434f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2434f4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2434f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2434f8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2434f8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2434fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2434fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_243500:
    // 0x243500: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x243500u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x243504: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x243504u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x243508: 0x28830004  slti        $v1, $a0, 0x4
    ctx->pc = 0x243508u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x24350c: 0x1460ffe4  bnez        $v1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x24350Cu;
    {
        const bool branch_taken_0x24350c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24350c) {
            ctx->pc = 0x2434A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2434a0;
        }
    }
    ctx->pc = 0x243514u;
label_243514:
    // 0x243514: 0x0  nop
    ctx->pc = 0x243514u;
    // NOP
    // 0x243518: 0x14143c  dsll32      $v0, $s4, 16
    ctx->pc = 0x243518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 16));
    // 0x24351c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24351cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x243520: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x243520u;
    {
        const bool branch_taken_0x243520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x243520) {
            ctx->pc = 0x243574u;
            goto label_243574;
        }
    }
    ctx->pc = 0x243528u;
    // 0x243528: 0xc091258  jal         func_244960
    ctx->pc = 0x243528u;
    SET_GPR_U32(ctx, 31, 0x243530u);
    ctx->pc = 0x244960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244960u, 0x243528u, 0x243530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243530u;
label_243530:
    // 0x243530: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x243530u;
    {
        const bool branch_taken_0x243530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x243530) {
            ctx->pc = 0x243574u;
            goto label_243574;
        }
    }
    ctx->pc = 0x243538u;
label_243538:
    // 0x243538: 0xc0869b0  jal         func_21A6C0
    ctx->pc = 0x243538u;
    SET_GPR_U32(ctx, 31, 0x243540u);
    ctx->pc = 0x21A6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A6C0u, 0x243538u, 0x243540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243540u;
label_243540:
    // 0x243540: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x243540u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x243544: 0x278394c0  addiu       $v1, $gp, -0x6B40
    ctx->pc = 0x243544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939840));
    // 0x243548: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x243548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24354c: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x24354cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x243550: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x243550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x243554: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x243554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x243558: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x243558u;
    {
        const bool branch_taken_0x243558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x243558) {
            ctx->pc = 0x243574u;
            goto label_243574;
        }
    }
    ctx->pc = 0x243560u;
    // 0x243560: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x243560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x243564: 0xc0869c8  jal         func_21A720
    ctx->pc = 0x243564u;
    SET_GPR_U32(ctx, 31, 0x24356Cu);
    ctx->pc = 0x21A720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A720u, 0x243564u, 0x24356Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24356Cu;
label_24356c:
    // 0x24356c: 0xc0912d0  jal         func_244B40
    ctx->pc = 0x24356Cu;
    SET_GPR_U32(ctx, 31, 0x243574u);
    ctx->pc = 0x244B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244B40u, 0x24356Cu, 0x243574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243574u;
label_243574:
    // 0x243574: 0x0  nop
    ctx->pc = 0x243574u;
    // NOP
    // 0x243578: 0x8f8395c4  lw          $v1, -0x6A3C($gp)
    ctx->pc = 0x243578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940100)));
    // 0x24357c: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x24357cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x243580: 0xaf8295c4  sw          $v0, -0x6A3C($gp)
    ctx->pc = 0x243580u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940100), GPR_U32(ctx, 2));
    // 0x243584: 0x878295e0  lh          $v0, -0x6A20($gp)
    ctx->pc = 0x243584u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940128)));
    // 0x243588: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x243588u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24358c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24358cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x243590: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x243590u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x243594: 0x27828d20  addiu       $v0, $gp, -0x72E0
    ctx->pc = 0x243594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937888));
    // 0x243598: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x243598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24359c: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x24359cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2435a0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2435a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2435a4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2435a4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2435a8: 0x8f8295c4  lw          $v0, -0x6A3C($gp)
    ctx->pc = 0x2435a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940100)));
    // 0x2435ac: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x2435acu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2435b0: 0x0  nop
    ctx->pc = 0x2435b0u;
    // NOP
    // 0x2435b4: 0x0  nop
    ctx->pc = 0x2435b4u;
    // NOP
    // 0x2435b8: 0x1010  mfhi        $v0
    ctx->pc = 0x2435b8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2435bc: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2435BCu;
    {
        const bool branch_taken_0x2435bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2435bc) {
            ctx->pc = 0x243664u;
            goto label_243664;
        }
    }
    ctx->pc = 0x2435C4u;
    // 0x2435c4: 0x878295e4  lh          $v0, -0x6A1C($gp)
    ctx->pc = 0x2435c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940132)));
    // 0x2435c8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2435c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2435cc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2435ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2435d0: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2435D0u;
    {
        const bool branch_taken_0x2435d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2435d0) {
            ctx->pc = 0x24361Cu;
            goto label_24361c;
        }
    }
    ctx->pc = 0x2435D8u;
    // 0x2435d8: 0x878295dc  lh          $v0, -0x6A24($gp)
    ctx->pc = 0x2435d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940124)));
    // 0x2435dc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2435dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2435e0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2435e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2435e4: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2435e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2435e8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2435e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2435ec: 0x30640003  andi        $a0, $v1, 0x3
    ctx->pc = 0x2435ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x2435f0: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2435F0u;
    {
        const bool branch_taken_0x2435f0 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x2435f0) {
            ctx->pc = 0x243604u;
            goto label_243604;
        }
    }
    ctx->pc = 0x2435F8u;
    // 0x2435f8: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2435F8u;
    {
        const bool branch_taken_0x2435f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2435f8) {
            ctx->pc = 0x243604u;
            goto label_243604;
        }
    }
    ctx->pc = 0x243600u;
    // 0x243600: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x243600u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_243604:
    // 0x243604: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x243604u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243608: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x243608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24360c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24360cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x243610: 0xa78295dc  sh          $v0, -0x6A24($gp)
    ctx->pc = 0x243610u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940124), (uint16_t)GPR_U32(ctx, 2));
    // 0x243614: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x243614u;
    {
        const bool branch_taken_0x243614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x243614) {
            ctx->pc = 0x243664u;
            goto label_243664;
        }
    }
    ctx->pc = 0x24361Cu;
label_24361c:
    // 0x24361c: 0x0  nop
    ctx->pc = 0x24361cu;
    // NOP
    // 0x243620: 0x878295dc  lh          $v0, -0x6A24($gp)
    ctx->pc = 0x243620u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940124)));
    // 0x243624: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x243624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x243628: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x243628u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24362c: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x24362cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x243630: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x243630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x243634: 0x30640003  andi        $a0, $v1, 0x3
    ctx->pc = 0x243634u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x243638: 0x4610005  bgez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x243638u;
    {
        const bool branch_taken_0x243638 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x243638) {
            ctx->pc = 0x243650u;
            goto label_243650;
        }
    }
    ctx->pc = 0x243640u;
    // 0x243640: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x243640u;
    {
        const bool branch_taken_0x243640 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x243640) {
            ctx->pc = 0x243650u;
            goto label_243650;
        }
    }
    ctx->pc = 0x243648u;
    // 0x243648: 0x2482fffc  addiu       $v0, $a0, -0x4
    ctx->pc = 0x243648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x24364c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24364cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_243650:
    // 0x243650: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x243650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x243654: 0x641023  subu        $v0, $v1, $a0
    ctx->pc = 0x243654u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x243658: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x243658u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24365c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24365cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x243660: 0xa78595dc  sh          $a1, -0x6A24($gp)
    ctx->pc = 0x243660u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940124), (uint16_t)GPR_U32(ctx, 5));
label_243664:
    // 0x243664: 0x0  nop
    ctx->pc = 0x243664u;
    // NOP
    // 0x243668: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x243668u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x24366c: 0x8422ca80  lh          $v0, -0x3580($at)
    ctx->pc = 0x24366cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x28CA80u));
    // 0x243670: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x243670u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x243674: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x243674u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x243678: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x243678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24367c: 0x1462003c  bne         $v1, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x24367Cu;
    {
        const bool branch_taken_0x24367c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24367c) {
            ctx->pc = 0x243770u;
            goto label_243770;
        }
    }
    ctx->pc = 0x243684u;
    // 0x243684: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x243684u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x243688: 0x8423ca88  lh          $v1, -0x3578($at)
    ctx->pc = 0x243688u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x28CA88u));
    // 0x24368c: 0x14600038  bnez        $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x24368Cu;
    {
        const bool branch_taken_0x24368c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24368c) {
            ctx->pc = 0x243770u;
            goto label_243770;
        }
    }
    ctx->pc = 0x243694u;
    // 0x243694: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x243694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x243698: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x243698u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24369c: 0x28410004  slti        $at, $v0, 0x4
    ctx->pc = 0x24369cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2436a0: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x2436A0u;
    {
        const bool branch_taken_0x2436a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2436a0) {
            ctx->pc = 0x2436C0u;
            goto label_2436c0;
        }
    }
    ctx->pc = 0x2436A8u;
    // 0x2436a8: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x2436a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x2436ac: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x2436acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2436b0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2436b0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2436b4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x2436b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2436b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2436B8u;
    {
        const bool branch_taken_0x2436b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2436b8) {
            ctx->pc = 0x2436C4u;
            goto label_2436c4;
        }
    }
    ctx->pc = 0x2436C0u;
label_2436c0:
    // 0x2436c0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2436c0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2436c4:
    // 0x2436c4: 0x0  nop
    ctx->pc = 0x2436c4u;
    // NOP
    // 0x2436c8: 0x12343c  dsll32      $a2, $s2, 16
    ctx->pc = 0x2436c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) << (32 + 16));
    // 0x2436cc: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x2436ccu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x2436d0: 0x14c00006  bnez        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2436D0u;
    {
        const bool branch_taken_0x2436d0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2436d0) {
            ctx->pc = 0x2436ECu;
            goto label_2436ec;
        }
    }
    ctx->pc = 0x2436D8u;
    // 0x2436d8: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x2436d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x2436dc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2436dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2436e0: 0x2841001f  slti        $at, $v0, 0x1F
    ctx->pc = 0x2436e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x2436e4: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x2436E4u;
    {
        const bool branch_taken_0x2436e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2436e4) {
            ctx->pc = 0x243740u;
            goto label_243740;
        }
    }
    ctx->pc = 0x2436ECu;
label_2436ec:
    // 0x2436ec: 0x0  nop
    ctx->pc = 0x2436ecu;
    // NOP
    // 0x2436f0: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x2436f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x2436f4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2436f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2436f8: 0x28610004  slti        $at, $v1, 0x4
    ctx->pc = 0x2436f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2436fc: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x2436FCu;
    {
        const bool branch_taken_0x2436fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2436fc) {
            ctx->pc = 0x243718u;
            goto label_243718;
        }
    }
    ctx->pc = 0x243704u;
    // 0x243704: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x243704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x243708: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x243708u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24370c: 0x2841003d  slti        $at, $v0, 0x3D
    ctx->pc = 0x24370cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x243710: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x243710u;
    {
        const bool branch_taken_0x243710 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x243710) {
            ctx->pc = 0x243740u;
            goto label_243740;
        }
    }
    ctx->pc = 0x243718u;
label_243718:
    // 0x243718: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x243718u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x24371c: 0x84225110  lh          $v0, 0x5110($at)
    ctx->pc = 0x24371cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x295110u));
    // 0x243720: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x243720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x243724: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x243724u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x243728: 0x1840ff14  blez        $v0, . + 4 + (-0xEC << 2)
    ctx->pc = 0x243728u;
    {
        const bool branch_taken_0x243728 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x243728) {
            ctx->pc = 0x24337Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24337c;
        }
    }
    ctx->pc = 0x243730u;
    // 0x243730: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x243730u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x243734: 0x8c225114  lw          $v0, 0x5114($at)
    ctx->pc = 0x243734u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295114u));
    // 0x243738: 0x1440ff10  bnez        $v0, . + 4 + (-0xF0 << 2)
    ctx->pc = 0x243738u;
    {
        const bool branch_taken_0x243738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x243738) {
            ctx->pc = 0x24337Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24337c;
        }
    }
    ctx->pc = 0x243740u;
label_243740:
    // 0x243740: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x243740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x243744: 0xc0869d4  jal         func_21A750
    ctx->pc = 0x243744u;
    SET_GPR_U32(ctx, 31, 0x24374Cu);
    ctx->pc = 0x21A750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A750u, 0x243744u, 0x24374Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24374Cu;
label_24374c:
    // 0x24374c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x24374cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x243750: 0xc0869c8  jal         func_21A720
    ctx->pc = 0x243750u;
    SET_GPR_U32(ctx, 31, 0x243758u);
    ctx->pc = 0x21A720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A720u, 0x243750u, 0x243758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243758u;
label_243758:
    // 0x243758: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x243758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24375c: 0xa78295bc  sh          $v0, -0x6A44($gp)
    ctx->pc = 0x24375cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940092), (uint16_t)GPR_U32(ctx, 2));
    // 0x243760: 0xc0912d0  jal         func_244B40
    ctx->pc = 0x243760u;
    SET_GPR_U32(ctx, 31, 0x243768u);
    ctx->pc = 0x244B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244B40u, 0x243760u, 0x243768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243768u;
label_243768:
    // 0x243768: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x243768u;
    {
        const bool branch_taken_0x243768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x243768) {
            ctx->pc = 0x243858u;
            goto label_243858;
        }
    }
    ctx->pc = 0x243770u;
label_243770:
    // 0x243770: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x243770u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x243774: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x243774u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x243778: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x243778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24377c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24377Cu;
    {
        const bool branch_taken_0x24377c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24377c) {
            ctx->pc = 0x243794u;
            goto label_243794;
        }
    }
    ctx->pc = 0x243784u;
    // 0x243784: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x243784u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x243788: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x243788u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24378c: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x24378Cu;
    {
        const bool branch_taken_0x24378c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24378c) {
            ctx->pc = 0x2437ACu;
            goto label_2437ac;
        }
    }
    ctx->pc = 0x243794u;
label_243794:
    // 0x243794: 0x0  nop
    ctx->pc = 0x243794u;
    // NOP
    // 0x243798: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x243798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x24379c: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x24379cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2437a0: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x2437a0u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x2437a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2437A4u;
    {
        const bool branch_taken_0x2437a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2437a4) {
            ctx->pc = 0x2437B4u;
            goto label_2437b4;
        }
    }
    ctx->pc = 0x2437ACu;
label_2437ac:
    // 0x2437ac: 0x0  nop
    ctx->pc = 0x2437acu;
    // NOP
    // 0x2437b0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2437b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2437b4:
    // 0x2437b4: 0x0  nop
    ctx->pc = 0x2437b4u;
    // NOP
    // 0x2437b8: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x2437b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x2437bc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2437bcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2437c0: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2437C0u;
    {
        const bool branch_taken_0x2437c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2437c0) {
            ctx->pc = 0x2437DCu;
            goto label_2437dc;
        }
    }
    ctx->pc = 0x2437C8u;
    // 0x2437c8: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x2437c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x2437cc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2437ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2437d0: 0x2841001f  slti        $at, $v0, 0x1F
    ctx->pc = 0x2437d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x2437d4: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x2437D4u;
    {
        const bool branch_taken_0x2437d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2437d4) {
            ctx->pc = 0x243830u;
            goto label_243830;
        }
    }
    ctx->pc = 0x2437DCu;
label_2437dc:
    // 0x2437dc: 0x0  nop
    ctx->pc = 0x2437dcu;
    // NOP
    // 0x2437e0: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x2437e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x2437e4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2437e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2437e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2437e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2437ec: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2437ECu;
    {
        const bool branch_taken_0x2437ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2437ec) {
            ctx->pc = 0x243808u;
            goto label_243808;
        }
    }
    ctx->pc = 0x2437F4u;
    // 0x2437f4: 0x151c3c  dsll32      $v1, $s5, 16
    ctx->pc = 0x2437f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) << (32 + 16));
    // 0x2437f8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2437f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2437fc: 0x2861003d  slti        $at, $v1, 0x3D
    ctx->pc = 0x2437fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x243800: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x243800u;
    {
        const bool branch_taken_0x243800 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x243800) {
            ctx->pc = 0x243830u;
            goto label_243830;
        }
    }
    ctx->pc = 0x243808u;
label_243808:
    // 0x243808: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x243808u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x24380c: 0x84225110  lh          $v0, 0x5110($at)
    ctx->pc = 0x24380cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x295110u));
    // 0x243810: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x243810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x243814: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x243814u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x243818: 0x1840fed8  blez        $v0, . + 4 + (-0x128 << 2)
    ctx->pc = 0x243818u;
    {
        const bool branch_taken_0x243818 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x243818) {
            ctx->pc = 0x24337Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24337c;
        }
    }
    ctx->pc = 0x243820u;
    // 0x243820: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x243820u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x243824: 0x8c225114  lw          $v0, 0x5114($at)
    ctx->pc = 0x243824u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295114u));
    // 0x243828: 0x1440fed4  bnez        $v0, . + 4 + (-0x12C << 2)
    ctx->pc = 0x243828u;
    {
        const bool branch_taken_0x243828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x243828) {
            ctx->pc = 0x24337Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24337c;
        }
    }
    ctx->pc = 0x243830u;
label_243830:
    // 0x243830: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x243830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x243834: 0xc0869d4  jal         func_21A750
    ctx->pc = 0x243834u;
    SET_GPR_U32(ctx, 31, 0x24383Cu);
    ctx->pc = 0x21A750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A750u, 0x243834u, 0x24383Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24383Cu;
label_24383c:
    // 0x24383c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x24383cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x243840: 0xc0869c8  jal         func_21A720
    ctx->pc = 0x243840u;
    SET_GPR_U32(ctx, 31, 0x243848u);
    ctx->pc = 0x21A720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A720u, 0x243840u, 0x243848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243848u;
label_243848:
    // 0x243848: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x243848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24384c: 0xa78395bc  sh          $v1, -0x6A44($gp)
    ctx->pc = 0x24384cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940092), (uint16_t)GPR_U32(ctx, 3));
    // 0x243850: 0xc0912d0  jal         func_244B40
    ctx->pc = 0x243850u;
    SET_GPR_U32(ctx, 31, 0x243858u);
    ctx->pc = 0x244B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244B40u, 0x243850u, 0x243858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243858u;
label_243858:
    // 0x243858: 0xc0869e4  jal         func_21A790
    ctx->pc = 0x243858u;
    SET_GPR_U32(ctx, 31, 0x243860u);
    ctx->pc = 0x21A790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A790u, 0x243858u, 0x243860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243860u;
label_243860:
    // 0x243860: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x243860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x243864: 0xc082538  jal         func_2094E0
    ctx->pc = 0x243864u;
    SET_GPR_U32(ctx, 31, 0x24386Cu);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x243864u, 0x24386Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24386Cu;
label_24386c:
    // 0x24386c: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x24386cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x243870: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x243870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243874: 0xc0821d8  jal         func_208760
    ctx->pc = 0x243874u;
    SET_GPR_U32(ctx, 31, 0x24387Cu);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x243874u, 0x24387Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24387Cu;
label_24387c:
    // 0x24387c: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x24387cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x243880: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x243880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243884: 0xc082538  jal         func_2094E0
    ctx->pc = 0x243884u;
    SET_GPR_U32(ctx, 31, 0x24388Cu);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x243884u, 0x24388Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24388Cu;
label_24388c:
    // 0x24388c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x24388cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x243890: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x243890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243894: 0xc0821d8  jal         func_208760
    ctx->pc = 0x243894u;
    SET_GPR_U32(ctx, 31, 0x24389Cu);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x243894u, 0x24389Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24389Cu;
label_24389c:
    // 0x24389c: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x24389cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2438a0: 0xc082538  jal         func_2094E0
    ctx->pc = 0x2438A0u;
    SET_GPR_U32(ctx, 31, 0x2438A8u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x2438A0u, 0x2438A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2438A8u;
label_2438a8:
    // 0x2438a8: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x2438a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2438ac: 0xc0821d8  jal         func_208760
    ctx->pc = 0x2438ACu;
    SET_GPR_U32(ctx, 31, 0x2438B4u);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x2438ACu, 0x2438B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2438B4u;
label_2438b4:
    // 0x2438b4: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x2438b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2438b8: 0x5b43c  dsll32      $s6, $a1, 16
    ctx->pc = 0x2438b8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2438bc: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x2438bcu;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x2438c0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2438c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2438c4: 0x8422ca80  lh          $v0, -0x3580($at)
    ctx->pc = 0x2438c4u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x28CA80u));
    // 0x2438c8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2438c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2438cc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2438ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2438d0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2438d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2438d4: 0x1443003f  bne         $v0, $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x2438D4u;
    {
        const bool branch_taken_0x2438d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2438d4) {
            ctx->pc = 0x2439D4u;
            goto label_2439d4;
        }
    }
    ctx->pc = 0x2438DCu;
    // 0x2438dc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2438dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2438e0: 0x8422ca88  lh          $v0, -0x3578($at)
    ctx->pc = 0x2438e0u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x28CA88u));
    // 0x2438e4: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x2438E4u;
    {
        const bool branch_taken_0x2438e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2438e4) {
            ctx->pc = 0x2439D4u;
            goto label_2439d4;
        }
    }
    ctx->pc = 0x2438ECu;
    // 0x2438ec: 0x12400039  beqz        $s2, . + 4 + (0x39 << 2)
    ctx->pc = 0x2438ECu;
    {
        const bool branch_taken_0x2438ec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2438ec) {
            ctx->pc = 0x2439D4u;
            goto label_2439d4;
        }
    }
    ctx->pc = 0x2438F4u;
    // 0x2438f4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2438f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2438f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2438f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2438fc: 0xc089510  jal         func_225440
    ctx->pc = 0x2438FCu;
    SET_GPR_U32(ctx, 31, 0x243904u);
    ctx->pc = 0x225440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225440u, 0x2438FCu, 0x243904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243904u;
label_243904:
    // 0x243904: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x243904u;
    {
        const bool branch_taken_0x243904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x243904) {
            ctx->pc = 0x24391Cu;
            goto label_24391c;
        }
    }
    ctx->pc = 0x24390Cu;
    // 0x24390c: 0x26050001  addiu       $a1, $s0, 0x1
    ctx->pc = 0x24390cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x243910: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x243910u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x243914: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x243914u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x243918: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x243918u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_24391c:
    // 0x24391c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24391cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x243920: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x243920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243924: 0xc089510  jal         func_225440
    ctx->pc = 0x243924u;
    SET_GPR_U32(ctx, 31, 0x24392Cu);
    ctx->pc = 0x225440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225440u, 0x243924u, 0x24392Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24392Cu;
label_24392c:
    // 0x24392c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24392Cu;
    {
        const bool branch_taken_0x24392c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24392c) {
            ctx->pc = 0x243944u;
            goto label_243944;
        }
    }
    ctx->pc = 0x243934u;
    // 0x243934: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x243934u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x243938: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x243938u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24393c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24393cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x243940: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x243940u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_243944:
    // 0x243944: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x243944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x243948: 0xc089510  jal         func_225440
    ctx->pc = 0x243948u;
    SET_GPR_U32(ctx, 31, 0x243950u);
    ctx->pc = 0x225440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225440u, 0x243948u, 0x243950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243950u;
label_243950:
    // 0x243950: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x243950u;
    {
        const bool branch_taken_0x243950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x243950) {
            ctx->pc = 0x243968u;
            goto label_243968;
        }
    }
    ctx->pc = 0x243958u;
    // 0x243958: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x243958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x24395c: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x24395cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x243960: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x243960u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x243964: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x243964u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_243968:
    // 0x243968: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x243968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24396c: 0xc089510  jal         func_225440
    ctx->pc = 0x24396Cu;
    SET_GPR_U32(ctx, 31, 0x243974u);
    ctx->pc = 0x225440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225440u, 0x24396Cu, 0x243974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243974u;
label_243974:
    // 0x243974: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x243974u;
    {
        const bool branch_taken_0x243974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x243974) {
            ctx->pc = 0x24398Cu;
            goto label_24398c;
        }
    }
    ctx->pc = 0x24397Cu;
    // 0x24397c: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x24397cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x243980: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x243980u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x243984: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x243984u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x243988: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x243988u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_24398c:
    // 0x24398c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x24398cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x243990: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x243990u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x243994: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x243994u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x243998: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x243998u;
    {
        const bool branch_taken_0x243998 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x243998) {
            ctx->pc = 0x2439ACu;
            goto label_2439ac;
        }
    }
    ctx->pc = 0x2439A0u;
    // 0x2439a0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x2439a0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2439a4: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x2439A4u;
    {
        const bool branch_taken_0x2439a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2439a4) {
            ctx->pc = 0x243A74u;
            goto label_243a74;
        }
    }
    ctx->pc = 0x2439ACu;
label_2439ac:
    // 0x2439ac: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x2439acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2439b0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2439b0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2439b4: 0x40082a  slt         $at, $v0, $zero
    ctx->pc = 0x2439b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2439b8: 0x1020002e  beqz        $at, . + 4 + (0x2E << 2)
    ctx->pc = 0x2439B8u;
    {
        const bool branch_taken_0x2439b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2439b8) {
            ctx->pc = 0x243A74u;
            goto label_243a74;
        }
    }
    ctx->pc = 0x2439C0u;
    // 0x2439c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2439c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2439c4: 0x2b43c  dsll32      $s6, $v0, 16
    ctx->pc = 0x2439c4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2439c8: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x2439c8u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x2439cc: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2439CCu;
    {
        const bool branch_taken_0x2439cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2439cc) {
            ctx->pc = 0x243A74u;
            goto label_243a74;
        }
    }
    ctx->pc = 0x2439D4u;
label_2439d4:
    // 0x2439d4: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x2439d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x2439d8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2439d8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2439dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2439dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2439e0: 0x14430024  bne         $v0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x2439E0u;
    {
        const bool branch_taken_0x2439e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2439e0) {
            ctx->pc = 0x243A74u;
            goto label_243a74;
        }
    }
    ctx->pc = 0x2439E8u;
    // 0x2439e8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2439e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2439ec: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2439ECu;
    {
        const bool branch_taken_0x2439ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2439ec) {
            ctx->pc = 0x243A60u;
            goto label_243a60;
        }
    }
    ctx->pc = 0x2439F4u;
label_2439f4:
    // 0x2439f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2439f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2439f8: 0xc089510  jal         func_225440
    ctx->pc = 0x2439F8u;
    SET_GPR_U32(ctx, 31, 0x243A00u);
    ctx->pc = 0x225440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225440u, 0x2439F8u, 0x243A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243A00u;
label_243a00:
    // 0x243a00: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x243a00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x243a04: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x243a04u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x243a08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x243a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x243a0c: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x243A0Cu;
    {
        const bool branch_taken_0x243a0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x243a0c) {
            ctx->pc = 0x243A50u;
            goto label_243a50;
        }
    }
    ctx->pc = 0x243A14u;
    // 0x243a14: 0x10843c  dsll32      $s0, $s0, 16
    ctx->pc = 0x243a14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 16));
    // 0x243a18: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x243a18u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x243a1c: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x243a1cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243a20: 0x878293e4  lh          $v0, -0x6C1C($gp)
    ctx->pc = 0x243a20u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x243a24: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x243a24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x243a28: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x243a28u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x243a2c: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x243a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x243a30: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x243A30u;
    {
        const bool branch_taken_0x243a30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x243a30) {
            ctx->pc = 0x243A74u;
            goto label_243a74;
        }
    }
    ctx->pc = 0x243A38u;
    // 0x243a38: 0x161043  sra         $v0, $s6, 1
    ctx->pc = 0x243a38u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 22), 1));
    // 0x243a3c: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x243a3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x243a40: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x243a40u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x243a44: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x243a44u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243a48: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x243A48u;
    {
        const bool branch_taken_0x243a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x243a48) {
            ctx->pc = 0x243A74u;
            goto label_243a74;
        }
    }
    ctx->pc = 0x243A50u;
label_243a50:
    // 0x243a50: 0x26060001  addiu       $a2, $s0, 0x1
    ctx->pc = 0x243a50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x243a54: 0x6143c  dsll32      $v0, $a2, 16
    ctx->pc = 0x243a54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 16));
    // 0x243a58: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x243a58u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x243a5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x243a5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_243a60:
    // 0x243a60: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x243a60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x243a64: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x243a64u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x243a68: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x243a68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x243a6c: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x243A6Cu;
    {
        const bool branch_taken_0x243a6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x243a6c) {
            ctx->pc = 0x2439F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2439f4;
        }
    }
    ctx->pc = 0x243A74u;
label_243a74:
    // 0x243a74: 0x0  nop
    ctx->pc = 0x243a74u;
    // NOP
    // 0x243a78: 0x163c3c  dsll32      $a3, $s6, 16
    ctx->pc = 0x243a78u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 22) << (32 + 16));
    // 0x243a7c: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x243a7cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x243a80: 0xe0082a  slt         $at, $a3, $zero
    ctx->pc = 0x243a80u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x243a84: 0x14200019  bnez        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x243A84u;
    {
        const bool branch_taken_0x243a84 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x243a84) {
            ctx->pc = 0x243AECu;
            goto label_243aec;
        }
    }
    ctx->pc = 0x243A8Cu;
    // 0x243a8c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x243a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243a90: 0xc08957c  jal         func_2255F0
    ctx->pc = 0x243A90u;
    SET_GPR_U32(ctx, 31, 0x243A98u);
    ctx->pc = 0x2255F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2255F0u, 0x243A90u, 0x243A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243A98u;
label_243a98:
    // 0x243a98: 0xa7a200ac  sh          $v0, 0xAC($sp)
    ctx->pc = 0x243a98u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 172), (uint16_t)GPR_U32(ctx, 2));
    // 0x243a9c: 0x87a200ac  lh          $v0, 0xAC($sp)
    ctx->pc = 0x243a9cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x243aa0: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x243aa0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x243aa4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x243aa4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x243aa8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x243aa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x243aac: 0x8422ca84  lh          $v0, -0x357C($at)
    ctx->pc = 0x243aacu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x28CA84u));
    // 0x243ab0: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x243ab0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x243ab4: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x243ab4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x243ab8: 0x24c7ffff  addiu       $a3, $a2, -0x1
    ctx->pc = 0x243ab8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x243abc: 0x87102a  slt         $v0, $a0, $a3
    ctx->pc = 0x243abcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x243ac0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x243AC0u;
    {
        const bool branch_taken_0x243ac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x243ac0) {
            ctx->pc = 0x243AD4u;
            goto label_243ad4;
        }
    }
    ctx->pc = 0x243AC8u;
    // 0x243ac8: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x243ac8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243acc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x243ACCu;
    {
        const bool branch_taken_0x243acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x243acc) {
            ctx->pc = 0x243B18u;
            goto label_243b18;
        }
    }
    ctx->pc = 0x243AD4u;
label_243ad4:
    // 0x243ad4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x243ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x243ad8: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x243ad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x243adc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x243adcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x243ae0: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x243ae0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243ae4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x243AE4u;
    {
        const bool branch_taken_0x243ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x243ae4) {
            ctx->pc = 0x243B18u;
            goto label_243b18;
        }
    }
    ctx->pc = 0x243AECu;
label_243aec:
    // 0x243aec: 0xc091a40  jal         func_246900
    ctx->pc = 0x243AECu;
    SET_GPR_U32(ctx, 31, 0x243AF4u);
    ctx->pc = 0x246900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246900u, 0x243AECu, 0x243AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243AF4u;
label_243af4:
    // 0x243af4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x243af4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243af8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x243af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x243afc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x243afcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x243b00: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x243b00u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x243b04: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x243b04u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243b08: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x243b08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x243b0c: 0xc08957c  jal         func_2255F0
    ctx->pc = 0x243B0Cu;
    SET_GPR_U32(ctx, 31, 0x243B14u);
    ctx->pc = 0x2255F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2255F0u, 0x243B0Cu, 0x243B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243B14u;
label_243b14:
    // 0x243b14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x243b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_243b18:
    // 0x243b18: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x243b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x243b1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x243b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243b20: 0xc0821d8  jal         func_208760
    ctx->pc = 0x243B20u;
    SET_GPR_U32(ctx, 31, 0x243B28u);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x243B20u, 0x243B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243B28u;
label_243b28:
    // 0x243b28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x243b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243b2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x243b2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243b30: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x243b30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243b34: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x243b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x243b38: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x243b38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243b3c: 0xc081f10  jal         func_207C40
    ctx->pc = 0x243B3Cu;
    SET_GPR_U32(ctx, 31, 0x243B44u);
    ctx->pc = 0x207C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207C40u, 0x243B3Cu, 0x243B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243B44u;
label_243b44:
    // 0x243b44: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x243b44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x243b48: 0xc08256c  jal         func_2095B0
    ctx->pc = 0x243B48u;
    SET_GPR_U32(ctx, 31, 0x243B50u);
    ctx->pc = 0x2095B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2095B0u, 0x243B48u, 0x243B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243B50u;
label_243b50:
    // 0x243b50: 0xc082528  jal         func_2094A0
    ctx->pc = 0x243B50u;
    SET_GPR_U32(ctx, 31, 0x243B58u);
    ctx->pc = 0x2094A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094A0u, 0x243B50u, 0x243B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243B58u;
label_243b58:
    // 0x243b58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x243b58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243b5c: 0xc09198c  jal         func_246630
    ctx->pc = 0x243B5Cu;
    SET_GPR_U32(ctx, 31, 0x243B64u);
    ctx->pc = 0x246630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246630u, 0x243B5Cu, 0x243B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243B64u;
label_243b64:
    // 0x243b64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x243b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243b68: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x243b68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243b6c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x243B6Cu;
    {
        const bool branch_taken_0x243b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x243b6c) {
            ctx->pc = 0x243B90u;
            goto label_243b90;
        }
    }
    ctx->pc = 0x243B74u;
label_243b74:
    // 0x243b74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x243b74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243b78: 0xc0894c0  jal         func_225300
    ctx->pc = 0x243B78u;
    SET_GPR_U32(ctx, 31, 0x243B80u);
    ctx->pc = 0x225300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225300u, 0x243B78u, 0x243B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243B80u;
label_243b80:
    // 0x243b80: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x243b80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x243b84: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x243b84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x243b88: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x243b88u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x243b8c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x243b8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_243b90:
    // 0x243b90: 0x10343c  dsll32      $a2, $s0, 16
    ctx->pc = 0x243b90u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) << (32 + 16));
    // 0x243b94: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x243b94u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x243b98: 0x28c70004  slti        $a3, $a2, 0x4
    ctx->pc = 0x243b98u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x243b9c: 0x14e0fff5  bnez        $a3, . + 4 + (-0xB << 2)
    ctx->pc = 0x243B9Cu;
    {
        const bool branch_taken_0x243b9c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x243b9c) {
            ctx->pc = 0x243B74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243b74;
        }
    }
    ctx->pc = 0x243BA4u;
    // 0x243ba4: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x243ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x243ba8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x243ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243bac: 0xc0821d8  jal         func_208760
    ctx->pc = 0x243BACu;
    SET_GPR_U32(ctx, 31, 0x243BB4u);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x243BACu, 0x243BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243BB4u;
label_243bb4:
    // 0x243bb4: 0xc091a34  jal         func_2468D0
    ctx->pc = 0x243BB4u;
    SET_GPR_U32(ctx, 31, 0x243BBCu);
    ctx->pc = 0x2468D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2468D0u, 0x243BB4u, 0x243BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243BBCu;
label_243bbc:
    // 0x243bbc: 0xc08e46c  jal         func_2391B0
    ctx->pc = 0x243BBCu;
    SET_GPR_U32(ctx, 31, 0x243BC4u);
    ctx->pc = 0x2391B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2391B0u, 0x243BBCu, 0x243BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243BC4u;
label_243bc4:
    // 0x243bc4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x243bc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243bc8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x243bc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243bcc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x243BCCu;
    {
        const bool branch_taken_0x243bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x243bcc) {
            ctx->pc = 0x243C10u;
            goto label_243c10;
        }
    }
    ctx->pc = 0x243BD4u;
label_243bd4:
    // 0x243bd4: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x243bd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x243bd8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x243bd8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x243bdc: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x243bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x243be0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x243be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x243be4: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x243be4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x243be8: 0xa48821  addu        $s1, $a1, $a0
    ctx->pc = 0x243be8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x243bec: 0x112040  sll         $a0, $s1, 1
    ctx->pc = 0x243becu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x243bf0: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x243bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x243bf4: 0x24421f90  addiu       $v0, $v0, 0x1F90
    ctx->pc = 0x243bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8080));
    // 0x243bf8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x243bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x243bfc: 0xa040000e  sb          $zero, 0xE($v0)
    ctx->pc = 0x243bfcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x243c00: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x243c00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x243c04: 0x48c3c  dsll32      $s1, $a0, 16
    ctx->pc = 0x243c04u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) << (32 + 16));
    // 0x243c08: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x243c08u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x243c0c: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x243c0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_243c10:
    // 0x243c10: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x243c10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x243c14: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x243c14u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x243c18: 0x28440004  slti        $a0, $v0, 0x4
    ctx->pc = 0x243c18u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x243c1c: 0x1480ffed  bnez        $a0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x243C1Cu;
    {
        const bool branch_taken_0x243c1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x243c1c) {
            ctx->pc = 0x243BD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243bd4;
        }
    }
    ctx->pc = 0x243C24u;
    // 0x243c24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x243c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x243c28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x243c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243c2c: 0xc0821d8  jal         func_208760
    ctx->pc = 0x243C2Cu;
    SET_GPR_U32(ctx, 31, 0x243C34u);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x243C2Cu, 0x243C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243C34u;
label_243c34:
    // 0x243c34: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x243c34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243c38: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x243c38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x243c3c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x243c3cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x243c40: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x243c40u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x243c44: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x243c44u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x243c48: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x243c48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x243c4c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x243c4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x243c50: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x243c50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x243c54: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x243c54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x243c58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x243c58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x243c5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x243c5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x243c60: 0x27bd00c0  addiu       $sp, $sp, 0xC0
    ctx->pc = 0x243c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x243c64: 0x3e00008  jr          $ra
    ctx->pc = 0x243C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243C6Cu;
    // 0x243c6c: 0x0  nop
    ctx->pc = 0x243c6cu;
    // NOP
    ctx->pc = 0x243c70u;
}
