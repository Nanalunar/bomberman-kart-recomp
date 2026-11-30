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

// Function: sub_001EB8F0
// Address: 0x1eb8f0 - 0x1eba40
void sub_001EB8F0_0x1eb8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB8F0_0x1eb8f0");
#endif

    switch (ctx->pc) {
        case 0x1eb93cu: goto label_1eb93c;
        case 0x1eb944u: goto label_1eb944;
        case 0x1eb958u: goto label_1eb958;
        case 0x1eb968u: goto label_1eb968;
        case 0x1eb97cu: goto label_1eb97c;
        case 0x1eb9a8u: goto label_1eb9a8;
        case 0x1eb9d0u: goto label_1eb9d0;
        case 0x1eb9dcu: goto label_1eb9dc;
        case 0x1eb9f8u: goto label_1eb9f8;
        default: break;
    }

    ctx->pc = 0x1eb8f0u;

    // 0x1eb8f0: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x1eb8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x1eb8f4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1eb8f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1eb8f8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1eb8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1eb8fc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1eb8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1eb900: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1eb900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1eb904: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1eb904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1eb908: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1eb908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1eb90c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1eb90cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb910: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1eb910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1eb914: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1eb914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1eb918: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1eb918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1eb91c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1eb91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1eb920: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1eb920u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb924: 0x8ca20278  lw          $v0, 0x278($a1)
    ctx->pc = 0x1eb924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 632)));
    // 0x1eb928: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1eb928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1eb92c: 0x8cb00030  lw          $s0, 0x30($a1)
    ctx->pc = 0x1eb92cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1eb930: 0x8cbe0038  lw          $fp, 0x38($a1)
    ctx->pc = 0x1eb930u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 56)));
    // 0x1eb934: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1EB934u;
    SET_GPR_U32(ctx, 31, 0x1EB93Cu);
    ctx->pc = 0x1EB938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB934u;
    // 0x1eb938: 0x24570010  addiu       $s7, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1EB934u, 0x1EB93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB93Cu;
label_1eb93c:
    // 0x1eb93c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1eb93cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb940: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1eb940u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1eb944:
    // 0x1eb944: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x1eb944u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
    // 0x1eb948: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x1eb948u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1eb94c: 0x8ea50034  lw          $a1, 0x34($s5)
    ctx->pc = 0x1eb94cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 52)));
    // 0x1eb950: 0xc045ce6  jal         func_117398
    ctx->pc = 0x1EB950u;
    SET_GPR_U32(ctx, 31, 0x1EB958u);
    ctx->pc = 0x1EB954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB950u;
    // 0x1eb954: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117398u, 0x1EB950u, 0x1EB958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB958u;
label_1eb958:
    // 0x1eb958: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x1eb958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1eb95c: 0x2f42821  addu        $a1, $s7, $s4
    ctx->pc = 0x1eb95cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 20)));
    // 0x1eb960: 0xc046094  jal         func_118250
    ctx->pc = 0x1EB960u;
    SET_GPR_U32(ctx, 31, 0x1EB968u);
    ctx->pc = 0x1EB964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB960u;
    // 0x1eb964: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1EB960u, 0x1EB968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB968u;
label_1eb968:
    // 0x1eb968: 0x2a010002  slti        $at, $s0, 0x2
    ctx->pc = 0x1eb968u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1eb96c: 0x14200013  bnez        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x1EB96Cu;
    {
        const bool branch_taken_0x1eb96c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB96Cu;
        // 0x1eb970: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb96c) {
            ctx->pc = 0x1EB9BCu;
            goto label_1eb9bc;
        }
    }
    ctx->pc = 0x1EB974u;
    // 0x1eb974: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x1eb974u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1eb978: 0x24130040  addiu       $s3, $zero, 0x40
    ctx->pc = 0x1eb978u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1eb97c:
    // 0x1eb97c: 0x0  nop
    ctx->pc = 0x1eb97cu;
    // NOP
    // 0x1eb980: 0x3d21021  addu        $v0, $fp, $s2
    ctx->pc = 0x1eb980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 18)));
    // 0x1eb984: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x1eb984u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1eb988: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1eb988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1eb98c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EB98Cu;
    {
        const bool branch_taken_0x1eb98c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EB990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB98Cu;
        // 0x1eb990: 0x31180  sll         $v0, $v1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb98c) {
            ctx->pc = 0x1EB9A8u;
            goto label_1eb9a8;
        }
    }
    ctx->pc = 0x1EB994u;
    // 0x1eb994: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1eb994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1eb998: 0x732021  addu        $a0, $v1, $s3
    ctx->pc = 0x1eb998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1eb99c: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x1eb99cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1eb9a0: 0xc046094  jal         func_118250
    ctx->pc = 0x1EB9A0u;
    SET_GPR_U32(ctx, 31, 0x1EB9A8u);
    ctx->pc = 0x1EB9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB9A0u;
    // 0x1eb9a4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1EB9A0u, 0x1EB9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB9A8u;
label_1eb9a8:
    // 0x1eb9a8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1eb9a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1eb9ac: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x1eb9acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1eb9b0: 0x26520002  addiu       $s2, $s2, 0x2
    ctx->pc = 0x1eb9b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x1eb9b4: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1EB9B4u;
    {
        const bool branch_taken_0x1eb9b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB9B4u;
        // 0x1eb9b8: 0x26730040  addiu       $s3, $s3, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb9b4) {
            ctx->pc = 0x1EB97Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb97c;
        }
    }
    ctx->pc = 0x1EB9BCu;
label_1eb9bc:
    // 0x1eb9bc: 0x0  nop
    ctx->pc = 0x1eb9bcu;
    // NOP
    // 0x1eb9c0: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1eb9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1eb9c4: 0x101980  sll         $v1, $s0, 6
    ctx->pc = 0x1eb9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1eb9c8: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1EB9C8u;
    SET_GPR_U32(ctx, 31, 0x1EB9D0u);
    ctx->pc = 0x1EB9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB9C8u;
    // 0x1eb9cc: 0x438821  addu        $s1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1EB9C8u, 0x1EB9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB9D0u;
label_1eb9d0:
    // 0x1eb9d0: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1eb9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1eb9d4: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1EB9D4u;
    SET_GPR_U32(ctx, 31, 0x1EB9DCu);
    ctx->pc = 0x1EB9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB9D4u;
    // 0x1eb9d8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1EB9D4u, 0x1EB9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB9DCu;
label_1eb9dc:
    // 0x1eb9dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1eb9dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb9e0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1eb9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1eb9e4: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1eb9e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1eb9e8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1eb9e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb9ec: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1eb9ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb9f0: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1EB9F0u;
    SET_GPR_U32(ctx, 31, 0x1EB9F8u);
    ctx->pc = 0x1EB9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB9F0u;
    // 0x1eb9f4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1EB9F0u, 0x1EB9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB9F8u;
label_1eb9f8:
    // 0x1eb9f8: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1eb9f8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1eb9fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1eb9fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eba00: 0x1ac0ffd0  blez        $s6, . + 4 + (-0x30 << 2)
    ctx->pc = 0x1EBA00u;
    {
        const bool branch_taken_0x1eba00 = (GPR_S64(ctx, 22) <= 0);
        ctx->pc = 0x1EBA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBA00u;
        // 0x1eba04: 0x26940040  addiu       $s4, $s4, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eba00) {
            ctx->pc = 0x1EB944u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb944;
        }
    }
    ctx->pc = 0x1EBA08u;
    // 0x1eba08: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1eba08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1eba0c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1eba0cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1eba10: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1eba10u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1eba14: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1eba14u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1eba18: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1eba18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1eba1c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1eba1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1eba20: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1eba20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1eba24: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1eba24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eba28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1eba28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eba2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1eba2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eba30: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBA30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EBA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBA30u;
        // 0x1eba34: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBA30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBA38u;
    // 0x1eba38: 0x0  nop
    ctx->pc = 0x1eba38u;
    // NOP
    // 0x1eba3c: 0x0  nop
    ctx->pc = 0x1eba3cu;
    // NOP
    ctx->pc = 0x1eba40u;
}
