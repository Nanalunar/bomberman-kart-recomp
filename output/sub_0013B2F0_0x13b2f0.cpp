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

// Function: sub_0013B2F0
// Address: 0x13b2f0 - 0x13b550
void sub_0013B2F0_0x13b2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B2F0_0x13b2f0");
#endif

    switch (ctx->pc) {
        case 0x13b310u: goto label_13b310;
        case 0x13b320u: goto label_13b320;
        case 0x13b368u: goto label_13b368;
        case 0x13b39cu: goto label_13b39c;
        case 0x13b3dcu: goto label_13b3dc;
        case 0x13b41cu: goto label_13b41c;
        case 0x13b474u: goto label_13b474;
        case 0x13b528u: goto label_13b528;
        default: break;
    }

    ctx->pc = 0x13b2f0u;

    // 0x13b2f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x13b2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x13b2f4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x13b2f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x13b2f8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13b2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x13b2fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13b2fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13b300: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13b300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13b304: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13b304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13b308: 0xc04ec30  jal         func_13B0C0
    ctx->pc = 0x13B308u;
    SET_GPR_U32(ctx, 31, 0x13B310u);
    ctx->pc = 0x13B30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B308u;
    // 0x13b30c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B0C0u, 0x13B308u, 0x13B310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B310u;
label_13b310:
    // 0x13b310: 0x8f9390e4  lw          $s3, -0x6F1C($gp)
    ctx->pc = 0x13b310u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938852)));
    // 0x13b314: 0x12600086  beqz        $s3, . + 4 + (0x86 << 2)
    ctx->pc = 0x13B314u;
    {
        const bool branch_taken_0x13b314 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x13b314) {
            ctx->pc = 0x13B530u;
            goto label_13b530;
        }
    }
    ctx->pc = 0x13B31Cu;
    // 0x13b31c: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x13b31cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_13b320:
    // 0x13b320: 0x96040016  lhu         $a0, 0x16($s0)
    ctx->pc = 0x13b320u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x13b324: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x13b324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13b328: 0x8e730004  lw          $s3, 0x4($s3)
    ctx->pc = 0x13b328u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x13b32c: 0x8e110008  lw          $s1, 0x8($s0)
    ctx->pc = 0x13b32cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x13b330: 0x10830037  beq         $a0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x13B330u;
    {
        const bool branch_taken_0x13b330 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x13B334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B330u;
        // 0x13b334: 0x8f928ee4  lw          $s2, -0x711C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b330) {
            ctx->pc = 0x13B410u;
            goto label_13b410;
        }
    }
    ctx->pc = 0x13B338u;
    // 0x13b338: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x13b338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13b33c: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x13B33Cu;
    {
        const bool branch_taken_0x13b33c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x13B340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B33Cu;
        // 0x13b340: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b33c) {
            ctx->pc = 0x13B384u;
            goto label_13b384;
        }
    }
    ctx->pc = 0x13B344u;
    // 0x13b344: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x13B344u;
    {
        const bool branch_taken_0x13b344 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13b344) {
            ctx->pc = 0x13B378u;
            goto label_13b378;
        }
    }
    ctx->pc = 0x13B34Cu;
    // 0x13b34c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13b34cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13b350: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x13B350u;
    {
        const bool branch_taken_0x13b350 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13b350) {
            ctx->pc = 0x13B36Cu;
            goto label_13b36c;
        }
    }
    ctx->pc = 0x13B358u;
    // 0x13b358: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13B358u;
    {
        const bool branch_taken_0x13b358 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x13b358) {
            ctx->pc = 0x13B368u;
            goto label_13b368;
        }
    }
    ctx->pc = 0x13B360u;
    // 0x13b360: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x13B360u;
    {
        const bool branch_taken_0x13b360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13b360) {
            ctx->pc = 0x13B528u;
            goto label_13b528;
        }
    }
    ctx->pc = 0x13B368u;
label_13b368:
    // 0x13b368: 0xa6030016  sh          $v1, 0x16($s0)
    ctx->pc = 0x13b368u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 3));
label_13b36c:
    // 0x13b36c: 0x0  nop
    ctx->pc = 0x13b36cu;
    // NOP
    // 0x13b370: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x13b370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13b374: 0xa6030016  sh          $v1, 0x16($s0)
    ctx->pc = 0x13b374u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 3));
label_13b378:
    // 0x13b378: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x13b378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13b37c: 0xa6030016  sh          $v1, 0x16($s0)
    ctx->pc = 0x13b37cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 3));
    // 0x13b380: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x13b380u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_13b384:
    // 0x13b384: 0x0  nop
    ctx->pc = 0x13b384u;
    // NOP
    // 0x13b388: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x13b388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x13b38c: 0x1c600005  bgtz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x13B38Cu;
    {
        const bool branch_taken_0x13b38c = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x13B390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B38Cu;
        // 0x13b390: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b38c) {
            ctx->pc = 0x13B3A4u;
            goto label_13b3a4;
        }
    }
    ctx->pc = 0x13B394u;
    // 0x13b394: 0xc04ebd4  jal         func_13AF50
    ctx->pc = 0x13B394u;
    SET_GPR_U32(ctx, 31, 0x13B39Cu);
    ctx->pc = 0x13AF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13AF50u, 0x13B394u, 0x13B39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B39Cu;
label_13b39c:
    // 0x13b39c: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x13B39Cu;
    {
        const bool branch_taken_0x13b39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13b39c) {
            ctx->pc = 0x13B528u;
            goto label_13b528;
        }
    }
    ctx->pc = 0x13B3A4u;
label_13b3a4:
    // 0x13b3a4: 0x0  nop
    ctx->pc = 0x13b3a4u;
    // NOP
    // 0x13b3a8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x13b3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x13b3ac: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x13b3acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x13b3b0: 0x24425270  addiu       $v0, $v0, 0x5270
    ctx->pc = 0x13b3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21104));
    // 0x13b3b4: 0x111902  srl         $v1, $s1, 4
    ctx->pc = 0x13b3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 4));
    // 0x13b3b8: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x13b3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x13b3bc: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x13b3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x13b3c0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x13b3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13b3c4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x13b3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13b3c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13b3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13b3cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13b3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13b3d0: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x13b3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x13b3d4: 0xc04eb4c  jal         func_13AD30
    ctx->pc = 0x13B3D4u;
    SET_GPR_U32(ctx, 31, 0x13B3DCu);
    ctx->pc = 0x13B3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B3D4u;
    // 0x13b3d8: 0x222c0  sll         $a0, $v0, 11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13AD30u, 0x13B3D4u, 0x13B3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B3DCu;
label_13b3dc:
    // 0x13b3dc: 0x10400054  beqz        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x13B3DCu;
    {
        const bool branch_taken_0x13b3dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B3DCu;
        // 0x13b3e0: 0x2443ffd8  addiu       $v1, $v0, -0x28 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b3dc) {
            ctx->pc = 0x13B530u;
            goto label_13b530;
        }
    }
    ctx->pc = 0x13B3E4u;
    // 0x13b3e4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x13b3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13b3e8: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x13b3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x13b3ec: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x13b3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x13b3f0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x13b3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13b3f4: 0xa485000c  sh          $a1, 0xC($a0)
    ctx->pc = 0x13b3f4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 5));
    // 0x13b3f8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x13b3f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x13b3fc: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x13b3fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x13b400: 0xac850010  sw          $a1, 0x10($a0)
    ctx->pc = 0x13b400u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5));
    // 0x13b404: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x13b404u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x13b408: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x13b408u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x13b40c: 0xa6030016  sh          $v1, 0x16($s0)
    ctx->pc = 0x13b40cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 3));
label_13b410:
    // 0x13b410: 0x96140014  lhu         $s4, 0x14($s0)
    ctx->pc = 0x13b410u;
    SET_GPR_ZE32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x13b414: 0x1e80001e  bgtz        $s4, . + 4 + (0x1E << 2)
    ctx->pc = 0x13B414u;
    {
        const bool branch_taken_0x13b414 = (GPR_S64(ctx, 20) > 0);
        if (branch_taken_0x13b414) {
            ctx->pc = 0x13B490u;
            goto label_13b490;
        }
    }
    ctx->pc = 0x13B41Cu;
label_13b41c:
    // 0x13b41c: 0x0  nop
    ctx->pc = 0x13b41cu;
    // NOP
    // 0x13b420: 0x112102  srl         $a0, $s1, 4
    ctx->pc = 0x13b420u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 17), 4));
    // 0x13b424: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x13b424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x13b428: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x13b428u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x13b42c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13b42cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13b430: 0x123080  sll         $a2, $s2, 2
    ctx->pc = 0x13b430u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x13b434: 0x24425270  addiu       $v0, $v0, 0x5270
    ctx->pc = 0x13b434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21104));
    // 0x13b438: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x13b438u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13b43c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x13b43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x13b440: 0x8e070010  lw          $a3, 0x10($s0)
    ctx->pc = 0x13b440u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x13b444: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x13b444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13b448: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x13b448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x13b44c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x13b44cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x13b450: 0x24425250  addiu       $v0, $v0, 0x5250
    ctx->pc = 0x13b450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21072));
    // 0x13b454: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x13b454u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x13b458: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x13b458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x13b45c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x13b45cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13b460: 0x8ce60008  lw          $a2, 0x8($a3)
    ctx->pc = 0x13b460u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x13b464: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x13b464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13b468: 0x24e70018  addiu       $a3, $a3, 0x18
    ctx->pc = 0x13b468u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 24));
    // 0x13b46c: 0xc057754  jal         func_15DD50
    ctx->pc = 0x13B46Cu;
    SET_GPR_U32(ctx, 31, 0x13B474u);
    ctx->pc = 0x13B470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B46Cu;
    // 0x13b470: 0x622021  addu        $a0, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DD50u, 0x13B46Cu, 0x13B474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B474u;
label_13b474:
    // 0x13b474: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x13B474u;
    {
        const bool branch_taken_0x13b474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13b474) {
            ctx->pc = 0x13B530u;
            goto label_13b530;
        }
    }
    ctx->pc = 0x13B47Cu;
    // 0x13b47c: 0x96030014  lhu         $v1, 0x14($s0)
    ctx->pc = 0x13b47cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x13b480: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x13b480u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x13b484: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x13b484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x13b488: 0x1a80ffe4  blez        $s4, . + 4 + (-0x1C << 2)
    ctx->pc = 0x13B488u;
    {
        const bool branch_taken_0x13b488 = (GPR_S64(ctx, 20) <= 0);
        ctx->pc = 0x13B48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B488u;
        // 0x13b48c: 0xa6030014  sh          $v1, 0x14($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b488) {
            ctx->pc = 0x13B41Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13b41c;
        }
    }
    ctx->pc = 0x13B490u;
label_13b490:
    // 0x13b490: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x13b490u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x13b494: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x13b494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x13b498: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x13b498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13b49c: 0xac650014  sw          $a1, 0x14($v1)
    ctx->pc = 0x13b49cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 5));
    // 0x13b4a0: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x13b4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x13b4a4: 0xa464000c  sh          $a0, 0xC($v1)
    ctx->pc = 0x13b4a4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 4));
    // 0x13b4a8: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x13b4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x13b4ac: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x13b4acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x13b4b0: 0x1860000e  blez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x13B4B0u;
    {
        const bool branch_taken_0x13b4b0 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x13b4b0) {
            ctx->pc = 0x13B4ECu;
            goto label_13b4ec;
        }
    }
    ctx->pc = 0x13B4B8u;
    // 0x13b4b8: 0x8f8390dc  lw          $v1, -0x6F24($gp)
    ctx->pc = 0x13b4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938844)));
    // 0x13b4bc: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x13b4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x13b4c0: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x13b4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x13b4c4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x13b4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13b4c8: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x13B4C8u;
    {
        const bool branch_taken_0x13b4c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x13b4c8) {
            ctx->pc = 0x13B4D4u;
            goto label_13b4d4;
        }
    }
    ctx->pc = 0x13B4D0u;
    // 0x13b4d0: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x13b4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
label_13b4d4:
    // 0x13b4d4: 0x0  nop
    ctx->pc = 0x13b4d4u;
    // NOP
    // 0x13b4d8: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x13b4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x13b4dc: 0xaf8390dc  sw          $v1, -0x6F24($gp)
    ctx->pc = 0x13b4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938844), GPR_U32(ctx, 3));
    // 0x13b4e0: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x13b4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x13b4e4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x13B4E4u;
    {
        const bool branch_taken_0x13b4e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B4E4u;
        // 0x13b4e8: 0xac600004  sw          $zero, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b4e4) {
            ctx->pc = 0x13B51Cu;
            goto label_13b51c;
        }
    }
    ctx->pc = 0x13B4ECu;
label_13b4ec:
    // 0x13b4ec: 0x0  nop
    ctx->pc = 0x13b4ecu;
    // NOP
    // 0x13b4f0: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x13b4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x13b4f4: 0x8f8490e0  lw          $a0, -0x6F20($gp)
    ctx->pc = 0x13b4f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938848)));
    // 0x13b4f8: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x13b4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x13b4fc: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x13b4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x13b500: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x13b500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x13b504: 0xaf8390e0  sw          $v1, -0x6F20($gp)
    ctx->pc = 0x13b504u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938848), GPR_U32(ctx, 3));
    // 0x13b508: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x13b508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x13b50c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x13b50cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13b510: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x13B510u;
    {
        const bool branch_taken_0x13b510 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x13b510) {
            ctx->pc = 0x13B51Cu;
            goto label_13b51c;
        }
    }
    ctx->pc = 0x13B518u;
    // 0x13b518: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x13b518u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
label_13b51c:
    // 0x13b51c: 0x0  nop
    ctx->pc = 0x13b51cu;
    // NOP
    // 0x13b520: 0xc04ebd4  jal         func_13AF50
    ctx->pc = 0x13B520u;
    SET_GPR_U32(ctx, 31, 0x13B528u);
    ctx->pc = 0x13B524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B520u;
    // 0x13b524: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13AF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13AF50u, 0x13B520u, 0x13B528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B528u;
label_13b528:
    // 0x13b528: 0x1660ff7d  bnez        $s3, . + 4 + (-0x83 << 2)
    ctx->pc = 0x13B528u;
    {
        const bool branch_taken_0x13b528 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x13B52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B528u;
        // 0x13b52c: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b528) {
            ctx->pc = 0x13B320u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13b320;
        }
    }
    ctx->pc = 0x13B530u;
label_13b530:
    // 0x13b530: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x13b530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13b534: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13b534u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13b538: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13b538u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13b53c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13b53cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13b540: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13b540u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13b544: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13b544u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13b548: 0x3e00008  jr          $ra
    ctx->pc = 0x13B548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B548u;
        // 0x13b54c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B550u;
}
