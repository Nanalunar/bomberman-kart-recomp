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

// Function: sub_0015B6D0
// Address: 0x15b6d0 - 0x15b820
void sub_0015B6D0_0x15b6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015B6D0_0x15b6d0");
#endif

    switch (ctx->pc) {
        case 0x15b6ecu: goto label_15b6ec;
        case 0x15b6fcu: goto label_15b6fc;
        case 0x15b728u: goto label_15b728;
        case 0x15b750u: goto label_15b750;
        case 0x15b780u: goto label_15b780;
        case 0x15b79cu: goto label_15b79c;
        case 0x15b7d8u: goto label_15b7d8;
        case 0x15b7e8u: goto label_15b7e8;
        case 0x15b804u: goto label_15b804;
        default: break;
    }

    ctx->pc = 0x15b6d0u;

    // 0x15b6d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15b6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15b6d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x15b6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x15b6d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x15b6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x15b6dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15b6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15b6e0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x15b6e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b6e4: 0xc0502b4  jal         func_140AD0
    ctx->pc = 0x15B6E4u;
    SET_GPR_U32(ctx, 31, 0x15B6ECu);
    ctx->pc = 0x15B6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B6E4u;
    // 0x15b6e8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140AD0u, 0x15B6E4u, 0x15B6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B6ECu;
label_15b6ec:
    // 0x15b6ec: 0x14400045  bnez        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x15B6ECu;
    {
        const bool branch_taken_0x15b6ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15B6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B6ECu;
        // 0x15b6f0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b6ec) {
            ctx->pc = 0x15B804u;
            goto label_15b804;
        }
    }
    ctx->pc = 0x15B6F4u;
    // 0x15b6f4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x15B6F4u;
    {
        const bool branch_taken_0x15b6f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B6F4u;
        // 0x15b6f8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b6f4) {
            ctx->pc = 0x15B738u;
            goto label_15b738;
        }
    }
    ctx->pc = 0x15B6FCu;
label_15b6fc:
    // 0x15b6fc: 0x2512021  addu        $a0, $s2, $s1
    ctx->pc = 0x15b6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x15b700: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x15b700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15b704: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x15b704u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x15b708: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x15B708u;
    {
        const bool branch_taken_0x15b708 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15b708) {
            ctx->pc = 0x15B730u;
            goto label_15b730;
        }
    }
    ctx->pc = 0x15B710u;
    // 0x15b710: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15b710u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15b714: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x15b714u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x15b718: 0x2442d470  addiu       $v0, $v0, -0x2B90
    ctx->pc = 0x15b718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956144));
    // 0x15b71c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15b71cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15b720: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x15B720u;
    SET_GPR_U32(ctx, 31, 0x15B728u);
    ctx->pc = 0x15B724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B720u;
    // 0x15b724: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x15B720u, 0x15B728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B728u;
label_15b728:
    // 0x15b728: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x15B728u;
    {
        const bool branch_taken_0x15b728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15b728) {
            ctx->pc = 0x15B804u;
            goto label_15b804;
        }
    }
    ctx->pc = 0x15B730u;
label_15b730:
    // 0x15b730: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x15b730u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x15b734: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x15b734u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_15b738:
    // 0x15b738: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x15b738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x15b73c: 0x204182a  slt         $v1, $s0, $a0
    ctx->pc = 0x15b73cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x15b740: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x15B740u;
    {
        const bool branch_taken_0x15b740 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15b740) {
            ctx->pc = 0x15B6FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15b6fc;
        }
    }
    ctx->pc = 0x15B748u;
    // 0x15b748: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x15B748u;
    {
        const bool branch_taken_0x15b748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B748u;
        // 0x15b74c: 0x8e45001c  lw          $a1, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b748) {
            ctx->pc = 0x15B7E8u;
            goto label_15b7e8;
        }
    }
    ctx->pc = 0x15B750u;
label_15b750:
    // 0x15b750: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x15b750u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x15b754: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x15b754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15b758: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x15b758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x15b75c: 0x8c910004  lw          $s1, 0x4($a0)
    ctx->pc = 0x15b75cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x15b760: 0x1223001d  beq         $s1, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x15B760u;
    {
        const bool branch_taken_0x15b760 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x15B764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B760u;
        // 0x15b764: 0x24900004  addiu       $s0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b760) {
            ctx->pc = 0x15B7D8u;
            goto label_15b7d8;
        }
    }
    ctx->pc = 0x15B768u;
    // 0x15b768: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15b768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15b76c: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x15b76cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x15b770: 0x2442d474  addiu       $v0, $v0, -0x2B8C
    ctx->pc = 0x15b770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956148));
    // 0x15b774: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15b774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15b778: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x15B778u;
    SET_GPR_U32(ctx, 31, 0x15B780u);
    ctx->pc = 0x15B77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B778u;
    // 0x15b77c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x15B778u, 0x15B780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B780u;
label_15b780:
    // 0x15b780: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x15b780u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x15b784: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x15b784u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b788: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15b788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15b78c: 0x2442d474  addiu       $v0, $v0, -0x2B8C
    ctx->pc = 0x15b78cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956148));
    // 0x15b790: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15b790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15b794: 0xc04ee38  jal         func_13B8E0
    ctx->pc = 0x15B794u;
    SET_GPR_U32(ctx, 31, 0x15B79Cu);
    ctx->pc = 0x15B798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B794u;
    // 0x15b798: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B8E0u, 0x15B794u, 0x15B79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B79Cu;
label_15b79c:
    // 0x15b79c: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x15b79cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15b7a0: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x15b7a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x15b7a4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x15b7a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b7a8: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x15b7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x15b7ac: 0x24a5d47c  addiu       $a1, $a1, -0x2B84
    ctx->pc = 0x15b7acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956156));
    // 0x15b7b0: 0x2463d5a0  addiu       $v1, $v1, -0x2A60
    ctx->pc = 0x15b7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956448));
    // 0x15b7b4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x15b7b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b7b8: 0x81100  sll         $v0, $t0, 4
    ctx->pc = 0x15b7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x15b7bc: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x15b7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x15b7c0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x15b7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15b7c4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x15b7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15b7c8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x15b7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x15b7cc: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x15b7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15b7d0: 0xc050294  jal         func_140A50
    ctx->pc = 0x15B7D0u;
    SET_GPR_U32(ctx, 31, 0x15B7D8u);
    ctx->pc = 0x15B7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B7D0u;
    // 0x15b7d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A50u, 0x15B7D0u, 0x15B7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B7D8u;
label_15b7d8:
    // 0x15b7d8: 0x8e43001c  lw          $v1, 0x1C($s2)
    ctx->pc = 0x15b7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x15b7dc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x15b7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x15b7e0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x15B7E0u;
    {
        const bool branch_taken_0x15b7e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B7E0u;
        // 0x15b7e4: 0xae43001c  sw          $v1, 0x1C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b7e0) {
            ctx->pc = 0x15B804u;
            goto label_15b804;
        }
    }
    ctx->pc = 0x15B7E8u;
label_15b7e8:
    // 0x15b7e8: 0xa4182a  slt         $v1, $a1, $a0
    ctx->pc = 0x15b7e8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x15b7ec: 0x1460ffd8  bnez        $v1, . + 4 + (-0x28 << 2)
    ctx->pc = 0x15B7ECu;
    {
        const bool branch_taken_0x15b7ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15b7ec) {
            ctx->pc = 0x15B750u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15b750;
        }
    }
    ctx->pc = 0x15B7F4u;
    // 0x15b7f4: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x15b7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x15b7f8: 0xae40001c  sw          $zero, 0x1C($s2)
    ctx->pc = 0x15b7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 0));
    // 0x15b7fc: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x15B7FCu;
    SET_GPR_U32(ctx, 31, 0x15B804u);
    ctx->pc = 0x15B800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B7FCu;
    // 0x15b800: 0x2484b580  addiu       $a0, $a0, -0x4A80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x15B7FCu, 0x15B804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B804u;
label_15b804:
    // 0x15b804: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x15b804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15b808: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x15b808u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15b80c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15b80cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15b810: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15b810u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15b814: 0x3e00008  jr          $ra
    ctx->pc = 0x15B814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15B818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B814u;
        // 0x15b818: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15B814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15B81Cu;
    // 0x15b81c: 0x0  nop
    ctx->pc = 0x15b81cu;
    // NOP
    ctx->pc = 0x15b820u;
}
