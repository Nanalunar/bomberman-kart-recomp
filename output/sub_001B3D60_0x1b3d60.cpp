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

// Function: sub_001B3D60
// Address: 0x1b3d60 - 0x1b3ea0
void sub_001B3D60_0x1b3d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3D60_0x1b3d60");
#endif

    switch (ctx->pc) {
        case 0x1b3d84u: goto label_1b3d84;
        case 0x1b3d8cu: goto label_1b3d8c;
        case 0x1b3da8u: goto label_1b3da8;
        case 0x1b3dc0u: goto label_1b3dc0;
        case 0x1b3de8u: goto label_1b3de8;
        case 0x1b3df0u: goto label_1b3df0;
        case 0x1b3e10u: goto label_1b3e10;
        case 0x1b3e28u: goto label_1b3e28;
        case 0x1b3e58u: goto label_1b3e58;
        case 0x1b3e60u: goto label_1b3e60;
        case 0x1b3e68u: goto label_1b3e68;
        case 0x1b3e70u: goto label_1b3e70;
        case 0x1b3e7cu: goto label_1b3e7c;
        default: break;
    }

    ctx->pc = 0x1b3d60u;

    // 0x1b3d60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b3d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b3d64: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b3d64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b3d68: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b3d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b3d6c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b3d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b3d70: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b3d70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3d74: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b3d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b3d78: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1b3d78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b3d7c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1B3D7Cu;
    {
        const bool branch_taken_0x1b3d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3D7Cu;
        // 0x1b3d80: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3d7c) {
            ctx->pc = 0x1B3DB4u;
            goto label_1b3db4;
        }
    }
    ctx->pc = 0x1B3D84u;
label_1b3d84:
    // 0x1b3d84: 0xc06cc2c  jal         func_1B30B0
    ctx->pc = 0x1B3D84u;
    SET_GPR_U32(ctx, 31, 0x1B3D8Cu);
    ctx->pc = 0x1B30B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B30B0u, 0x1B3D84u, 0x1B3D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3D8Cu;
label_1b3d8c:
    // 0x1b3d8c: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x1b3d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b3d90: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1b3d90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1b3d94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3d98: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b3d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b3d9c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1b3d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1b3da0: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x1B3DA0u;
    SET_GPR_U32(ctx, 31, 0x1B3DA8u);
    ctx->pc = 0x1B3DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3DA0u;
    // 0x1b3da4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x1B3DA0u, 0x1B3DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3DA8u;
label_1b3da8:
    // 0x1b3da8: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x1b3da8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x1b3dac: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1b3dacu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1b3db0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1b3db0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1b3db4:
    // 0x1b3db4: 0x0  nop
    ctx->pc = 0x1b3db4u;
    // NOP
    // 0x1b3db8: 0xc06cc2c  jal         func_1B30B0
    ctx->pc = 0x1B3DB8u;
    SET_GPR_U32(ctx, 31, 0x1B3DC0u);
    ctx->pc = 0x1B30B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B30B0u, 0x1B3DB8u, 0x1B3DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3DC0u;
label_1b3dc0:
    // 0x1b3dc0: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x1b3dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b3dc4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1b3dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1b3dc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3dcc: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1b3dccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1b3dd0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1b3dd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b3dd4: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1B3DD4u;
    {
        const bool branch_taken_0x1b3dd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b3dd4) {
            ctx->pc = 0x1B3D84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3d84;
        }
    }
    ctx->pc = 0x1B3DDCu;
    // 0x1b3ddc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b3ddcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3de0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1B3DE0u;
    {
        const bool branch_taken_0x1b3de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3DE0u;
        // 0x1b3de4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3de0) {
            ctx->pc = 0x1B3E1Cu;
            goto label_1b3e1c;
        }
    }
    ctx->pc = 0x1B3DE8u;
label_1b3de8:
    // 0x1b3de8: 0xc06caa4  jal         func_1B2A90
    ctx->pc = 0x1B3DE8u;
    SET_GPR_U32(ctx, 31, 0x1B3DF0u);
    ctx->pc = 0x1B2A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2A90u, 0x1B3DE8u, 0x1B3DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3DF0u;
label_1b3df0:
    // 0x1b3df0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1b3df0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1b3df4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b3df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b3df8: 0x24424340  addiu       $v0, $v0, 0x4340
    ctx->pc = 0x1b3df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17216));
    // 0x1b3dfc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3e00: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b3e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b3e04: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1b3e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1b3e08: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x1B3E08u;
    SET_GPR_U32(ctx, 31, 0x1B3E10u);
    ctx->pc = 0x1B3E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3E08u;
    // 0x1b3e0c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x1B3E08u, 0x1B3E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3E10u;
label_1b3e10:
    // 0x1b3e10: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x1b3e10u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x1b3e14: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1b3e14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1b3e18: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1b3e18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1b3e1c:
    // 0x1b3e1c: 0x0  nop
    ctx->pc = 0x1b3e1cu;
    // NOP
    // 0x1b3e20: 0xc06caa4  jal         func_1B2A90
    ctx->pc = 0x1B3E20u;
    SET_GPR_U32(ctx, 31, 0x1B3E28u);
    ctx->pc = 0x1B2A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2A90u, 0x1B3E20u, 0x1B3E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3E28u;
label_1b3e28:
    // 0x1b3e28: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1b3e28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1b3e2c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b3e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b3e30: 0x24424340  addiu       $v0, $v0, 0x4340
    ctx->pc = 0x1b3e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17216));
    // 0x1b3e34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3e38: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1b3e38u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1b3e3c: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1b3e3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b3e40: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1B3E40u;
    {
        const bool branch_taken_0x1b3e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b3e40) {
            ctx->pc = 0x1B3DE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3de8;
        }
    }
    ctx->pc = 0x1B3E48u;
    // 0x1b3e48: 0x1220000d  beqz        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x1B3E48u;
    {
        const bool branch_taken_0x1b3e48 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3E48u;
        // 0x1b3e4c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3e48) {
            ctx->pc = 0x1B3E80u;
            goto label_1b3e80;
        }
    }
    ctx->pc = 0x1B3E50u;
    // 0x1b3e50: 0xc06cc40  jal         func_1B3100
    ctx->pc = 0x1B3E50u;
    SET_GPR_U32(ctx, 31, 0x1B3E58u);
    ctx->pc = 0x1B3100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3100u, 0x1B3E50u, 0x1B3E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3E58u;
label_1b3e58:
    // 0x1b3e58: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1B3E58u;
    SET_GPR_U32(ctx, 31, 0x1B3E60u);
    ctx->pc = 0x1B3E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3E58u;
    // 0x1b3e5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1B3E58u, 0x1B3E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3E60u;
label_1b3e60:
    // 0x1b3e60: 0xc06cc70  jal         func_1B31C0
    ctx->pc = 0x1B3E60u;
    SET_GPR_U32(ctx, 31, 0x1B3E68u);
    ctx->pc = 0x1B3E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3E60u;
    // 0x1b3e64: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B31C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B31C0u, 0x1B3E60u, 0x1B3E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3E68u;
label_1b3e68:
    // 0x1b3e68: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1B3E68u;
    SET_GPR_U32(ctx, 31, 0x1B3E70u);
    ctx->pc = 0x1B3E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3E68u;
    // 0x1b3e6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1B3E68u, 0x1B3E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3E70u;
label_1b3e70:
    // 0x1b3e70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b3e70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3e74: 0xc049260  jal         func_124980
    ctx->pc = 0x1B3E74u;
    SET_GPR_U32(ctx, 31, 0x1B3E7Cu);
    ctx->pc = 0x1B3E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3E74u;
    // 0x1b3e78: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124980u, 0x1B3E74u, 0x1B3E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3E7Cu;
label_1b3e7c:
    // 0x1b3e7c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1b3e7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b3e80:
    // 0x1b3e80: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b3e80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b3e84: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b3e84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b3e88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b3e88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b3e8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b3e8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b3e90: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3E90u;
        // 0x1b3e94: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3E90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3E98u;
    // 0x1b3e98: 0x0  nop
    ctx->pc = 0x1b3e98u;
    // NOP
    // 0x1b3e9c: 0x0  nop
    ctx->pc = 0x1b3e9cu;
    // NOP
    ctx->pc = 0x1b3ea0u;
}
