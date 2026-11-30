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

// Function: sub_001E4CA0
// Address: 0x1e4ca0 - 0x1e4e70
void sub_001E4CA0_0x1e4ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4CA0_0x1e4ca0");
#endif

    switch (ctx->pc) {
        case 0x1e4cb4u: goto label_1e4cb4;
        case 0x1e4cd0u: goto label_1e4cd0;
        case 0x1e4cd8u: goto label_1e4cd8;
        case 0x1e4ce0u: goto label_1e4ce0;
        case 0x1e4cecu: goto label_1e4cec;
        case 0x1e4d08u: goto label_1e4d08;
        case 0x1e4d10u: goto label_1e4d10;
        case 0x1e4d30u: goto label_1e4d30;
        case 0x1e4d44u: goto label_1e4d44;
        case 0x1e4d60u: goto label_1e4d60;
        case 0x1e4d68u: goto label_1e4d68;
        case 0x1e4d74u: goto label_1e4d74;
        case 0x1e4d88u: goto label_1e4d88;
        case 0x1e4d90u: goto label_1e4d90;
        case 0x1e4d98u: goto label_1e4d98;
        case 0x1e4da4u: goto label_1e4da4;
        case 0x1e4dacu: goto label_1e4dac;
        case 0x1e4dccu: goto label_1e4dcc;
        case 0x1e4dd4u: goto label_1e4dd4;
        case 0x1e4df4u: goto label_1e4df4;
        case 0x1e4e08u: goto label_1e4e08;
        case 0x1e4e20u: goto label_1e4e20;
        case 0x1e4e28u: goto label_1e4e28;
        case 0x1e4e34u: goto label_1e4e34;
        case 0x1e4e3cu: goto label_1e4e3c;
        default: break;
    }

    ctx->pc = 0x1e4ca0u;

    // 0x1e4ca0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e4ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e4ca4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e4ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1e4ca8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e4ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e4cac: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1E4CACu;
    SET_GPR_U32(ctx, 31, 0x1E4CB4u);
    ctx->pc = 0x1E4CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4CACu;
    // 0x1e4cb0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1E4CACu, 0x1E4CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4CB4u;
label_1e4cb4:
    // 0x1e4cb4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e4cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e4cb8: 0x10430033  beq         $v0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x1E4CB8u;
    {
        const bool branch_taken_0x1e4cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E4CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4CB8u;
        // 0x1e4cbc: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4cb8) {
            ctx->pc = 0x1E4D88u;
            goto label_1e4d88;
        }
    }
    ctx->pc = 0x1E4CC0u;
    // 0x1e4cc0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E4CC0u;
    {
        const bool branch_taken_0x1e4cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e4cc0) {
            ctx->pc = 0x1E4CD0u;
            goto label_1e4cd0;
        }
    }
    ctx->pc = 0x1E4CC8u;
    // 0x1e4cc8: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x1E4CC8u;
    {
        const bool branch_taken_0x1e4cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4CC8u;
        // 0x1e4ccc: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4cc8) {
            ctx->pc = 0x1E4E54u;
            goto label_1e4e54;
        }
    }
    ctx->pc = 0x1E4CD0u;
label_1e4cd0:
    // 0x1e4cd0: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E4CD0u;
    SET_GPR_U32(ctx, 31, 0x1E4CD8u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E4CD0u, 0x1E4CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4CD8u;
label_1e4cd8:
    // 0x1e4cd8: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1E4CD8u;
    SET_GPR_U32(ctx, 31, 0x1E4CE0u);
    ctx->pc = 0x1E4CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4CD8u;
    // 0x1e4cdc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1E4CD8u, 0x1E4CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4CE0u;
label_1e4ce0:
    // 0x1e4ce0: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e4ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e4ce4: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1E4CE4u;
    SET_GPR_U32(ctx, 31, 0x1E4CECu);
    ctx->pc = 0x1E4CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4CE4u;
    // 0x1e4ce8: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1E4CE4u, 0x1E4CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4CECu;
label_1e4cec:
    // 0x1e4cec: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e4cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e4cf0: 0x3403ef18  ori         $v1, $zero, 0xEF18
    ctx->pc = 0x1e4cf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61208);
    // 0x1e4cf4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1e4cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e4cf8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1e4cf8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e4cfc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e4cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e4d00: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1E4D00u;
    {
        const bool branch_taken_0x1e4d00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E4D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4D00u;
        // 0x1e4d04: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4d00) {
            ctx->pc = 0x1E4D54u;
            goto label_1e4d54;
        }
    }
    ctx->pc = 0x1E4D08u;
label_1e4d08:
    // 0x1e4d08: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E4D08u;
    SET_GPR_U32(ctx, 31, 0x1E4D10u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E4D08u, 0x1E4D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4D10u;
label_1e4d10:
    // 0x1e4d10: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1e4d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1e4d14: 0x3403f13b  ori         $v1, $zero, 0xF13B
    ctx->pc = 0x1e4d14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61755);
    // 0x1e4d18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e4d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e4d1c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1e4d1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e4d20: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E4D20u;
    {
        const bool branch_taken_0x1e4d20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4D20u;
        // 0x1e4d24: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4d20) {
            ctx->pc = 0x1E4D44u;
            goto label_1e4d44;
        }
    }
    ctx->pc = 0x1E4D28u;
    // 0x1e4d28: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E4D28u;
    SET_GPR_U32(ctx, 31, 0x1E4D30u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E4D28u, 0x1E4D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4D30u;
label_1e4d30:
    // 0x1e4d30: 0x26237fff  addiu       $v1, $s1, 0x7FFF
    ctx->pc = 0x1e4d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 32767));
    // 0x1e4d34: 0x2463713c  addiu       $v1, $v1, 0x713C
    ctx->pc = 0x1e4d34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28988));
    // 0x1e4d38: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e4d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e4d3c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E4D3Cu;
    {
        const bool branch_taken_0x1e4d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4D3Cu;
        // 0x1e4d40: 0xa0500000  sb          $s0, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4d3c) {
            ctx->pc = 0x1E4D54u;
            goto label_1e4d54;
        }
    }
    ctx->pc = 0x1E4D44u;
label_1e4d44:
    // 0x1e4d44: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1e4d44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1e4d48: 0x2a220064  slti        $v0, $s1, 0x64
    ctx->pc = 0x1e4d48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x1e4d4c: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1E4D4Cu;
    {
        const bool branch_taken_0x1e4d4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e4d4c) {
            ctx->pc = 0x1E4D08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4d08;
        }
    }
    ctx->pc = 0x1E4D54u;
label_1e4d54:
    // 0x1e4d54: 0x0  nop
    ctx->pc = 0x1e4d54u;
    // NOP
    // 0x1e4d58: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E4D58u;
    SET_GPR_U32(ctx, 31, 0x1E4D60u);
    ctx->pc = 0x1E4D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4D58u;
    // 0x1e4d5c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E4D58u, 0x1E4D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4D60u;
label_1e4d60:
    // 0x1e4d60: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1E4D60u;
    SET_GPR_U32(ctx, 31, 0x1E4D68u);
    ctx->pc = 0x1E4D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4D60u;
    // 0x1e4d64: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1E4D60u, 0x1E4D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4D68u;
label_1e4d68:
    // 0x1e4d68: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e4d68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e4d6c: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1E4D6Cu;
    SET_GPR_U32(ctx, 31, 0x1E4D74u);
    ctx->pc = 0x1E4D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4D6Cu;
    // 0x1e4d70: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1E4D6Cu, 0x1E4D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4D74u;
label_1e4d74:
    // 0x1e4d74: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x1e4d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e4d78: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1e4d78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1e4d7c: 0x610821  addu        $at, $v1, $at
    ctx->pc = 0x1e4d7cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x1e4d80: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x1E4D80u;
    {
        const bool branch_taken_0x1e4d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4D80u;
        // 0x1e4d84: 0xa031ef18  sb          $s1, -0x10E8($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294962968), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4d80) {
            ctx->pc = 0x1E4E50u;
            goto label_1e4e50;
        }
    }
    ctx->pc = 0x1E4D88u;
label_1e4d88:
    // 0x1e4d88: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E4D88u;
    SET_GPR_U32(ctx, 31, 0x1E4D90u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E4D88u, 0x1E4D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4D90u;
label_1e4d90:
    // 0x1e4d90: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1E4D90u;
    SET_GPR_U32(ctx, 31, 0x1E4D98u);
    ctx->pc = 0x1E4D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4D90u;
    // 0x1e4d94: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1E4D90u, 0x1E4D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4D98u;
label_1e4d98:
    // 0x1e4d98: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e4d98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e4d9c: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1E4D9Cu;
    SET_GPR_U32(ctx, 31, 0x1E4DA4u);
    ctx->pc = 0x1E4DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4D9Cu;
    // 0x1e4da0: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1E4D9Cu, 0x1E4DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4DA4u;
label_1e4da4:
    // 0x1e4da4: 0xc05208c  jal         func_148230
    ctx->pc = 0x1E4DA4u;
    SET_GPR_U32(ctx, 31, 0x1E4DACu);
    ctx->pc = 0x1E4DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4DA4u;
    // 0x1e4da8: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x1E4DA4u, 0x1E4DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4DACu;
label_1e4dac:
    // 0x1e4dac: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1e4dacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1e4db0: 0x3404ef18  ori         $a0, $zero, 0xEF18
    ctx->pc = 0x1e4db0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61208);
    // 0x1e4db4: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x1e4db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e4db8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e4db8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e4dbc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e4dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e4dc0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1e4dc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e4dc4: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1E4DC4u;
    {
        const bool branch_taken_0x1e4dc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E4DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4DC4u;
        // 0x1e4dc8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4dc4) {
            ctx->pc = 0x1E4E18u;
            goto label_1e4e18;
        }
    }
    ctx->pc = 0x1E4DCCu;
label_1e4dcc:
    // 0x1e4dcc: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E4DCCu;
    SET_GPR_U32(ctx, 31, 0x1E4DD4u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E4DCCu, 0x1E4DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4DD4u;
label_1e4dd4:
    // 0x1e4dd4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1e4dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1e4dd8: 0x3403f13b  ori         $v1, $zero, 0xF13B
    ctx->pc = 0x1e4dd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61755);
    // 0x1e4ddc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e4ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e4de0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1e4de0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e4de4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E4DE4u;
    {
        const bool branch_taken_0x1e4de4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4DE4u;
        // 0x1e4de8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4de4) {
            ctx->pc = 0x1E4E08u;
            goto label_1e4e08;
        }
    }
    ctx->pc = 0x1E4DECu;
    // 0x1e4dec: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E4DECu;
    SET_GPR_U32(ctx, 31, 0x1E4DF4u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E4DECu, 0x1E4DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4DF4u;
label_1e4df4:
    // 0x1e4df4: 0x26237fff  addiu       $v1, $s1, 0x7FFF
    ctx->pc = 0x1e4df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 32767));
    // 0x1e4df8: 0x2463713c  addiu       $v1, $v1, 0x713C
    ctx->pc = 0x1e4df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28988));
    // 0x1e4dfc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e4dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e4e00: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E4E00u;
    {
        const bool branch_taken_0x1e4e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4E00u;
        // 0x1e4e04: 0xa0500000  sb          $s0, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4e00) {
            ctx->pc = 0x1E4E18u;
            goto label_1e4e18;
        }
    }
    ctx->pc = 0x1E4E08u;
label_1e4e08:
    // 0x1e4e08: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1e4e08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1e4e0c: 0x2a220064  slti        $v0, $s1, 0x64
    ctx->pc = 0x1e4e0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x1e4e10: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1E4E10u;
    {
        const bool branch_taken_0x1e4e10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e4e10) {
            ctx->pc = 0x1E4DCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4dcc;
        }
    }
    ctx->pc = 0x1E4E18u;
label_1e4e18:
    // 0x1e4e18: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E4E18u;
    SET_GPR_U32(ctx, 31, 0x1E4E20u);
    ctx->pc = 0x1E4E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4E18u;
    // 0x1e4e1c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E4E18u, 0x1E4E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4E20u;
label_1e4e20:
    // 0x1e4e20: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1E4E20u;
    SET_GPR_U32(ctx, 31, 0x1E4E28u);
    ctx->pc = 0x1E4E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4E20u;
    // 0x1e4e24: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1E4E20u, 0x1E4E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4E28u;
label_1e4e28:
    // 0x1e4e28: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e4e28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e4e2c: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1E4E2Cu;
    SET_GPR_U32(ctx, 31, 0x1E4E34u);
    ctx->pc = 0x1E4E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4E2Cu;
    // 0x1e4e30: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1E4E2Cu, 0x1E4E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4E34u;
label_1e4e34:
    // 0x1e4e34: 0xc05208c  jal         func_148230
    ctx->pc = 0x1E4E34u;
    SET_GPR_U32(ctx, 31, 0x1E4E3Cu);
    ctx->pc = 0x1E4E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4E34u;
    // 0x1e4e38: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x1E4E34u, 0x1E4E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4E3Cu;
label_1e4e3c:
    // 0x1e4e3c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x1e4e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1e4e40: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1e4e40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1e4e44: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x1e4e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1e4e48: 0x610821  addu        $at, $v1, $at
    ctx->pc = 0x1e4e48u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x1e4e4c: 0xa031ef18  sb          $s1, -0x10E8($at)
    ctx->pc = 0x1e4e4cu;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294962968), (uint8_t)GPR_U32(ctx, 17));
label_1e4e50:
    // 0x1e4e50: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e4e50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1e4e54:
    // 0x1e4e54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e4e54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e4e58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e4e58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e4e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E4E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4E5Cu;
        // 0x1e4e60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4E64u;
    // 0x1e4e64: 0x0  nop
    ctx->pc = 0x1e4e64u;
    // NOP
    // 0x1e4e68: 0x0  nop
    ctx->pc = 0x1e4e68u;
    // NOP
    // 0x1e4e6c: 0x0  nop
    ctx->pc = 0x1e4e6cu;
    // NOP
    ctx->pc = 0x1e4e70u;
}
