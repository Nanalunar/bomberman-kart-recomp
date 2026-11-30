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

// Function: sub_0013DBD0
// Address: 0x13dbd0 - 0x13dd30
void sub_0013DBD0_0x13dbd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013DBD0_0x13dbd0");
#endif

    switch (ctx->pc) {
        case 0x13dbe0u: goto label_13dbe0;
        case 0x13dc10u: goto label_13dc10;
        case 0x13dc18u: goto label_13dc18;
        case 0x13dc3cu: goto label_13dc3c;
        case 0x13dc44u: goto label_13dc44;
        case 0x13dc58u: goto label_13dc58;
        case 0x13dc60u: goto label_13dc60;
        case 0x13dc6cu: goto label_13dc6c;
        case 0x13dc74u: goto label_13dc74;
        case 0x13dc7cu: goto label_13dc7c;
        case 0x13dc84u: goto label_13dc84;
        case 0x13dc90u: goto label_13dc90;
        case 0x13dc98u: goto label_13dc98;
        case 0x13dca0u: goto label_13dca0;
        case 0x13dcb4u: goto label_13dcb4;
        case 0x13dcbcu: goto label_13dcbc;
        case 0x13dcc4u: goto label_13dcc4;
        case 0x13dcccu: goto label_13dccc;
        case 0x13dcd4u: goto label_13dcd4;
        case 0x13dcdcu: goto label_13dcdc;
        case 0x13dce8u: goto label_13dce8;
        case 0x13dcf0u: goto label_13dcf0;
        case 0x13dcf8u: goto label_13dcf8;
        case 0x13dd00u: goto label_13dd00;
        case 0x13dd0cu: goto label_13dd0c;
        case 0x13dd18u: goto label_13dd18;
        default: break;
    }

    ctx->pc = 0x13dbd0u;

    // 0x13dbd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13dbd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13dbd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13dbd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13dbd8: 0xc051a90  jal         func_146A40
    ctx->pc = 0x13DBD8u;
    SET_GPR_U32(ctx, 31, 0x13DBE0u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x13DBD8u, 0x13DBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DBE0u;
label_13dbe0:
    // 0x13dbe0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x13dbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x13dbe4: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x13DBE4u;
    {
        const bool branch_taken_0x13dbe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x13DBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DBE4u;
        // 0x13dbe8: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dbe4) {
            ctx->pc = 0x13DC10u;
            goto label_13dc10;
        }
    }
    ctx->pc = 0x13DBECu;
    // 0x13dbec: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x13DBECu;
    {
        const bool branch_taken_0x13dbec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x13dbec) {
            ctx->pc = 0x13DC10u;
            goto label_13dc10;
        }
    }
    ctx->pc = 0x13DBF4u;
    // 0x13dbf4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13dbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13dbf8: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x13DBF8u;
    {
        const bool branch_taken_0x13dbf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x13DBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DBF8u;
        // 0x13dbfc: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dbf8) {
            ctx->pc = 0x13DC10u;
            goto label_13dc10;
        }
    }
    ctx->pc = 0x13DC00u;
    // 0x13dc00: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x13DC00u;
    {
        const bool branch_taken_0x13dc00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x13dc00) {
            ctx->pc = 0x13DC10u;
            goto label_13dc10;
        }
    }
    ctx->pc = 0x13DC08u;
    // 0x13dc08: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x13DC08u;
    {
        const bool branch_taken_0x13dc08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DC08u;
        // 0x13dc0c: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dc08) {
            ctx->pc = 0x13DD10u;
            goto label_13dd10;
        }
    }
    ctx->pc = 0x13DC10u;
label_13dc10:
    // 0x13dc10: 0xc051a98  jal         func_146A60
    ctx->pc = 0x13DC10u;
    SET_GPR_U32(ctx, 31, 0x13DC18u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x13DC10u, 0x13DC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DC18u;
label_13dc18:
    // 0x13dc18: 0x2c410011  sltiu       $at, $v0, 0x11
    ctx->pc = 0x13dc18u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x13dc1c: 0x1020003b  beqz        $at, . + 4 + (0x3B << 2)
    ctx->pc = 0x13DC1Cu;
    {
        const bool branch_taken_0x13dc1c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DC1Cu;
        // 0x13dc20: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dc1c) {
            ctx->pc = 0x13DD0Cu;
            goto label_13dd0c;
        }
    }
    ctx->pc = 0x13DC24u;
    // 0x13dc24: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13dc24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13dc28: 0x24632700  addiu       $v1, $v1, 0x2700
    ctx->pc = 0x13dc28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9984));
    // 0x13dc2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13dc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13dc30: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x13dc30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13dc34: 0x400008  jr          $v0
    ctx->pc = 0x13DC34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x13DC3Cu: goto label_13dc3c;
            case 0x13DC98u: goto label_13dc98;
            case 0x13DCF0u: goto label_13dcf0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13DC34u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x13DC3Cu;
label_13dc3c:
    // 0x13dc3c: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x13DC3Cu;
    SET_GPR_U32(ctx, 31, 0x13DC44u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x13DC3Cu, 0x13DC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DC44u;
label_13dc44:
    // 0x13dc44: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13dc44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13dc48: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x13DC48u;
    {
        const bool branch_taken_0x13dc48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x13DC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DC48u;
        // 0x13dc4c: 0x3c0400a1  lui         $a0, 0xA1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)161 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dc48) {
            ctx->pc = 0x13DC74u;
            goto label_13dc74;
        }
    }
    ctx->pc = 0x13DC50u;
    // 0x13dc50: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x13DC50u;
    SET_GPR_U32(ctx, 31, 0x13DC58u);
    ctx->pc = 0x13DC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DC50u;
    // 0x13dc54: 0x3c040032  lui         $a0, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x13DC50u, 0x13DC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DC58u;
label_13dc58:
    // 0x13dc58: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x13DC58u;
    SET_GPR_U32(ctx, 31, 0x13DC60u);
    ctx->pc = 0x13DC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DC58u;
    // 0x13dc5c: 0x3c040033  lui         $a0, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x13DC58u, 0x13DC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DC60u;
label_13dc60:
    // 0x13dc60: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x13dc60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x13dc64: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x13DC64u;
    SET_GPR_U32(ctx, 31, 0x13DC6Cu);
    ctx->pc = 0x13DC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DC64u;
    // 0x13dc68: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x13DC64u, 0x13DC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DC6Cu;
label_13dc6c:
    // 0x13dc6c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x13DC6Cu;
    {
        const bool branch_taken_0x13dc6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13dc6c) {
            ctx->pc = 0x13DD0Cu;
            goto label_13dd0c;
        }
    }
    ctx->pc = 0x13DC74u;
label_13dc74:
    // 0x13dc74: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x13DC74u;
    SET_GPR_U32(ctx, 31, 0x13DC7Cu);
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x13DC74u, 0x13DC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DC7Cu;
label_13dc7c:
    // 0x13dc7c: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x13DC7Cu;
    SET_GPR_U32(ctx, 31, 0x13DC84u);
    ctx->pc = 0x13DC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DC7Cu;
    // 0x13dc80: 0x3c0400a2  lui         $a0, 0xA2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)162 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x13DC7Cu, 0x13DC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DC84u;
label_13dc84:
    // 0x13dc84: 0x3c0200a2  lui         $v0, 0xA2
    ctx->pc = 0x13dc84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)162 << 16));
    // 0x13dc88: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x13DC88u;
    SET_GPR_U32(ctx, 31, 0x13DC90u);
    ctx->pc = 0x13DC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DC88u;
    // 0x13dc8c: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x13DC88u, 0x13DC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DC90u;
label_13dc90:
    // 0x13dc90: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x13DC90u;
    {
        const bool branch_taken_0x13dc90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13dc90) {
            ctx->pc = 0x13DD0Cu;
            goto label_13dd0c;
        }
    }
    ctx->pc = 0x13DC98u;
label_13dc98:
    // 0x13dc98: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x13DC98u;
    SET_GPR_U32(ctx, 31, 0x13DCA0u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x13DC98u, 0x13DCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DCA0u;
label_13dca0:
    // 0x13dca0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13dca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13dca4: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x13DCA4u;
    {
        const bool branch_taken_0x13dca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x13DCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DCA4u;
        // 0x13dca8: 0x3c0400a1  lui         $a0, 0xA1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)161 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dca4) {
            ctx->pc = 0x13DCCCu;
            goto label_13dccc;
        }
    }
    ctx->pc = 0x13DCACu;
    // 0x13dcac: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x13DCACu;
    SET_GPR_U32(ctx, 31, 0x13DCB4u);
    ctx->pc = 0x13DCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DCACu;
    // 0x13dcb0: 0x3c040034  lui         $a0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)52 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x13DCACu, 0x13DCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DCB4u;
label_13dcb4:
    // 0x13dcb4: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x13DCB4u;
    SET_GPR_U32(ctx, 31, 0x13DCBCu);
    ctx->pc = 0x13DCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DCB4u;
    // 0x13dcb8: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x13DCB4u, 0x13DCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DCBCu;
label_13dcbc:
    // 0x13dcbc: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x13DCBCu;
    SET_GPR_U32(ctx, 31, 0x13DCC4u);
    ctx->pc = 0x13DCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DCBCu;
    // 0x13dcc0: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x13DCBCu, 0x13DCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DCC4u;
label_13dcc4:
    // 0x13dcc4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x13DCC4u;
    {
        const bool branch_taken_0x13dcc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13dcc4) {
            ctx->pc = 0x13DD0Cu;
            goto label_13dd0c;
        }
    }
    ctx->pc = 0x13DCCCu;
label_13dccc:
    // 0x13dccc: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x13DCCCu;
    SET_GPR_U32(ctx, 31, 0x13DCD4u);
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x13DCCCu, 0x13DCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DCD4u;
label_13dcd4:
    // 0x13dcd4: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x13DCD4u;
    SET_GPR_U32(ctx, 31, 0x13DCDCu);
    ctx->pc = 0x13DCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DCD4u;
    // 0x13dcd8: 0x3c0400a2  lui         $a0, 0xA2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)162 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x13DCD4u, 0x13DCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DCDCu;
label_13dcdc:
    // 0x13dcdc: 0x3c0200a2  lui         $v0, 0xA2
    ctx->pc = 0x13dcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)162 << 16));
    // 0x13dce0: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x13DCE0u;
    SET_GPR_U32(ctx, 31, 0x13DCE8u);
    ctx->pc = 0x13DCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DCE0u;
    // 0x13dce4: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x13DCE0u, 0x13DCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DCE8u;
label_13dce8:
    // 0x13dce8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x13DCE8u;
    {
        const bool branch_taken_0x13dce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13dce8) {
            ctx->pc = 0x13DD0Cu;
            goto label_13dd0c;
        }
    }
    ctx->pc = 0x13DCF0u;
label_13dcf0:
    // 0x13dcf0: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x13DCF0u;
    SET_GPR_U32(ctx, 31, 0x13DCF8u);
    ctx->pc = 0x13DCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DCF0u;
    // 0x13dcf4: 0x3c0400a1  lui         $a0, 0xA1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)161 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x13DCF0u, 0x13DCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DCF8u;
label_13dcf8:
    // 0x13dcf8: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x13DCF8u;
    SET_GPR_U32(ctx, 31, 0x13DD00u);
    ctx->pc = 0x13DCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DCF8u;
    // 0x13dcfc: 0x3c0400a2  lui         $a0, 0xA2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)162 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x13DCF8u, 0x13DD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DD00u;
label_13dd00:
    // 0x13dd00: 0x3c0200a2  lui         $v0, 0xA2
    ctx->pc = 0x13dd00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)162 << 16));
    // 0x13dd04: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x13DD04u;
    SET_GPR_U32(ctx, 31, 0x13DD0Cu);
    ctx->pc = 0x13DD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DD04u;
    // 0x13dd08: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x13DD04u, 0x13DD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DD0Cu;
label_13dd0c:
    // 0x13dd0c: 0x3c041013  lui         $a0, 0x1013
    ctx->pc = 0x13dd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
label_13dd10:
    // 0x13dd10: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x13DD10u;
    SET_GPR_U32(ctx, 31, 0x13DD18u);
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x13DD10u, 0x13DD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DD18u;
label_13dd18:
    // 0x13dd18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13dd18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13dd1c: 0x3e00008  jr          $ra
    ctx->pc = 0x13DD1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13DD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DD1Cu;
        // 0x13dd20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13DD1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13DD24u;
    // 0x13dd24: 0x0  nop
    ctx->pc = 0x13dd24u;
    // NOP
    // 0x13dd28: 0x0  nop
    ctx->pc = 0x13dd28u;
    // NOP
    // 0x13dd2c: 0x0  nop
    ctx->pc = 0x13dd2cu;
    // NOP
    ctx->pc = 0x13dd30u;
}
