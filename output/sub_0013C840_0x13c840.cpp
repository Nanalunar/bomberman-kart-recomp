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

// Function: sub_0013C840
// Address: 0x13c840 - 0x13ccc0
void sub_0013C840_0x13c840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013C840_0x13c840");
#endif

    switch (ctx->pc) {
        case 0x13c87cu: goto label_13c87c;
        case 0x13c888u: goto label_13c888;
        case 0x13c890u: goto label_13c890;
        case 0x13c8acu: goto label_13c8ac;
        case 0x13c924u: goto label_13c924;
        case 0x13c92cu: goto label_13c92c;
        case 0x13c940u: goto label_13c940;
        case 0x13c950u: goto label_13c950;
        case 0x13c958u: goto label_13c958;
        case 0x13c974u: goto label_13c974;
        case 0x13c9d0u: goto label_13c9d0;
        case 0x13c9d8u: goto label_13c9d8;
        case 0x13c9fcu: goto label_13c9fc;
        case 0x13ca04u: goto label_13ca04;
        case 0x13ca88u: goto label_13ca88;
        case 0x13ca90u: goto label_13ca90;
        case 0x13ca98u: goto label_13ca98;
        case 0x13caf4u: goto label_13caf4;
        case 0x13cafcu: goto label_13cafc;
        case 0x13cb04u: goto label_13cb04;
        case 0x13cb0cu: goto label_13cb0c;
        case 0x13cb90u: goto label_13cb90;
        case 0x13cb98u: goto label_13cb98;
        case 0x13cba0u: goto label_13cba0;
        case 0x13cbfcu: goto label_13cbfc;
        case 0x13cc04u: goto label_13cc04;
        case 0x13cc0cu: goto label_13cc0c;
        case 0x13cc14u: goto label_13cc14;
        case 0x13cc8cu: goto label_13cc8c;
        case 0x13cc94u: goto label_13cc94;
        default: break;
    }

    ctx->pc = 0x13c840u;

    // 0x13c840: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x13c840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x13c844: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x13c844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x13c848: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x13c848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x13c84c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x13c84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x13c850: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x13c850u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c854: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x13c854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x13c858: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x13c858u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c85c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x13c85cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x13c860: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x13c860u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c864: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x13c864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x13c868: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13c868u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c86c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x13c86cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c870: 0x26240728  addiu       $a0, $s1, 0x728
    ctx->pc = 0x13c870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1832));
    // 0x13c874: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x13C874u;
    SET_GPR_U32(ctx, 31, 0x13C87Cu);
    ctx->pc = 0x13C878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C874u;
    // 0x13c878: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x13C874u, 0x13C87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C87Cu;
label_13c87c:
    // 0x13c87c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x13c87cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c880: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x13C880u;
    SET_GPR_U32(ctx, 31, 0x13C888u);
    ctx->pc = 0x13C884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C880u;
    // 0x13c884: 0x26240728  addiu       $a0, $s1, 0x728 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x13C880u, 0x13C888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C888u;
label_13c888:
    // 0x13c888: 0xc050acc  jal         func_142B30
    ctx->pc = 0x13C888u;
    SET_GPR_U32(ctx, 31, 0x13C890u);
    ctx->pc = 0x13C88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C888u;
    // 0x13c88c: 0x26240728  addiu       $a0, $s1, 0x728 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x13C888u, 0x13C890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C890u;
label_13c890:
    // 0x13c890: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x13c890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x13c894: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x13c894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x13c898: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x13c898u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x13c89c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13c89cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13c8a0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x13c8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13c8a4: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x13c8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x13c8a8: 0x246600f8  addiu       $a2, $v1, 0xF8
    ctx->pc = 0x13c8a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 248));
label_13c8ac:
    // 0x13c8ac: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x13c8acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13c8b0: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x13c8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x13c8b4: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x13c8b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x13c8b8: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x13c8b8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x13c8bc: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x13c8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x13c8c0: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x13c8c0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x13c8c4: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x13C8C4u;
    {
        const bool branch_taken_0x13c8c4 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x13C8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C8C4u;
        // 0x13c8c8: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c8c4) {
            ctx->pc = 0x13C8ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c8ac;
        }
    }
    ctx->pc = 0x13C8CCu;
    // 0x13c8cc: 0x8e26002c  lw          $a2, 0x2C($s1)
    ctx->pc = 0x13c8ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x13c8d0: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x13c8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x13c8d4: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x13c8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x13c8d8: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x13c8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x13c8dc: 0x29a00  sll         $s3, $v0, 8
    ctx->pc = 0x13c8dcu;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13c8e0: 0x26240728  addiu       $a0, $s1, 0x728
    ctx->pc = 0x13c8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1832));
    // 0x13c8e4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x13c8e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13c8e8: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x13c8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x13c8ec: 0x533021  addu        $a2, $v0, $s3
    ctx->pc = 0x13c8ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x13c8f0: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x13c8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x13c8f4: 0x6343c  dsll32      $a2, $a2, 16
    ctx->pc = 0x13c8f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 16));
    // 0x13c8f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13c8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13c8fc: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x13c8fcu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x13c900: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x13c900u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x13c904: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x13c904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x13c908: 0x846200fc  lh          $v0, 0xFC($v1)
    ctx->pc = 0x13c908u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 252)));
    // 0x13c90c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x13c90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x13c910: 0xa46200fc  sh          $v0, 0xFC($v1)
    ctx->pc = 0x13c910u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 252), (uint16_t)GPR_U32(ctx, 2));
    // 0x13c914: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x13c914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x13c918: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x13c918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x13c91c: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x13C91Cu;
    SET_GPR_U32(ctx, 31, 0x13C924u);
    ctx->pc = 0x13C920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C91Cu;
    // 0x13c920: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x13C91Cu, 0x13C924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C924u;
label_13c924:
    // 0x13c924: 0xc046fcc  jal         func_11BF30
    ctx->pc = 0x13C924u;
    SET_GPR_U32(ctx, 31, 0x13C92Cu);
    ctx->pc = 0x11BF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BF30u, 0x13C924u, 0x13C92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C92Cu;
label_13c92c:
    // 0x13c92c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13c92cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c930: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x13c930u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x13c934: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x13c934u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13c938: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x13C938u;
    SET_GPR_U32(ctx, 31, 0x13C940u);
    ctx->pc = 0x13C93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C938u;
    // 0x13c93c: 0x2900a  movz        $s2, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x13C938u, 0x13C940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C940u;
label_13c940:
    // 0x13c940: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x13c940u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x13c944: 0x26240728  addiu       $a0, $s1, 0x728
    ctx->pc = 0x13c944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1832));
    // 0x13c948: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x13C948u;
    SET_GPR_U32(ctx, 31, 0x13C950u);
    ctx->pc = 0x13C94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C948u;
    // 0x13c94c: 0x522821  addu        $a1, $v0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x13C948u, 0x13C950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C950u;
label_13c950:
    // 0x13c950: 0xc050acc  jal         func_142B30
    ctx->pc = 0x13C950u;
    SET_GPR_U32(ctx, 31, 0x13C958u);
    ctx->pc = 0x13C954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C950u;
    // 0x13c954: 0x26240728  addiu       $a0, $s1, 0x728 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x13C950u, 0x13C958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C958u;
label_13c958:
    // 0x13c958: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x13c958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x13c95c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x13c95cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x13c960: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x13c960u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x13c964: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13c964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13c968: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x13c968u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13c96c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x13c96cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x13c970: 0x246600f8  addiu       $a2, $v1, 0xF8
    ctx->pc = 0x13c970u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 248));
label_13c974:
    // 0x13c974: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x13c974u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13c978: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x13c978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x13c97c: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x13c97cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x13c980: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x13c980u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x13c984: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x13c984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x13c988: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x13c988u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x13c98c: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x13C98Cu;
    {
        const bool branch_taken_0x13c98c = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x13C990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C98Cu;
        // 0x13c990: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c98c) {
            ctx->pc = 0x13C974u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c974;
        }
    }
    ctx->pc = 0x13C994u;
    // 0x13c994: 0x8622002c  lh          $v0, 0x2C($s1)
    ctx->pc = 0x13c994u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x13c998: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x13c998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x13c99c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x13c99cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x13c9a0: 0x532021  addu        $a0, $v0, $s3
    ctx->pc = 0x13c9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x13c9a4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x13c9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x13c9a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13c9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13c9ac: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x13c9acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x13c9b0: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x13c9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x13c9b4: 0x846200fc  lh          $v0, 0xFC($v1)
    ctx->pc = 0x13c9b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 252)));
    // 0x13c9b8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x13c9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x13c9bc: 0xa46200fc  sh          $v0, 0xFC($v1)
    ctx->pc = 0x13c9bcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 252), (uint16_t)GPR_U32(ctx, 2));
    // 0x13c9c0: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x13c9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x13c9c4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x13c9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x13c9c8: 0xc051a98  jal         func_146A60
    ctx->pc = 0x13C9C8u;
    SET_GPR_U32(ctx, 31, 0x13C9D0u);
    ctx->pc = 0x13C9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C9C8u;
    // 0x13c9cc: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x13C9C8u, 0x13C9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C9D0u;
label_13c9d0:
    // 0x13c9d0: 0xc051af4  jal         func_146BD0
    ctx->pc = 0x13C9D0u;
    SET_GPR_U32(ctx, 31, 0x13C9D8u);
    ctx->pc = 0x13C9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C9D0u;
    // 0x13c9d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146BD0u, 0x13C9D0u, 0x13C9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C9D8u;
label_13c9d8:
    // 0x13c9d8: 0x1040008c  beqz        $v0, . + 4 + (0x8C << 2)
    ctx->pc = 0x13C9D8u;
    {
        const bool branch_taken_0x13c9d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13C9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C9D8u;
        // 0x13c9dc: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c9d8) {
            ctx->pc = 0x13CC0Cu;
            goto label_13cc0c;
        }
    }
    ctx->pc = 0x13C9E0u;
    // 0x13c9e0: 0x10430048  beq         $v0, $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x13C9E0u;
    {
        const bool branch_taken_0x13c9e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x13c9e0) {
            ctx->pc = 0x13CB04u;
            goto label_13cb04;
        }
    }
    ctx->pc = 0x13C9E8u;
    // 0x13c9e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13c9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13c9ec: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x13C9ECu;
    {
        const bool branch_taken_0x13c9ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x13c9ec) {
            ctx->pc = 0x13C9FCu;
            goto label_13c9fc;
        }
    }
    ctx->pc = 0x13C9F4u;
    // 0x13c9f4: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x13C9F4u;
    {
        const bool branch_taken_0x13c9f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13C9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C9F4u;
        // 0x13c9f8: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c9f4) {
            ctx->pc = 0x13CC98u;
            goto label_13cc98;
        }
    }
    ctx->pc = 0x13C9FCu;
label_13c9fc:
    // 0x13c9fc: 0xc0492f0  jal         func_124BC0
    ctx->pc = 0x13C9FCu;
    SET_GPR_U32(ctx, 31, 0x13CA04u);
    ctx->pc = 0x124BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124BC0u, 0x13C9FCu, 0x13CA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CA04u;
label_13ca04:
    // 0x13ca04: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x13ca04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x13ca08: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x13ca08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13ca0c: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x13ca0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13ca10: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x13ca10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x13ca14: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x13ca14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13ca18: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x13ca18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x13ca1c: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x13ca1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x13ca20: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x13ca20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13ca24: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x13ca24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x13ca28: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x13ca28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x13ca2c: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x13ca2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x13ca30: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x13ca30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x13ca34: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x13ca34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13ca38: 0xffa80020  sd          $t0, 0x20($sp)
    ctx->pc = 0x13ca38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 8));
    // 0x13ca3c: 0xffa50028  sd          $a1, 0x28($sp)
    ctx->pc = 0x13ca3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 5));
    // 0x13ca40: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x13ca40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x13ca44: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13ca44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13ca48: 0xffa40030  sd          $a0, 0x30($sp)
    ctx->pc = 0x13ca48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 4));
    // 0x13ca4c: 0x222a021  addu        $s4, $s1, $v0
    ctx->pc = 0x13ca4cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x13ca50: 0x39900  sll         $s3, $v1, 4
    ctx->pc = 0x13ca50u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x13ca54: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x13ca54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x13ca58: 0xc4cc0000  lwc1        $f12, 0x0($a2)
    ctx->pc = 0x13ca58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13ca5c: 0x26920878  addiu       $s2, $s4, 0x878
    ctx->pc = 0x13ca5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 2168));
    // 0x13ca60: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x13ca60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x13ca64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13ca64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ca68: 0x26270728  addiu       $a3, $s1, 0x728
    ctx->pc = 0x13ca68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 1832));
    // 0x13ca6c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x13ca6cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ca70: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x13ca70u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ca74: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x13ca74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x13ca78: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x13ca78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13ca7c: 0x25c3c  dsll32      $t3, $v0, 16
    ctx->pc = 0x13ca7cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) << (32 + 16));
    // 0x13ca80: 0xc05bf20  jal         func_16FC80
    ctx->pc = 0x13CA80u;
    SET_GPR_U32(ctx, 31, 0x13CA88u);
    ctx->pc = 0x13CA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CA80u;
    // 0x13ca84: 0xb5c3f  dsra32      $t3, $t3, 16 (Delay Slot)
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC80u, 0x13CA80u, 0x13CA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CA88u;
label_13ca88:
    // 0x13ca88: 0xc05bf04  jal         func_16FC10
    ctx->pc = 0x13CA88u;
    SET_GPR_U32(ctx, 31, 0x13CA90u);
    ctx->pc = 0x13CA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CA88u;
    // 0x13ca8c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC10u, 0x13CA88u, 0x13CA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CA90u;
label_13ca90:
    // 0x13ca90: 0xc05bf7c  jal         func_16FDF0
    ctx->pc = 0x13CA90u;
    SET_GPR_U32(ctx, 31, 0x13CA98u);
    ctx->pc = 0x13CA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CA90u;
    // 0x13ca94: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FDF0u, 0x13CA90u, 0x13CA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CA98u;
label_13ca98:
    // 0x13ca98: 0x2543c  dsll32      $t2, $v0, 16
    ctx->pc = 0x13ca98u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) << (32 + 16));
    // 0x13ca9c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x13ca9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13caa0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x13caa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13caa4: 0x26900df8  addiu       $s0, $s4, 0xDF8
    ctx->pc = 0x13caa4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 3576));
    // 0x13caa8: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x13caa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x13caac: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x13caacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13cab0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x13cab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x13cab4: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x13cab4u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x13cab8: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x13cab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x13cabc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13cabcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cac0: 0xffa80010  sd          $t0, 0x10($sp)
    ctx->pc = 0x13cac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 8));
    // 0x13cac4: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x13cac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x13cac8: 0xffa30018  sd          $v1, 0x18($sp)
    ctx->pc = 0x13cac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 3));
    // 0x13cacc: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x13caccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x13cad0: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x13cad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x13cad4: 0x26270728  addiu       $a3, $s1, 0x728
    ctx->pc = 0x13cad4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 1832));
    // 0x13cad8: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x13cad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x13cadc: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x13cadcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13cae0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x13cae0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cae4: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x13cae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x13cae8: 0x25c3c  dsll32      $t3, $v0, 16
    ctx->pc = 0x13cae8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) << (32 + 16));
    // 0x13caec: 0xc05bf60  jal         func_16FD80
    ctx->pc = 0x13CAECu;
    SET_GPR_U32(ctx, 31, 0x13CAF4u);
    ctx->pc = 0x13CAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CAECu;
    // 0x13caf0: 0xb5c3f  dsra32      $t3, $t3, 16 (Delay Slot)
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FD80u, 0x13CAECu, 0x13CAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CAF4u;
label_13caf4:
    // 0x13caf4: 0xc05bf04  jal         func_16FC10
    ctx->pc = 0x13CAF4u;
    SET_GPR_U32(ctx, 31, 0x13CAFCu);
    ctx->pc = 0x13CAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CAF4u;
    // 0x13caf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC10u, 0x13CAF4u, 0x13CAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CAFCu;
label_13cafc:
    // 0x13cafc: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x13CAFCu;
    {
        const bool branch_taken_0x13cafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13cafc) {
            ctx->pc = 0x13CC94u;
            goto label_13cc94;
        }
    }
    ctx->pc = 0x13CB04u;
label_13cb04:
    // 0x13cb04: 0xc0492f0  jal         func_124BC0
    ctx->pc = 0x13CB04u;
    SET_GPR_U32(ctx, 31, 0x13CB0Cu);
    ctx->pc = 0x124BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124BC0u, 0x13CB04u, 0x13CB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CB0Cu;
label_13cb0c:
    // 0x13cb0c: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x13cb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x13cb10: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x13cb10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13cb14: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x13cb14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13cb18: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x13cb18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x13cb1c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x13cb1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13cb20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13cb20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13cb24: 0xffa60008  sd          $a2, 0x8($sp)
    ctx->pc = 0x13cb24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 6));
    // 0x13cb28: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x13cb28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x13cb2c: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x13cb2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x13cb30: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x13cb30u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13cb34: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x13cb34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x13cb38: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x13cb38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13cb3c: 0xffa80020  sd          $t0, 0x20($sp)
    ctx->pc = 0x13cb3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 8));
    // 0x13cb40: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x13cb40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x13cb44: 0xffa20028  sd          $v0, 0x28($sp)
    ctx->pc = 0x13cb44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 2));
    // 0x13cb48: 0x39900  sll         $s3, $v1, 4
    ctx->pc = 0x13cb48u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x13cb4c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x13cb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x13cb50: 0xffa40030  sd          $a0, 0x30($sp)
    ctx->pc = 0x13cb50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 4));
    // 0x13cb54: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x13cb54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x13cb58: 0x26270728  addiu       $a3, $s1, 0x728
    ctx->pc = 0x13cb58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 1832));
    // 0x13cb5c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13cb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13cb60: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x13cb60u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cb64: 0x222a021  addu        $s4, $s1, $v0
    ctx->pc = 0x13cb64u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x13cb68: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x13cb68u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cb6c: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x13cb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x13cb70: 0xc4ac0000  lwc1        $f12, 0x0($a1)
    ctx->pc = 0x13cb70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13cb74: 0x26920878  addiu       $s2, $s4, 0x878
    ctx->pc = 0x13cb74u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 2168));
    // 0x13cb78: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13cb78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cb7c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x13cb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x13cb80: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x13cb80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x13cb84: 0x25c3c  dsll32      $t3, $v0, 16
    ctx->pc = 0x13cb84u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) << (32 + 16));
    // 0x13cb88: 0xc05bf20  jal         func_16FC80
    ctx->pc = 0x13CB88u;
    SET_GPR_U32(ctx, 31, 0x13CB90u);
    ctx->pc = 0x13CB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CB88u;
    // 0x13cb8c: 0xb5c3f  dsra32      $t3, $t3, 16 (Delay Slot)
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC80u, 0x13CB88u, 0x13CB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CB90u;
label_13cb90:
    // 0x13cb90: 0xc05bf04  jal         func_16FC10
    ctx->pc = 0x13CB90u;
    SET_GPR_U32(ctx, 31, 0x13CB98u);
    ctx->pc = 0x13CB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CB90u;
    // 0x13cb94: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC10u, 0x13CB90u, 0x13CB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CB98u;
label_13cb98:
    // 0x13cb98: 0xc05bf7c  jal         func_16FDF0
    ctx->pc = 0x13CB98u;
    SET_GPR_U32(ctx, 31, 0x13CBA0u);
    ctx->pc = 0x13CB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CB98u;
    // 0x13cb9c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FDF0u, 0x13CB98u, 0x13CBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CBA0u;
label_13cba0:
    // 0x13cba0: 0x2543c  dsll32      $t2, $v0, 16
    ctx->pc = 0x13cba0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) << (32 + 16));
    // 0x13cba4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x13cba4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13cba8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x13cba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13cbac: 0x26900df8  addiu       $s0, $s4, 0xDF8
    ctx->pc = 0x13cbacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 3576));
    // 0x13cbb0: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x13cbb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x13cbb4: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x13cbb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13cbb8: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x13cbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x13cbbc: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x13cbbcu;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x13cbc0: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x13cbc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x13cbc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13cbc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cbc8: 0xffa80010  sd          $t0, 0x10($sp)
    ctx->pc = 0x13cbc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 8));
    // 0x13cbcc: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x13cbccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x13cbd0: 0xffa30018  sd          $v1, 0x18($sp)
    ctx->pc = 0x13cbd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 3));
    // 0x13cbd4: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x13cbd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x13cbd8: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x13cbd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x13cbdc: 0x26270728  addiu       $a3, $s1, 0x728
    ctx->pc = 0x13cbdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 1832));
    // 0x13cbe0: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x13cbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x13cbe4: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x13cbe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13cbe8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x13cbe8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cbec: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x13cbecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x13cbf0: 0x25c3c  dsll32      $t3, $v0, 16
    ctx->pc = 0x13cbf0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) << (32 + 16));
    // 0x13cbf4: 0xc05bf60  jal         func_16FD80
    ctx->pc = 0x13CBF4u;
    SET_GPR_U32(ctx, 31, 0x13CBFCu);
    ctx->pc = 0x13CBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CBF4u;
    // 0x13cbf8: 0xb5c3f  dsra32      $t3, $t3, 16 (Delay Slot)
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FD80u, 0x13CBF4u, 0x13CBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CBFCu;
label_13cbfc:
    // 0x13cbfc: 0xc05bf04  jal         func_16FC10
    ctx->pc = 0x13CBFCu;
    SET_GPR_U32(ctx, 31, 0x13CC04u);
    ctx->pc = 0x13CC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CBFCu;
    // 0x13cc00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC10u, 0x13CBFCu, 0x13CC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CC04u;
label_13cc04:
    // 0x13cc04: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x13CC04u;
    {
        const bool branch_taken_0x13cc04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13cc04) {
            ctx->pc = 0x13CC94u;
            goto label_13cc94;
        }
    }
    ctx->pc = 0x13CC0Cu;
label_13cc0c:
    // 0x13cc0c: 0xc0492f0  jal         func_124BC0
    ctx->pc = 0x13CC0Cu;
    SET_GPR_U32(ctx, 31, 0x13CC14u);
    ctx->pc = 0x124BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124BC0u, 0x13CC0Cu, 0x13CC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CC14u;
label_13cc14:
    // 0x13cc14: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x13cc14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x13cc18: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x13cc18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13cc1c: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x13cc1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13cc20: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x13cc20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13cc24: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x13cc24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13cc28: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x13cc28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x13cc2c: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x13cc2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x13cc30: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x13cc30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x13cc34: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x13cc34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x13cc38: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x13cc38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x13cc3c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x13cc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x13cc40: 0xffa80010  sd          $t0, 0x10($sp)
    ctx->pc = 0x13cc40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 8));
    // 0x13cc44: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13cc44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13cc48: 0xffa50018  sd          $a1, 0x18($sp)
    ctx->pc = 0x13cc48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 5));
    // 0x13cc4c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x13cc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x13cc50: 0xffa40020  sd          $a0, 0x20($sp)
    ctx->pc = 0x13cc50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 4));
    // 0x13cc54: 0x24500878  addiu       $s0, $v0, 0x878
    ctx->pc = 0x13cc54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 2168));
    // 0x13cc58: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x13cc58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x13cc5c: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x13cc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x13cc60: 0xc4cc0000  lwc1        $f12, 0x0($a2)
    ctx->pc = 0x13cc60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13cc64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13cc64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cc68: 0x26270728  addiu       $a3, $s1, 0x728
    ctx->pc = 0x13cc68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 1832));
    // 0x13cc6c: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x13cc6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x13cc70: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x13cc70u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cc74: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x13cc74u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cc78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13cc78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13cc7c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x13cc7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13cc80: 0x25c3c  dsll32      $t3, $v0, 16
    ctx->pc = 0x13cc80u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) << (32 + 16));
    // 0x13cc84: 0xc05bf48  jal         func_16FD20
    ctx->pc = 0x13CC84u;
    SET_GPR_U32(ctx, 31, 0x13CC8Cu);
    ctx->pc = 0x13CC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CC84u;
    // 0x13cc88: 0xb5c3f  dsra32      $t3, $t3, 16 (Delay Slot)
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FD20u, 0x13CC84u, 0x13CC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CC8Cu;
label_13cc8c:
    // 0x13cc8c: 0xc05bf04  jal         func_16FC10
    ctx->pc = 0x13CC8Cu;
    SET_GPR_U32(ctx, 31, 0x13CC94u);
    ctx->pc = 0x13CC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CC8Cu;
    // 0x13cc90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC10u, 0x13CC8Cu, 0x13CC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CC94u;
label_13cc94:
    // 0x13cc94: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x13cc94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_13cc98:
    // 0x13cc98: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x13cc98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x13cc9c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x13cc9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x13cca0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x13cca0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13cca4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x13cca4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13cca8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x13cca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13ccac: 0x3e00008  jr          $ra
    ctx->pc = 0x13CCACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13CCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CCACu;
        // 0x13ccb0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13CCACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13CCB4u;
    // 0x13ccb4: 0x0  nop
    ctx->pc = 0x13ccb4u;
    // NOP
    // 0x13ccb8: 0x0  nop
    ctx->pc = 0x13ccb8u;
    // NOP
    // 0x13ccbc: 0x0  nop
    ctx->pc = 0x13ccbcu;
    // NOP
    ctx->pc = 0x13ccc0u;
}
