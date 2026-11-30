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

// Function: sub_001047E8
// Address: 0x1047e8 - 0x1048a0
void sub_001047E8_0x1047e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001047E8_0x1047e8");
#endif

    switch (ctx->pc) {
        case 0x1047e8u: goto label_1047e8;
        case 0x1047ecu: goto label_1047ec;
        case 0x1047f0u: goto label_1047f0;
        case 0x1047f4u: goto label_1047f4;
        case 0x1047f8u: goto label_1047f8;
        case 0x1047fcu: goto label_1047fc;
        case 0x104800u: goto label_104800;
        case 0x104804u: goto label_104804;
        case 0x104808u: goto label_104808;
        case 0x10480cu: goto label_10480c;
        case 0x104810u: goto label_104810;
        case 0x104814u: goto label_104814;
        case 0x104818u: goto label_104818;
        case 0x10481cu: goto label_10481c;
        case 0x104820u: goto label_104820;
        case 0x104824u: goto label_104824;
        case 0x104828u: goto label_104828;
        case 0x10482cu: goto label_10482c;
        case 0x104830u: goto label_104830;
        case 0x104834u: goto label_104834;
        case 0x104838u: goto label_104838;
        case 0x10483cu: goto label_10483c;
        case 0x104840u: goto label_104840;
        case 0x104844u: goto label_104844;
        case 0x104848u: goto label_104848;
        case 0x10484cu: goto label_10484c;
        case 0x104850u: goto label_104850;
        case 0x104854u: goto label_104854;
        case 0x104858u: goto label_104858;
        case 0x10485cu: goto label_10485c;
        case 0x104860u: goto label_104860;
        case 0x104864u: goto label_104864;
        case 0x104868u: goto label_104868;
        case 0x10486cu: goto label_10486c;
        case 0x104870u: goto label_104870;
        case 0x104874u: goto label_104874;
        case 0x104878u: goto label_104878;
        case 0x10487cu: goto label_10487c;
        case 0x104880u: goto label_104880;
        case 0x104884u: goto label_104884;
        case 0x104888u: goto label_104888;
        case 0x10488cu: goto label_10488c;
        case 0x104890u: goto label_104890;
        case 0x104894u: goto label_104894;
        case 0x104898u: goto label_104898;
        case 0x10489cu: goto label_10489c;
        default: break;
    }

    ctx->pc = 0x1047e8u;

label_1047e8:
    // 0x1047e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1047e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1047ec:
    // 0x1047ec: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1047ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_1047f0:
    // 0x1047f0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1047f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_1047f4:
    // 0x1047f4: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x1047f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
label_1047f8:
    // 0x1047f8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1047f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1047fc:
    // 0x1047fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1047fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_104800:
    // 0x104800: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x104800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_104804:
    // 0x104804: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x104804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_104808:
    // 0x104808: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_10480c:
    if (ctx->pc == 0x10480Cu) {
        ctx->pc = 0x10480Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104808u;
        // 0x10480c: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x104810u;
        goto label_104810;
    }
    ctx->pc = 0x104808u;
    {
        const bool branch_taken_0x104808 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x10480Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104808u;
        // 0x10480c: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x104808) {
            ctx->pc = 0x104830u;
            goto label_104830;
        }
    }
    ctx->pc = 0x104810u;
label_104810:
    // 0x104810: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
label_104814:
    if (ctx->pc == 0x104814u) {
        ctx->pc = 0x104814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104810u;
        // 0x104814: 0x8e30001c  lw          $s0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x104818u;
        goto label_104818;
    }
    ctx->pc = 0x104810u;
    {
        const bool branch_taken_0x104810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x104810) {
            ctx->pc = 0x104814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104810u;
            // 0x104814: 0x8e30001c  lw          $s0, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x104868u;
            goto label_104868;
        }
    }
    ctx->pc = 0x104818u;
label_104818:
    // 0x104818: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x104818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_10481c:
    // 0x10481c: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x10481cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
label_104820:
    // 0x104820: 0x5062000b  beql        $v1, $v0, . + 4 + (0xB << 2)
label_104824:
    if (ctx->pc == 0x104824u) {
        ctx->pc = 0x104824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104820u;
        // 0x104824: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x104828u;
        goto label_104828;
    }
    ctx->pc = 0x104820u;
    {
        const bool branch_taken_0x104820 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x104820) {
            ctx->pc = 0x104824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104820u;
            // 0x104824: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x104850u;
            goto label_104850;
        }
    }
    ctx->pc = 0x104828u;
label_104828:
    // 0x104828: 0x1000000f  b           . + 4 + (0xF << 2)
label_10482c:
    if (ctx->pc == 0x10482Cu) {
        ctx->pc = 0x10482Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104828u;
        // 0x10482c: 0x8e30001c  lw          $s0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x104830u;
        goto label_104830;
    }
    ctx->pc = 0x104828u;
    {
        const bool branch_taken_0x104828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10482Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104828u;
        // 0x10482c: 0x8e30001c  lw          $s0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104828) {
            ctx->pc = 0x104868u;
            goto label_104868;
        }
    }
    ctx->pc = 0x104830u;
label_104830:
    // 0x104830: 0x8e30001c  lw          $s0, 0x1C($s1)
    ctx->pc = 0x104830u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_104834:
    // 0x104834: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x104834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_104838:
    // 0x104838: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
label_10483c:
    if (ctx->pc == 0x10483Cu) {
        ctx->pc = 0x10483Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104838u;
        // 0x10483c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x104840u;
        goto label_104840;
    }
    ctx->pc = 0x104838u;
    {
        const bool branch_taken_0x104838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x104838) {
            ctx->pc = 0x10483Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104838u;
            // 0x10483c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10486Cu;
            goto label_10486c;
        }
    }
    ctx->pc = 0x104840u;
label_104840:
    // 0x104840: 0x40f809  jalr        $v0
label_104844:
    if (ctx->pc == 0x104844u) {
        ctx->pc = 0x104844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104840u;
        // 0x104844: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x104848u;
        goto label_104848;
    }
    ctx->pc = 0x104840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x104848u);
        ctx->pc = 0x104844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104840u;
        // 0x104844: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104840u, 0x104848u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x104848u;
label_104848:
    // 0x104848: 0x10000007  b           . + 4 + (0x7 << 2)
label_10484c:
    if (ctx->pc == 0x10484Cu) {
        ctx->pc = 0x10484Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104848u;
        // 0x10484c: 0x8e30001c  lw          $s0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x104850u;
        goto label_104850;
    }
    ctx->pc = 0x104848u;
    {
        const bool branch_taken_0x104848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10484Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104848u;
        // 0x10484c: 0x8e30001c  lw          $s0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104848) {
            ctx->pc = 0x104868u;
            goto label_104868;
        }
    }
    ctx->pc = 0x104850u;
label_104850:
    // 0x104850: 0x8e30001c  lw          $s0, 0x1C($s1)
    ctx->pc = 0x104850u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_104854:
    // 0x104854: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x104854u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_104858:
    // 0x104858: 0x8e230028  lw          $v1, 0x28($s1)
    ctx->pc = 0x104858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_10485c:
    // 0x10485c: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x10485cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
label_104860:
    // 0x104860: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x104860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_104864:
    // 0x104864: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x104864u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_104868:
    // 0x104868: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x104868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_10486c:
    // 0x10486c: 0x4800003  bltz        $a0, . + 4 + (0x3 << 2)
label_104870:
    if (ctx->pc == 0x104870u) {
        ctx->pc = 0x104874u;
        goto label_104874;
    }
    ctx->pc = 0x10486Cu;
    {
        const bool branch_taken_0x10486c = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x10486c) {
            ctx->pc = 0x10487Cu;
            goto label_10487c;
        }
    }
    ctx->pc = 0x104874u;
label_104874:
    // 0x104874: 0xc040734  jal         func_101CD0
label_104878:
    if (ctx->pc == 0x104878u) {
        ctx->pc = 0x10487Cu;
        goto label_10487c;
    }
    ctx->pc = 0x104874u;
    SET_GPR_U32(ctx, 31, 0x10487Cu);
    ctx->pc = 0x101CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CD0u, 0x104874u, 0x10487Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10487Cu;
label_10487c:
    // 0x10487c: 0xc0411d6  jal         func_104758
label_104880:
    if (ctx->pc == 0x104880u) {
        ctx->pc = 0x104880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10487Cu;
        // 0x104880: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x104884u;
        goto label_104884;
    }
    ctx->pc = 0x10487Cu;
    SET_GPR_U32(ctx, 31, 0x104884u);
    ctx->pc = 0x104880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10487Cu;
    // 0x104880: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104758u, 0x10487Cu, 0x104884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104884u;
label_104884:
    // 0x104884: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x104884u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_104888:
    // 0x104888: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x104888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_10488c:
    // 0x10488c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10488cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_104890:
    // 0x104890: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x104890u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_104894:
    // 0x104894: 0x3e00008  jr          $ra
label_104898:
    if (ctx->pc == 0x104898u) {
        ctx->pc = 0x104898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104894u;
        // 0x104898: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10489Cu;
        goto label_10489c;
    }
    ctx->pc = 0x104894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x104898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104894u;
        // 0x104898: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10489Cu;
label_10489c:
    // 0x10489c: 0x0  nop
    ctx->pc = 0x10489cu;
    // NOP
    ctx->pc = 0x1048a0u;
}
