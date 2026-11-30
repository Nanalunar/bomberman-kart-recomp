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

// Function: sub_001B7BE0
// Address: 0x1b7be0 - 0x1b7fb0
void sub_001B7BE0_0x1b7be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7BE0_0x1b7be0");
#endif

    switch (ctx->pc) {
        case 0x1b7bf4u: goto label_1b7bf4;
        case 0x1b7bfcu: goto label_1b7bfc;
        case 0x1b7c10u: goto label_1b7c10;
        case 0x1b7c30u: goto label_1b7c30;
        case 0x1b7c48u: goto label_1b7c48;
        case 0x1b7c5cu: goto label_1b7c5c;
        case 0x1b7c70u: goto label_1b7c70;
        case 0x1b7c88u: goto label_1b7c88;
        case 0x1b7c98u: goto label_1b7c98;
        case 0x1b7da0u: goto label_1b7da0;
        case 0x1b7de4u: goto label_1b7de4;
        case 0x1b7e14u: goto label_1b7e14;
        case 0x1b7e44u: goto label_1b7e44;
        case 0x1b7e74u: goto label_1b7e74;
        case 0x1b7ea4u: goto label_1b7ea4;
        case 0x1b7ed4u: goto label_1b7ed4;
        case 0x1b7f10u: goto label_1b7f10;
        case 0x1b7f18u: goto label_1b7f18;
        case 0x1b7f44u: goto label_1b7f44;
        case 0x1b7f98u: goto label_1b7f98;
        default: break;
    }

    ctx->pc = 0x1b7be0u;

    // 0x1b7be0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b7be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b7be4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b7be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b7be8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b7be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b7bec: 0xc06dec8  jal         func_1B7B20
    ctx->pc = 0x1B7BECu;
    SET_GPR_U32(ctx, 31, 0x1B7BF4u);
    ctx->pc = 0x1B7BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7BECu;
    // 0x1b7bf0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7B20u, 0x1B7BECu, 0x1B7BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7BF4u;
label_1b7bf4:
    // 0x1b7bf4: 0x100000e1  b           . + 4 + (0xE1 << 2)
    ctx->pc = 0x1B7BF4u;
    {
        const bool branch_taken_0x1b7bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7BF4u;
        // 0x1b7bf8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7bf4) {
            ctx->pc = 0x1B7F7Cu;
            goto label_1b7f7c;
        }
    }
    ctx->pc = 0x1B7BFCu;
label_1b7bfc:
    // 0x1b7bfc: 0x9602001a  lhu         $v0, 0x1A($s0)
    ctx->pc = 0x1b7bfcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x1b7c00: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1B7C00u;
    {
        const bool branch_taken_0x1b7c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7c00) {
            ctx->pc = 0x1B7C30u;
            goto label_1b7c30;
        }
    }
    ctx->pc = 0x1B7C08u;
    // 0x1b7c08: 0xc049270  jal         func_1249C0
    ctx->pc = 0x1B7C08u;
    SET_GPR_U32(ctx, 31, 0x1B7C10u);
    ctx->pc = 0x1249C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249C0u, 0x1B7C08u, 0x1B7C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7C10u;
label_1b7c10:
    // 0x1b7c10: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B7C10u;
    {
        const bool branch_taken_0x1b7c10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7c10) {
            ctx->pc = 0x1B7C30u;
            goto label_1b7c30;
        }
    }
    ctx->pc = 0x1B7C18u;
    // 0x1b7c18: 0x9603001a  lhu         $v1, 0x1A($s0)
    ctx->pc = 0x1b7c18u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x1b7c1c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1b7c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b7c20: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B7C20u;
    {
        const bool branch_taken_0x1b7c20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b7c20) {
            ctx->pc = 0x1B7C30u;
            goto label_1b7c30;
        }
    }
    ctx->pc = 0x1B7C28u;
    // 0x1b7c28: 0x100000d4  b           . + 4 + (0xD4 << 2)
    ctx->pc = 0x1B7C28u;
    {
        const bool branch_taken_0x1b7c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7C28u;
        // 0x1b7c2c: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7c28) {
            ctx->pc = 0x1B7F7Cu;
            goto label_1b7f7c;
        }
    }
    ctx->pc = 0x1B7C30u;
label_1b7c30:
    // 0x1b7c30: 0x9603001a  lhu         $v1, 0x1A($s0)
    ctx->pc = 0x1b7c30u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x1b7c34: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b7c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b7c38: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1B7C38u;
    {
        const bool branch_taken_0x1b7c38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b7c38) {
            ctx->pc = 0x1B7C70u;
            goto label_1b7c70;
        }
    }
    ctx->pc = 0x1B7C40u;
    // 0x1b7c40: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1B7C40u;
    SET_GPR_U32(ctx, 31, 0x1B7C48u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1B7C40u, 0x1B7C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7C48u;
label_1b7c48:
    // 0x1b7c48: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b7c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b7c4c: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B7C4Cu;
    {
        const bool branch_taken_0x1b7c4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b7c4c) {
            ctx->pc = 0x1B7C70u;
            goto label_1b7c70;
        }
    }
    ctx->pc = 0x1B7C54u;
    // 0x1b7c54: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1B7C54u;
    SET_GPR_U32(ctx, 31, 0x1B7C5Cu);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1B7C54u, 0x1B7C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7C5Cu;
label_1b7c5c:
    // 0x1b7c5c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1b7c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1b7c60: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B7C60u;
    {
        const bool branch_taken_0x1b7c60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b7c60) {
            ctx->pc = 0x1B7C70u;
            goto label_1b7c70;
        }
    }
    ctx->pc = 0x1B7C68u;
    // 0x1b7c68: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x1B7C68u;
    {
        const bool branch_taken_0x1b7c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7C68u;
        // 0x1b7c6c: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7c68) {
            ctx->pc = 0x1B7F7Cu;
            goto label_1b7f7c;
        }
    }
    ctx->pc = 0x1B7C70u;
label_1b7c70:
    // 0x1b7c70: 0x9603001a  lhu         $v1, 0x1A($s0)
    ctx->pc = 0x1b7c70u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x1b7c74: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1b7c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b7c78: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B7C78u;
    {
        const bool branch_taken_0x1b7c78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b7c78) {
            ctx->pc = 0x1B7C98u;
            goto label_1b7c98;
        }
    }
    ctx->pc = 0x1B7C80u;
    // 0x1b7c80: 0xc05208c  jal         func_148230
    ctx->pc = 0x1B7C80u;
    SET_GPR_U32(ctx, 31, 0x1B7C88u);
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x1B7C80u, 0x1B7C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7C88u;
label_1b7c88:
    // 0x1b7c88: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B7C88u;
    {
        const bool branch_taken_0x1b7c88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b7c88) {
            ctx->pc = 0x1B7C98u;
            goto label_1b7c98;
        }
    }
    ctx->pc = 0x1B7C90u;
    // 0x1b7c90: 0x100000ba  b           . + 4 + (0xBA << 2)
    ctx->pc = 0x1B7C90u;
    {
        const bool branch_taken_0x1b7c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7C90u;
        // 0x1b7c94: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7c90) {
            ctx->pc = 0x1B7F7Cu;
            goto label_1b7f7c;
        }
    }
    ctx->pc = 0x1B7C98u;
label_1b7c98:
    // 0x1b7c98: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1b7c98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b7c9c: 0x3c06001a  lui         $a2, 0x1A
    ctx->pc = 0x1b7c9cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26 << 16));
    // 0x1b7ca0: 0x34c30012  ori         $v1, $a2, 0x12
    ctx->pc = 0x1b7ca0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18);
    // 0x1b7ca4: 0x10430075  beq         $v0, $v1, . + 4 + (0x75 << 2)
    ctx->pc = 0x1B7CA4u;
    {
        const bool branch_taken_0x1b7ca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B7CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7CA4u;
        // 0x1b7ca8: 0x3c05001c  lui         $a1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7ca4) {
            ctx->pc = 0x1B7E7Cu;
            goto label_1b7e7c;
        }
    }
    ctx->pc = 0x1B7CACu;
    // 0x1b7cac: 0x34a30017  ori         $v1, $a1, 0x17
    ctx->pc = 0x1b7cacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)23);
    // 0x1b7cb0: 0x10430066  beq         $v0, $v1, . + 4 + (0x66 << 2)
    ctx->pc = 0x1B7CB0u;
    {
        const bool branch_taken_0x1b7cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B7CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7CB0u;
        // 0x1b7cb4: 0x34c3002e  ori         $v1, $a2, 0x2E (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)46);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7cb0) {
            ctx->pc = 0x1B7E4Cu;
            goto label_1b7e4c;
        }
    }
    ctx->pc = 0x1B7CB8u;
    // 0x1b7cb8: 0x10430064  beq         $v0, $v1, . + 4 + (0x64 << 2)
    ctx->pc = 0x1B7CB8u;
    {
        const bool branch_taken_0x1b7cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B7CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7CB8u;
        // 0x1b7cbc: 0x3c040016  lui         $a0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7cb8) {
            ctx->pc = 0x1B7E4Cu;
            goto label_1b7e4c;
        }
    }
    ctx->pc = 0x1B7CC0u;
    // 0x1b7cc0: 0x34830019  ori         $v1, $a0, 0x19
    ctx->pc = 0x1b7cc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25);
    // 0x1b7cc4: 0x10430061  beq         $v0, $v1, . + 4 + (0x61 << 2)
    ctx->pc = 0x1B7CC4u;
    {
        const bool branch_taken_0x1b7cc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B7CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7CC4u;
        // 0x1b7cc8: 0x34c30030  ori         $v1, $a2, 0x30 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7cc4) {
            ctx->pc = 0x1B7E4Cu;
            goto label_1b7e4c;
        }
    }
    ctx->pc = 0x1B7CCCu;
    // 0x1b7ccc: 0x1043005f  beq         $v0, $v1, . + 4 + (0x5F << 2)
    ctx->pc = 0x1B7CCCu;
    {
        const bool branch_taken_0x1b7ccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b7ccc) {
            ctx->pc = 0x1B7E4Cu;
            goto label_1b7e4c;
        }
    }
    ctx->pc = 0x1B7CD4u;
    // 0x1b7cd4: 0x34830017  ori         $v1, $a0, 0x17
    ctx->pc = 0x1b7cd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)23);
    // 0x1b7cd8: 0x1043005c  beq         $v0, $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x1B7CD8u;
    {
        const bool branch_taken_0x1b7cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B7CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7CD8u;
        // 0x1b7cdc: 0x3c03000f  lui         $v1, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7cd8) {
            ctx->pc = 0x1B7E4Cu;
            goto label_1b7e4c;
        }
    }
    ctx->pc = 0x1B7CE0u;
    // 0x1b7ce0: 0x3464002e  ori         $a0, $v1, 0x2E
    ctx->pc = 0x1b7ce0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46);
    // 0x1b7ce4: 0x10440059  beq         $v0, $a0, . + 4 + (0x59 << 2)
    ctx->pc = 0x1B7CE4u;
    {
        const bool branch_taken_0x1b7ce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1b7ce4) {
            ctx->pc = 0x1B7E4Cu;
            goto label_1b7e4c;
        }
    }
    ctx->pc = 0x1B7CECu;
    // 0x1b7cec: 0x34630031  ori         $v1, $v1, 0x31
    ctx->pc = 0x1b7cecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49);
    // 0x1b7cf0: 0x10430056  beq         $v0, $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x1B7CF0u;
    {
        const bool branch_taken_0x1b7cf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b7cf0) {
            ctx->pc = 0x1B7E4Cu;
            goto label_1b7e4c;
        }
    }
    ctx->pc = 0x1B7CF8u;
    // 0x1b7cf8: 0x3c03001e  lui         $v1, 0x1E
    ctx->pc = 0x1b7cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)30 << 16));
    // 0x1b7cfc: 0x34630056  ori         $v1, $v1, 0x56
    ctx->pc = 0x1b7cfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)86);
    // 0x1b7d00: 0x10430046  beq         $v0, $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x1B7D00u;
    {
        const bool branch_taken_0x1b7d00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B7D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7D00u;
        // 0x1b7d04: 0x34a30021  ori         $v1, $a1, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)33);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7d00) {
            ctx->pc = 0x1B7E1Cu;
            goto label_1b7e1c;
        }
    }
    ctx->pc = 0x1B7D08u;
    // 0x1b7d08: 0x10430044  beq         $v0, $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x1B7D08u;
    {
        const bool branch_taken_0x1b7d08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b7d08) {
            ctx->pc = 0x1B7E1Cu;
            goto label_1b7e1c;
        }
    }
    ctx->pc = 0x1B7D10u;
    // 0x1b7d10: 0x34a30014  ori         $v1, $a1, 0x14
    ctx->pc = 0x1b7d10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20);
    // 0x1b7d14: 0x10430041  beq         $v0, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x1B7D14u;
    {
        const bool branch_taken_0x1b7d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B7D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7D14u;
        // 0x1b7d18: 0x34a30012  ori         $v1, $a1, 0x12 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7d14) {
            ctx->pc = 0x1B7E1Cu;
            goto label_1b7e1c;
        }
    }
    ctx->pc = 0x1B7D1Cu;
    // 0x1b7d1c: 0x1043003f  beq         $v0, $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x1B7D1Cu;
    {
        const bool branch_taken_0x1b7d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b7d1c) {
            ctx->pc = 0x1B7E1Cu;
            goto label_1b7e1c;
        }
    }
    ctx->pc = 0x1B7D24u;
    // 0x1b7d24: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x1b7d24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x1b7d28: 0x3463000b  ori         $v1, $v1, 0xB
    ctx->pc = 0x1b7d28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)11);
    // 0x1b7d2c: 0x1043003b  beq         $v0, $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x1B7D2Cu;
    {
        const bool branch_taken_0x1b7d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B7D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7D2Cu;
        // 0x1b7d30: 0x3c03001b  lui         $v1, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)27 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7d2c) {
            ctx->pc = 0x1B7E1Cu;
            goto label_1b7e1c;
        }
    }
    ctx->pc = 0x1B7D34u;
    // 0x1b7d34: 0x3464000d  ori         $a0, $v1, 0xD
    ctx->pc = 0x1b7d34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)13);
    // 0x1b7d38: 0x10440038  beq         $v0, $a0, . + 4 + (0x38 << 2)
    ctx->pc = 0x1B7D38u;
    {
        const bool branch_taken_0x1b7d38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1b7d38) {
            ctx->pc = 0x1B7E1Cu;
            goto label_1b7e1c;
        }
    }
    ctx->pc = 0x1B7D40u;
    // 0x1b7d40: 0x3463000c  ori         $v1, $v1, 0xC
    ctx->pc = 0x1b7d40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12);
    // 0x1b7d44: 0x10430035  beq         $v0, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x1B7D44u;
    {
        const bool branch_taken_0x1b7d44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B7D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7D44u;
        // 0x1b7d48: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7d44) {
            ctx->pc = 0x1B7E1Cu;
            goto label_1b7e1c;
        }
    }
    ctx->pc = 0x1B7D4Cu;
    // 0x1b7d4c: 0x34a3000e  ori         $v1, $a1, 0xE
    ctx->pc = 0x1b7d4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)14);
    // 0x1b7d50: 0x10430032  beq         $v0, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x1B7D50u;
    {
        const bool branch_taken_0x1b7d50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B7D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7D50u;
        // 0x1b7d54: 0x3c040063  lui         $a0, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)99 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7d50) {
            ctx->pc = 0x1B7E1Cu;
            goto label_1b7e1c;
        }
    }
    ctx->pc = 0x1B7D58u;
    // 0x1b7d58: 0x34830066  ori         $v1, $a0, 0x66
    ctx->pc = 0x1b7d58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)102);
    // 0x1b7d5c: 0x1043002f  beq         $v0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x1B7D5Cu;
    {
        const bool branch_taken_0x1b7d5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B7D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7D5Cu;
        // 0x1b7d60: 0x34830065  ori         $v1, $a0, 0x65 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)101);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7d5c) {
            ctx->pc = 0x1B7E1Cu;
            goto label_1b7e1c;
        }
    }
    ctx->pc = 0x1B7D64u;
    // 0x1b7d64: 0x1043002d  beq         $v0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x1B7D64u;
    {
        const bool branch_taken_0x1b7d64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b7d64) {
            ctx->pc = 0x1B7E1Cu;
            goto label_1b7e1c;
        }
    }
    ctx->pc = 0x1B7D6Cu;
    // 0x1b7d6c: 0x34a3000d  ori         $v1, $a1, 0xD
    ctx->pc = 0x1b7d6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)13);
    // 0x1b7d70: 0x1043002a  beq         $v0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x1B7D70u;
    {
        const bool branch_taken_0x1b7d70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B7D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7D70u;
        // 0x1b7d74: 0x34830063  ori         $v1, $a0, 0x63 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)99);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7d70) {
            ctx->pc = 0x1B7E1Cu;
            goto label_1b7e1c;
        }
    }
    ctx->pc = 0x1B7D78u;
    // 0x1b7d78: 0x10430028  beq         $v0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x1B7D78u;
    {
        const bool branch_taken_0x1b7d78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b7d78) {
            ctx->pc = 0x1B7E1Cu;
            goto label_1b7e1c;
        }
    }
    ctx->pc = 0x1B7D80u;
    // 0x1b7d80: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x1b7d80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x1b7d84: 0x34630029  ori         $v1, $v1, 0x29
    ctx->pc = 0x1b7d84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)41);
    // 0x1b7d88: 0x10430024  beq         $v0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x1B7D88u;
    {
        const bool branch_taken_0x1b7d88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B7D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7D88u;
        // 0x1b7d8c: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7d88) {
            ctx->pc = 0x1B7E1Cu;
            goto label_1b7e1c;
        }
    }
    ctx->pc = 0x1B7D90u;
    // 0x1b7d90: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B7D90u;
    {
        const bool branch_taken_0x1b7d90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b7d90) {
            ctx->pc = 0x1B7DA0u;
            goto label_1b7da0;
        }
    }
    ctx->pc = 0x1B7D98u;
    // 0x1b7d98: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x1B7D98u;
    {
        const bool branch_taken_0x1b7d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7d98) {
            ctx->pc = 0x1B7EACu;
            goto label_1b7eac;
        }
    }
    ctx->pc = 0x1B7DA0u;
label_1b7da0:
    // 0x1b7da0: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x1b7da0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1b7da4: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x1b7da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x1b7da8: 0x34420088  ori         $v0, $v0, 0x88
    ctx->pc = 0x1b7da8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)136);
    // 0x1b7dac: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B7DACu;
    {
        const bool branch_taken_0x1b7dac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b7dac) {
            ctx->pc = 0x1B7DBCu;
            goto label_1b7dbc;
        }
    }
    ctx->pc = 0x1B7DB4u;
    // 0x1b7db4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1B7DB4u;
    {
        const bool branch_taken_0x1b7db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7db4) {
            ctx->pc = 0x1B7DECu;
            goto label_1b7dec;
        }
    }
    ctx->pc = 0x1B7DBCu;
label_1b7dbc:
    // 0x1b7dbc: 0x0  nop
    ctx->pc = 0x1b7dbcu;
    // NOP
    // 0x1b7dc0: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1b7dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1b7dc4: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1b7dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1b7dc8: 0x248480b0  addiu       $a0, $a0, -0x7F50
    ctx->pc = 0x1b7dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934704));
    // 0x1b7dcc: 0x24a57fb0  addiu       $a1, $a1, 0x7FB0
    ctx->pc = 0x1b7dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32688));
    // 0x1b7dd0: 0x24060350  addiu       $a2, $zero, 0x350
    ctx->pc = 0x1b7dd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 848));
    // 0x1b7dd4: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x1b7dd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b7dd8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1b7dd8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b7ddc: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1B7DDCu;
    SET_GPR_U32(ctx, 31, 0x1B7DE4u);
    ctx->pc = 0x1B7DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7DDCu;
    // 0x1b7de0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1B7DDCu, 0x1B7DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7DE4u;
label_1b7de4:
    // 0x1b7de4: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x1B7DE4u;
    {
        const bool branch_taken_0x1b7de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7DE4u;
        // 0x1b7de8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7de4) {
            ctx->pc = 0x1B7ED8u;
            goto label_1b7ed8;
        }
    }
    ctx->pc = 0x1B7DECu;
label_1b7dec:
    // 0x1b7dec: 0x0  nop
    ctx->pc = 0x1b7decu;
    // NOP
    // 0x1b7df0: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1b7df0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1b7df4: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1b7df4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1b7df8: 0x248480b0  addiu       $a0, $a0, -0x7F50
    ctx->pc = 0x1b7df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934704));
    // 0x1b7dfc: 0x24a57fb0  addiu       $a1, $a1, 0x7FB0
    ctx->pc = 0x1b7dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32688));
    // 0x1b7e00: 0x24060350  addiu       $a2, $zero, 0x350
    ctx->pc = 0x1b7e00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 848));
    // 0x1b7e04: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x1b7e04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1b7e08: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1b7e08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b7e0c: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1B7E0Cu;
    SET_GPR_U32(ctx, 31, 0x1B7E14u);
    ctx->pc = 0x1B7E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7E0Cu;
    // 0x1b7e10: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1B7E0Cu, 0x1B7E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7E14u;
label_1b7e14:
    // 0x1b7e14: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x1B7E14u;
    {
        const bool branch_taken_0x1b7e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7E14u;
        // 0x1b7e18: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7e14) {
            ctx->pc = 0x1B7ED8u;
            goto label_1b7ed8;
        }
    }
    ctx->pc = 0x1B7E1Cu;
label_1b7e1c:
    // 0x1b7e1c: 0x0  nop
    ctx->pc = 0x1b7e1cu;
    // NOP
    // 0x1b7e20: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1b7e20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1b7e24: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1b7e24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1b7e28: 0x248480b0  addiu       $a0, $a0, -0x7F50
    ctx->pc = 0x1b7e28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934704));
    // 0x1b7e2c: 0x24a57fb0  addiu       $a1, $a1, 0x7FB0
    ctx->pc = 0x1b7e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32688));
    // 0x1b7e30: 0x24060350  addiu       $a2, $zero, 0x350
    ctx->pc = 0x1b7e30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 848));
    // 0x1b7e34: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x1b7e34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b7e38: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1b7e38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b7e3c: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1B7E3Cu;
    SET_GPR_U32(ctx, 31, 0x1B7E44u);
    ctx->pc = 0x1B7E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7E3Cu;
    // 0x1b7e40: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1B7E3Cu, 0x1B7E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7E44u;
label_1b7e44:
    // 0x1b7e44: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1B7E44u;
    {
        const bool branch_taken_0x1b7e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7E44u;
        // 0x1b7e48: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7e44) {
            ctx->pc = 0x1B7ED8u;
            goto label_1b7ed8;
        }
    }
    ctx->pc = 0x1B7E4Cu;
label_1b7e4c:
    // 0x1b7e4c: 0x0  nop
    ctx->pc = 0x1b7e4cu;
    // NOP
    // 0x1b7e50: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1b7e50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1b7e54: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1b7e54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1b7e58: 0x248480b0  addiu       $a0, $a0, -0x7F50
    ctx->pc = 0x1b7e58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934704));
    // 0x1b7e5c: 0x24a57fb0  addiu       $a1, $a1, 0x7FB0
    ctx->pc = 0x1b7e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32688));
    // 0x1b7e60: 0x24060350  addiu       $a2, $zero, 0x350
    ctx->pc = 0x1b7e60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 848));
    // 0x1b7e64: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x1b7e64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1b7e68: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1b7e68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b7e6c: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1B7E6Cu;
    SET_GPR_U32(ctx, 31, 0x1B7E74u);
    ctx->pc = 0x1B7E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7E6Cu;
    // 0x1b7e70: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1B7E6Cu, 0x1B7E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7E74u;
label_1b7e74:
    // 0x1b7e74: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1B7E74u;
    {
        const bool branch_taken_0x1b7e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7E74u;
        // 0x1b7e78: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7e74) {
            ctx->pc = 0x1B7ED8u;
            goto label_1b7ed8;
        }
    }
    ctx->pc = 0x1B7E7Cu;
label_1b7e7c:
    // 0x1b7e7c: 0x0  nop
    ctx->pc = 0x1b7e7cu;
    // NOP
    // 0x1b7e80: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1b7e80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1b7e84: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1b7e84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1b7e88: 0x248480b0  addiu       $a0, $a0, -0x7F50
    ctx->pc = 0x1b7e88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934704));
    // 0x1b7e8c: 0x24a57fb0  addiu       $a1, $a1, 0x7FB0
    ctx->pc = 0x1b7e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32688));
    // 0x1b7e90: 0x24060350  addiu       $a2, $zero, 0x350
    ctx->pc = 0x1b7e90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 848));
    // 0x1b7e94: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x1b7e94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b7e98: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1b7e98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b7e9c: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1B7E9Cu;
    SET_GPR_U32(ctx, 31, 0x1B7EA4u);
    ctx->pc = 0x1B7EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7E9Cu;
    // 0x1b7ea0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1B7E9Cu, 0x1B7EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7EA4u;
label_1b7ea4:
    // 0x1b7ea4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1B7EA4u;
    {
        const bool branch_taken_0x1b7ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7EA4u;
        // 0x1b7ea8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7ea4) {
            ctx->pc = 0x1B7ED8u;
            goto label_1b7ed8;
        }
    }
    ctx->pc = 0x1B7EACu;
label_1b7eac:
    // 0x1b7eac: 0x0  nop
    ctx->pc = 0x1b7eacu;
    // NOP
    // 0x1b7eb0: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1b7eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1b7eb4: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1b7eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1b7eb8: 0x248480b0  addiu       $a0, $a0, -0x7F50
    ctx->pc = 0x1b7eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934704));
    // 0x1b7ebc: 0x24a57fb0  addiu       $a1, $a1, 0x7FB0
    ctx->pc = 0x1b7ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32688));
    // 0x1b7ec0: 0x24060350  addiu       $a2, $zero, 0x350
    ctx->pc = 0x1b7ec0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 848));
    // 0x1b7ec4: 0x24070012  addiu       $a3, $zero, 0x12
    ctx->pc = 0x1b7ec4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1b7ec8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1b7ec8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b7ecc: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1B7ECCu;
    SET_GPR_U32(ctx, 31, 0x1B7ED4u);
    ctx->pc = 0x1B7ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7ECCu;
    // 0x1b7ed0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1B7ECCu, 0x1B7ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7ED4u;
label_1b7ed4:
    // 0x1b7ed4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b7ed4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b7ed8:
    // 0x1b7ed8: 0x1220002c  beqz        $s1, . + 4 + (0x2C << 2)
    ctx->pc = 0x1B7ED8u;
    {
        const bool branch_taken_0x1b7ed8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7ed8) {
            ctx->pc = 0x1B7F8Cu;
            goto label_1b7f8c;
        }
    }
    ctx->pc = 0x1B7EE0u;
    // 0x1b7ee0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1b7ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b7ee4: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x1b7ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1b7ee8: 0xae230108  sw          $v1, 0x108($s1)
    ctx->pc = 0x1b7ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 264), GPR_U32(ctx, 3));
    // 0x1b7eec: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1b7eecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1b7ef0: 0xae23010c  sw          $v1, 0x10C($s1)
    ctx->pc = 0x1b7ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 268), GPR_U32(ctx, 3));
    // 0x1b7ef4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1b7ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1b7ef8: 0xae230110  sw          $v1, 0x110($s1)
    ctx->pc = 0x1b7ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 272), GPR_U32(ctx, 3));
    // 0x1b7efc: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1b7efcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1b7f00: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B7F00u;
    {
        const bool branch_taken_0x1b7f00 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b7f00) {
            ctx->pc = 0x1B7F10u;
            goto label_1b7f10;
        }
    }
    ctx->pc = 0x1B7F08u;
    // 0x1b7f08: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B7F08u;
    {
        const bool branch_taken_0x1b7f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7F08u;
        // 0x1b7f0c: 0xae200184  sw          $zero, 0x184($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 388), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7f08) {
            ctx->pc = 0x1B7F1Cu;
            goto label_1b7f1c;
        }
    }
    ctx->pc = 0x1B7F10u;
label_1b7f10:
    // 0x1b7f10: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1B7F10u;
    SET_GPR_U32(ctx, 31, 0x1B7F18u);
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1B7F10u, 0x1B7F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7F18u;
label_1b7f18:
    // 0x1b7f18: 0xae220184  sw          $v0, 0x184($s1)
    ctx->pc = 0x1b7f18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 388), GPR_U32(ctx, 2));
label_1b7f1c:
    // 0x1b7f1c: 0x0  nop
    ctx->pc = 0x1b7f1cu;
    // NOP
    // 0x1b7f20: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x1b7f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1b7f24: 0xae220114  sw          $v0, 0x114($s1)
    ctx->pc = 0x1b7f24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 276), GPR_U32(ctx, 2));
    // 0x1b7f28: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1b7f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1b7f2c: 0xae220118  sw          $v0, 0x118($s1)
    ctx->pc = 0x1b7f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 280), GPR_U32(ctx, 2));
    // 0x1b7f30: 0x8e240114  lw          $a0, 0x114($s1)
    ctx->pc = 0x1b7f30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 276)));
    // 0x1b7f34: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B7F34u;
    {
        const bool branch_taken_0x1b7f34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7f34) {
            ctx->pc = 0x1B7F4Cu;
            goto label_1b7f4c;
        }
    }
    ctx->pc = 0x1B7F3Cu;
    // 0x1b7f3c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1B7F3Cu;
    SET_GPR_U32(ctx, 31, 0x1B7F44u);
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1B7F3Cu, 0x1B7F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7F44u;
label_1b7f44:
    // 0x1b7f44: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B7F44u;
    {
        const bool branch_taken_0x1b7f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7F44u;
        // 0x1b7f48: 0xae220278  sw          $v0, 0x278($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 632), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7f44) {
            ctx->pc = 0x1B7F54u;
            goto label_1b7f54;
        }
    }
    ctx->pc = 0x1B7F4Cu;
label_1b7f4c:
    // 0x1b7f4c: 0x0  nop
    ctx->pc = 0x1b7f4cu;
    // NOP
    // 0x1b7f50: 0xae200278  sw          $zero, 0x278($s1)
    ctx->pc = 0x1b7f50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 632), GPR_U32(ctx, 0));
label_1b7f54:
    // 0x1b7f54: 0x0  nop
    ctx->pc = 0x1b7f54u;
    // NOP
    // 0x1b7f58: 0xae30011c  sw          $s0, 0x11C($s1)
    ctx->pc = 0x1b7f58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 284), GPR_U32(ctx, 16));
    // 0x1b7f5c: 0xae2002ec  sw          $zero, 0x2EC($s1)
    ctx->pc = 0x1b7f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 748), GPR_U32(ctx, 0));
    // 0x1b7f60: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x1b7f60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1b7f64: 0xae2002f0  sw          $zero, 0x2F0($s1)
    ctx->pc = 0x1b7f64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 752), GPR_U32(ctx, 0));
    // 0x1b7f68: 0xae2002f4  sw          $zero, 0x2F4($s1)
    ctx->pc = 0x1b7f68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 756), GPR_U32(ctx, 0));
    // 0x1b7f6c: 0xae2002f8  sw          $zero, 0x2F8($s1)
    ctx->pc = 0x1b7f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 760), GPR_U32(ctx, 0));
    // 0x1b7f70: 0xae2002fc  sw          $zero, 0x2FC($s1)
    ctx->pc = 0x1b7f70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 764), GPR_U32(ctx, 0));
    // 0x1b7f74: 0xae200300  sw          $zero, 0x300($s1)
    ctx->pc = 0x1b7f74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 768), GPR_U32(ctx, 0));
    // 0x1b7f78: 0xae200180  sw          $zero, 0x180($s1)
    ctx->pc = 0x1b7f78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 384), GPR_U32(ctx, 0));
label_1b7f7c:
    // 0x1b7f7c: 0x0  nop
    ctx->pc = 0x1b7f7cu;
    // NOP
    // 0x1b7f80: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1b7f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b7f84: 0x1440ff1d  bnez        $v0, . + 4 + (-0xE3 << 2)
    ctx->pc = 0x1B7F84u;
    {
        const bool branch_taken_0x1b7f84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b7f84) {
            ctx->pc = 0x1B7BFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b7bfc;
        }
    }
    ctx->pc = 0x1B7F8Cu;
label_1b7f8c:
    // 0x1b7f8c: 0x0  nop
    ctx->pc = 0x1b7f8cu;
    // NOP
    // 0x1b7f90: 0xc075f5c  jal         func_1D7D70
    ctx->pc = 0x1B7F90u;
    SET_GPR_U32(ctx, 31, 0x1B7F98u);
    ctx->pc = 0x1D7D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7D70u, 0x1B7F90u, 0x1B7F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7F98u;
label_1b7f98:
    // 0x1b7f98: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b7f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b7f9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b7f9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b7fa0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b7fa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b7fa4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7FA4u;
        // 0x1b7fa8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7FACu;
    // 0x1b7fac: 0x0  nop
    ctx->pc = 0x1b7facu;
    // NOP
    ctx->pc = 0x1b7fb0u;
}
