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

// Function: sub_00164D80
// Address: 0x164d80 - 0x164ff0
void sub_00164D80_0x164d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00164D80_0x164d80");
#endif

    switch (ctx->pc) {
        case 0x164d98u: goto label_164d98;
        case 0x164dc0u: goto label_164dc0;
        case 0x164de4u: goto label_164de4;
        case 0x164df8u: goto label_164df8;
        case 0x164e0cu: goto label_164e0c;
        case 0x164e2cu: goto label_164e2c;
        case 0x164e50u: goto label_164e50;
        case 0x164e70u: goto label_164e70;
        case 0x164f38u: goto label_164f38;
        case 0x164f68u: goto label_164f68;
        case 0x164f80u: goto label_164f80;
        case 0x164f88u: goto label_164f88;
        case 0x164f90u: goto label_164f90;
        case 0x164fc0u: goto label_164fc0;
        default: break;
    }

    ctx->pc = 0x164d80u;

    // 0x164d80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x164d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x164d84: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x164d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x164d88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x164d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x164d8c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x164d8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164d90: 0xc04665c  jal         func_119970
    ctx->pc = 0x164D90u;
    SET_GPR_U32(ctx, 31, 0x164D98u);
    ctx->pc = 0x164D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164D90u;
    // 0x164d94: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x164D90u, 0x164D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164D98u;
label_164d98:
    // 0x164d98: 0x280c0  sll         $s0, $v0, 3
    ctx->pc = 0x164d98u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x164d9c: 0x8e2214ec  lw          $v0, 0x14EC($s1)
    ctx->pc = 0x164d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5356)));
    // 0x164da0: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x164DA0u;
    {
        const bool branch_taken_0x164da0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x164DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164DA0u;
        // 0x164da4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164da0) {
            ctx->pc = 0x164DF8u;
            goto label_164df8;
        }
    }
    ctx->pc = 0x164DA8u;
    // 0x164da8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x164da8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x164dac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x164dacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164db0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x164db0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x164db4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x164db4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164db8: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x164DB8u;
    SET_GPR_U32(ctx, 31, 0x164DC0u);
    ctx->pc = 0x164DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164DB8u;
    // 0x164dbc: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x164DB8u, 0x164DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164DC0u;
label_164dc0:
    // 0x164dc0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x164DC0u;
    {
        const bool branch_taken_0x164dc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x164DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164DC0u;
        // 0x164dc4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164dc0) {
            ctx->pc = 0x164DD0u;
            goto label_164dd0;
        }
    }
    ctx->pc = 0x164DC8u;
    // 0x164dc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x164dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x164dcc: 0xae2214e8  sw          $v0, 0x14E8($s1)
    ctx->pc = 0x164dccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5352), GPR_U32(ctx, 2));
label_164dd0:
    // 0x164dd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x164dd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164dd4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x164dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x164dd8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x164dd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164ddc: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x164DDCu;
    SET_GPR_U32(ctx, 31, 0x164DE4u);
    ctx->pc = 0x164DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164DDCu;
    // 0x164de0: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x164DDCu, 0x164DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164DE4u;
label_164de4:
    // 0x164de4: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x164DE4u;
    {
        const bool branch_taken_0x164de4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x164de4) {
            ctx->pc = 0x164E80u;
            goto label_164e80;
        }
    }
    ctx->pc = 0x164DECu;
    // 0x164dec: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x164decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x164df0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x164DF0u;
    {
        const bool branch_taken_0x164df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x164DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164DF0u;
        // 0x164df4: 0xae2214e8  sw          $v0, 0x14E8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 5352), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164df0) {
            ctx->pc = 0x164E80u;
            goto label_164e80;
        }
    }
    ctx->pc = 0x164DF8u;
label_164df8:
    // 0x164df8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x164df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164dfc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x164dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x164e00: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x164e00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164e04: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x164E04u;
    SET_GPR_U32(ctx, 31, 0x164E0Cu);
    ctx->pc = 0x164E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164E04u;
    // 0x164e08: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x164E04u, 0x164E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164E0Cu;
label_164e0c:
    // 0x164e0c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x164E0Cu;
    {
        const bool branch_taken_0x164e0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x164E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164E0Cu;
        // 0x164e10: 0x2404002e  addiu       $a0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164e0c) {
            ctx->pc = 0x164E24u;
            goto label_164e24;
        }
    }
    ctx->pc = 0x164E14u;
    // 0x164e14: 0x8e2314e8  lw          $v1, 0x14E8($s1)
    ctx->pc = 0x164e14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5352)));
    // 0x164e18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x164e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x164e1c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x164E1Cu;
    {
        const bool branch_taken_0x164e1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x164E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164E1Cu;
        // 0x164e20: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164e1c) {
            ctx->pc = 0x164E3Cu;
            goto label_164e3c;
        }
    }
    ctx->pc = 0x164E24u;
label_164e24:
    // 0x164e24: 0xc0504c0  jal         func_141300
    ctx->pc = 0x164E24u;
    SET_GPR_U32(ctx, 31, 0x164E2Cu);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x164E24u, 0x164E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164E2Cu;
label_164e2c:
    // 0x164e2c: 0x8e2214dc  lw          $v0, 0x14DC($s1)
    ctx->pc = 0x164e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5340)));
    // 0x164e30: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x164e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x164e34: 0xae2214dc  sw          $v0, 0x14DC($s1)
    ctx->pc = 0x164e34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5340), GPR_U32(ctx, 2));
    // 0x164e38: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x164e38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_164e3c:
    // 0x164e3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x164e3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164e40: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x164e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x164e44: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x164e44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164e48: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x164E48u;
    SET_GPR_U32(ctx, 31, 0x164E50u);
    ctx->pc = 0x164E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164E48u;
    // 0x164e4c: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x164E48u, 0x164E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164E50u;
label_164e50:
    // 0x164e50: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x164E50u;
    {
        const bool branch_taken_0x164e50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x164E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164E50u;
        // 0x164e54: 0x2404002e  addiu       $a0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164e50) {
            ctx->pc = 0x164E68u;
            goto label_164e68;
        }
    }
    ctx->pc = 0x164E58u;
    // 0x164e58: 0x8e2314e8  lw          $v1, 0x14E8($s1)
    ctx->pc = 0x164e58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5352)));
    // 0x164e5c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x164e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x164e60: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x164E60u;
    {
        const bool branch_taken_0x164e60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x164e60) {
            ctx->pc = 0x164E7Cu;
            goto label_164e7c;
        }
    }
    ctx->pc = 0x164E68u;
label_164e68:
    // 0x164e68: 0xc0504c0  jal         func_141300
    ctx->pc = 0x164E68u;
    SET_GPR_U32(ctx, 31, 0x164E70u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x164E68u, 0x164E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164E70u;
label_164e70:
    // 0x164e70: 0x8e2214dc  lw          $v0, 0x14DC($s1)
    ctx->pc = 0x164e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5340)));
    // 0x164e74: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x164e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x164e78: 0xae2214dc  sw          $v0, 0x14DC($s1)
    ctx->pc = 0x164e78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5340), GPR_U32(ctx, 2));
label_164e7c:
    // 0x164e7c: 0xae2014e8  sw          $zero, 0x14E8($s1)
    ctx->pc = 0x164e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5352), GPR_U32(ctx, 0));
label_164e80:
    // 0x164e80: 0x8e2314dc  lw          $v1, 0x14DC($s1)
    ctx->pc = 0x164e80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5340)));
    // 0x164e84: 0x8e2214e0  lw          $v0, 0x14E0($s1)
    ctx->pc = 0x164e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5344)));
    // 0x164e88: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x164e88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x164e8c: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x164E8Cu;
    {
        const bool branch_taken_0x164e8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x164E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164E8Cu;
        // 0x164e90: 0x2443ffff  addiu       $v1, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164e8c) {
            ctx->pc = 0x164EACu;
            goto label_164eac;
        }
    }
    ctx->pc = 0x164E94u;
    // 0x164e94: 0xae2314e0  sw          $v1, 0x14E0($s1)
    ctx->pc = 0x164e94u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5344), GPR_U32(ctx, 3));
    // 0x164e98: 0x2402ffd0  addiu       $v0, $zero, -0x30
    ctx->pc = 0x164e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967248));
    // 0x164e9c: 0x8e2314e0  lw          $v1, 0x14E0($s1)
    ctx->pc = 0x164e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5344)));
    // 0x164ea0: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x164ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x164ea4: 0xae2314e4  sw          $v1, 0x14E4($s1)
    ctx->pc = 0x164ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5348), GPR_U32(ctx, 3));
    // 0x164ea8: 0xae2214ec  sw          $v0, 0x14EC($s1)
    ctx->pc = 0x164ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5356), GPR_U32(ctx, 2));
label_164eac:
    // 0x164eac: 0x8e2314dc  lw          $v1, 0x14DC($s1)
    ctx->pc = 0x164eacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5340)));
    // 0x164eb0: 0x8e2214e4  lw          $v0, 0x14E4($s1)
    ctx->pc = 0x164eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5348)));
    // 0x164eb4: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x164eb4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x164eb8: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x164EB8u;
    {
        const bool branch_taken_0x164eb8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x164EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164EB8u;
        // 0x164ebc: 0x24430001  addiu       $v1, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164eb8) {
            ctx->pc = 0x164ED8u;
            goto label_164ed8;
        }
    }
    ctx->pc = 0x164EC0u;
    // 0x164ec0: 0xae2314e4  sw          $v1, 0x14E4($s1)
    ctx->pc = 0x164ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5348), GPR_U32(ctx, 3));
    // 0x164ec4: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x164ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x164ec8: 0x8e2314e4  lw          $v1, 0x14E4($s1)
    ctx->pc = 0x164ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5348)));
    // 0x164ecc: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x164eccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x164ed0: 0xae2314e0  sw          $v1, 0x14E0($s1)
    ctx->pc = 0x164ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5344), GPR_U32(ctx, 3));
    // 0x164ed4: 0xae2214ec  sw          $v0, 0x14EC($s1)
    ctx->pc = 0x164ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5356), GPR_U32(ctx, 2));
label_164ed8:
    // 0x164ed8: 0x8e2214e0  lw          $v0, 0x14E0($s1)
    ctx->pc = 0x164ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5344)));
    // 0x164edc: 0x1c400005  bgtz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x164EDCu;
    {
        const bool branch_taken_0x164edc = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x164EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164EDCu;
        // 0x164ee0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164edc) {
            ctx->pc = 0x164EF4u;
            goto label_164ef4;
        }
    }
    ctx->pc = 0x164EE4u;
    // 0x164ee4: 0xae2214e0  sw          $v0, 0x14E0($s1)
    ctx->pc = 0x164ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5344), GPR_U32(ctx, 2));
    // 0x164ee8: 0x8e2214e0  lw          $v0, 0x14E0($s1)
    ctx->pc = 0x164ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5344)));
    // 0x164eec: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x164eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x164ef0: 0xae2214e4  sw          $v0, 0x14E4($s1)
    ctx->pc = 0x164ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5348), GPR_U32(ctx, 2));
label_164ef4:
    // 0x164ef4: 0x8e2214e4  lw          $v0, 0x14E4($s1)
    ctx->pc = 0x164ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5348)));
    // 0x164ef8: 0x2841000f  slti        $at, $v0, 0xF
    ctx->pc = 0x164ef8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x164efc: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x164EFCu;
    {
        const bool branch_taken_0x164efc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x164F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164EFCu;
        // 0x164f00: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164efc) {
            ctx->pc = 0x164F14u;
            goto label_164f14;
        }
    }
    ctx->pc = 0x164F04u;
    // 0x164f04: 0xae2214e4  sw          $v0, 0x14E4($s1)
    ctx->pc = 0x164f04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5348), GPR_U32(ctx, 2));
    // 0x164f08: 0x8e2214e4  lw          $v0, 0x14E4($s1)
    ctx->pc = 0x164f08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5348)));
    // 0x164f0c: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x164f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x164f10: 0xae2214e0  sw          $v0, 0x14E0($s1)
    ctx->pc = 0x164f10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5344), GPR_U32(ctx, 2));
label_164f14:
    // 0x164f14: 0x8e2214dc  lw          $v0, 0x14DC($s1)
    ctx->pc = 0x164f14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5340)));
    // 0x164f18: 0x8e2314e0  lw          $v1, 0x14E0($s1)
    ctx->pc = 0x164f18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5344)));
    // 0x164f1c: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x164f1cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x164f20: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x164F20u;
    {
        const bool branch_taken_0x164f20 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x164F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164F20u;
        // 0x164f24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164f20) {
            ctx->pc = 0x164F40u;
            goto label_164f40;
        }
    }
    ctx->pc = 0x164F28u;
    // 0x164f28: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x164F28u;
    {
        const bool branch_taken_0x164f28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x164f28) {
            ctx->pc = 0x164F38u;
            goto label_164f38;
        }
    }
    ctx->pc = 0x164F30u;
    // 0x164f30: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x164F30u;
    {
        const bool branch_taken_0x164f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x164F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164F30u;
        // 0x164f34: 0xae2014dc  sw          $zero, 0x14DC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 5340), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164f30) {
            ctx->pc = 0x164F3Cu;
            goto label_164f3c;
        }
    }
    ctx->pc = 0x164F38u;
label_164f38:
    // 0x164f38: 0xae2314dc  sw          $v1, 0x14DC($s1)
    ctx->pc = 0x164f38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5340), GPR_U32(ctx, 3));
label_164f3c:
    // 0x164f3c: 0xae2014ec  sw          $zero, 0x14EC($s1)
    ctx->pc = 0x164f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5356), GPR_U32(ctx, 0));
label_164f40:
    // 0x164f40: 0x8e2214dc  lw          $v0, 0x14DC($s1)
    ctx->pc = 0x164f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5340)));
    // 0x164f44: 0x8e2314e4  lw          $v1, 0x14E4($s1)
    ctx->pc = 0x164f44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5348)));
    // 0x164f48: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x164f48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x164f4c: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x164F4Cu;
    {
        const bool branch_taken_0x164f4c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x164F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164F4Cu;
        // 0x164f50: 0x262414ec  addiu       $a0, $s1, 0x14EC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 5356));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164f4c) {
            ctx->pc = 0x164F74u;
            goto label_164f74;
        }
    }
    ctx->pc = 0x164F54u;
    // 0x164f54: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x164f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x164f58: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x164F58u;
    {
        const bool branch_taken_0x164f58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x164F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164F58u;
        // 0x164f5c: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164f58) {
            ctx->pc = 0x164F68u;
            goto label_164f68;
        }
    }
    ctx->pc = 0x164F60u;
    // 0x164f60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x164F60u;
    {
        const bool branch_taken_0x164f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x164F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164F60u;
        // 0x164f64: 0xae2214dc  sw          $v0, 0x14DC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 5340), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164f60) {
            ctx->pc = 0x164F6Cu;
            goto label_164f6c;
        }
    }
    ctx->pc = 0x164F68u;
label_164f68:
    // 0x164f68: 0xae2314dc  sw          $v1, 0x14DC($s1)
    ctx->pc = 0x164f68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5340), GPR_U32(ctx, 3));
label_164f6c:
    // 0x164f6c: 0xae2014ec  sw          $zero, 0x14EC($s1)
    ctx->pc = 0x164f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5356), GPR_U32(ctx, 0));
    // 0x164f70: 0x262414ec  addiu       $a0, $s1, 0x14EC
    ctx->pc = 0x164f70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 5356));
label_164f74:
    // 0x164f74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x164f74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164f78: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x164F78u;
    SET_GPR_U32(ctx, 31, 0x164F80u);
    ctx->pc = 0x164F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164F78u;
    // 0x164f7c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x164F78u, 0x164F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164F80u;
label_164f80:
    // 0x164f80: 0xc052084  jal         func_148210
    ctx->pc = 0x164F80u;
    SET_GPR_U32(ctx, 31, 0x164F88u);
    ctx->pc = 0x148210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148210u, 0x164F80u, 0x164F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164F88u;
label_164f88:
    // 0x164f88: 0xc07a73c  jal         func_1E9CF0
    ctx->pc = 0x164F88u;
    SET_GPR_U32(ctx, 31, 0x164F90u);
    ctx->pc = 0x164F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164F88u;
    // 0x164f8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9CF0u, 0x164F88u, 0x164F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164F90u;
label_164f90:
    // 0x164f90: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x164f90u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x164f94: 0x101823  negu        $v1, $s0
    ctx->pc = 0x164f94u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    // 0x164f98: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x164f98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x164f9c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x164f9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x164fa0: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x164fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x164fa4: 0x26240db4  addiu       $a0, $s1, 0xDB4
    ctx->pc = 0x164fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3508));
    // 0x164fa8: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x164fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x164fac: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x164facu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x164fb0: 0x244200cc  addiu       $v0, $v0, 0xCC
    ctx->pc = 0x164fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 204));
    // 0x164fb4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x164fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x164fb8: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x164FB8u;
    SET_GPR_U32(ctx, 31, 0x164FC0u);
    ctx->pc = 0x164FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164FB8u;
    // 0x164fbc: 0x622823  subu        $a1, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x164FB8u, 0x164FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164FC0u;
label_164fc0:
    // 0x164fc0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x164fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x164fc4: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x164FC4u;
    {
        const bool branch_taken_0x164fc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x164fc4) {
            ctx->pc = 0x164FD0u;
            goto label_164fd0;
        }
    }
    ctx->pc = 0x164FCCu;
    // 0x164fcc: 0xae200db4  sw          $zero, 0xDB4($s1)
    ctx->pc = 0x164fccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3508), GPR_U32(ctx, 0));
label_164fd0:
    // 0x164fd0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x164fd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x164fd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x164fd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x164fd8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x164fd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x164fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x164FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x164FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164FDCu;
        // 0x164fe0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x164FE4u;
    // 0x164fe4: 0x0  nop
    ctx->pc = 0x164fe4u;
    // NOP
    // 0x164fe8: 0x0  nop
    ctx->pc = 0x164fe8u;
    // NOP
    // 0x164fec: 0x0  nop
    ctx->pc = 0x164fecu;
    // NOP
    ctx->pc = 0x164ff0u;
}
