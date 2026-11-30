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

// Function: sub_001EB430
// Address: 0x1eb430 - 0x1eb7d0
void sub_001EB430_0x1eb430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB430_0x1eb430");
#endif

    switch (ctx->pc) {
        case 0x1eb484u: goto label_1eb484;
        case 0x1eb48cu: goto label_1eb48c;
        case 0x1eb4a0u: goto label_1eb4a0;
        case 0x1eb4b0u: goto label_1eb4b0;
        case 0x1eb4c4u: goto label_1eb4c4;
        case 0x1eb4f4u: goto label_1eb4f4;
        case 0x1eb520u: goto label_1eb520;
        case 0x1eb52cu: goto label_1eb52c;
        case 0x1eb5c0u: goto label_1eb5c0;
        case 0x1eb650u: goto label_1eb650;
        case 0x1eb6e0u: goto label_1eb6e0;
        case 0x1eb770u: goto label_1eb770;
        case 0x1eb78cu: goto label_1eb78c;
        default: break;
    }

    ctx->pc = 0x1eb430u;

    // 0x1eb430: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x1eb430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x1eb434: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1eb434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1eb438: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1eb438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1eb43c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1eb43cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1eb440: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1eb440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1eb444: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1eb444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1eb448: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1eb448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1eb44c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1eb44cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb450: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1eb450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1eb454: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1eb454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1eb458: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1eb458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1eb45c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1eb45cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb460: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1eb460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1eb464: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1eb464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1eb468: 0x8cb00030  lw          $s0, 0x30($a1)
    ctx->pc = 0x1eb468u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1eb46c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1eb46cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb470: 0x8ca20038  lw          $v0, 0x38($a1)
    ctx->pc = 0x1eb470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 56)));
    // 0x1eb474: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1eb474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x1eb478: 0x8ca20278  lw          $v0, 0x278($a1)
    ctx->pc = 0x1eb478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 632)));
    // 0x1eb47c: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1EB47Cu;
    SET_GPR_U32(ctx, 31, 0x1EB484u);
    ctx->pc = 0x1EB480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB47Cu;
    // 0x1eb480: 0x245e0010  addiu       $fp, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1EB47Cu, 0x1EB484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB484u;
label_1eb484:
    // 0x1eb484: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1eb484u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb488: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1eb488u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1eb48c:
    // 0x1eb48c: 0xaeb20000  sw          $s2, 0x0($s5)
    ctx->pc = 0x1eb48cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 18));
    // 0x1eb490: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x1eb490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1eb494: 0x8ea50034  lw          $a1, 0x34($s5)
    ctx->pc = 0x1eb494u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 52)));
    // 0x1eb498: 0xc045ce6  jal         func_117398
    ctx->pc = 0x1EB498u;
    SET_GPR_U32(ctx, 31, 0x1EB4A0u);
    ctx->pc = 0x1EB49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB498u;
    // 0x1eb49c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117398u, 0x1EB498u, 0x1EB4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB4A0u;
label_1eb4a0:
    // 0x1eb4a0: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x1eb4a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1eb4a4: 0x3d62821  addu        $a1, $fp, $s6
    ctx->pc = 0x1eb4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 22)));
    // 0x1eb4a8: 0xc046094  jal         func_118250
    ctx->pc = 0x1EB4A8u;
    SET_GPR_U32(ctx, 31, 0x1EB4B0u);
    ctx->pc = 0x1EB4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB4A8u;
    // 0x1eb4ac: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1EB4A8u, 0x1EB4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB4B0u;
label_1eb4b0:
    // 0x1eb4b0: 0x2a010002  slti        $at, $s0, 0x2
    ctx->pc = 0x1eb4b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1eb4b4: 0x14200015  bnez        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x1EB4B4u;
    {
        const bool branch_taken_0x1eb4b4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB4B4u;
        // 0x1eb4b8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb4b4) {
            ctx->pc = 0x1EB50Cu;
            goto label_1eb50c;
        }
    }
    ctx->pc = 0x1EB4BCu;
    // 0x1eb4bc: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x1eb4bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1eb4c0: 0x24140040  addiu       $s4, $zero, 0x40
    ctx->pc = 0x1eb4c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1eb4c4:
    // 0x1eb4c4: 0x0  nop
    ctx->pc = 0x1eb4c4u;
    // NOP
    // 0x1eb4c8: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x1eb4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1eb4cc: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1eb4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1eb4d0: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x1eb4d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1eb4d4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1eb4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1eb4d8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EB4D8u;
    {
        const bool branch_taken_0x1eb4d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EB4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB4D8u;
        // 0x1eb4dc: 0x31180  sll         $v0, $v1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb4d8) {
            ctx->pc = 0x1EB4F4u;
            goto label_1eb4f4;
        }
    }
    ctx->pc = 0x1EB4E0u;
    // 0x1eb4e0: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1eb4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1eb4e4: 0x742021  addu        $a0, $v1, $s4
    ctx->pc = 0x1eb4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1eb4e8: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x1eb4e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1eb4ec: 0xc046094  jal         func_118250
    ctx->pc = 0x1EB4ECu;
    SET_GPR_U32(ctx, 31, 0x1EB4F4u);
    ctx->pc = 0x1EB4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB4ECu;
    // 0x1eb4f0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1EB4ECu, 0x1EB4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB4F4u;
label_1eb4f4:
    // 0x1eb4f4: 0x0  nop
    ctx->pc = 0x1eb4f4u;
    // NOP
    // 0x1eb4f8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1eb4f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1eb4fc: 0x250102a  slt         $v0, $s2, $s0
    ctx->pc = 0x1eb4fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1eb500: 0x26730002  addiu       $s3, $s3, 0x2
    ctx->pc = 0x1eb500u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x1eb504: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1EB504u;
    {
        const bool branch_taken_0x1eb504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB504u;
        // 0x1eb508: 0x26940040  addiu       $s4, $s4, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb504) {
            ctx->pc = 0x1EB4C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb4c4;
        }
    }
    ctx->pc = 0x1EB50Cu;
label_1eb50c:
    // 0x1eb50c: 0x0  nop
    ctx->pc = 0x1eb50cu;
    // NOP
    // 0x1eb510: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1eb510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1eb514: 0x101980  sll         $v1, $s0, 6
    ctx->pc = 0x1eb514u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1eb518: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1EB518u;
    SET_GPR_U32(ctx, 31, 0x1EB520u);
    ctx->pc = 0x1EB51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB518u;
    // 0x1eb51c: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1EB518u, 0x1EB520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB520u;
label_1eb520:
    // 0x1eb520: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1eb520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1eb524: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1EB524u;
    SET_GPR_U32(ctx, 31, 0x1EB52Cu);
    ctx->pc = 0x1EB528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB524u;
    // 0x1eb528: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1EB524u, 0x1EB52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB52Cu;
label_1eb52c:
    // 0x1eb52c: 0x8ea3011c  lw          $v1, 0x11C($s5)
    ctx->pc = 0x1eb52cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 284)));
    // 0x1eb530: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1eb530u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb534: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1eb534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1eb538: 0x94630018  lhu         $v1, 0x18($v1)
    ctx->pc = 0x1eb538u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1eb53c: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x1eb53cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x1eb540: 0x1462001f  bne         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1EB540u;
    {
        const bool branch_taken_0x1eb540 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EB544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB540u;
        // 0x1eb544: 0x3c034220  lui         $v1, 0x4220 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16928 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb540) {
            ctx->pc = 0x1EB5C0u;
            goto label_1eb5c0;
        }
    }
    ctx->pc = 0x1EB548u;
    // 0x1eb548: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1eb548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1eb54c: 0xafa30170  sw          $v1, 0x170($sp)
    ctx->pc = 0x1eb54cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 3));
    // 0x1eb550: 0x27a90174  addiu       $t1, $sp, 0x174
    ctx->pc = 0x1eb550u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    // 0x1eb554: 0xad220000  sw          $v0, 0x0($t1)
    ctx->pc = 0x1eb554u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
    // 0x1eb558: 0x27aa0178  addiu       $t2, $sp, 0x178
    ctx->pc = 0x1eb558u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 376));
    // 0x1eb55c: 0xad430000  sw          $v1, 0x0($t2)
    ctx->pc = 0x1eb55cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 3));
    // 0x1eb560: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1eb560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1eb564: 0x27a3017c  addiu       $v1, $sp, 0x17C
    ctx->pc = 0x1eb564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 380));
    // 0x1eb568: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1eb568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb56c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1eb56cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1eb570: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1eb570u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1eb574: 0xc7a00170  lwc1        $f0, 0x170($sp)
    ctx->pc = 0x1eb574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb578: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1eb578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eb57c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1eb57cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb580: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1eb580u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1eb584: 0x27a80170  addiu       $t0, $sp, 0x170
    ctx->pc = 0x1eb584u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1eb588: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1eb588u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1eb58c: 0xe7a00170  swc1        $f0, 0x170($sp)
    ctx->pc = 0x1eb58cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
    // 0x1eb590: 0xc5200000  lwc1        $f0, 0x0($t1)
    ctx->pc = 0x1eb590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb594: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1eb594u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1eb598: 0xe5200000  swc1        $f0, 0x0($t1)
    ctx->pc = 0x1eb598u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x1eb59c: 0xc5400000  lwc1        $f0, 0x0($t2)
    ctx->pc = 0x1eb59cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb5a0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1eb5a0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1eb5a4: 0xe5400000  swc1        $f0, 0x0($t2)
    ctx->pc = 0x1eb5a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x1eb5a8: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1eb5a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb5ac: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1eb5acu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1eb5b0: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1eb5b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1eb5b4: 0xaea00270  sw          $zero, 0x270($s5)
    ctx->pc = 0x1eb5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 624), GPR_U32(ctx, 0));
    // 0x1eb5b8: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1EB5B8u;
    SET_GPR_U32(ctx, 31, 0x1EB5C0u);
    ctx->pc = 0x1EB5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB5B8u;
    // 0x1eb5bc: 0xaea00274  sw          $zero, 0x274($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 628), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1EB5B8u, 0x1EB5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB5C0u;
label_1eb5c0:
    // 0x1eb5c0: 0x8ea2011c  lw          $v0, 0x11C($s5)
    ctx->pc = 0x1eb5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 284)));
    // 0x1eb5c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1eb5c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eb5c8: 0x94420018  lhu         $v0, 0x18($v0)
    ctx->pc = 0x1eb5c8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1eb5cc: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x1eb5ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x1eb5d0: 0x1445001f  bne         $v0, $a1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1EB5D0u;
    {
        const bool branch_taken_0x1eb5d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1EB5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB5D0u;
        // 0x1eb5d4: 0x3c0341c8  lui         $v1, 0x41C8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16840 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb5d0) {
            ctx->pc = 0x1EB650u;
            goto label_1eb650;
        }
    }
    ctx->pc = 0x1EB5D8u;
    // 0x1eb5d8: 0x3c0241e0  lui         $v0, 0x41E0
    ctx->pc = 0x1eb5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16864 << 16));
    // 0x1eb5dc: 0xafa30170  sw          $v1, 0x170($sp)
    ctx->pc = 0x1eb5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 3));
    // 0x1eb5e0: 0x27a90174  addiu       $t1, $sp, 0x174
    ctx->pc = 0x1eb5e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    // 0x1eb5e4: 0xad220000  sw          $v0, 0x0($t1)
    ctx->pc = 0x1eb5e4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
    // 0x1eb5e8: 0x3c0342c8  lui         $v1, 0x42C8
    ctx->pc = 0x1eb5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
    // 0x1eb5ec: 0x27aa0178  addiu       $t2, $sp, 0x178
    ctx->pc = 0x1eb5ecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 376));
    // 0x1eb5f0: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1eb5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1eb5f4: 0xad430000  sw          $v1, 0x0($t2)
    ctx->pc = 0x1eb5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 3));
    // 0x1eb5f8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1eb5f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1eb5fc: 0x27a3017c  addiu       $v1, $sp, 0x17C
    ctx->pc = 0x1eb5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 380));
    // 0x1eb600: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1eb600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb604: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1eb604u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1eb608: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1eb608u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb60c: 0xc7a00170  lwc1        $f0, 0x170($sp)
    ctx->pc = 0x1eb60cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb610: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1eb610u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1eb614: 0x27a80170  addiu       $t0, $sp, 0x170
    ctx->pc = 0x1eb614u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1eb618: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1eb618u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1eb61c: 0xe7a00170  swc1        $f0, 0x170($sp)
    ctx->pc = 0x1eb61cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
    // 0x1eb620: 0xc5200000  lwc1        $f0, 0x0($t1)
    ctx->pc = 0x1eb620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb624: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1eb624u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1eb628: 0xe5200000  swc1        $f0, 0x0($t1)
    ctx->pc = 0x1eb628u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x1eb62c: 0xc5400000  lwc1        $f0, 0x0($t2)
    ctx->pc = 0x1eb62cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb630: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1eb630u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1eb634: 0xe5400000  swc1        $f0, 0x0($t2)
    ctx->pc = 0x1eb634u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x1eb638: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1eb638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb63c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1eb63cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1eb640: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1eb640u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1eb644: 0xaea00270  sw          $zero, 0x270($s5)
    ctx->pc = 0x1eb644u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 624), GPR_U32(ctx, 0));
    // 0x1eb648: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1EB648u;
    SET_GPR_U32(ctx, 31, 0x1EB650u);
    ctx->pc = 0x1EB64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB648u;
    // 0x1eb64c: 0xaea00274  sw          $zero, 0x274($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 628), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1EB648u, 0x1EB650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB650u;
label_1eb650:
    // 0x1eb650: 0x8ea3011c  lw          $v1, 0x11C($s5)
    ctx->pc = 0x1eb650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 284)));
    // 0x1eb654: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1eb654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1eb658: 0x94630018  lhu         $v1, 0x18($v1)
    ctx->pc = 0x1eb658u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1eb65c: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x1eb65cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x1eb660: 0x1462001f  bne         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1EB660u;
    {
        const bool branch_taken_0x1eb660 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EB664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB660u;
        // 0x1eb664: 0x3c0342c8  lui         $v1, 0x42C8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb660) {
            ctx->pc = 0x1EB6E0u;
            goto label_1eb6e0;
        }
    }
    ctx->pc = 0x1EB668u;
    // 0x1eb668: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x1eb668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x1eb66c: 0xafa30170  sw          $v1, 0x170($sp)
    ctx->pc = 0x1eb66cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 3));
    // 0x1eb670: 0x27a90178  addiu       $t1, $sp, 0x178
    ctx->pc = 0x1eb670u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 376));
    // 0x1eb674: 0x27a30174  addiu       $v1, $sp, 0x174
    ctx->pc = 0x1eb674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    // 0x1eb678: 0x27aa017c  addiu       $t2, $sp, 0x17C
    ctx->pc = 0x1eb678u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 380));
    // 0x1eb67c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1eb67cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1eb680: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1eb680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb684: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1eb684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1eb688: 0xad200000  sw          $zero, 0x0($t1)
    ctx->pc = 0x1eb688u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 0));
    // 0x1eb68c: 0xad420000  sw          $v0, 0x0($t2)
    ctx->pc = 0x1eb68cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 2));
    // 0x1eb690: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1eb690u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1eb694: 0xc7a00170  lwc1        $f0, 0x170($sp)
    ctx->pc = 0x1eb694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb698: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1eb698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eb69c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1eb69cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb6a0: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1eb6a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1eb6a4: 0x27a80170  addiu       $t0, $sp, 0x170
    ctx->pc = 0x1eb6a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1eb6a8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1eb6a8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1eb6ac: 0xe7a00170  swc1        $f0, 0x170($sp)
    ctx->pc = 0x1eb6acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
    // 0x1eb6b0: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1eb6b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb6b4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1eb6b4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1eb6b8: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1eb6b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1eb6bc: 0xc5200000  lwc1        $f0, 0x0($t1)
    ctx->pc = 0x1eb6bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb6c0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1eb6c0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1eb6c4: 0xe5200000  swc1        $f0, 0x0($t1)
    ctx->pc = 0x1eb6c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x1eb6c8: 0xc5400000  lwc1        $f0, 0x0($t2)
    ctx->pc = 0x1eb6c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb6cc: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1eb6ccu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1eb6d0: 0xe5400000  swc1        $f0, 0x0($t2)
    ctx->pc = 0x1eb6d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x1eb6d4: 0xaea00270  sw          $zero, 0x270($s5)
    ctx->pc = 0x1eb6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 624), GPR_U32(ctx, 0));
    // 0x1eb6d8: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1EB6D8u;
    SET_GPR_U32(ctx, 31, 0x1EB6E0u);
    ctx->pc = 0x1EB6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB6D8u;
    // 0x1eb6dc: 0xaea00274  sw          $zero, 0x274($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 628), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1EB6D8u, 0x1EB6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB6E0u;
label_1eb6e0:
    // 0x1eb6e0: 0x8ea2011c  lw          $v0, 0x11C($s5)
    ctx->pc = 0x1eb6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 284)));
    // 0x1eb6e4: 0x94420018  lhu         $v0, 0x18($v0)
    ctx->pc = 0x1eb6e4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1eb6e8: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x1eb6e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x1eb6ec: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1EB6ECu;
    {
        const bool branch_taken_0x1eb6ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB6ECu;
        // 0x1eb6f0: 0x3c0342c8  lui         $v1, 0x42C8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb6ec) {
            ctx->pc = 0x1EB770u;
            goto label_1eb770;
        }
    }
    ctx->pc = 0x1EB6F4u;
    // 0x1eb6f4: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1eb6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x1eb6f8: 0xafa30170  sw          $v1, 0x170($sp)
    ctx->pc = 0x1eb6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 3));
    // 0x1eb6fc: 0x27a90174  addiu       $t1, $sp, 0x174
    ctx->pc = 0x1eb6fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    // 0x1eb700: 0xad220000  sw          $v0, 0x0($t1)
    ctx->pc = 0x1eb700u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
    // 0x1eb704: 0x3c034170  lui         $v1, 0x4170
    ctx->pc = 0x1eb704u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16752 << 16));
    // 0x1eb708: 0x27aa0178  addiu       $t2, $sp, 0x178
    ctx->pc = 0x1eb708u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 376));
    // 0x1eb70c: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1eb70cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1eb710: 0xad430000  sw          $v1, 0x0($t2)
    ctx->pc = 0x1eb710u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 3));
    // 0x1eb714: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1eb714u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1eb718: 0x27a3017c  addiu       $v1, $sp, 0x17C
    ctx->pc = 0x1eb718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 380));
    // 0x1eb71c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1eb71cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb720: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1eb720u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1eb724: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1eb724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eb728: 0xc7a00170  lwc1        $f0, 0x170($sp)
    ctx->pc = 0x1eb728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb72c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1eb72cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb730: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1eb730u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1eb734: 0x27a80170  addiu       $t0, $sp, 0x170
    ctx->pc = 0x1eb734u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1eb738: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1eb738u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1eb73c: 0xe7a00170  swc1        $f0, 0x170($sp)
    ctx->pc = 0x1eb73cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
    // 0x1eb740: 0xc5200000  lwc1        $f0, 0x0($t1)
    ctx->pc = 0x1eb740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb744: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1eb744u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1eb748: 0xe5200000  swc1        $f0, 0x0($t1)
    ctx->pc = 0x1eb748u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x1eb74c: 0xc5400000  lwc1        $f0, 0x0($t2)
    ctx->pc = 0x1eb74cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb750: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1eb750u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1eb754: 0xe5400000  swc1        $f0, 0x0($t2)
    ctx->pc = 0x1eb754u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x1eb758: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1eb758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb75c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1eb75cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1eb760: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1eb760u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1eb764: 0xaea00270  sw          $zero, 0x270($s5)
    ctx->pc = 0x1eb764u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 624), GPR_U32(ctx, 0));
    // 0x1eb768: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1EB768u;
    SET_GPR_U32(ctx, 31, 0x1EB770u);
    ctx->pc = 0x1EB76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB768u;
    // 0x1eb76c: 0xaea00274  sw          $zero, 0x274($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 628), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1EB768u, 0x1EB770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB770u;
label_1eb770:
    // 0x1eb770: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1eb770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb774: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1eb774u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb778: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1eb778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1eb77c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1eb77cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1eb780: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1eb780u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb784: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1EB784u;
    SET_GPR_U32(ctx, 31, 0x1EB78Cu);
    ctx->pc = 0x1EB788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB784u;
    // 0x1eb788: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1EB784u, 0x1EB78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB78Cu;
label_1eb78c:
    // 0x1eb78c: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x1eb78cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x1eb790: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1eb790u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb794: 0x26d60040  addiu       $s6, $s6, 0x40
    ctx->pc = 0x1eb794u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 64));
    // 0x1eb798: 0x1ae0ff3c  blez        $s7, . + 4 + (-0xC4 << 2)
    ctx->pc = 0x1EB798u;
    {
        const bool branch_taken_0x1eb798 = (GPR_S64(ctx, 23) <= 0);
        ctx->pc = 0x1EB79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB798u;
        // 0x1eb79c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb798) {
            ctx->pc = 0x1EB48Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb48c;
        }
    }
    ctx->pc = 0x1EB7A0u;
    // 0x1eb7a0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1eb7a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1eb7a4: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1eb7a4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1eb7a8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1eb7a8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1eb7ac: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1eb7acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1eb7b0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1eb7b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1eb7b4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1eb7b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1eb7b8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1eb7b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1eb7bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1eb7bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eb7c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1eb7c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eb7c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1eb7c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eb7c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EB7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB7C8u;
        // 0x1eb7cc: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB7C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB7D0u;
}
