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

// Function: sub_001F57B0
// Address: 0x1f57b0 - 0x1f59f0
void sub_001F57B0_0x1f57b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F57B0_0x1f57b0");
#endif

    switch (ctx->pc) {
        case 0x1f57dcu: goto label_1f57dc;
        case 0x1f57e8u: goto label_1f57e8;
        case 0x1f57f4u: goto label_1f57f4;
        case 0x1f5800u: goto label_1f5800;
        case 0x1f580cu: goto label_1f580c;
        case 0x1f5818u: goto label_1f5818;
        case 0x1f5828u: goto label_1f5828;
        case 0x1f5860u: goto label_1f5860;
        case 0x1f5884u: goto label_1f5884;
        case 0x1f58a8u: goto label_1f58a8;
        case 0x1f58ccu: goto label_1f58cc;
        case 0x1f5958u: goto label_1f5958;
        case 0x1f5988u: goto label_1f5988;
        case 0x1f5990u: goto label_1f5990;
        case 0x1f59acu: goto label_1f59ac;
        case 0x1f59c4u: goto label_1f59c4;
        default: break;
    }

    ctx->pc = 0x1f57b0u;

    // 0x1f57b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1f57b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1f57b4: 0x24040160  addiu       $a0, $zero, 0x160
    ctx->pc = 0x1f57b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 352));
    // 0x1f57b8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1f57b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1f57bc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1f57bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1f57c0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1f57c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1f57c4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f57c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f57c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f57c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f57cc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1f57ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f57d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f57d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f57d4: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1F57D4u;
    SET_GPR_U32(ctx, 31, 0x1F57DCu);
    ctx->pc = 0x1F57D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F57D4u;
    // 0x1f57d8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1F57D4u, 0x1F57DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F57DCu;
label_1f57dc:
    // 0x1f57dc: 0xae6202ec  sw          $v0, 0x2EC($s3)
    ctx->pc = 0x1f57dcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 748), GPR_U32(ctx, 2));
    // 0x1f57e0: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1F57E0u;
    SET_GPR_U32(ctx, 31, 0x1F57E8u);
    ctx->pc = 0x1F57E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F57E0u;
    // 0x1f57e4: 0x24040058  addiu       $a0, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1F57E0u, 0x1F57E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F57E8u;
label_1f57e8:
    // 0x1f57e8: 0xae6202f0  sw          $v0, 0x2F0($s3)
    ctx->pc = 0x1f57e8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 752), GPR_U32(ctx, 2));
    // 0x1f57ec: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1F57ECu;
    SET_GPR_U32(ctx, 31, 0x1F57F4u);
    ctx->pc = 0x1F57F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F57ECu;
    // 0x1f57f0: 0x24040058  addiu       $a0, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1F57ECu, 0x1F57F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F57F4u;
label_1f57f4:
    // 0x1f57f4: 0xae6202f4  sw          $v0, 0x2F4($s3)
    ctx->pc = 0x1f57f4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 756), GPR_U32(ctx, 2));
    // 0x1f57f8: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1F57F8u;
    SET_GPR_U32(ctx, 31, 0x1F5800u);
    ctx->pc = 0x1F57FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F57F8u;
    // 0x1f57fc: 0x240400b0  addiu       $a0, $zero, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1F57F8u, 0x1F5800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5800u;
label_1f5800:
    // 0x1f5800: 0xae6202f8  sw          $v0, 0x2F8($s3)
    ctx->pc = 0x1f5800u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 760), GPR_U32(ctx, 2));
    // 0x1f5804: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1F5804u;
    SET_GPR_U32(ctx, 31, 0x1F580Cu);
    ctx->pc = 0x1F5808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5804u;
    // 0x1f5808: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1F5804u, 0x1F580Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F580Cu;
label_1f580c:
    // 0x1f580c: 0xae6202fc  sw          $v0, 0x2FC($s3)
    ctx->pc = 0x1f580cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 764), GPR_U32(ctx, 2));
    // 0x1f5810: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1F5810u;
    SET_GPR_U32(ctx, 31, 0x1F5818u);
    ctx->pc = 0x1F5814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5810u;
    // 0x1f5814: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1F5810u, 0x1F5818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5818u;
label_1f5818:
    // 0x1f5818: 0xae620300  sw          $v0, 0x300($s3)
    ctx->pc = 0x1f5818u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 768), GPR_U32(ctx, 2));
    // 0x1f581c: 0x8e63011c  lw          $v1, 0x11C($s3)
    ctx->pc = 0x1f581cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 284)));
    // 0x1f5820: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F5820u;
    {
        const bool branch_taken_0x1f5820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5820u;
        // 0x1f5824: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5820) {
            ctx->pc = 0x1F582Cu;
            goto label_1f582c;
        }
    }
    ctx->pc = 0x1F5828u;
label_1f5828:
    // 0x1f5828: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x1f5828u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_1f582c:
    // 0x1f582c: 0x0  nop
    ctx->pc = 0x1f582cu;
    // NOP
    // 0x1f5830: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1f5830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1f5834: 0x0  nop
    ctx->pc = 0x1f5834u;
    // NOP
    // 0x1f5838: 0x0  nop
    ctx->pc = 0x1f5838u;
    // NOP
    // 0x1f583c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F583Cu;
    {
        const bool branch_taken_0x1f583c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f583c) {
            ctx->pc = 0x1F5828u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5828;
        }
    }
    ctx->pc = 0x1F5844u;
    // 0x1f5844: 0x94650018  lhu         $a1, 0x18($v1)
    ctx->pc = 0x1f5844u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1f5848: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x1f5848u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1f584c: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x1F584Cu;
    {
        const bool branch_taken_0x1f584c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F584Cu;
        // 0x1f5850: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f584c) {
            ctx->pc = 0x1F58A0u;
            goto label_1f58a0;
        }
    }
    ctx->pc = 0x1F5854u;
    // 0x1f5854: 0x28a10009  slti        $at, $a1, 0x9
    ctx->pc = 0x1f5854u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1f5858: 0x1420000c  bnez        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1F5858u;
    {
        const bool branch_taken_0x1f5858 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F585Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5858u;
        // 0x1f585c: 0x24a4fff8  addiu       $a0, $a1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5858) {
            ctx->pc = 0x1F588Cu;
            goto label_1f588c;
        }
    }
    ctx->pc = 0x1F5860u;
label_1f5860:
    // 0x1f5860: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1f5860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x1f5864: 0x26100100  addiu       $s0, $s0, 0x100
    ctx->pc = 0x1f5864u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    // 0x1f5868: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x1f5868u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1f586c: 0x0  nop
    ctx->pc = 0x1f586cu;
    // NOP
    // 0x1f5870: 0x0  nop
    ctx->pc = 0x1f5870u;
    // NOP
    // 0x1f5874: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F5874u;
    {
        const bool branch_taken_0x1f5874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f5874) {
            ctx->pc = 0x1F5860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5860;
        }
    }
    ctx->pc = 0x1F587Cu;
    // 0x1f587c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1F587Cu;
    {
        const bool branch_taken_0x1f587c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f587c) {
            ctx->pc = 0x1F588Cu;
            goto label_1f588c;
        }
    }
    ctx->pc = 0x1F5884u;
label_1f5884:
    // 0x1f5884: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x1f5884u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1f5888: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1f5888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1f588c:
    // 0x1f588c: 0x0  nop
    ctx->pc = 0x1f588cu;
    // NOP
    // 0x1f5890: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x1f5890u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1f5894: 0x0  nop
    ctx->pc = 0x1f5894u;
    // NOP
    // 0x1f5898: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F5898u;
    {
        const bool branch_taken_0x1f5898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f5898) {
            ctx->pc = 0x1F5884u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5884;
        }
    }
    ctx->pc = 0x1F58A0u;
label_1f58a0:
    // 0x1f58a0: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1F58A0u;
    SET_GPR_U32(ctx, 31, 0x1F58A8u);
    ctx->pc = 0x1F58A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F58A0u;
    // 0x1f58a4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1F58A0u, 0x1F58A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F58A8u;
label_1f58a8:
    // 0x1f58a8: 0xae620214  sw          $v0, 0x214($s3)
    ctx->pc = 0x1f58a8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 532), GPR_U32(ctx, 2));
    // 0x1f58ac: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1f58acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f58b0: 0x8e6302f4  lw          $v1, 0x2F4($s3)
    ctx->pc = 0x1f58b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 756)));
    // 0x1f58b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f58b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f58b8: 0x8e6402f8  lw          $a0, 0x2F8($s3)
    ctx->pc = 0x1f58b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 760)));
    // 0x1f58bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f58bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f58c0: 0x8e7102fc  lw          $s1, 0x2FC($s3)
    ctx->pc = 0x1f58c0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 764)));
    // 0x1f58c4: 0x8e720300  lw          $s2, 0x300($s3)
    ctx->pc = 0x1f58c4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 768)));
    // 0x1f58c8: 0x0  nop
    ctx->pc = 0x1f58c8u;
    // NOP
label_1f58cc:
    // 0x1f58cc: 0x654021  addu        $t0, $v1, $a1
    ctx->pc = 0x1f58ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1f58d0: 0x863821  addu        $a3, $a0, $a2
    ctx->pc = 0x1f58d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1f58d4: 0xad000000  sw          $zero, 0x0($t0)
    ctx->pc = 0x1f58d4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
    // 0x1f58d8: 0x25290008  addiu       $t1, $t1, 0x8
    ctx->pc = 0x1f58d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
    // 0x1f58dc: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x1f58dcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x1f58e0: 0x2922000e  slti        $v0, $t1, 0xE
    ctx->pc = 0x1f58e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x1f58e4: 0xace00004  sw          $zero, 0x4($a3)
    ctx->pc = 0x1f58e4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
    // 0x1f58e8: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x1f58e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x1f58ec: 0xad000004  sw          $zero, 0x4($t0)
    ctx->pc = 0x1f58ecu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 0));
    // 0x1f58f0: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x1f58f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x1f58f4: 0xace00008  sw          $zero, 0x8($a3)
    ctx->pc = 0x1f58f4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 0));
    // 0x1f58f8: 0xace0000c  sw          $zero, 0xC($a3)
    ctx->pc = 0x1f58f8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 0));
    // 0x1f58fc: 0xad000008  sw          $zero, 0x8($t0)
    ctx->pc = 0x1f58fcu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 0));
    // 0x1f5900: 0xace00010  sw          $zero, 0x10($a3)
    ctx->pc = 0x1f5900u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 0));
    // 0x1f5904: 0xace00014  sw          $zero, 0x14($a3)
    ctx->pc = 0x1f5904u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 0));
    // 0x1f5908: 0xad00000c  sw          $zero, 0xC($t0)
    ctx->pc = 0x1f5908u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 0));
    // 0x1f590c: 0xace00018  sw          $zero, 0x18($a3)
    ctx->pc = 0x1f590cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 0));
    // 0x1f5910: 0xace0001c  sw          $zero, 0x1C($a3)
    ctx->pc = 0x1f5910u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 28), GPR_U32(ctx, 0));
    // 0x1f5914: 0xad000010  sw          $zero, 0x10($t0)
    ctx->pc = 0x1f5914u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 0));
    // 0x1f5918: 0xace00020  sw          $zero, 0x20($a3)
    ctx->pc = 0x1f5918u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 0));
    // 0x1f591c: 0xace00024  sw          $zero, 0x24($a3)
    ctx->pc = 0x1f591cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 36), GPR_U32(ctx, 0));
    // 0x1f5920: 0xad000014  sw          $zero, 0x14($t0)
    ctx->pc = 0x1f5920u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 20), GPR_U32(ctx, 0));
    // 0x1f5924: 0xace00028  sw          $zero, 0x28($a3)
    ctx->pc = 0x1f5924u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 40), GPR_U32(ctx, 0));
    // 0x1f5928: 0xace0002c  sw          $zero, 0x2C($a3)
    ctx->pc = 0x1f5928u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 44), GPR_U32(ctx, 0));
    // 0x1f592c: 0xad000018  sw          $zero, 0x18($t0)
    ctx->pc = 0x1f592cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 24), GPR_U32(ctx, 0));
    // 0x1f5930: 0xace00030  sw          $zero, 0x30($a3)
    ctx->pc = 0x1f5930u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 48), GPR_U32(ctx, 0));
    // 0x1f5934: 0xace00034  sw          $zero, 0x34($a3)
    ctx->pc = 0x1f5934u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 52), GPR_U32(ctx, 0));
    // 0x1f5938: 0xad00001c  sw          $zero, 0x1C($t0)
    ctx->pc = 0x1f5938u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 28), GPR_U32(ctx, 0));
    // 0x1f593c: 0xace00038  sw          $zero, 0x38($a3)
    ctx->pc = 0x1f593cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 56), GPR_U32(ctx, 0));
    // 0x1f5940: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1F5940u;
    {
        const bool branch_taken_0x1f5940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5940u;
        // 0x1f5944: 0xace0003c  sw          $zero, 0x3C($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5940) {
            ctx->pc = 0x1F58CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f58cc;
        }
    }
    ctx->pc = 0x1F5948u;
    // 0x1f5948: 0x29210016  slti        $at, $t1, 0x16
    ctx->pc = 0x1f5948u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x1f594c: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1F594Cu;
    {
        const bool branch_taken_0x1f594c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F594Cu;
        // 0x1f5950: 0x92880  sll         $a1, $t1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f594c) {
            ctx->pc = 0x1F5980u;
            goto label_1f5980;
        }
    }
    ctx->pc = 0x1F5954u;
    // 0x1f5954: 0x930c0  sll         $a2, $t1, 3
    ctx->pc = 0x1f5954u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
label_1f5958:
    // 0x1f5958: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x1f5958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1f595c: 0x863821  addu        $a3, $a0, $a2
    ctx->pc = 0x1f595cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1f5960: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1f5960u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1f5964: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1f5964u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1f5968: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x1f5968u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x1f596c: 0x29220016  slti        $v0, $t1, 0x16
    ctx->pc = 0x1f596cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x1f5970: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1f5970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1f5974: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x1f5974u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x1f5978: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1F5978u;
    {
        const bool branch_taken_0x1f5978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F597Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5978u;
        // 0x1f597c: 0xace00004  sw          $zero, 0x4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5978) {
            ctx->pc = 0x1F5958u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5958;
        }
    }
    ctx->pc = 0x1F5980u;
label_1f5980:
    // 0x1f5980: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1f5980u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5984: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1f5984u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f5988:
    // 0x1f5988: 0xc046112  jal         func_118448
    ctx->pc = 0x1F5988u;
    SET_GPR_U32(ctx, 31, 0x1F5990u);
    ctx->pc = 0x1F598Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5988u;
    // 0x1f598c: 0x2342021  addu        $a0, $s1, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1F5988u, 0x1F5990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5990u;
label_1f5990:
    // 0x1f5990: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1f5990u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1f5994: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x1f5994u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x1f5998: 0x2aa20003  slti        $v0, $s5, 0x3
    ctx->pc = 0x1f5998u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1f599c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F599Cu;
    {
        const bool branch_taken_0x1f599c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f599c) {
            ctx->pc = 0x1F5988u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5988;
        }
    }
    ctx->pc = 0x1F59A4u;
    // 0x1f59a4: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1F59A4u;
    SET_GPR_U32(ctx, 31, 0x1F59ACu);
    ctx->pc = 0x1F59A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F59A4u;
    // 0x1f59a8: 0x8e040050  lw          $a0, 0x50($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1F59A4u, 0x1F59ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F59ACu;
label_1f59ac:
    // 0x1f59ac: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1f59acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x1f59b0: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f59b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f59b4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1f59b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f59b8: 0x248459f0  addiu       $a0, $a0, 0x59F0
    ctx->pc = 0x1f59b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23024));
    // 0x1f59bc: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1F59BCu;
    SET_GPR_U32(ctx, 31, 0x1F59C4u);
    ctx->pc = 0x1F59C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F59BCu;
    // 0x1f59c0: 0xa66202e6  sh          $v0, 0x2E6($s3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 19), 742), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1F59BCu, 0x1F59C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F59C4u;
label_1f59c4:
    // 0x1f59c4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1f59c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f59c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f59c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f59cc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1f59ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f59d0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1f59d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f59d4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f59d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f59d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f59d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f59dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f59dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f59e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f59e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f59e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1F59E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F59E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F59E4u;
        // 0x1f59e8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F59E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F59ECu;
    // 0x1f59ec: 0x0  nop
    ctx->pc = 0x1f59ecu;
    // NOP
    ctx->pc = 0x1f59f0u;
}
