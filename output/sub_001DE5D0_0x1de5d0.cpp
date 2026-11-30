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

// Function: sub_001DE5D0
// Address: 0x1de5d0 - 0x1de850
void sub_001DE5D0_0x1de5d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE5D0_0x1de5d0");
#endif

    switch (ctx->pc) {
        case 0x1de5e4u: goto label_1de5e4;
        case 0x1de5f8u: goto label_1de5f8;
        case 0x1de60cu: goto label_1de60c;
        case 0x1de63cu: goto label_1de63c;
        case 0x1de694u: goto label_1de694;
        case 0x1de6c0u: goto label_1de6c0;
        case 0x1de6d0u: goto label_1de6d0;
        case 0x1de6f0u: goto label_1de6f0;
        case 0x1de70cu: goto label_1de70c;
        case 0x1de73cu: goto label_1de73c;
        case 0x1de758u: goto label_1de758;
        case 0x1de774u: goto label_1de774;
        case 0x1de7a4u: goto label_1de7a4;
        case 0x1de7c0u: goto label_1de7c0;
        case 0x1de7dcu: goto label_1de7dc;
        case 0x1de80cu: goto label_1de80c;
        case 0x1de828u: goto label_1de828;
        case 0x1de838u: goto label_1de838;
        default: break;
    }

    ctx->pc = 0x1de5d0u;

    // 0x1de5d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1de5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1de5d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1de5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1de5d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1de5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1de5dc: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1DE5DCu;
    SET_GPR_U32(ctx, 31, 0x1DE5E4u);
    ctx->pc = 0x1DE5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE5DCu;
    // 0x1de5e0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1DE5DCu, 0x1DE5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE5E4u;
label_1de5e4:
    // 0x1de5e4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1de5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1de5e8: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DE5E8u;
    {
        const bool branch_taken_0x1de5e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1de5e8) {
            ctx->pc = 0x1DE60Cu;
            goto label_1de60c;
        }
    }
    ctx->pc = 0x1DE5F0u;
    // 0x1de5f0: 0xc049270  jal         func_1249C0
    ctx->pc = 0x1DE5F0u;
    SET_GPR_U32(ctx, 31, 0x1DE5F8u);
    ctx->pc = 0x1249C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249C0u, 0x1DE5F0u, 0x1DE5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE5F8u;
label_1de5f8:
    // 0x1de5f8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DE5F8u;
    {
        const bool branch_taken_0x1de5f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE5F8u;
        // 0x1de5fc: 0x26040124  addiu       $a0, $s0, 0x124 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de5f8) {
            ctx->pc = 0x1DE60Cu;
            goto label_1de60c;
        }
    }
    ctx->pc = 0x1DE600u;
    // 0x1de600: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x1de600u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1de604: 0xc0518c4  jal         func_146310
    ctx->pc = 0x1DE604u;
    SET_GPR_U32(ctx, 31, 0x1DE60Cu);
    ctx->pc = 0x1DE608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE604u;
    // 0x1de608: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x1DE604u, 0x1DE60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE60Cu;
label_1de60c:
    // 0x1de60c: 0x8e020278  lw          $v0, 0x278($s0)
    ctx->pc = 0x1de60cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x1de610: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1DE610u;
    {
        const bool branch_taken_0x1de610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de610) {
            ctx->pc = 0x1DE6B0u;
            goto label_1de6b0;
        }
    }
    ctx->pc = 0x1DE618u;
    // 0x1de618: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1de618u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1de61c: 0x24470010  addiu       $a3, $v0, 0x10
    ctx->pc = 0x1de61cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1de620: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x1de620u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1de624: 0x10200022  beqz        $at, . + 4 + (0x22 << 2)
    ctx->pc = 0x1DE624u;
    {
        const bool branch_taken_0x1de624 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE624u;
        // 0x1de628: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de624) {
            ctx->pc = 0x1DE6B0u;
            goto label_1de6b0;
        }
    }
    ctx->pc = 0x1DE62Cu;
    // 0x1de62c: 0x28c10009  slti        $at, $a2, 0x9
    ctx->pc = 0x1de62cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1de630: 0x14200015  bnez        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x1DE630u;
    {
        const bool branch_taken_0x1de630 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE630u;
        // 0x1de634: 0x24c8fff8  addiu       $t0, $a2, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de630) {
            ctx->pc = 0x1DE688u;
            goto label_1de688;
        }
    }
    ctx->pc = 0x1DE638u;
    // 0x1de638: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1de638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1de63c:
    // 0x1de63c: 0x78e30030  lq          $v1, 0x30($a3)
    ctx->pc = 0x1de63cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 7), 48)));
    // 0x1de640: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1de640u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1de644: 0xa8102a  slt         $v0, $a1, $t0
    ctx->pc = 0x1de644u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x1de648: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x1de648u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    // 0x1de64c: 0x78e30030  lq          $v1, 0x30($a3)
    ctx->pc = 0x1de64cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 7), 48)));
    // 0x1de650: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x1de650u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    // 0x1de654: 0x78e30030  lq          $v1, 0x30($a3)
    ctx->pc = 0x1de654u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 7), 48)));
    // 0x1de658: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x1de658u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    // 0x1de65c: 0x78e30030  lq          $v1, 0x30($a3)
    ctx->pc = 0x1de65cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 7), 48)));
    // 0x1de660: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x1de660u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    // 0x1de664: 0x78e30030  lq          $v1, 0x30($a3)
    ctx->pc = 0x1de664u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 7), 48)));
    // 0x1de668: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x1de668u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    // 0x1de66c: 0x78e30030  lq          $v1, 0x30($a3)
    ctx->pc = 0x1de66cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 7), 48)));
    // 0x1de670: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x1de670u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    // 0x1de674: 0x78e30030  lq          $v1, 0x30($a3)
    ctx->pc = 0x1de674u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 7), 48)));
    // 0x1de678: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x1de678u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    // 0x1de67c: 0x78e30030  lq          $v1, 0x30($a3)
    ctx->pc = 0x1de67cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 7), 48)));
    // 0x1de680: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1DE680u;
    {
        const bool branch_taken_0x1de680 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE680u;
        // 0x1de684: 0x7c830000  sq          $v1, 0x0($a0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de680) {
            ctx->pc = 0x1DE63Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1de63c;
        }
    }
    ctx->pc = 0x1DE688u;
label_1de688:
    // 0x1de688: 0xa6082a  slt         $at, $a1, $a2
    ctx->pc = 0x1de688u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1de68c: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DE68Cu;
    {
        const bool branch_taken_0x1de68c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE68Cu;
        // 0x1de690: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de68c) {
            ctx->pc = 0x1DE6B0u;
            goto label_1de6b0;
        }
    }
    ctx->pc = 0x1DE694u;
label_1de694:
    // 0x1de694: 0x78e30030  lq          $v1, 0x30($a3)
    ctx->pc = 0x1de694u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 7), 48)));
    // 0x1de698: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1de698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1de69c: 0xa6102a  slt         $v0, $a1, $a2
    ctx->pc = 0x1de69cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1de6a0: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x1de6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    // 0x1de6a4: 0x0  nop
    ctx->pc = 0x1de6a4u;
    // NOP
    // 0x1de6a8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DE6A8u;
    {
        const bool branch_taken_0x1de6a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1de6a8) {
            ctx->pc = 0x1DE694u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1de694;
        }
    }
    ctx->pc = 0x1DE6B0u;
label_1de6b0:
    // 0x1de6b0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1de6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1de6b4: 0x260502a0  addiu       $a1, $s0, 0x2A0
    ctx->pc = 0x1de6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 672));
    // 0x1de6b8: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1DE6B8u;
    SET_GPR_U32(ctx, 31, 0x1DE6C0u);
    ctx->pc = 0x1DE6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE6B8u;
    // 0x1de6bc: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1DE6B8u, 0x1DE6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE6C0u;
label_1de6c0:
    // 0x1de6c0: 0x7a0202a0  lq          $v0, 0x2A0($s0)
    ctx->pc = 0x1de6c0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 672)));
    // 0x1de6c4: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x1de6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1de6c8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DE6C8u;
    SET_GPR_U32(ctx, 31, 0x1DE6D0u);
    ctx->pc = 0x1DE6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE6C8u;
    // 0x1de6cc: 0x7c620000  sq          $v0, 0x0($v1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DE6C8u, 0x1DE6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE6D0u;
label_1de6d0:
    // 0x1de6d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1de6d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1de6d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1de6d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de6d8: 0x24470080  addiu       $a3, $v0, 0x80
    ctx->pc = 0x1de6d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1de6dc: 0x2405004b  addiu       $a1, $zero, 0x4B
    ctx->pc = 0x1de6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x1de6e0: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1de6e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1de6e4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1de6e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de6e8: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1DE6E8u;
    SET_GPR_U32(ctx, 31, 0x1DE6F0u);
    ctx->pc = 0x1DE6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE6E8u;
    // 0x1de6ec: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1DE6E8u, 0x1DE6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE6F0u;
label_1de6f0:
    // 0x1de6f0: 0x8e03012c  lw          $v1, 0x12C($s0)
    ctx->pc = 0x1de6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x1de6f4: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x1de6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x1de6f8: 0x34429000  ori         $v0, $v0, 0x9000
    ctx->pc = 0x1de6f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x1de6fc: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1DE6FCu;
    {
        const bool branch_taken_0x1de6fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1de6fc) {
            ctx->pc = 0x1DE758u;
            goto label_1de758;
        }
    }
    ctx->pc = 0x1DE704u;
    // 0x1de704: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DE704u;
    {
        const bool branch_taken_0x1de704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE704u;
        // 0x1de708: 0x8e03011c  lw          $v1, 0x11C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de704) {
            ctx->pc = 0x1DE710u;
            goto label_1de710;
        }
    }
    ctx->pc = 0x1DE70Cu;
label_1de70c:
    // 0x1de70c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1de70cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_1de710:
    // 0x1de710: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1de710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1de714: 0x0  nop
    ctx->pc = 0x1de714u;
    // NOP
    // 0x1de718: 0x0  nop
    ctx->pc = 0x1de718u;
    // NOP
    // 0x1de71c: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1DE71Cu;
    {
        const bool branch_taken_0x1de71c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1de71c) {
            ctx->pc = 0x1DE70Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1de70c;
        }
    }
    ctx->pc = 0x1DE724u;
    // 0x1de724: 0x3c07001e  lui         $a3, 0x1E
    ctx->pc = 0x1de724u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)30 << 16));
    // 0x1de728: 0x24640020  addiu       $a0, $v1, 0x20
    ctx->pc = 0x1de728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1de72c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1de72cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de730: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1de730u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1de734: 0xc06e8d0  jal         func_1BA340
    ctx->pc = 0x1DE734u;
    SET_GPR_U32(ctx, 31, 0x1DE73Cu);
    ctx->pc = 0x1DE738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE734u;
    // 0x1de738: 0x24e7e850  addiu       $a3, $a3, -0x17B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294961232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA340u, 0x1DE734u, 0x1DE73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE73Cu;
label_1de73c:
    // 0x1de73c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1de73cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de740: 0x24050051  addiu       $a1, $zero, 0x51
    ctx->pc = 0x1de740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x1de744: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1de744u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1de748: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1de748u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de74c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1de74cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1de750: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1DE750u;
    SET_GPR_U32(ctx, 31, 0x1DE758u);
    ctx->pc = 0x1DE754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE750u;
    // 0x1de754: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1DE750u, 0x1DE758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE758u;
label_1de758:
    // 0x1de758: 0x8e03012c  lw          $v1, 0x12C($s0)
    ctx->pc = 0x1de758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x1de75c: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x1de75cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x1de760: 0x3442d000  ori         $v0, $v0, 0xD000
    ctx->pc = 0x1de760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
    // 0x1de764: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1DE764u;
    {
        const bool branch_taken_0x1de764 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1de764) {
            ctx->pc = 0x1DE7C0u;
            goto label_1de7c0;
        }
    }
    ctx->pc = 0x1DE76Cu;
    // 0x1de76c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DE76Cu;
    {
        const bool branch_taken_0x1de76c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE76Cu;
        // 0x1de770: 0x8e03011c  lw          $v1, 0x11C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de76c) {
            ctx->pc = 0x1DE778u;
            goto label_1de778;
        }
    }
    ctx->pc = 0x1DE774u;
label_1de774:
    // 0x1de774: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1de774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_1de778:
    // 0x1de778: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1de778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1de77c: 0x0  nop
    ctx->pc = 0x1de77cu;
    // NOP
    // 0x1de780: 0x0  nop
    ctx->pc = 0x1de780u;
    // NOP
    // 0x1de784: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1DE784u;
    {
        const bool branch_taken_0x1de784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1de784) {
            ctx->pc = 0x1DE774u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1de774;
        }
    }
    ctx->pc = 0x1DE78Cu;
    // 0x1de78c: 0x3c07001e  lui         $a3, 0x1E
    ctx->pc = 0x1de78cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)30 << 16));
    // 0x1de790: 0x24640020  addiu       $a0, $v1, 0x20
    ctx->pc = 0x1de790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1de794: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1de794u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de798: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1de798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1de79c: 0xc06e8d0  jal         func_1BA340
    ctx->pc = 0x1DE79Cu;
    SET_GPR_U32(ctx, 31, 0x1DE7A4u);
    ctx->pc = 0x1DE7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE79Cu;
    // 0x1de7a0: 0x24e7e850  addiu       $a3, $a3, -0x17B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294961232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA340u, 0x1DE79Cu, 0x1DE7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE7A4u;
label_1de7a4:
    // 0x1de7a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1de7a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de7a8: 0x24050051  addiu       $a1, $zero, 0x51
    ctx->pc = 0x1de7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x1de7ac: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1de7acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1de7b0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1de7b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de7b4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1de7b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1de7b8: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1DE7B8u;
    SET_GPR_U32(ctx, 31, 0x1DE7C0u);
    ctx->pc = 0x1DE7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE7B8u;
    // 0x1de7bc: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1DE7B8u, 0x1DE7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE7C0u;
label_1de7c0:
    // 0x1de7c0: 0x8e03012c  lw          $v1, 0x12C($s0)
    ctx->pc = 0x1de7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x1de7c4: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x1de7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x1de7c8: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x1de7c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1de7cc: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1DE7CCu;
    {
        const bool branch_taken_0x1de7cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1de7cc) {
            ctx->pc = 0x1DE828u;
            goto label_1de828;
        }
    }
    ctx->pc = 0x1DE7D4u;
    // 0x1de7d4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DE7D4u;
    {
        const bool branch_taken_0x1de7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE7D4u;
        // 0x1de7d8: 0x8e03011c  lw          $v1, 0x11C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de7d4) {
            ctx->pc = 0x1DE7E0u;
            goto label_1de7e0;
        }
    }
    ctx->pc = 0x1DE7DCu;
label_1de7dc:
    // 0x1de7dc: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1de7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_1de7e0:
    // 0x1de7e0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1de7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1de7e4: 0x0  nop
    ctx->pc = 0x1de7e4u;
    // NOP
    // 0x1de7e8: 0x0  nop
    ctx->pc = 0x1de7e8u;
    // NOP
    // 0x1de7ec: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1DE7ECu;
    {
        const bool branch_taken_0x1de7ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1de7ec) {
            ctx->pc = 0x1DE7DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1de7dc;
        }
    }
    ctx->pc = 0x1DE7F4u;
    // 0x1de7f4: 0x3c07001e  lui         $a3, 0x1E
    ctx->pc = 0x1de7f4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)30 << 16));
    // 0x1de7f8: 0x24640020  addiu       $a0, $v1, 0x20
    ctx->pc = 0x1de7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1de7fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1de7fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de800: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1de800u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1de804: 0xc06e8d0  jal         func_1BA340
    ctx->pc = 0x1DE804u;
    SET_GPR_U32(ctx, 31, 0x1DE80Cu);
    ctx->pc = 0x1DE808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE804u;
    // 0x1de808: 0x24e7e850  addiu       $a3, $a3, -0x17B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294961232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA340u, 0x1DE804u, 0x1DE80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE80Cu;
label_1de80c:
    // 0x1de80c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1de80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de810: 0x24050051  addiu       $a1, $zero, 0x51
    ctx->pc = 0x1de810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x1de814: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1de814u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1de818: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1de818u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de81c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1de81cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1de820: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1DE820u;
    SET_GPR_U32(ctx, 31, 0x1DE828u);
    ctx->pc = 0x1DE824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE820u;
    // 0x1de824: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1DE820u, 0x1DE828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE828u;
label_1de828:
    // 0x1de828: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1de828u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1de82c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1de82cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de830: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1DE830u;
    SET_GPR_U32(ctx, 31, 0x1DE838u);
    ctx->pc = 0x1DE834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE830u;
    // 0x1de834: 0x2484dbb0  addiu       $a0, $a0, -0x2450 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1DE830u, 0x1DE838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE838u;
label_1de838:
    // 0x1de838: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1de838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1de83c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1de83cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de840: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1de840u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1de844: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DE848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE844u;
        // 0x1de848: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE84Cu;
    // 0x1de84c: 0x0  nop
    ctx->pc = 0x1de84cu;
    // NOP
    ctx->pc = 0x1de850u;
}
