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

// Function: sub_001048A0
// Address: 0x1048a0 - 0x104a58
void sub_001048A0_0x1048a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001048A0_0x1048a0");
#endif

    switch (ctx->pc) {
        case 0x1048b8u: goto label_1048b8;
        case 0x104900u: goto label_104900;
        case 0x104940u: goto label_104940;
        case 0x104988u: goto label_104988;
        case 0x104998u: goto label_104998;
        case 0x1049a0u: goto label_1049a0;
        case 0x1049c0u: goto label_1049c0;
        case 0x1049d0u: goto label_1049d0;
        case 0x1049d8u: goto label_1049d8;
        case 0x1049e0u: goto label_1049e0;
        case 0x1049e8u: goto label_1049e8;
        case 0x1049f0u: goto label_1049f0;
        case 0x1049f8u: goto label_1049f8;
        case 0x104a20u: goto label_104a20;
        case 0x104a30u: goto label_104a30;
        default: break;
    }

    ctx->pc = 0x1048a0u;

    // 0x1048a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1048a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1048a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1048a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1048a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1048a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1048ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1048acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1048b0: 0xc0411de  jal         func_104778
    ctx->pc = 0x1048B0u;
    SET_GPR_U32(ctx, 31, 0x1048B8u);
    ctx->pc = 0x1048B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1048B0u;
    // 0x1048b4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104778u, 0x1048B0u, 0x1048B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1048B8u;
label_1048b8:
    // 0x1048b8: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x1048b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1048bc: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1048bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1048c0: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x1048c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1048c4: 0x3463000c  ori         $v1, $v1, 0xC
    ctx->pc = 0x1048c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12);
    // 0x1048c8: 0xac450014  sw          $a1, 0x14($v0)
    ctx->pc = 0x1048c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 5));
    // 0x1048cc: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1048ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1048d0: 0xac44001c  sw          $a0, 0x1C($v0)
    ctx->pc = 0x1048d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 4));
    // 0x1048d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1048d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1048d8: 0xac430020  sw          $v1, 0x20($v0)
    ctx->pc = 0x1048d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
    // 0x1048dc: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x1048dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x1048e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1048e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1048e4: 0x34840008  ori         $a0, $a0, 0x8
    ctx->pc = 0x1048e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8);
    // 0x1048e8: 0x8e090028  lw          $t1, 0x28($s0)
    ctx->pc = 0x1048e8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1048ec: 0x8e070020  lw          $a3, 0x20($s0)
    ctx->pc = 0x1048ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1048f0: 0x8e080024  lw          $t0, 0x24($s0)
    ctx->pc = 0x1048f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x1048f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1048f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1048f8: 0x80410b4  j           func_1042D0
    ctx->pc = 0x1048F8u;
    ctx->pc = 0x1048FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1048F8u;
    // 0x1048fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1042D0u;
    entry_1042d0_0x104310(rdram, ctx, runtime); return;
    ctx->pc = 0x104900u;
label_104900:
    // 0x104900: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x104900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x104904: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x104904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x104908: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x104908u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10490c: 0xffb50070  sd          $s5, 0x70($sp)
    ctx->pc = 0x10490cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 21));
    // 0x104910: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x104910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
    // 0x104914: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x104914u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x104918: 0xffb30050  sd          $s3, 0x50($sp)
    ctx->pc = 0x104918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 19));
    // 0x10491c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x10491cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104920: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x104920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x104924: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x104924u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104928: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x104928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x10492c: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x10492cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104930: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x104930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x104934: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x104934u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104938: 0xc0411ac  jal         func_1046B0
    ctx->pc = 0x104938u;
    SET_GPR_U32(ctx, 31, 0x104940u);
    ctx->pc = 0x10493Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104938u;
    // 0x10493c: 0x24848b80  addiu       $a0, $a0, -0x7480 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1046B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1046B0u, 0x104938u, 0x104940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104940u;
label_104940:
    // 0x104940: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x104940u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104944: 0x1200003b  beqz        $s0, . + 4 + (0x3B << 2)
    ctx->pc = 0x104944u;
    {
        const bool branch_taken_0x104944 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x104948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104944u;
        // 0x104948: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104944) {
            ctx->pc = 0x104A34u;
            goto label_104a34;
        }
    }
    ctx->pc = 0x10494Cu;
    // 0x10494c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x10494cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x104950: 0x32430001  andi        $v1, $s2, 0x1
    ctx->pc = 0x104950u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x104954: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x104954u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x104958: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x104958u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x10495c: 0xae130020  sw          $s3, 0x20($s0)
    ctx->pc = 0x10495cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 19));
    // 0x104960: 0xae140024  sw          $s4, 0x24($s0)
    ctx->pc = 0x104960u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 20));
    // 0x104964: 0xae150028  sw          $s5, 0x28($s0)
    ctx->pc = 0x104964u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 21));
    // 0x104968: 0xae100014  sw          $s0, 0x14($s0)
    ctx->pc = 0x104968u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 16));
    // 0x10496c: 0x14600022  bnez        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x10496Cu;
    {
        const bool branch_taken_0x10496c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x104970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10496Cu;
        // 0x104970: 0xae11001c  sw          $s1, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10496c) {
            ctx->pc = 0x1049F8u;
            goto label_1049f8;
        }
    }
    ctx->pc = 0x104974u;
    // 0x104974: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x104974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x104978: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x104978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x10497c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x10497cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x104980: 0xc040728  jal         func_101CA0
    ctx->pc = 0x104980u;
    SET_GPR_U32(ctx, 31, 0x104988u);
    ctx->pc = 0x104984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104980u;
    // 0x104984: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x104980u, 0x104988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104988u;
label_104988:
    // 0x104988: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x104988u;
    {
        const bool branch_taken_0x104988 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10498Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104988u;
        // 0x10498c: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104988) {
            ctx->pc = 0x1049A0u;
            goto label_1049a0;
        }
    }
    ctx->pc = 0x104990u;
    // 0x104990: 0xc0411d6  jal         func_104758
    ctx->pc = 0x104990u;
    SET_GPR_U32(ctx, 31, 0x104998u);
    ctx->pc = 0x104994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104990u;
    // 0x104994: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104758u, 0x104990u, 0x104998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104998u;
label_104998:
    // 0x104998: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x104998u;
    {
        const bool branch_taken_0x104998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10499Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104998u;
        // 0x10499c: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104998) {
            ctx->pc = 0x104A34u;
            goto label_104a34;
        }
    }
    ctx->pc = 0x1049A0u;
label_1049a0:
    // 0x1049a0: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x1049a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x1049a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1049a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1049a8: 0x3484000c  ori         $a0, $a0, 0xC
    ctx->pc = 0x1049a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)12);
    // 0x1049ac: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1049acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1049b0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1049b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1049b4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1049b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1049b8: 0xc0410a4  jal         func_104290
    ctx->pc = 0x1049B8u;
    SET_GPR_U32(ctx, 31, 0x1049C0u);
    ctx->pc = 0x1049BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1049B8u;
    // 0x1049bc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104290u, 0x1049B8u, 0x1049C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1049C0u;
label_1049c0:
    // 0x1049c0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1049C0u;
    {
        const bool branch_taken_0x1049c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1049c0) {
            ctx->pc = 0x1049E0u;
            goto label_1049e0;
        }
    }
    ctx->pc = 0x1049C8u;
    // 0x1049c8: 0xc0411d6  jal         func_104758
    ctx->pc = 0x1049C8u;
    SET_GPR_U32(ctx, 31, 0x1049D0u);
    ctx->pc = 0x1049CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1049C8u;
    // 0x1049cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104758u, 0x1049C8u, 0x1049D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1049D0u;
label_1049d0:
    // 0x1049d0: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x1049D0u;
    SET_GPR_U32(ctx, 31, 0x1049D8u);
    ctx->pc = 0x1049D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1049D0u;
    // 0x1049d4: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x1049D0u, 0x1049D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1049D8u;
label_1049d8:
    // 0x1049d8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1049D8u;
    {
        const bool branch_taken_0x1049d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1049DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1049D8u;
        // 0x1049dc: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1049d8) {
            ctx->pc = 0x104A34u;
            goto label_104a34;
        }
    }
    ctx->pc = 0x1049E0u;
label_1049e0:
    // 0x1049e0: 0xc040738  jal         func_101CE0
    ctx->pc = 0x1049E0u;
    SET_GPR_U32(ctx, 31, 0x1049E8u);
    ctx->pc = 0x1049E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1049E0u;
    // 0x1049e4: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x1049E0u, 0x1049E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1049E8u;
label_1049e8:
    // 0x1049e8: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x1049E8u;
    SET_GPR_U32(ctx, 31, 0x1049F0u);
    ctx->pc = 0x1049ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1049E8u;
    // 0x1049ec: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x1049E8u, 0x1049F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1049F0u;
label_1049f0:
    // 0x1049f0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1049F0u;
    {
        const bool branch_taken_0x1049f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1049F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1049F0u;
        // 0x1049f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1049f0) {
            ctx->pc = 0x104A34u;
            goto label_104a34;
        }
    }
    ctx->pc = 0x1049F8u;
label_1049f8:
    // 0x1049f8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1049f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1049fc: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x1049fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x104a00: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x104a00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x104a04: 0x3484000c  ori         $a0, $a0, 0xC
    ctx->pc = 0x104a04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)12);
    // 0x104a08: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x104a08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104a0c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x104a0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x104a10: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x104a10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104a14: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x104a14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104a18: 0xc0410a4  jal         func_104290
    ctx->pc = 0x104A18u;
    SET_GPR_U32(ctx, 31, 0x104A20u);
    ctx->pc = 0x104A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104A18u;
    // 0x104a1c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104290u, 0x104A18u, 0x104A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104A20u;
label_104a20:
    // 0x104a20: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x104A20u;
    {
        const bool branch_taken_0x104a20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x104A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104A20u;
        // 0x104a24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104a20) {
            ctx->pc = 0x104A34u;
            goto label_104a34;
        }
    }
    ctx->pc = 0x104A28u;
    // 0x104a28: 0xc0411d6  jal         func_104758
    ctx->pc = 0x104A28u;
    SET_GPR_U32(ctx, 31, 0x104A30u);
    ctx->pc = 0x104A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104A28u;
    // 0x104a2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104758u, 0x104A28u, 0x104A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104A30u;
label_104a30:
    // 0x104a30: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x104a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_104a34:
    // 0x104a34: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x104a34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x104a38: 0xdfb50070  ld          $s5, 0x70($sp)
    ctx->pc = 0x104a38u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x104a3c: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x104a3cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x104a40: 0xdfb30050  ld          $s3, 0x50($sp)
    ctx->pc = 0x104a40u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x104a44: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x104a44u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x104a48: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x104a48u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x104a4c: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x104a4cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x104a50: 0x3e00008  jr          $ra
    ctx->pc = 0x104A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x104A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104A50u;
        // 0x104a54: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104A50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104A58u;
}
