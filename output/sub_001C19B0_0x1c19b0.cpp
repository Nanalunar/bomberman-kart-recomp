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

// Function: sub_001C19B0
// Address: 0x1c19b0 - 0x1c1b40
void sub_001C19B0_0x1c19b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C19B0_0x1c19b0");
#endif

    switch (ctx->pc) {
        case 0x1c19dcu: goto label_1c19dc;
        case 0x1c19f0u: goto label_1c19f0;
        case 0x1c19f8u: goto label_1c19f8;
        case 0x1c1a0cu: goto label_1c1a0c;
        case 0x1c1a2cu: goto label_1c1a2c;
        case 0x1c1a4cu: goto label_1c1a4c;
        case 0x1c1a54u: goto label_1c1a54;
        case 0x1c1a60u: goto label_1c1a60;
        case 0x1c1a6cu: goto label_1c1a6c;
        case 0x1c1a84u: goto label_1c1a84;
        case 0x1c1accu: goto label_1c1acc;
        case 0x1c1b14u: goto label_1c1b14;
        case 0x1c1b20u: goto label_1c1b20;
        default: break;
    }

    ctx->pc = 0x1c19b0u;

    // 0x1c19b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c19b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c19b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c19b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c19b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c19b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c19bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c19bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c19c0: 0x8ca3011c  lw          $v1, 0x11C($a1)
    ctx->pc = 0x1c19c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 284)));
    // 0x1c19c4: 0x94630018  lhu         $v1, 0x18($v1)
    ctx->pc = 0x1c19c4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1c19c8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C19C8u;
    {
        const bool branch_taken_0x1c19c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C19CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C19C8u;
        // 0x1c19cc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c19c8) {
            ctx->pc = 0x1C19DCu;
            goto label_1c19dc;
        }
    }
    ctx->pc = 0x1C19D0u;
    // 0x1c19d0: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x1c19d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x1c19d4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1C19D4u;
    {
        const bool branch_taken_0x1c19d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C19D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C19D4u;
        // 0x1c19d8: 0xae02028c  sw          $v0, 0x28C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 652), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c19d4) {
            ctx->pc = 0x1C1A3Cu;
            goto label_1c1a3c;
        }
    }
    ctx->pc = 0x1C19DCu;
label_1c19dc:
    // 0x1c19dc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1c19dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c19e0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C19E0u;
    {
        const bool branch_taken_0x1c19e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C19E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C19E0u;
        // 0x1c19e4: 0x240200fc  addiu       $v0, $zero, 0xFC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c19e0) {
            ctx->pc = 0x1C19F0u;
            goto label_1c19f0;
        }
    }
    ctx->pc = 0x1C19E8u;
    // 0x1c19e8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1C19E8u;
    {
        const bool branch_taken_0x1c19e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C19ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C19E8u;
        // 0x1c19ec: 0xae02028c  sw          $v0, 0x28C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 652), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c19e8) {
            ctx->pc = 0x1C1A3Cu;
            goto label_1c1a3c;
        }
    }
    ctx->pc = 0x1C19F0u;
label_1c19f0:
    // 0x1c19f0: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1C19F0u;
    SET_GPR_U32(ctx, 31, 0x1C19F8u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1C19F0u, 0x1C19F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C19F8u;
label_1c19f8:
    // 0x1c19f8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1c19f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1c19fc: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C19FCu;
    {
        const bool branch_taken_0x1c19fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c19fc) {
            ctx->pc = 0x1C1A0Cu;
            goto label_1c1a0c;
        }
    }
    ctx->pc = 0x1C1A04u;
    // 0x1c1a04: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x1C1A04u;
    {
        const bool branch_taken_0x1c1a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1A04u;
        // 0x1c1a08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1a04) {
            ctx->pc = 0x1C1B24u;
            goto label_1c1b24;
        }
    }
    ctx->pc = 0x1C1A0Cu;
label_1c1a0c:
    // 0x1c1a0c: 0x8e03011c  lw          $v1, 0x11C($s0)
    ctx->pc = 0x1c1a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x1c1a10: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1c1a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c1a14: 0x94630018  lhu         $v1, 0x18($v1)
    ctx->pc = 0x1c1a14u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1c1a18: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C1A18u;
    {
        const bool branch_taken_0x1c1a18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C1A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1A18u;
        // 0x1c1a1c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1a18) {
            ctx->pc = 0x1C1A2Cu;
            goto label_1c1a2c;
        }
    }
    ctx->pc = 0x1C1A20u;
    // 0x1c1a20: 0x240200b4  addiu       $v0, $zero, 0xB4
    ctx->pc = 0x1c1a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x1c1a24: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C1A24u;
    {
        const bool branch_taken_0x1c1a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1A24u;
        // 0x1c1a28: 0xae02028c  sw          $v0, 0x28C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 652), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1a24) {
            ctx->pc = 0x1C1A3Cu;
            goto label_1c1a3c;
        }
    }
    ctx->pc = 0x1C1A2Cu;
label_1c1a2c:
    // 0x1c1a2c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C1A2Cu;
    {
        const bool branch_taken_0x1c1a2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c1a2c) {
            ctx->pc = 0x1C1A3Cu;
            goto label_1c1a3c;
        }
    }
    ctx->pc = 0x1C1A34u;
    // 0x1c1a34: 0x240200c8  addiu       $v0, $zero, 0xC8
    ctx->pc = 0x1c1a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x1c1a38: 0xae02028c  sw          $v0, 0x28C($s0)
    ctx->pc = 0x1c1a38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 652), GPR_U32(ctx, 2));
label_1c1a3c:
    // 0x1c1a3c: 0x8e0502e0  lw          $a1, 0x2E0($s0)
    ctx->pc = 0x1c1a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 736)));
    // 0x1c1a40: 0x8e06028c  lw          $a2, 0x28C($s0)
    ctx->pc = 0x1c1a40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 652)));
    // 0x1c1a44: 0xc04a608  jal         func_129820
    ctx->pc = 0x1C1A44u;
    SET_GPR_U32(ctx, 31, 0x1C1A4Cu);
    ctx->pc = 0x1C1A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1A44u;
    // 0x1c1a48: 0x26040290  addiu       $a0, $s0, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1C1A44u, 0x1C1A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1A4Cu;
label_1c1a4c:
    // 0x1c1a4c: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C1A4Cu;
    SET_GPR_U32(ctx, 31, 0x1C1A54u);
    ctx->pc = 0x1C1A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1A4Cu;
    // 0x1c1a50: 0x24040280  addiu       $a0, $zero, 0x280 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C1A4Cu, 0x1C1A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1A54u;
label_1c1a54:
    // 0x1c1a54: 0xae0202ec  sw          $v0, 0x2EC($s0)
    ctx->pc = 0x1c1a54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 748), GPR_U32(ctx, 2));
    // 0x1c1a58: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C1A58u;
    SET_GPR_U32(ctx, 31, 0x1C1A60u);
    ctx->pc = 0x1C1A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1A58u;
    // 0x1c1a5c: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C1A58u, 0x1C1A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1A60u;
label_1c1a60:
    // 0x1c1a60: 0xae0202f0  sw          $v0, 0x2F0($s0)
    ctx->pc = 0x1c1a60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 752), GPR_U32(ctx, 2));
    // 0x1c1a64: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C1A64u;
    SET_GPR_U32(ctx, 31, 0x1C1A6Cu);
    ctx->pc = 0x1C1A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1A64u;
    // 0x1c1a68: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C1A64u, 0x1C1A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1A6Cu;
label_1c1a6c:
    // 0x1c1a6c: 0xae0202f4  sw          $v0, 0x2F4($s0)
    ctx->pc = 0x1c1a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 756), GPR_U32(ctx, 2));
    // 0x1c1a70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c1a70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1a74: 0x8e0302f0  lw          $v1, 0x2F0($s0)
    ctx->pc = 0x1c1a74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 752)));
    // 0x1c1a78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c1a78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1a7c: 0x8e0402f4  lw          $a0, 0x2F4($s0)
    ctx->pc = 0x1c1a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 756)));
    // 0x1c1a80: 0x0  nop
    ctx->pc = 0x1c1a80u;
    // NOP
label_1c1a84:
    // 0x1c1a84: 0x663821  addu        $a3, $v1, $a2
    ctx->pc = 0x1c1a84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1c1a88: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1c1a88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1c1a8c: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x1c1a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x1c1a90: 0x28a20010  slti        $v0, $a1, 0x10
    ctx->pc = 0x1c1a90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1c1a94: 0xace00004  sw          $zero, 0x4($a3)
    ctx->pc = 0x1c1a94u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
    // 0x1c1a98: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1c1a98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1c1a9c: 0xace00008  sw          $zero, 0x8($a3)
    ctx->pc = 0x1c1a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 0));
    // 0x1c1aa0: 0xace0000c  sw          $zero, 0xC($a3)
    ctx->pc = 0x1c1aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 0));
    // 0x1c1aa4: 0xace00010  sw          $zero, 0x10($a3)
    ctx->pc = 0x1c1aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 0));
    // 0x1c1aa8: 0xace00014  sw          $zero, 0x14($a3)
    ctx->pc = 0x1c1aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 0));
    // 0x1c1aac: 0xace00018  sw          $zero, 0x18($a3)
    ctx->pc = 0x1c1aacu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 0));
    // 0x1c1ab0: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1C1AB0u;
    {
        const bool branch_taken_0x1c1ab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1AB0u;
        // 0x1c1ab4: 0xace0001c  sw          $zero, 0x1C($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1ab0) {
            ctx->pc = 0x1C1A84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1a84;
        }
    }
    ctx->pc = 0x1C1AB8u;
    // 0x1c1ab8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1c1ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1c1abc: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1c1abcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1c1ac0: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x1c1ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x1c1ac4: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C1AC4u;
    SET_GPR_U32(ctx, 31, 0x1C1ACCu);
    ctx->pc = 0x1C1AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1AC4u;
    // 0x1c1ac8: 0xac80000c  sw          $zero, 0xC($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C1AC4u, 0x1C1ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1ACCu;
label_1c1acc:
    // 0x1c1acc: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x1c1accu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x1c1ad0: 0x3c034080  lui         $v1, 0x4080
    ctx->pc = 0x1c1ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
    // 0x1c1ad4: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x1c1ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c1ad8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1c1ad8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c1adc: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x1c1adcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x1c1ae0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1c1ae0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c1ae4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c1ae4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c1ae8: 0x260402b0  addiu       $a0, $s0, 0x2B0
    ctx->pc = 0x1c1ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 688));
    // 0x1c1aec: 0xe60002c8  swc1        $f0, 0x2C8($s0)
    ctx->pc = 0x1c1aecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 712), bits); }
    // 0x1c1af0: 0xc60002c8  lwc1        $f0, 0x2C8($s0)
    ctx->pc = 0x1c1af0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 712)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c1af4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1c1af4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c1af8: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1c1af8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1c1afc: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1c1afcu;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1c1b00: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1c1b00u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1c1b04: 0x0  nop
    ctx->pc = 0x1c1b04u;
    // NOP
    // 0x1c1b08: 0xe60002c8  swc1        $f0, 0x2C8($s0)
    ctx->pc = 0x1c1b08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 712), bits); }
    // 0x1c1b0c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C1B0Cu;
    SET_GPR_U32(ctx, 31, 0x1C1B14u);
    ctx->pc = 0x1C1B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1B0Cu;
    // 0x1c1b10: 0xae020288  sw          $v0, 0x288($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 648), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C1B0Cu, 0x1C1B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1B14u;
label_1c1b14:
    // 0x1c1b14: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c1b14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c1b18: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1C1B18u;
    SET_GPR_U32(ctx, 31, 0x1C1B20u);
    ctx->pc = 0x1C1B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1B18u;
    // 0x1c1b1c: 0x24841c80  addiu       $a0, $a0, 0x1C80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1C1B18u, 0x1C1B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1B20u;
label_1c1b20:
    // 0x1c1b20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c1b20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c1b24:
    // 0x1c1b24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c1b24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c1b28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c1b28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1b2c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B2Cu;
        // 0x1c1b30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1B34u;
    // 0x1c1b34: 0x0  nop
    ctx->pc = 0x1c1b34u;
    // NOP
    // 0x1c1b38: 0x0  nop
    ctx->pc = 0x1c1b38u;
    // NOP
    // 0x1c1b3c: 0x0  nop
    ctx->pc = 0x1c1b3cu;
    // NOP
    ctx->pc = 0x1c1b40u;
}
