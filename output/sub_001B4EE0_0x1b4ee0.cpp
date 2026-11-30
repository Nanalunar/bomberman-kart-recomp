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

// Function: sub_001B4EE0
// Address: 0x1b4ee0 - 0x1b5020
void sub_001B4EE0_0x1b4ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4EE0_0x1b4ee0");
#endif

    switch (ctx->pc) {
        case 0x1b4ef4u: goto label_1b4ef4;
        case 0x1b4f18u: goto label_1b4f18;
        case 0x1b4f20u: goto label_1b4f20;
        case 0x1b4f28u: goto label_1b4f28;
        case 0x1b4f30u: goto label_1b4f30;
        case 0x1b4f38u: goto label_1b4f38;
        case 0x1b4f40u: goto label_1b4f40;
        case 0x1b4f48u: goto label_1b4f48;
        case 0x1b4f50u: goto label_1b4f50;
        case 0x1b4f58u: goto label_1b4f58;
        case 0x1b4f60u: goto label_1b4f60;
        case 0x1b4f68u: goto label_1b4f68;
        case 0x1b4f70u: goto label_1b4f70;
        case 0x1b4f78u: goto label_1b4f78;
        case 0x1b4f80u: goto label_1b4f80;
        case 0x1b4f88u: goto label_1b4f88;
        case 0x1b4f90u: goto label_1b4f90;
        case 0x1b4f98u: goto label_1b4f98;
        case 0x1b4fa0u: goto label_1b4fa0;
        case 0x1b4fa8u: goto label_1b4fa8;
        case 0x1b4fb0u: goto label_1b4fb0;
        case 0x1b4fb8u: goto label_1b4fb8;
        case 0x1b4fc0u: goto label_1b4fc0;
        case 0x1b4fc8u: goto label_1b4fc8;
        case 0x1b4fd0u: goto label_1b4fd0;
        case 0x1b4fd8u: goto label_1b4fd8;
        case 0x1b4fe0u: goto label_1b4fe0;
        case 0x1b4fe8u: goto label_1b4fe8;
        case 0x1b4ff0u: goto label_1b4ff0;
        case 0x1b4ff8u: goto label_1b4ff8;
        case 0x1b5000u: goto label_1b5000;
        case 0x1b5008u: goto label_1b5008;
        case 0x1b5010u: goto label_1b5010;
        default: break;
    }

    ctx->pc = 0x1b4ee0u;

    // 0x1b4ee0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b4ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b4ee4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b4ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b4ee8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b4ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b4eec: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1B4EECu;
    SET_GPR_U32(ctx, 31, 0x1B4EF4u);
    ctx->pc = 0x1B4EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4EECu;
    // 0x1b4ef0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1B4EECu, 0x1B4EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4EF4u;
label_1b4ef4:
    // 0x1b4ef4: 0x2c410010  sltiu       $at, $v0, 0x10
    ctx->pc = 0x1b4ef4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x1b4ef8: 0x10200045  beqz        $at, . + 4 + (0x45 << 2)
    ctx->pc = 0x1B4EF8u;
    {
        const bool branch_taken_0x1b4ef8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4EF8u;
        // 0x1b4efc: 0x3c040027  lui         $a0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4ef8) {
            ctx->pc = 0x1B5010u;
            goto label_1b5010;
        }
    }
    ctx->pc = 0x1B4F00u;
    // 0x1b4f00: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1b4f00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1b4f04: 0x24845280  addiu       $a0, $a0, 0x5280
    ctx->pc = 0x1b4f04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21120));
    // 0x1b4f08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b4f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b4f0c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b4f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b4f10: 0x600008  jr          $v1
    ctx->pc = 0x1B4F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B4F18u: goto label_1b4f18;
            case 0x1B4F28u: goto label_1b4f28;
            case 0x1B4F38u: goto label_1b4f38;
            case 0x1B4F48u: goto label_1b4f48;
            case 0x1B4F58u: goto label_1b4f58;
            case 0x1B4F68u: goto label_1b4f68;
            case 0x1B4F78u: goto label_1b4f78;
            case 0x1B4F88u: goto label_1b4f88;
            case 0x1B4F98u: goto label_1b4f98;
            case 0x1B4FA8u: goto label_1b4fa8;
            case 0x1B4FB8u: goto label_1b4fb8;
            case 0x1B4FC8u: goto label_1b4fc8;
            case 0x1B4FD8u: goto label_1b4fd8;
            case 0x1B4FE8u: goto label_1b4fe8;
            case 0x1B4FF8u: goto label_1b4ff8;
            case 0x1B5008u: goto label_1b5008;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4F10u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B4F18u;
label_1b4f18:
    // 0x1b4f18: 0xc06d4ac  jal         func_1B52B0
    ctx->pc = 0x1B4F18u;
    SET_GPR_U32(ctx, 31, 0x1B4F20u);
    ctx->pc = 0x1B4F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4F18u;
    // 0x1b4f1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B52B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B52B0u, 0x1B4F18u, 0x1B4F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4F20u;
label_1b4f20:
    // 0x1b4f20: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x1B4F20u;
    {
        const bool branch_taken_0x1b4f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4F20u;
        // 0x1b4f24: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4f20) {
            ctx->pc = 0x1B5014u;
            goto label_1b5014;
        }
    }
    ctx->pc = 0x1B4F28u;
label_1b4f28:
    // 0x1b4f28: 0xc06d4b0  jal         func_1B52C0
    ctx->pc = 0x1B4F28u;
    SET_GPR_U32(ctx, 31, 0x1B4F30u);
    ctx->pc = 0x1B4F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4F28u;
    // 0x1b4f2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B52C0u, 0x1B4F28u, 0x1B4F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4F30u;
label_1b4f30:
    // 0x1b4f30: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x1B4F30u;
    {
        const bool branch_taken_0x1b4f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4f30) {
            ctx->pc = 0x1B5010u;
            goto label_1b5010;
        }
    }
    ctx->pc = 0x1B4F38u;
label_1b4f38:
    // 0x1b4f38: 0xc06d4f0  jal         func_1B53C0
    ctx->pc = 0x1B4F38u;
    SET_GPR_U32(ctx, 31, 0x1B4F40u);
    ctx->pc = 0x1B4F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4F38u;
    // 0x1b4f3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B53C0u, 0x1B4F38u, 0x1B4F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4F40u;
label_1b4f40:
    // 0x1b4f40: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x1B4F40u;
    {
        const bool branch_taken_0x1b4f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4f40) {
            ctx->pc = 0x1B5010u;
            goto label_1b5010;
        }
    }
    ctx->pc = 0x1B4F48u;
label_1b4f48:
    // 0x1b4f48: 0xc06d530  jal         func_1B54C0
    ctx->pc = 0x1B4F48u;
    SET_GPR_U32(ctx, 31, 0x1B4F50u);
    ctx->pc = 0x1B4F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4F48u;
    // 0x1b4f4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B54C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B54C0u, 0x1B4F48u, 0x1B4F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4F50u;
label_1b4f50:
    // 0x1b4f50: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1B4F50u;
    {
        const bool branch_taken_0x1b4f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4f50) {
            ctx->pc = 0x1B5010u;
            goto label_1b5010;
        }
    }
    ctx->pc = 0x1B4F58u;
label_1b4f58:
    // 0x1b4f58: 0xc06d594  jal         func_1B5650
    ctx->pc = 0x1B4F58u;
    SET_GPR_U32(ctx, 31, 0x1B4F60u);
    ctx->pc = 0x1B4F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4F58u;
    // 0x1b4f5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5650u, 0x1B4F58u, 0x1B4F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4F60u;
label_1b4f60:
    // 0x1b4f60: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1B4F60u;
    {
        const bool branch_taken_0x1b4f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4f60) {
            ctx->pc = 0x1B5010u;
            goto label_1b5010;
        }
    }
    ctx->pc = 0x1B4F68u;
label_1b4f68:
    // 0x1b4f68: 0xc06d598  jal         func_1B5660
    ctx->pc = 0x1B4F68u;
    SET_GPR_U32(ctx, 31, 0x1B4F70u);
    ctx->pc = 0x1B4F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4F68u;
    // 0x1b4f6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5660u, 0x1B4F68u, 0x1B4F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4F70u;
label_1b4f70:
    // 0x1b4f70: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1B4F70u;
    {
        const bool branch_taken_0x1b4f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4f70) {
            ctx->pc = 0x1B5010u;
            goto label_1b5010;
        }
    }
    ctx->pc = 0x1B4F78u;
label_1b4f78:
    // 0x1b4f78: 0xc06d5c8  jal         func_1B5720
    ctx->pc = 0x1B4F78u;
    SET_GPR_U32(ctx, 31, 0x1B4F80u);
    ctx->pc = 0x1B4F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4F78u;
    // 0x1b4f7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5720u, 0x1B4F78u, 0x1B4F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4F80u;
label_1b4f80:
    // 0x1b4f80: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1B4F80u;
    {
        const bool branch_taken_0x1b4f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4f80) {
            ctx->pc = 0x1B5010u;
            goto label_1b5010;
        }
    }
    ctx->pc = 0x1B4F88u;
label_1b4f88:
    // 0x1b4f88: 0xc06d608  jal         func_1B5820
    ctx->pc = 0x1B4F88u;
    SET_GPR_U32(ctx, 31, 0x1B4F90u);
    ctx->pc = 0x1B4F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4F88u;
    // 0x1b4f8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5820u, 0x1B4F88u, 0x1B4F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4F90u;
label_1b4f90:
    // 0x1b4f90: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1B4F90u;
    {
        const bool branch_taken_0x1b4f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4f90) {
            ctx->pc = 0x1B5010u;
            goto label_1b5010;
        }
    }
    ctx->pc = 0x1B4F98u;
label_1b4f98:
    // 0x1b4f98: 0xc06d66c  jal         func_1B59B0
    ctx->pc = 0x1B4F98u;
    SET_GPR_U32(ctx, 31, 0x1B4FA0u);
    ctx->pc = 0x1B4F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4F98u;
    // 0x1b4f9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B59B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B59B0u, 0x1B4F98u, 0x1B4FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4FA0u;
label_1b4fa0:
    // 0x1b4fa0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1B4FA0u;
    {
        const bool branch_taken_0x1b4fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4fa0) {
            ctx->pc = 0x1B5010u;
            goto label_1b5010;
        }
    }
    ctx->pc = 0x1B4FA8u;
label_1b4fa8:
    // 0x1b4fa8: 0xc06d684  jal         func_1B5A10
    ctx->pc = 0x1B4FA8u;
    SET_GPR_U32(ctx, 31, 0x1B4FB0u);
    ctx->pc = 0x1B4FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4FA8u;
    // 0x1b4fac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5A10u, 0x1B4FA8u, 0x1B4FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4FB0u;
label_1b4fb0:
    // 0x1b4fb0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1B4FB0u;
    {
        const bool branch_taken_0x1b4fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4fb0) {
            ctx->pc = 0x1B5010u;
            goto label_1b5010;
        }
    }
    ctx->pc = 0x1B4FB8u;
label_1b4fb8:
    // 0x1b4fb8: 0xc06d688  jal         func_1B5A20
    ctx->pc = 0x1B4FB8u;
    SET_GPR_U32(ctx, 31, 0x1B4FC0u);
    ctx->pc = 0x1B4FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4FB8u;
    // 0x1b4fbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5A20u, 0x1B4FB8u, 0x1B4FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4FC0u;
label_1b4fc0:
    // 0x1b4fc0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1B4FC0u;
    {
        const bool branch_taken_0x1b4fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4fc0) {
            ctx->pc = 0x1B5010u;
            goto label_1b5010;
        }
    }
    ctx->pc = 0x1B4FC8u;
label_1b4fc8:
    // 0x1b4fc8: 0xc06d6c8  jal         func_1B5B20
    ctx->pc = 0x1B4FC8u;
    SET_GPR_U32(ctx, 31, 0x1B4FD0u);
    ctx->pc = 0x1B4FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4FC8u;
    // 0x1b4fcc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5B20u, 0x1B4FC8u, 0x1B4FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4FD0u;
label_1b4fd0:
    // 0x1b4fd0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1B4FD0u;
    {
        const bool branch_taken_0x1b4fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4fd0) {
            ctx->pc = 0x1B5010u;
            goto label_1b5010;
        }
    }
    ctx->pc = 0x1B4FD8u;
label_1b4fd8:
    // 0x1b4fd8: 0xc06d6e0  jal         func_1B5B80
    ctx->pc = 0x1B4FD8u;
    SET_GPR_U32(ctx, 31, 0x1B4FE0u);
    ctx->pc = 0x1B4FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4FD8u;
    // 0x1b4fdc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5B80u, 0x1B4FD8u, 0x1B4FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4FE0u;
label_1b4fe0:
    // 0x1b4fe0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1B4FE0u;
    {
        const bool branch_taken_0x1b4fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4fe0) {
            ctx->pc = 0x1B5010u;
            goto label_1b5010;
        }
    }
    ctx->pc = 0x1B4FE8u;
label_1b4fe8:
    // 0x1b4fe8: 0xc06d6e4  jal         func_1B5B90
    ctx->pc = 0x1B4FE8u;
    SET_GPR_U32(ctx, 31, 0x1B4FF0u);
    ctx->pc = 0x1B4FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4FE8u;
    // 0x1b4fec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5B90u, 0x1B4FE8u, 0x1B4FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4FF0u;
label_1b4ff0:
    // 0x1b4ff0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1B4FF0u;
    {
        const bool branch_taken_0x1b4ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4ff0) {
            ctx->pc = 0x1B5010u;
            goto label_1b5010;
        }
    }
    ctx->pc = 0x1B4FF8u;
label_1b4ff8:
    // 0x1b4ff8: 0xc06d724  jal         func_1B5C90
    ctx->pc = 0x1B4FF8u;
    SET_GPR_U32(ctx, 31, 0x1B5000u);
    ctx->pc = 0x1B4FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4FF8u;
    // 0x1b4ffc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5C90u, 0x1B4FF8u, 0x1B5000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5000u;
label_1b5000:
    // 0x1b5000: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B5000u;
    {
        const bool branch_taken_0x1b5000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5000) {
            ctx->pc = 0x1B5010u;
            goto label_1b5010;
        }
    }
    ctx->pc = 0x1B5008u;
label_1b5008:
    // 0x1b5008: 0xc06d73c  jal         func_1B5CF0
    ctx->pc = 0x1B5008u;
    SET_GPR_U32(ctx, 31, 0x1B5010u);
    ctx->pc = 0x1B500Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5008u;
    // 0x1b500c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5CF0u, 0x1B5008u, 0x1B5010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5010u;
label_1b5010:
    // 0x1b5010: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b5010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b5014:
    // 0x1b5014: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b5014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5018: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B501Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5018u;
        // 0x1b501c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5020u;
}
