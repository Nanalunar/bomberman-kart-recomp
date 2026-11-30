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

// Function: sub_001FCEB0
// Address: 0x1fceb0 - 0x1fd008
void sub_001FCEB0_0x1fceb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FCEB0_0x1fceb0");
#endif

    switch (ctx->pc) {
        case 0x1fcf00u: goto label_1fcf00;
        case 0x1fcf24u: goto label_1fcf24;
        case 0x1fcf38u: goto label_1fcf38;
        case 0x1fcf78u: goto label_1fcf78;
        case 0x1fcfb0u: goto label_1fcfb0;
        case 0x1fcfe0u: goto label_1fcfe0;
        default: break;
    }

    ctx->pc = 0x1fceb0u;

    // 0x1fceb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1fceb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1fceb4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fceb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1fceb8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1fceb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcebc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1fcebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1fcec0: 0x108943  sra         $s1, $s0, 5
    ctx->pc = 0x1fcec0u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 16), 5));
    // 0x1fcec4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1fcec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1fcec8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1fcec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1fcecc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1fceccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fced0: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1fced0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1fced4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1fced4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fced8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1fced8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1fcedc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1fcedcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1fcee0: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x1fcee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1fcee4: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x1fcee4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1fcee8: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x1fcee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1fceec: 0x24720001  addiu       $s2, $v1, 0x1
    ctx->pc = 0x1fceecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1fcef0: 0xd2102a  slt         $v0, $a2, $s2
    ctx->pc = 0x1fcef0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1fcef4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FCEF4u;
    {
        const bool branch_taken_0x1fcef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCEF4u;
        // 0x1fcef8: 0x8e650004  lw          $a1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcef4) {
            ctx->pc = 0x1FCF1Cu;
            goto label_1fcf1c;
        }
    }
    ctx->pc = 0x1FCEFCu;
    // 0x1fcefc: 0x0  nop
    ctx->pc = 0x1fcefcu;
    // NOP
label_1fcf00:
    // 0x1fcf00: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x1fcf00u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1fcf04: 0xd2102a  slt         $v0, $a2, $s2
    ctx->pc = 0x1fcf04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1fcf08: 0x0  nop
    ctx->pc = 0x1fcf08u;
    // NOP
    // 0x1fcf0c: 0x0  nop
    ctx->pc = 0x1fcf0cu;
    // NOP
    // 0x1fcf10: 0x0  nop
    ctx->pc = 0x1fcf10u;
    // NOP
    // 0x1fcf14: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1FCF14u;
    {
        const bool branch_taken_0x1fcf14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCF14u;
        // 0x1fcf18: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcf14) {
            ctx->pc = 0x1FCF00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fcf00;
        }
    }
    ctx->pc = 0x1FCF1Cu;
label_1fcf1c:
    // 0x1fcf1c: 0xc07f1c6  jal         func_1FC718
    ctx->pc = 0x1FCF1Cu;
    SET_GPR_U32(ctx, 31, 0x1FCF24u);
    ctx->pc = 0x1FCF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCF1Cu;
    // 0x1fcf20: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC718u, 0x1FCF1Cu, 0x1FCF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCF24u;
label_1fcf24:
    // 0x1fcf24: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1fcf24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcf28: 0x1a20000a  blez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x1FCF28u;
    {
        const bool branch_taken_0x1fcf28 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x1FCF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCF28u;
        // 0x1fcf2c: 0x26870014  addiu       $a3, $s4, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcf28) {
            ctx->pc = 0x1FCF54u;
            goto label_1fcf54;
        }
    }
    ctx->pc = 0x1FCF30u;
    // 0x1fcf30: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1fcf30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcf34: 0x0  nop
    ctx->pc = 0x1fcf34u;
    // NOP
label_1fcf38:
    // 0x1fcf38: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x1fcf38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x1fcf3c: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x1fcf3cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x1fcf40: 0x0  nop
    ctx->pc = 0x1fcf40u;
    // NOP
    // 0x1fcf44: 0x0  nop
    ctx->pc = 0x1fcf44u;
    // NOP
    // 0x1fcf48: 0x0  nop
    ctx->pc = 0x1fcf48u;
    // NOP
    // 0x1fcf4c: 0x14c0fffa  bnez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1FCF4Cu;
    {
        const bool branch_taken_0x1fcf4c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCF4Cu;
        // 0x1fcf50: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcf4c) {
            ctx->pc = 0x1FCF38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fcf38;
        }
    }
    ctx->pc = 0x1FCF54u;
label_1fcf54:
    // 0x1fcf54: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x1fcf54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1fcf58: 0x26640014  addiu       $a0, $s3, 0x14
    ctx->pc = 0x1fcf58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
    // 0x1fcf5c: 0x3210001f  andi        $s0, $s0, 0x1F
    ctx->pc = 0x1fcf5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)31);
    // 0x1fcf60: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1fcf60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1fcf64: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1FCF64u;
    {
        const bool branch_taken_0x1fcf64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCF64u;
        // 0x1fcf68: 0x823021  addu        $a2, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcf64) {
            ctx->pc = 0x1FCFB0u;
            goto label_1fcfb0;
        }
    }
    ctx->pc = 0x1FCF6Cu;
    // 0x1fcf6c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1fcf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1fcf70: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1fcf70u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcf74: 0x502823  subu        $a1, $v0, $s0
    ctx->pc = 0x1fcf74u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1fcf78:
    // 0x1fcf78: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1fcf78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1fcf7c: 0x2021004  sllv        $v0, $v0, $s0
    ctx->pc = 0x1fcf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 16) & 0x1F));
    // 0x1fcf80: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1fcf80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1fcf84: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x1fcf84u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x1fcf88: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x1fcf88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x1fcf8c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1fcf8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1fcf90: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1fcf90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1fcf94: 0x86102b  sltu        $v0, $a0, $a2
    ctx->pc = 0x1fcf94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1fcf98: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1FCF98u;
    {
        const bool branch_taken_0x1fcf98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCF98u;
        // 0x1fcf9c: 0xa31806  srlv        $v1, $v1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), GPR_U32(ctx, 5) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcf98) {
            ctx->pc = 0x1FCF78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fcf78;
        }
    }
    ctx->pc = 0x1FCFA0u;
    // 0x1fcfa0: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1FCFA0u;
    {
        const bool branch_taken_0x1fcfa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCFA0u;
        // 0x1fcfa4: 0xace30000  sw          $v1, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcfa0) {
            ctx->pc = 0x1FCFCCu;
            goto label_1fcfcc;
        }
    }
    ctx->pc = 0x1FCFA8u;
    // 0x1fcfa8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1FCFA8u;
    {
        const bool branch_taken_0x1fcfa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCFA8u;
        // 0x1fcfac: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcfa8) {
            ctx->pc = 0x1FCFCCu;
            goto label_1fcfcc;
        }
    }
    ctx->pc = 0x1FCFB0u;
label_1fcfb0:
    // 0x1fcfb0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1fcfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1fcfb4: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1fcfb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1fcfb8: 0x86182b  sltu        $v1, $a0, $a2
    ctx->pc = 0x1fcfb8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1fcfbc: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x1fcfbcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x1fcfc0: 0x0  nop
    ctx->pc = 0x1fcfc0u;
    // NOP
    // 0x1fcfc4: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1FCFC4u;
    {
        const bool branch_taken_0x1fcfc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCFC4u;
        // 0x1fcfc8: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcfc4) {
            ctx->pc = 0x1FCFB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fcfb0;
        }
    }
    ctx->pc = 0x1FCFCCu;
label_1fcfcc:
    // 0x1fcfcc: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x1fcfccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1fcfd0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1fcfd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcfd4: 0xae820010  sw          $v0, 0x10($s4)
    ctx->pc = 0x1fcfd4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
    // 0x1fcfd8: 0xc07f1f0  jal         func_1FC7C0
    ctx->pc = 0x1FCFD8u;
    SET_GPR_U32(ctx, 31, 0x1FCFE0u);
    ctx->pc = 0x1FCFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCFD8u;
    // 0x1fcfdc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC7C0u, 0x1FCFD8u, 0x1FCFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCFE0u;
label_1fcfe0:
    // 0x1fcfe0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x1fcfe0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcfe4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fcfe4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fcfe8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1fcfe8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fcfec: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1fcfecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fcff0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1fcff0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fcff4: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1fcff4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fcff8: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1fcff8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1fcffc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1fcffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fd000: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD000u;
        // 0x1fd004: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD008u;
}
