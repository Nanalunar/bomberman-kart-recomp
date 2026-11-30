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

// Function: sub_001C7DB0
// Address: 0x1c7db0 - 0x1c7ee0
void sub_001C7DB0_0x1c7db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C7DB0_0x1c7db0");
#endif

    switch (ctx->pc) {
        case 0x1c7ddcu: goto label_1c7ddc;
        case 0x1c7e08u: goto label_1c7e08;
        case 0x1c7e14u: goto label_1c7e14;
        case 0x1c7e28u: goto label_1c7e28;
        case 0x1c7e30u: goto label_1c7e30;
        case 0x1c7e44u: goto label_1c7e44;
        case 0x1c7e58u: goto label_1c7e58;
        case 0x1c7e6cu: goto label_1c7e6c;
        case 0x1c7ea4u: goto label_1c7ea4;
        case 0x1c7ebcu: goto label_1c7ebc;
        default: break;
    }

    ctx->pc = 0x1c7db0u;

    // 0x1c7db0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1c7db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1c7db4: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x1c7db4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
    // 0x1c7db8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1c7db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1c7dbc: 0x24c69580  addiu       $a2, $a2, -0x6A80
    ctx->pc = 0x1c7dbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940032));
    // 0x1c7dc0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c7dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c7dc4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c7dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c7dc8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1c7dc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7dcc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c7dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c7dd0: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1c7dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1c7dd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c7dd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7dd8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1c7dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1c7ddc:
    // 0x1c7ddc: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x1c7ddcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1c7de0: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1c7de0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1c7de4: 0x78c20010  lq          $v0, 0x10($a2)
    ctx->pc = 0x1c7de4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1c7de8: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1c7de8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1c7dec: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1c7decu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1c7df0: 0x7ca20010  sq          $v0, 0x10($a1)
    ctx->pc = 0x1c7df0u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    // 0x1c7df4: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1C7DF4u;
    {
        const bool branch_taken_0x1c7df4 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1C7DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7DF4u;
        // 0x1c7df8: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7df4) {
            ctx->pc = 0x1C7DDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c7ddc;
        }
    }
    ctx->pc = 0x1C7DFCu;
    // 0x1c7dfc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c7dfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7e00: 0xc04920c  jal         func_124830
    ctx->pc = 0x1C7E00u;
    SET_GPR_U32(ctx, 31, 0x1C7E08u);
    ctx->pc = 0x1C7E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7E00u;
    // 0x1c7e04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124830u, 0x1C7E00u, 0x1C7E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7E08u;
label_1c7e08:
    // 0x1c7e08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c7e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7e0c: 0xc0491f0  jal         func_1247C0
    ctx->pc = 0x1C7E0Cu;
    SET_GPR_U32(ctx, 31, 0x1C7E14u);
    ctx->pc = 0x1C7E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7E0Cu;
    // 0x1c7e10: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247C0u, 0x1C7E0Cu, 0x1C7E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7E14u;
label_1c7e14:
    // 0x1c7e14: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x1c7e14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1c7e18: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C7E18u;
    {
        const bool branch_taken_0x1c7e18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7e18) {
            ctx->pc = 0x1C7E28u;
            goto label_1c7e28;
        }
    }
    ctx->pc = 0x1C7E20u;
    // 0x1c7e20: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1C7E20u;
    {
        const bool branch_taken_0x1c7e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7E20u;
        // 0x1c7e24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7e20) {
            ctx->pc = 0x1C7EC0u;
            goto label_1c7ec0;
        }
    }
    ctx->pc = 0x1C7E28u;
label_1c7e28:
    // 0x1c7e28: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1C7E28u;
    SET_GPR_U32(ctx, 31, 0x1C7E30u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1C7E28u, 0x1C7E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7E30u;
label_1c7e30:
    // 0x1c7e30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c7e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c7e34: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1C7E34u;
    {
        const bool branch_taken_0x1c7e34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1C7E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7E34u;
        // 0x1c7e38: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7e34) {
            ctx->pc = 0x1C7E68u;
            goto label_1c7e68;
        }
    }
    ctx->pc = 0x1C7E3Cu;
    // 0x1c7e3c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1C7E3Cu;
    SET_GPR_U32(ctx, 31, 0x1C7E44u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1C7E3Cu, 0x1C7E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7E44u;
label_1c7e44:
    // 0x1c7e44: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c7e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c7e48: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C7E48u;
    {
        const bool branch_taken_0x1c7e48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c7e48) {
            ctx->pc = 0x1C7E64u;
            goto label_1c7e64;
        }
    }
    ctx->pc = 0x1C7E50u;
    // 0x1c7e50: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1C7E50u;
    SET_GPR_U32(ctx, 31, 0x1C7E58u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1C7E50u, 0x1C7E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7E58u;
label_1c7e58:
    // 0x1c7e58: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1c7e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c7e5c: 0x14430018  bne         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1C7E5Cu;
    {
        const bool branch_taken_0x1c7e5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c7e5c) {
            ctx->pc = 0x1C7EC0u;
            goto label_1c7ec0;
        }
    }
    ctx->pc = 0x1C7E64u;
label_1c7e64:
    // 0x1c7e64: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c7e64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c7e68:
    // 0x1c7e68: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c7e68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c7e6c:
    // 0x1c7e6c: 0x8e42011c  lw          $v0, 0x11C($s2)
    ctx->pc = 0x1c7e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 284)));
    // 0x1c7e70: 0x3c07001d  lui         $a3, 0x1D
    ctx->pc = 0x1c7e70u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)29 << 16));
    // 0x1c7e74: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1c7e74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c7e78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c7e78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7e7c: 0x94420018  lhu         $v0, 0x18($v0)
    ctx->pc = 0x1c7e7cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1c7e80: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1c7e80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1c7e84: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c7e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c7e88: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1c7e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1c7e8c: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1c7e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1c7e90: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1c7e90u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c7e94: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x1c7e94u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x1c7e98: 0x8e44011c  lw          $a0, 0x11C($s2)
    ctx->pc = 0x1c7e98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 284)));
    // 0x1c7e9c: 0xc06e8d0  jal         func_1BA340
    ctx->pc = 0x1C7E9Cu;
    SET_GPR_U32(ctx, 31, 0x1C7EA4u);
    ctx->pc = 0x1C7EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7E9Cu;
    // 0x1c7ea0: 0x24e7a730  addiu       $a3, $a3, -0x58D0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294944560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA340u, 0x1C7E9Cu, 0x1C7EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7EA4u;
label_1c7ea4:
    // 0x1c7ea4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1c7ea4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c7ea8: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x1c7ea8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1c7eac: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1C7EACu;
    {
        const bool branch_taken_0x1c7eac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7EACu;
        // 0x1c7eb0: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7eac) {
            ctx->pc = 0x1C7E6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c7e6c;
        }
    }
    ctx->pc = 0x1C7EB4u;
    // 0x1c7eb4: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1C7EB4u;
    SET_GPR_U32(ctx, 31, 0x1C7EBCu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1C7EB4u, 0x1C7EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7EBCu;
label_1c7ebc:
    // 0x1c7ebc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c7ebcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c7ec0:
    // 0x1c7ec0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1c7ec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c7ec4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c7ec4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c7ec8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c7ec8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c7ecc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c7eccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c7ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C7ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C7ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7ED0u;
        // 0x1c7ed4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C7ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C7ED8u;
    // 0x1c7ed8: 0x0  nop
    ctx->pc = 0x1c7ed8u;
    // NOP
    // 0x1c7edc: 0x0  nop
    ctx->pc = 0x1c7edcu;
    // NOP
    ctx->pc = 0x1c7ee0u;
}
