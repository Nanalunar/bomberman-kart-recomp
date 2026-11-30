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

// Function: sub_001F6580
// Address: 0x1f6580 - 0x1f67c0
void sub_001F6580_0x1f6580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F6580_0x1f6580");
#endif

    switch (ctx->pc) {
        case 0x1f65acu: goto label_1f65ac;
        case 0x1f65b8u: goto label_1f65b8;
        case 0x1f65c4u: goto label_1f65c4;
        case 0x1f65d0u: goto label_1f65d0;
        case 0x1f65dcu: goto label_1f65dc;
        case 0x1f65e8u: goto label_1f65e8;
        case 0x1f65f8u: goto label_1f65f8;
        case 0x1f6630u: goto label_1f6630;
        case 0x1f6654u: goto label_1f6654;
        case 0x1f6678u: goto label_1f6678;
        case 0x1f669cu: goto label_1f669c;
        case 0x1f6728u: goto label_1f6728;
        case 0x1f6758u: goto label_1f6758;
        case 0x1f6760u: goto label_1f6760;
        case 0x1f677cu: goto label_1f677c;
        case 0x1f6790u: goto label_1f6790;
        default: break;
    }

    ctx->pc = 0x1f6580u;

    // 0x1f6580: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1f6580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1f6584: 0x24040160  addiu       $a0, $zero, 0x160
    ctx->pc = 0x1f6584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 352));
    // 0x1f6588: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1f6588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1f658c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1f658cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1f6590: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1f6590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1f6594: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f6594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f6598: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f6598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f659c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1f659cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f65a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f65a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f65a4: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1F65A4u;
    SET_GPR_U32(ctx, 31, 0x1F65ACu);
    ctx->pc = 0x1F65A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F65A4u;
    // 0x1f65a8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1F65A4u, 0x1F65ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F65ACu;
label_1f65ac:
    // 0x1f65ac: 0xae6202ec  sw          $v0, 0x2EC($s3)
    ctx->pc = 0x1f65acu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 748), GPR_U32(ctx, 2));
    // 0x1f65b0: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1F65B0u;
    SET_GPR_U32(ctx, 31, 0x1F65B8u);
    ctx->pc = 0x1F65B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F65B0u;
    // 0x1f65b4: 0x24040058  addiu       $a0, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1F65B0u, 0x1F65B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F65B8u;
label_1f65b8:
    // 0x1f65b8: 0xae6202f0  sw          $v0, 0x2F0($s3)
    ctx->pc = 0x1f65b8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 752), GPR_U32(ctx, 2));
    // 0x1f65bc: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1F65BCu;
    SET_GPR_U32(ctx, 31, 0x1F65C4u);
    ctx->pc = 0x1F65C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F65BCu;
    // 0x1f65c0: 0x240400f0  addiu       $a0, $zero, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1F65BCu, 0x1F65C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F65C4u;
label_1f65c4:
    // 0x1f65c4: 0xae6202f4  sw          $v0, 0x2F4($s3)
    ctx->pc = 0x1f65c4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 756), GPR_U32(ctx, 2));
    // 0x1f65c8: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1F65C8u;
    SET_GPR_U32(ctx, 31, 0x1F65D0u);
    ctx->pc = 0x1F65CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F65C8u;
    // 0x1f65cc: 0x240400b0  addiu       $a0, $zero, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1F65C8u, 0x1F65D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F65D0u;
label_1f65d0:
    // 0x1f65d0: 0xae6202f8  sw          $v0, 0x2F8($s3)
    ctx->pc = 0x1f65d0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 760), GPR_U32(ctx, 2));
    // 0x1f65d4: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1F65D4u;
    SET_GPR_U32(ctx, 31, 0x1F65DCu);
    ctx->pc = 0x1F65D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F65D4u;
    // 0x1f65d8: 0x24040070  addiu       $a0, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1F65D4u, 0x1F65DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F65DCu;
label_1f65dc:
    // 0x1f65dc: 0xae6202fc  sw          $v0, 0x2FC($s3)
    ctx->pc = 0x1f65dcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 764), GPR_U32(ctx, 2));
    // 0x1f65e0: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1F65E0u;
    SET_GPR_U32(ctx, 31, 0x1F65E8u);
    ctx->pc = 0x1F65E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F65E0u;
    // 0x1f65e4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1F65E0u, 0x1F65E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F65E8u;
label_1f65e8:
    // 0x1f65e8: 0xae620300  sw          $v0, 0x300($s3)
    ctx->pc = 0x1f65e8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 768), GPR_U32(ctx, 2));
    // 0x1f65ec: 0x8e63011c  lw          $v1, 0x11C($s3)
    ctx->pc = 0x1f65ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 284)));
    // 0x1f65f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F65F0u;
    {
        const bool branch_taken_0x1f65f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F65F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F65F0u;
        // 0x1f65f4: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f65f0) {
            ctx->pc = 0x1F65FCu;
            goto label_1f65fc;
        }
    }
    ctx->pc = 0x1F65F8u;
label_1f65f8:
    // 0x1f65f8: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x1f65f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_1f65fc:
    // 0x1f65fc: 0x0  nop
    ctx->pc = 0x1f65fcu;
    // NOP
    // 0x1f6600: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1f6600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1f6604: 0x0  nop
    ctx->pc = 0x1f6604u;
    // NOP
    // 0x1f6608: 0x0  nop
    ctx->pc = 0x1f6608u;
    // NOP
    // 0x1f660c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F660Cu;
    {
        const bool branch_taken_0x1f660c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f660c) {
            ctx->pc = 0x1F65F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f65f8;
        }
    }
    ctx->pc = 0x1F6614u;
    // 0x1f6614: 0x94650018  lhu         $a1, 0x18($v1)
    ctx->pc = 0x1f6614u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1f6618: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x1f6618u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1f661c: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x1F661Cu;
    {
        const bool branch_taken_0x1f661c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F661Cu;
        // 0x1f6620: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f661c) {
            ctx->pc = 0x1F6670u;
            goto label_1f6670;
        }
    }
    ctx->pc = 0x1F6624u;
    // 0x1f6624: 0x28a10009  slti        $at, $a1, 0x9
    ctx->pc = 0x1f6624u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1f6628: 0x1420000c  bnez        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1F6628u;
    {
        const bool branch_taken_0x1f6628 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F662Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6628u;
        // 0x1f662c: 0x24a4fff8  addiu       $a0, $a1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6628) {
            ctx->pc = 0x1F665Cu;
            goto label_1f665c;
        }
    }
    ctx->pc = 0x1F6630u;
label_1f6630:
    // 0x1f6630: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1f6630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x1f6634: 0x26100100  addiu       $s0, $s0, 0x100
    ctx->pc = 0x1f6634u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    // 0x1f6638: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x1f6638u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1f663c: 0x0  nop
    ctx->pc = 0x1f663cu;
    // NOP
    // 0x1f6640: 0x0  nop
    ctx->pc = 0x1f6640u;
    // NOP
    // 0x1f6644: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F6644u;
    {
        const bool branch_taken_0x1f6644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f6644) {
            ctx->pc = 0x1F6630u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6630;
        }
    }
    ctx->pc = 0x1F664Cu;
    // 0x1f664c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1F664Cu;
    {
        const bool branch_taken_0x1f664c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f664c) {
            ctx->pc = 0x1F665Cu;
            goto label_1f665c;
        }
    }
    ctx->pc = 0x1F6654u;
label_1f6654:
    // 0x1f6654: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x1f6654u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1f6658: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1f6658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1f665c:
    // 0x1f665c: 0x0  nop
    ctx->pc = 0x1f665cu;
    // NOP
    // 0x1f6660: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x1f6660u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1f6664: 0x0  nop
    ctx->pc = 0x1f6664u;
    // NOP
    // 0x1f6668: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F6668u;
    {
        const bool branch_taken_0x1f6668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f6668) {
            ctx->pc = 0x1F6654u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6654;
        }
    }
    ctx->pc = 0x1F6670u;
label_1f6670:
    // 0x1f6670: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1F6670u;
    SET_GPR_U32(ctx, 31, 0x1F6678u);
    ctx->pc = 0x1F6674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6670u;
    // 0x1f6674: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1F6670u, 0x1F6678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6678u;
label_1f6678:
    // 0x1f6678: 0xae620214  sw          $v0, 0x214($s3)
    ctx->pc = 0x1f6678u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 532), GPR_U32(ctx, 2));
    // 0x1f667c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1f667cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6680: 0x8e6302f0  lw          $v1, 0x2F0($s3)
    ctx->pc = 0x1f6680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 752)));
    // 0x1f6684: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f6684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6688: 0x8e6402f8  lw          $a0, 0x2F8($s3)
    ctx->pc = 0x1f6688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 760)));
    // 0x1f668c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f668cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6690: 0x8e7102fc  lw          $s1, 0x2FC($s3)
    ctx->pc = 0x1f6690u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 764)));
    // 0x1f6694: 0x8e720300  lw          $s2, 0x300($s3)
    ctx->pc = 0x1f6694u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 768)));
    // 0x1f6698: 0x0  nop
    ctx->pc = 0x1f6698u;
    // NOP
label_1f669c:
    // 0x1f669c: 0x853821  addu        $a3, $a0, $a1
    ctx->pc = 0x1f669cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1f66a0: 0x664021  addu        $t0, $v1, $a2
    ctx->pc = 0x1f66a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1f66a4: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x1f66a4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x1f66a8: 0x25290008  addiu       $t1, $t1, 0x8
    ctx->pc = 0x1f66a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
    // 0x1f66ac: 0xace00004  sw          $zero, 0x4($a3)
    ctx->pc = 0x1f66acu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
    // 0x1f66b0: 0x2922000e  slti        $v0, $t1, 0xE
    ctx->pc = 0x1f66b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x1f66b4: 0xa1000003  sb          $zero, 0x3($t0)
    ctx->pc = 0x1f66b4u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f66b8: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x1f66b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x1f66bc: 0xace00008  sw          $zero, 0x8($a3)
    ctx->pc = 0x1f66bcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 0));
    // 0x1f66c0: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1f66c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1f66c4: 0xace0000c  sw          $zero, 0xC($a3)
    ctx->pc = 0x1f66c4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 0));
    // 0x1f66c8: 0xa1000007  sb          $zero, 0x7($t0)
    ctx->pc = 0x1f66c8u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f66cc: 0xace00010  sw          $zero, 0x10($a3)
    ctx->pc = 0x1f66ccu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 0));
    // 0x1f66d0: 0xace00014  sw          $zero, 0x14($a3)
    ctx->pc = 0x1f66d0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 0));
    // 0x1f66d4: 0xa100000b  sb          $zero, 0xB($t0)
    ctx->pc = 0x1f66d4u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f66d8: 0xace00018  sw          $zero, 0x18($a3)
    ctx->pc = 0x1f66d8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 0));
    // 0x1f66dc: 0xace0001c  sw          $zero, 0x1C($a3)
    ctx->pc = 0x1f66dcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 28), GPR_U32(ctx, 0));
    // 0x1f66e0: 0xa100000f  sb          $zero, 0xF($t0)
    ctx->pc = 0x1f66e0u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 15), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f66e4: 0xace00020  sw          $zero, 0x20($a3)
    ctx->pc = 0x1f66e4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 0));
    // 0x1f66e8: 0xace00024  sw          $zero, 0x24($a3)
    ctx->pc = 0x1f66e8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 36), GPR_U32(ctx, 0));
    // 0x1f66ec: 0xa1000013  sb          $zero, 0x13($t0)
    ctx->pc = 0x1f66ecu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 19), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f66f0: 0xace00028  sw          $zero, 0x28($a3)
    ctx->pc = 0x1f66f0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 40), GPR_U32(ctx, 0));
    // 0x1f66f4: 0xace0002c  sw          $zero, 0x2C($a3)
    ctx->pc = 0x1f66f4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 44), GPR_U32(ctx, 0));
    // 0x1f66f8: 0xa1000017  sb          $zero, 0x17($t0)
    ctx->pc = 0x1f66f8u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 23), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f66fc: 0xace00030  sw          $zero, 0x30($a3)
    ctx->pc = 0x1f66fcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 48), GPR_U32(ctx, 0));
    // 0x1f6700: 0xace00034  sw          $zero, 0x34($a3)
    ctx->pc = 0x1f6700u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 52), GPR_U32(ctx, 0));
    // 0x1f6704: 0xa100001b  sb          $zero, 0x1B($t0)
    ctx->pc = 0x1f6704u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 27), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f6708: 0xace00038  sw          $zero, 0x38($a3)
    ctx->pc = 0x1f6708u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 56), GPR_U32(ctx, 0));
    // 0x1f670c: 0xace0003c  sw          $zero, 0x3C($a3)
    ctx->pc = 0x1f670cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 60), GPR_U32(ctx, 0));
    // 0x1f6710: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1F6710u;
    {
        const bool branch_taken_0x1f6710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6710u;
        // 0x1f6714: 0xa100001f  sb          $zero, 0x1F($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 31), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6710) {
            ctx->pc = 0x1F669Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f669c;
        }
    }
    ctx->pc = 0x1F6718u;
    // 0x1f6718: 0x29210016  slti        $at, $t1, 0x16
    ctx->pc = 0x1f6718u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x1f671c: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1F671Cu;
    {
        const bool branch_taken_0x1f671c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F671Cu;
        // 0x1f6720: 0x928c0  sll         $a1, $t1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f671c) {
            ctx->pc = 0x1F6750u;
            goto label_1f6750;
        }
    }
    ctx->pc = 0x1F6724u;
    // 0x1f6724: 0x93080  sll         $a2, $t1, 2
    ctx->pc = 0x1f6724u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
label_1f6728:
    // 0x1f6728: 0x853821  addu        $a3, $a0, $a1
    ctx->pc = 0x1f6728u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1f672c: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x1f672cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1f6730: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x1f6730u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x1f6734: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1f6734u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1f6738: 0xace00004  sw          $zero, 0x4($a3)
    ctx->pc = 0x1f6738u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
    // 0x1f673c: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1f673cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1f6740: 0xa0400003  sb          $zero, 0x3($v0)
    ctx->pc = 0x1f6740u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f6744: 0x29220016  slti        $v0, $t1, 0x16
    ctx->pc = 0x1f6744u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x1f6748: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1F6748u;
    {
        const bool branch_taken_0x1f6748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F674Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6748u;
        // 0x1f674c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6748) {
            ctx->pc = 0x1F6728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6728;
        }
    }
    ctx->pc = 0x1F6750u;
label_1f6750:
    // 0x1f6750: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1f6750u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6754: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1f6754u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f6758:
    // 0x1f6758: 0xc046112  jal         func_118448
    ctx->pc = 0x1F6758u;
    SET_GPR_U32(ctx, 31, 0x1F6760u);
    ctx->pc = 0x1F675Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6758u;
    // 0x1f675c: 0x2342021  addu        $a0, $s1, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1F6758u, 0x1F6760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6760u;
label_1f6760:
    // 0x1f6760: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1f6760u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1f6764: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x1f6764u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x1f6768: 0x2aa20007  slti        $v0, $s5, 0x7
    ctx->pc = 0x1f6768u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x1f676c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F676Cu;
    {
        const bool branch_taken_0x1f676c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f676c) {
            ctx->pc = 0x1F6758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6758;
        }
    }
    ctx->pc = 0x1F6774u;
    // 0x1f6774: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1F6774u;
    SET_GPR_U32(ctx, 31, 0x1F677Cu);
    ctx->pc = 0x1F6778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6774u;
    // 0x1f6778: 0x8e040050  lw          $a0, 0x50($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1F6774u, 0x1F677Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F677Cu;
label_1f677c:
    // 0x1f677c: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f677cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f6780: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1f6780u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x1f6784: 0x248467c0  addiu       $a0, $a0, 0x67C0
    ctx->pc = 0x1f6784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26560));
    // 0x1f6788: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1F6788u;
    SET_GPR_U32(ctx, 31, 0x1F6790u);
    ctx->pc = 0x1F678Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6788u;
    // 0x1f678c: 0xa66002e6  sh          $zero, 0x2E6($s3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 19), 742), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1F6788u, 0x1F6790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6790u;
label_1f6790:
    // 0x1f6790: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1f6790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f6794: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f6794u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6798: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1f6798u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f679c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1f679cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f67a0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f67a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f67a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f67a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f67a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f67a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f67ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f67acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f67b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1F67B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F67B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F67B0u;
        // 0x1f67b4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F67B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F67B8u;
    // 0x1f67b8: 0x0  nop
    ctx->pc = 0x1f67b8u;
    // NOP
    // 0x1f67bc: 0x0  nop
    ctx->pc = 0x1f67bcu;
    // NOP
    ctx->pc = 0x1f67c0u;
}
