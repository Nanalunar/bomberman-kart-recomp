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

// Function: sub_00184740
// Address: 0x184740 - 0x184890
void sub_00184740_0x184740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184740_0x184740");
#endif

    switch (ctx->pc) {
        case 0x18476cu: goto label_18476c;
        case 0x184780u: goto label_184780;
        case 0x18479cu: goto label_18479c;
        case 0x1847a8u: goto label_1847a8;
        case 0x1847b0u: goto label_1847b0;
        case 0x1847b8u: goto label_1847b8;
        case 0x1847c4u: goto label_1847c4;
        case 0x1847d8u: goto label_1847d8;
        case 0x184800u: goto label_184800;
        case 0x184820u: goto label_184820;
        case 0x184838u: goto label_184838;
        case 0x184850u: goto label_184850;
        case 0x184868u: goto label_184868;
        case 0x184874u: goto label_184874;
        default: break;
    }

    ctx->pc = 0x184740u;

    // 0x184740: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x184740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x184744: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x184744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x184748: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x184748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18474c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18474cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x184750: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x184750u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184754: 0x94a326a6  lhu         $v1, 0x26A6($a1)
    ctx->pc = 0x184754u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 9894)));
    // 0x184758: 0x18600004  blez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x184758u;
    {
        const bool branch_taken_0x184758 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x18475Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184758u;
        // 0x18475c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184758) {
            ctx->pc = 0x18476Cu;
            goto label_18476c;
        }
    }
    ctx->pc = 0x184760u;
    // 0x184760: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x184760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x184764: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x184764u;
    {
        const bool branch_taken_0x184764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184764u;
        // 0x184768: 0xa60326a6  sh          $v1, 0x26A6($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 9894), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184764) {
            ctx->pc = 0x184874u;
            goto label_184874;
        }
    }
    ctx->pc = 0x18476Cu;
label_18476c:
    // 0x18476c: 0x860226a0  lh          $v0, 0x26A0($s0)
    ctx->pc = 0x18476cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 9888)));
    // 0x184770: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x184770u;
    {
        const bool branch_taken_0x184770 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x184774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184770u;
        // 0x184774: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184770) {
            ctx->pc = 0x184784u;
            goto label_184784;
        }
    }
    ctx->pc = 0x184778u;
    // 0x184778: 0xc04920c  jal         func_124830
    ctx->pc = 0x184778u;
    SET_GPR_U32(ctx, 31, 0x184780u);
    ctx->pc = 0x124830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124830u, 0x184778u, 0x184780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184780u;
label_184780:
    // 0x184780: 0xa60226a0  sh          $v0, 0x26A0($s0)
    ctx->pc = 0x184780u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 9888), (uint16_t)GPR_U32(ctx, 2));
label_184784:
    // 0x184784: 0x860326a0  lh          $v1, 0x26A0($s0)
    ctx->pc = 0x184784u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 9888)));
    // 0x184788: 0x860226a2  lh          $v0, 0x26A2($s0)
    ctx->pc = 0x184788u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 9890)));
    // 0x18478c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18478Cu;
    {
        const bool branch_taken_0x18478c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x184790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18478Cu;
        // 0x184790: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18478c) {
            ctx->pc = 0x1847A0u;
            goto label_1847a0;
        }
    }
    ctx->pc = 0x184794u;
    // 0x184794: 0xc04920c  jal         func_124830
    ctx->pc = 0x184794u;
    SET_GPR_U32(ctx, 31, 0x18479Cu);
    ctx->pc = 0x184798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184794u;
    // 0x184798: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124830u, 0x184794u, 0x18479Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18479Cu;
label_18479c:
    // 0x18479c: 0xa60226a0  sh          $v0, 0x26A0($s0)
    ctx->pc = 0x18479cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 9888), (uint16_t)GPR_U32(ctx, 2));
label_1847a0:
    // 0x1847a0: 0xc064684  jal         func_191A10
    ctx->pc = 0x1847A0u;
    SET_GPR_U32(ctx, 31, 0x1847A8u);
    ctx->pc = 0x1847A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1847A0u;
    // 0x1847a4: 0x860426a0  lh          $a0, 0x26A0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 9888)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191A10u, 0x1847A0u, 0x1847A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1847A8u;
label_1847a8:
    // 0x1847a8: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1847A8u;
    SET_GPR_U32(ctx, 31, 0x1847B0u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1847A8u, 0x1847B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1847B0u;
label_1847b0:
    // 0x1847b0: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1847B0u;
    SET_GPR_U32(ctx, 31, 0x1847B8u);
    ctx->pc = 0x1847B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1847B0u;
    // 0x1847b4: 0xae022690  sw          $v0, 0x2690($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 9872), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1847B0u, 0x1847B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1847B8u;
label_1847b8:
    // 0x1847b8: 0xae022694  sw          $v0, 0x2694($s0)
    ctx->pc = 0x1847b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 9876), GPR_U32(ctx, 2));
    // 0x1847bc: 0xc051b50  jal         func_146D40
    ctx->pc = 0x1847BCu;
    SET_GPR_U32(ctx, 31, 0x1847C4u);
    ctx->pc = 0x1847C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1847BCu;
    // 0x1847c0: 0x860426a0  lh          $a0, 0x26A0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 9888)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D40u, 0x1847BCu, 0x1847C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1847C4u;
label_1847c4:
    // 0x1847c4: 0x8e042690  lw          $a0, 0x2690($s0)
    ctx->pc = 0x1847c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9872)));
    // 0x1847c8: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x1847c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1847cc: 0x8e052694  lw          $a1, 0x2694($s0)
    ctx->pc = 0x1847ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9876)));
    // 0x1847d0: 0xc060f50  jal         func_183D40
    ctx->pc = 0x1847D0u;
    SET_GPR_U32(ctx, 31, 0x1847D8u);
    ctx->pc = 0x1847D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1847D0u;
    // 0x1847d4: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183D40u, 0x1847D0u, 0x1847D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1847D8u;
label_1847d8:
    // 0x1847d8: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1847d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1847dc: 0xae0200c0  sw          $v0, 0xC0($s0)
    ctx->pc = 0x1847dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 2));
    // 0x1847e0: 0x8e0200c0  lw          $v0, 0xC0($s0)
    ctx->pc = 0x1847e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
    // 0x1847e4: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x1847e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x1847e8: 0xae0200c4  sw          $v0, 0xC4($s0)
    ctx->pc = 0x1847e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 196), GPR_U32(ctx, 2));
    // 0x1847ec: 0x8e0200c0  lw          $v0, 0xC0($s0)
    ctx->pc = 0x1847ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
    // 0x1847f0: 0x24420070  addiu       $v0, $v0, 0x70
    ctx->pc = 0x1847f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    // 0x1847f4: 0xae0200c8  sw          $v0, 0xC8($s0)
    ctx->pc = 0x1847f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 200), GPR_U32(ctx, 2));
    // 0x1847f8: 0xc060fd0  jal         func_183F40
    ctx->pc = 0x1847F8u;
    SET_GPR_U32(ctx, 31, 0x184800u);
    ctx->pc = 0x1847FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1847F8u;
    // 0x1847fc: 0x860426a0  lh          $a0, 0x26A0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 9888)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183F40u, 0x1847F8u, 0x184800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184800u;
label_184800:
    // 0x184800: 0xa20226a9  sb          $v0, 0x26A9($s0)
    ctx->pc = 0x184800u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9897), (uint8_t)GPR_U32(ctx, 2));
    // 0x184804: 0x260400cc  addiu       $a0, $s0, 0xCC
    ctx->pc = 0x184804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 204));
    // 0x184808: 0xa20026a8  sb          $zero, 0x26A8($s0)
    ctx->pc = 0x184808u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9896), (uint8_t)GPR_U32(ctx, 0));
    // 0x18480c: 0x260500f0  addiu       $a1, $s0, 0xF0
    ctx->pc = 0x18480cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 240));
    // 0x184810: 0x8e072690  lw          $a3, 0x2690($s0)
    ctx->pc = 0x184810u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9872)));
    // 0x184814: 0x8e082694  lw          $t0, 0x2694($s0)
    ctx->pc = 0x184814u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9876)));
    // 0x184818: 0xc063284  jal         func_18CA10
    ctx->pc = 0x184818u;
    SET_GPR_U32(ctx, 31, 0x184820u);
    ctx->pc = 0x18481Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184818u;
    // 0x18481c: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CA10u, 0x184818u, 0x184820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184820u;
label_184820:
    // 0x184820: 0x8e072690  lw          $a3, 0x2690($s0)
    ctx->pc = 0x184820u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9872)));
    // 0x184824: 0x260400d8  addiu       $a0, $s0, 0xD8
    ctx->pc = 0x184824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 216));
    // 0x184828: 0x8e082694  lw          $t0, 0x2694($s0)
    ctx->pc = 0x184828u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9876)));
    // 0x18482c: 0x26050730  addiu       $a1, $s0, 0x730
    ctx->pc = 0x18482cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1840));
    // 0x184830: 0xc063284  jal         func_18CA10
    ctx->pc = 0x184830u;
    SET_GPR_U32(ctx, 31, 0x184838u);
    ctx->pc = 0x184834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184830u;
    // 0x184834: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CA10u, 0x184830u, 0x184838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184838u;
label_184838:
    // 0x184838: 0x8e072690  lw          $a3, 0x2690($s0)
    ctx->pc = 0x184838u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9872)));
    // 0x18483c: 0x26040d70  addiu       $a0, $s0, 0xD70
    ctx->pc = 0x18483cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3440));
    // 0x184840: 0x8e082694  lw          $t0, 0x2694($s0)
    ctx->pc = 0x184840u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9876)));
    // 0x184844: 0x26050d90  addiu       $a1, $s0, 0xD90
    ctx->pc = 0x184844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 3472));
    // 0x184848: 0xc063478  jal         func_18D1E0
    ctx->pc = 0x184848u;
    SET_GPR_U32(ctx, 31, 0x184850u);
    ctx->pc = 0x18484Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184848u;
    // 0x18484c: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D1E0u, 0x184848u, 0x184850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184850u;
label_184850:
    // 0x184850: 0x8e072690  lw          $a3, 0x2690($s0)
    ctx->pc = 0x184850u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9872)));
    // 0x184854: 0x26040d7c  addiu       $a0, $s0, 0xD7C
    ctx->pc = 0x184854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3452));
    // 0x184858: 0x8e082694  lw          $t0, 0x2694($s0)
    ctx->pc = 0x184858u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9876)));
    // 0x18485c: 0x26051a10  addiu       $a1, $s0, 0x1A10
    ctx->pc = 0x18485cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 6672));
    // 0x184860: 0xc063478  jal         func_18D1E0
    ctx->pc = 0x184860u;
    SET_GPR_U32(ctx, 31, 0x184868u);
    ctx->pc = 0x184864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184860u;
    // 0x184864: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D1E0u, 0x184860u, 0x184868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184868u;
label_184868:
    // 0x184868: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x184868u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x18486c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x18486Cu;
    SET_GPR_U32(ctx, 31, 0x184874u);
    ctx->pc = 0x184870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18486Cu;
    // 0x184870: 0x24844000  addiu       $a0, $a0, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x18486Cu, 0x184874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184874u;
label_184874:
    // 0x184874: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x184874u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x184878: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x184878u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18487c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18487cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x184880: 0x3e00008  jr          $ra
    ctx->pc = 0x184880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x184884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184880u;
        // 0x184884: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184888u;
    // 0x184888: 0x0  nop
    ctx->pc = 0x184888u;
    // NOP
    // 0x18488c: 0x0  nop
    ctx->pc = 0x18488cu;
    // NOP
    ctx->pc = 0x184890u;
}
