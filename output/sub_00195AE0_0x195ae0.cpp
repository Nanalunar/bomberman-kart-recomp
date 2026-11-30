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

// Function: sub_00195AE0
// Address: 0x195ae0 - 0x195cc0
void sub_00195AE0_0x195ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00195AE0_0x195ae0");
#endif

    switch (ctx->pc) {
        case 0x195b08u: goto label_195b08;
        case 0x195b30u: goto label_195b30;
        case 0x195b50u: goto label_195b50;
        case 0x195b58u: goto label_195b58;
        case 0x195b6cu: goto label_195b6c;
        case 0x195b9cu: goto label_195b9c;
        case 0x195bc8u: goto label_195bc8;
        case 0x195bd0u: goto label_195bd0;
        case 0x195be8u: goto label_195be8;
        case 0x195c00u: goto label_195c00;
        case 0x195c18u: goto label_195c18;
        case 0x195c38u: goto label_195c38;
        case 0x195c54u: goto label_195c54;
        case 0x195c5cu: goto label_195c5c;
        case 0x195c78u: goto label_195c78;
        case 0x195c9cu: goto label_195c9c;
        default: break;
    }

    ctx->pc = 0x195ae0u;

    // 0x195ae0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x195ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x195ae4: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x195ae4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x195ae8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x195ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x195aec: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x195aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x195af0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x195af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x195af4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x195af4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195af8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x195af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x195afc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x195afcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195b00: 0xc050f84  jal         func_143E10
    ctx->pc = 0x195B00u;
    SET_GPR_U32(ctx, 31, 0x195B08u);
    ctx->pc = 0x195B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195B00u;
    // 0x195b04: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x195B00u, 0x195B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195B08u;
label_195b08:
    // 0x195b08: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x195B08u;
    {
        const bool branch_taken_0x195b08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x195b08) {
            ctx->pc = 0x195B14u;
            goto label_195b14;
        }
    }
    ctx->pc = 0x195B10u;
    // 0x195b10: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x195b10u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_195b14:
    // 0x195b14: 0x16400021  bnez        $s2, . + 4 + (0x21 << 2)
    ctx->pc = 0x195B14u;
    {
        const bool branch_taken_0x195b14 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x195B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195B14u;
        // 0x195b18: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195b14) {
            ctx->pc = 0x195B9Cu;
            goto label_195b9c;
        }
    }
    ctx->pc = 0x195B1Cu;
    // 0x195b1c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x195b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x195b20: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x195b20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x195b24: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x195b24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x195b28: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x195B28u;
    SET_GPR_U32(ctx, 31, 0x195B30u);
    ctx->pc = 0x195B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195B28u;
    // 0x195b2c: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x195B28u, 0x195B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195B30u;
label_195b30:
    // 0x195b30: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x195B30u;
    {
        const bool branch_taken_0x195b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x195B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195B30u;
        // 0x195b34: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195b30) {
            ctx->pc = 0x195B58u;
            goto label_195b58;
        }
    }
    ctx->pc = 0x195B38u;
    // 0x195b38: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x195b38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
    // 0x195b3c: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x195b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x195b40: 0x24425e70  addiu       $v0, $v0, 0x5E70
    ctx->pc = 0x195b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24176));
    // 0x195b44: 0x24845cc0  addiu       $a0, $a0, 0x5CC0
    ctx->pc = 0x195b44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23744));
    // 0x195b48: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x195B48u;
    SET_GPR_U32(ctx, 31, 0x195B50u);
    ctx->pc = 0x195B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195B48u;
    // 0x195b4c: 0xae220034  sw          $v0, 0x34($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x195B48u, 0x195B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195B50u;
label_195b50:
    // 0x195b50: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x195B50u;
    {
        const bool branch_taken_0x195b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195B50u;
        // 0x195b54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195b50) {
            ctx->pc = 0x195CA0u;
            goto label_195ca0;
        }
    }
    ctx->pc = 0x195B58u;
label_195b58:
    // 0x195b58: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x195b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x195b5c: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x195b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x195b60: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x195b60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x195b64: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x195B64u;
    SET_GPR_U32(ctx, 31, 0x195B6Cu);
    ctx->pc = 0x195B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195B64u;
    // 0x195b68: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x195B64u, 0x195B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195B6Cu;
label_195b6c:
    // 0x195b6c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x195B6Cu;
    {
        const bool branch_taken_0x195b6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x195B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195B6Cu;
        // 0x195b70: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195b6c) {
            ctx->pc = 0x195B78u;
            goto label_195b78;
        }
    }
    ctx->pc = 0x195B74u;
    // 0x195b74: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x195b74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_195b78:
    // 0x195b78: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x195b78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x195b7c: 0x2624003a  addiu       $a0, $s1, 0x3A
    ctx->pc = 0x195b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 58));
    // 0x195b80: 0xffa50000  sd          $a1, 0x0($sp)
    ctx->pc = 0x195b80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 5));
    // 0x195b84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x195b84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195b88: 0x24084000  addiu       $t0, $zero, 0x4000
    ctx->pc = 0x195b88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x195b8c: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x195b8cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195b90: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x195b90u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x195b94: 0xc065a0c  jal         func_196830
    ctx->pc = 0x195B94u;
    SET_GPR_U32(ctx, 31, 0x195B9Cu);
    ctx->pc = 0x195B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195B94u;
    // 0x195b98: 0xe0582d  daddu       $t3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196830u, 0x195B94u, 0x195B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195B9Cu;
label_195b9c:
    // 0x195b9c: 0x8622003a  lh          $v0, 0x3A($s1)
    ctx->pc = 0x195b9cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 58)));
    // 0x195ba0: 0x2c410006  sltiu       $at, $v0, 0x6
    ctx->pc = 0x195ba0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x195ba4: 0x1020003b  beqz        $at, . + 4 + (0x3B << 2)
    ctx->pc = 0x195BA4u;
    {
        const bool branch_taken_0x195ba4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x195BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195BA4u;
        // 0x195ba8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195ba4) {
            ctx->pc = 0x195C94u;
            goto label_195c94;
        }
    }
    ctx->pc = 0x195BACu;
    // 0x195bac: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x195bacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x195bb0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x195bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x195bb4: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x195bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x195bb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x195bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x195bbc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x195bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x195bc0: 0x400008  jr          $v0
    ctx->pc = 0x195BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x195BC8u: goto label_195bc8;
            case 0x195C28u: goto label_195c28;
            case 0x195C5Cu: goto label_195c5c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195BC0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x195BC8u;
label_195bc8:
    // 0x195bc8: 0xc04bb18  jal         func_12EC60
    ctx->pc = 0x195BC8u;
    SET_GPR_U32(ctx, 31, 0x195BD0u);
    ctx->pc = 0x195BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195BC8u;
    // 0x195bcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EC60u, 0x195BC8u, 0x195BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195BD0u;
label_195bd0:
    // 0x195bd0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x195bd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x195bd4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x195bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x195bd8: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x195BD8u;
    {
        const bool branch_taken_0x195bd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x195BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195BD8u;
        // 0x195bdc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195bd8) {
            ctx->pc = 0x195C28u;
            goto label_195c28;
        }
    }
    ctx->pc = 0x195BE0u;
    // 0x195be0: 0xc04bb18  jal         func_12EC60
    ctx->pc = 0x195BE0u;
    SET_GPR_U32(ctx, 31, 0x195BE8u);
    ctx->pc = 0x12EC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EC60u, 0x195BE0u, 0x195BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195BE8u;
label_195be8:
    // 0x195be8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x195be8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x195bec: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x195becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x195bf0: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x195BF0u;
    {
        const bool branch_taken_0x195bf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x195BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195BF0u;
        // 0x195bf4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195bf0) {
            ctx->pc = 0x195C28u;
            goto label_195c28;
        }
    }
    ctx->pc = 0x195BF8u;
    // 0x195bf8: 0xc04bb18  jal         func_12EC60
    ctx->pc = 0x195BF8u;
    SET_GPR_U32(ctx, 31, 0x195C00u);
    ctx->pc = 0x12EC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EC60u, 0x195BF8u, 0x195C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195C00u;
label_195c00:
    // 0x195c00: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x195c00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x195c04: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x195c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x195c08: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x195C08u;
    {
        const bool branch_taken_0x195c08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x195C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195C08u;
        // 0x195c0c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195c08) {
            ctx->pc = 0x195C28u;
            goto label_195c28;
        }
    }
    ctx->pc = 0x195C10u;
    // 0x195c10: 0xc04bb18  jal         func_12EC60
    ctx->pc = 0x195C10u;
    SET_GPR_U32(ctx, 31, 0x195C18u);
    ctx->pc = 0x12EC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EC60u, 0x195C10u, 0x195C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195C18u;
label_195c18:
    // 0x195c18: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x195c18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x195c1c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x195c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x195c20: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x195C20u;
    {
        const bool branch_taken_0x195c20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x195c20) {
            ctx->pc = 0x195C90u;
            goto label_195c90;
        }
    }
    ctx->pc = 0x195C28u;
label_195c28:
    // 0x195c28: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x195C28u;
    {
        const bool branch_taken_0x195c28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x195C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195C28u;
        // 0x195c2c: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195c28) {
            ctx->pc = 0x195C5Cu;
            goto label_195c5c;
        }
    }
    ctx->pc = 0x195C30u;
    // 0x195c30: 0xc065928  jal         func_1964A0
    ctx->pc = 0x195C30u;
    SET_GPR_U32(ctx, 31, 0x195C38u);
    ctx->pc = 0x195C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195C30u;
    // 0x195c34: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1964A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1964A0u, 0x195C30u, 0x195C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195C38u;
label_195c38:
    // 0x195c38: 0xa6220038  sh          $v0, 0x38($s1)
    ctx->pc = 0x195c38u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 56), (uint16_t)GPR_U32(ctx, 2));
    // 0x195c3c: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x195c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x195c40: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x195c40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
    // 0x195c44: 0x24845cc0  addiu       $a0, $a0, 0x5CC0
    ctx->pc = 0x195c44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23744));
    // 0x195c48: 0x24425d40  addiu       $v0, $v0, 0x5D40
    ctx->pc = 0x195c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23872));
    // 0x195c4c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x195C4Cu;
    SET_GPR_U32(ctx, 31, 0x195C54u);
    ctx->pc = 0x195C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195C4Cu;
    // 0x195c50: 0xae220034  sw          $v0, 0x34($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x195C4Cu, 0x195C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195C54u;
label_195c54:
    // 0x195c54: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x195C54u;
    {
        const bool branch_taken_0x195c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195C54u;
        // 0x195c58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195c54) {
            ctx->pc = 0x195CA0u;
            goto label_195ca0;
        }
    }
    ctx->pc = 0x195C5Cu;
label_195c5c:
    // 0x195c5c: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x195C5Cu;
    {
        const bool branch_taken_0x195c5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x195c5c) {
            ctx->pc = 0x195C90u;
            goto label_195c90;
        }
    }
    ctx->pc = 0x195C64u;
    // 0x195c64: 0x8622003c  lh          $v0, 0x3C($s1)
    ctx->pc = 0x195c64u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x195c68: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x195C68u;
    {
        const bool branch_taken_0x195c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x195C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195C68u;
        // 0x195c6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195c68) {
            ctx->pc = 0x195C78u;
            goto label_195c78;
        }
    }
    ctx->pc = 0x195C70u;
    // 0x195c70: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x195C70u;
    {
        const bool branch_taken_0x195c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195C70u;
        // 0x195c74: 0xa620003c  sh          $zero, 0x3C($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 60), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195c70) {
            ctx->pc = 0x195C7Cu;
            goto label_195c7c;
        }
    }
    ctx->pc = 0x195C78u;
label_195c78:
    // 0x195c78: 0xa622003c  sh          $v0, 0x3C($s1)
    ctx->pc = 0x195c78u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 60), (uint16_t)GPR_U32(ctx, 2));
label_195c7c:
    // 0x195c7c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x195c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x195c80: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x195c80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x195c84: 0x8223003c  lb          $v1, 0x3C($s1)
    ctx->pc = 0x195c84u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x195c88: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x195c88u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x195c8c: 0xa023f1b5  sb          $v1, -0xE4B($at)
    ctx->pc = 0x195c8cu;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294963637), (uint8_t)GPR_U32(ctx, 3));
label_195c90:
    // 0x195c90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x195c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_195c94:
    // 0x195c94: 0xc0657d0  jal         func_195F40
    ctx->pc = 0x195C94u;
    SET_GPR_U32(ctx, 31, 0x195C9Cu);
    ctx->pc = 0x195F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195F40u, 0x195C94u, 0x195C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195C9Cu;
label_195c9c:
    // 0x195c9c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x195c9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_195ca0:
    // 0x195ca0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x195ca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x195ca4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x195ca4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x195ca8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x195ca8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x195cac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x195cacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x195cb0: 0x3e00008  jr          $ra
    ctx->pc = 0x195CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x195CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195CB0u;
        // 0x195cb4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x195CB8u;
    // 0x195cb8: 0x0  nop
    ctx->pc = 0x195cb8u;
    // NOP
    // 0x195cbc: 0x0  nop
    ctx->pc = 0x195cbcu;
    // NOP
    ctx->pc = 0x195cc0u;
}
