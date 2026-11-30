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

// Function: sub_001F8D30
// Address: 0x1f8d30 - 0x1f8ff0
void sub_001F8D30_0x1f8d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F8D30_0x1f8d30");
#endif

    switch (ctx->pc) {
        case 0x1f8d64u: goto label_1f8d64;
        case 0x1f8d6cu: goto label_1f8d6c;
        case 0x1f8d74u: goto label_1f8d74;
        case 0x1f8d7cu: goto label_1f8d7c;
        case 0x1f8d88u: goto label_1f8d88;
        case 0x1f8d9cu: goto label_1f8d9c;
        case 0x1f8da8u: goto label_1f8da8;
        case 0x1f8db0u: goto label_1f8db0;
        case 0x1f8db8u: goto label_1f8db8;
        case 0x1f8dc0u: goto label_1f8dc0;
        case 0x1f8dccu: goto label_1f8dcc;
        case 0x1f8de0u: goto label_1f8de0;
        case 0x1f8de8u: goto label_1f8de8;
        case 0x1f8e00u: goto label_1f8e00;
        case 0x1f8e0cu: goto label_1f8e0c;
        case 0x1f8e1cu: goto label_1f8e1c;
        case 0x1f8e2cu: goto label_1f8e2c;
        case 0x1f8e44u: goto label_1f8e44;
        case 0x1f8e5cu: goto label_1f8e5c;
        case 0x1f8e7cu: goto label_1f8e7c;
        case 0x1f8e9cu: goto label_1f8e9c;
        case 0x1f8ea8u: goto label_1f8ea8;
        case 0x1f8eb4u: goto label_1f8eb4;
        case 0x1f8ec0u: goto label_1f8ec0;
        case 0x1f8ed0u: goto label_1f8ed0;
        case 0x1f8f00u: goto label_1f8f00;
        case 0x1f8f0cu: goto label_1f8f0c;
        case 0x1f8fb8u: goto label_1f8fb8;
        default: break;
    }

    ctx->pc = 0x1f8d30u;

    // 0x1f8d30: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1f8d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1f8d34: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1f8d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1f8d38: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1f8d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1f8d3c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1f8d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1f8d40: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1f8d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1f8d44: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1f8d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1f8d48: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1f8d48u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8d4c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f8d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f8d50: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f8d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f8d54: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f8d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f8d58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f8d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f8d5c: 0xc046658  jal         func_119960
    ctx->pc = 0x1F8D5Cu;
    SET_GPR_U32(ctx, 31, 0x1F8D64u);
    ctx->pc = 0x1F8D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8D5Cu;
    // 0x1f8d60: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x1F8D5Cu, 0x1F8D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8D64u;
label_1f8d64:
    // 0x1f8d64: 0xc04665c  jal         func_119970
    ctx->pc = 0x1F8D64u;
    SET_GPR_U32(ctx, 31, 0x1F8D6Cu);
    ctx->pc = 0x1F8D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8D64u;
    // 0x1f8d68: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x1F8D64u, 0x1F8D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8D6Cu;
label_1f8d6c:
    // 0x1f8d6c: 0xc05d884  jal         func_176210
    ctx->pc = 0x1F8D6Cu;
    SET_GPR_U32(ctx, 31, 0x1F8D74u);
    ctx->pc = 0x1F8D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8D6Cu;
    // 0x1f8d70: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176210u, 0x1F8D6Cu, 0x1F8D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8D74u;
label_1f8d74:
    // 0x1f8d74: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x1F8D74u;
    SET_GPR_U32(ctx, 31, 0x1F8D7Cu);
    ctx->pc = 0x1F8D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8D74u;
    // 0x1f8d78: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x1F8D74u, 0x1F8D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8D7Cu;
label_1f8d7c:
    // 0x1f8d7c: 0x8ea40004  lw          $a0, 0x4($s5)
    ctx->pc = 0x1f8d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1f8d80: 0xc0599a4  jal         func_166690
    ctx->pc = 0x1F8D80u;
    SET_GPR_U32(ctx, 31, 0x1F8D88u);
    ctx->pc = 0x1F8D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8D80u;
    // 0x1f8d84: 0x2028024  and         $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x1F8D80u, 0x1F8D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8D88u;
label_1f8d88:
    // 0x1f8d88: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x1f8d88u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x1f8d8c: 0x1200008a  beqz        $s0, . + 4 + (0x8A << 2)
    ctx->pc = 0x1F8D8Cu;
    {
        const bool branch_taken_0x1f8d8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8d8c) {
            ctx->pc = 0x1F8FB8u;
            goto label_1f8fb8;
        }
    }
    ctx->pc = 0x1F8D94u;
    // 0x1f8d94: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1F8D94u;
    SET_GPR_U32(ctx, 31, 0x1F8D9Cu);
    ctx->pc = 0x1F8D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8D94u;
    // 0x1f8d98: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1F8D94u, 0x1F8D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8D9Cu;
label_1f8d9c:
    // 0x1f8d9c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f8d9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8da0: 0xc050a90  jal         func_142A40
    ctx->pc = 0x1F8DA0u;
    SET_GPR_U32(ctx, 31, 0x1F8DA8u);
    ctx->pc = 0x1F8DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8DA0u;
    // 0x1f8da4: 0x26a4093c  addiu       $a0, $s5, 0x93C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x1F8DA0u, 0x1F8DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8DA8u;
label_1f8da8:
    // 0x1f8da8: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x1F8DA8u;
    SET_GPR_U32(ctx, 31, 0x1F8DB0u);
    ctx->pc = 0x1F8DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8DA8u;
    // 0x1f8dac: 0x8ea40004  lw          $a0, 0x4($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x1F8DA8u, 0x1F8DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8DB0u;
label_1f8db0:
    // 0x1f8db0: 0xc044706  jal         func_111C18
    ctx->pc = 0x1F8DB0u;
    SET_GPR_U32(ctx, 31, 0x1F8DB8u);
    ctx->pc = 0x1F8DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8DB0u;
    // 0x1f8db4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x1F8DB0u, 0x1F8DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8DB8u;
label_1f8db8:
    // 0x1f8db8: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1F8DB8u;
    SET_GPR_U32(ctx, 31, 0x1F8DC0u);
    ctx->pc = 0x1F8DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8DB8u;
    // 0x1f8dbc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1F8DB8u, 0x1F8DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8DC0u;
label_1f8dc0:
    // 0x1f8dc0: 0xaea20014  sw          $v0, 0x14($s5)
    ctx->pc = 0x1f8dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 20), GPR_U32(ctx, 2));
    // 0x1f8dc4: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1F8DC4u;
    SET_GPR_U32(ctx, 31, 0x1F8DCCu);
    ctx->pc = 0x1F8DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8DC4u;
    // 0x1f8dc8: 0x8ea40004  lw          $a0, 0x4($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1F8DC4u, 0x1F8DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8DCCu;
label_1f8dcc:
    // 0x1f8dcc: 0x8ea30014  lw          $v1, 0x14($s5)
    ctx->pc = 0x1f8dccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1f8dd0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f8dd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8dd4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1f8dd4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8dd8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1f8dd8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8ddc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1f8ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1f8de0:
    // 0x1f8de0: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1F8DE0u;
    SET_GPR_U32(ctx, 31, 0x1F8DE8u);
    ctx->pc = 0x1F8DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8DE0u;
    // 0x1f8de4: 0x8ea4000c  lw          $a0, 0xC($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1F8DE0u, 0x1F8DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8DE8u;
label_1f8de8:
    // 0x1f8de8: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x1f8de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1f8dec: 0x8ea20014  lw          $v0, 0x14($s5)
    ctx->pc = 0x1f8decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1f8df0: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1f8df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1f8df4: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x1f8df4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x1f8df8: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x1F8DF8u;
    SET_GPR_U32(ctx, 31, 0x1F8E00u);
    ctx->pc = 0x1F8DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8DF8u;
    // 0x1f8dfc: 0x8ea4000c  lw          $a0, 0xC($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x1F8DF8u, 0x1F8E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8E00u;
label_1f8e00:
    // 0x1f8e00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f8e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8e04: 0xc044710  jal         func_111C40
    ctx->pc = 0x1F8E04u;
    SET_GPR_U32(ctx, 31, 0x1F8E0Cu);
    ctx->pc = 0x1F8E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8E04u;
    // 0x1f8e08: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C40u, 0x1F8E04u, 0x1F8E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8E0Cu;
label_1f8e0c:
    // 0x1f8e0c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1f8e0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8e10: 0x26050001  addiu       $a1, $s0, 0x1
    ctx->pc = 0x1f8e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1f8e14: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F8E14u;
    SET_GPR_U32(ctx, 31, 0x1F8E1Cu);
    ctx->pc = 0x1F8E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8E14u;
    // 0x1f8e18: 0x26a4093c  addiu       $a0, $s5, 0x93C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F8E14u, 0x1F8E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8E1Cu;
label_1f8e1c:
    // 0x1f8e1c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1f8e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1f8e20: 0x26a4093c  addiu       $a0, $s5, 0x93C
    ctx->pc = 0x1f8e20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2364));
    // 0x1f8e24: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F8E24u;
    SET_GPR_U32(ctx, 31, 0x1F8E2Cu);
    ctx->pc = 0x1F8E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8E24u;
    // 0x1f8e28: 0x3056ffff  andi        $s6, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F8E24u, 0x1F8E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8E2Cu;
label_1f8e2c:
    // 0x1f8e2c: 0xa4560000  sh          $s6, 0x0($v0)
    ctx->pc = 0x1f8e2cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 22));
    // 0x1f8e30: 0x26a4093c  addiu       $a0, $s5, 0x93C
    ctx->pc = 0x1f8e30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2364));
    // 0x1f8e34: 0x8622000c  lh          $v0, 0xC($s1)
    ctx->pc = 0x1f8e34u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1f8e38: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1f8e38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1f8e3c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F8E3Cu;
    SET_GPR_U32(ctx, 31, 0x1F8E44u);
    ctx->pc = 0x1F8E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8E3Cu;
    // 0x1f8e40: 0x3056ffff  andi        $s6, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F8E3Cu, 0x1F8E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8E44u;
label_1f8e44:
    // 0x1f8e44: 0xa456000a  sh          $s6, 0xA($v0)
    ctx->pc = 0x1f8e44u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 22));
    // 0x1f8e48: 0x26a4093c  addiu       $a0, $s5, 0x93C
    ctx->pc = 0x1f8e48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2364));
    // 0x1f8e4c: 0x8622000e  lh          $v0, 0xE($s1)
    ctx->pc = 0x1f8e4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x1f8e50: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1f8e50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1f8e54: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F8E54u;
    SET_GPR_U32(ctx, 31, 0x1F8E5Cu);
    ctx->pc = 0x1F8E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8E54u;
    // 0x1f8e58: 0x3056ffff  andi        $s6, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F8E54u, 0x1F8E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8E5Cu;
label_1f8e5c:
    // 0x1f8e5c: 0xa456000c  sh          $s6, 0xC($v0)
    ctx->pc = 0x1f8e5cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 22));
    // 0x1f8e60: 0x26a4093c  addiu       $a0, $s5, 0x93C
    ctx->pc = 0x1f8e60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2364));
    // 0x1f8e64: 0x86230010  lh          $v1, 0x10($s1)
    ctx->pc = 0x1f8e64u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1f8e68: 0x8622000c  lh          $v0, 0xC($s1)
    ctx->pc = 0x1f8e68u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1f8e6c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1f8e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1f8e70: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1f8e70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1f8e74: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F8E74u;
    SET_GPR_U32(ctx, 31, 0x1F8E7Cu);
    ctx->pc = 0x1F8E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8E74u;
    // 0x1f8e78: 0x3056ffff  andi        $s6, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F8E74u, 0x1F8E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8E7Cu;
label_1f8e7c:
    // 0x1f8e7c: 0xa456000e  sh          $s6, 0xE($v0)
    ctx->pc = 0x1f8e7cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 14), (uint16_t)GPR_U32(ctx, 22));
    // 0x1f8e80: 0x26a4093c  addiu       $a0, $s5, 0x93C
    ctx->pc = 0x1f8e80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2364));
    // 0x1f8e84: 0x86230012  lh          $v1, 0x12($s1)
    ctx->pc = 0x1f8e84u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x1f8e88: 0x8622000e  lh          $v0, 0xE($s1)
    ctx->pc = 0x1f8e88u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x1f8e8c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1f8e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1f8e90: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1f8e90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1f8e94: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F8E94u;
    SET_GPR_U32(ctx, 31, 0x1F8E9Cu);
    ctx->pc = 0x1F8E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8E94u;
    // 0x1f8e98: 0x3051ffff  andi        $s1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F8E94u, 0x1F8E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8E9Cu;
label_1f8e9c:
    // 0x1f8e9c: 0xa4510010  sh          $s1, 0x10($v0)
    ctx->pc = 0x1f8e9cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 17));
    // 0x1f8ea0: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F8EA0u;
    SET_GPR_U32(ctx, 31, 0x1F8EA8u);
    ctx->pc = 0x1F8EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8EA0u;
    // 0x1f8ea4: 0x26a4093c  addiu       $a0, $s5, 0x93C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F8EA0u, 0x1F8EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8EA8u;
label_1f8ea8:
    // 0x1f8ea8: 0xa4400012  sh          $zero, 0x12($v0)
    ctx->pc = 0x1f8ea8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 18), (uint16_t)GPR_U32(ctx, 0));
    // 0x1f8eac: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F8EACu;
    SET_GPR_U32(ctx, 31, 0x1F8EB4u);
    ctx->pc = 0x1F8EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8EACu;
    // 0x1f8eb0: 0x26a4093c  addiu       $a0, $s5, 0x93C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F8EACu, 0x1F8EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8EB4u;
label_1f8eb4:
    // 0x1f8eb4: 0xa0400014  sb          $zero, 0x14($v0)
    ctx->pc = 0x1f8eb4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f8eb8: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F8EB8u;
    SET_GPR_U32(ctx, 31, 0x1F8EC0u);
    ctx->pc = 0x1F8EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8EB8u;
    // 0x1f8ebc: 0x26a4093c  addiu       $a0, $s5, 0x93C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F8EB8u, 0x1F8EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8EC0u;
label_1f8ec0:
    // 0x1f8ec0: 0xa0400015  sb          $zero, 0x15($v0)
    ctx->pc = 0x1f8ec0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f8ec4: 0x26a4093c  addiu       $a0, $s5, 0x93C
    ctx->pc = 0x1f8ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2364));
    // 0x1f8ec8: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F8EC8u;
    SET_GPR_U32(ctx, 31, 0x1F8ED0u);
    ctx->pc = 0x1F8ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8EC8u;
    // 0x1f8ecc: 0x24111000  addiu       $s1, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F8EC8u, 0x1F8ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8ED0u;
label_1f8ed0:
    // 0x1f8ed0: 0xa4510016  sh          $s1, 0x16($v0)
    ctx->pc = 0x1f8ed0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 17));
    // 0x1f8ed4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1f8ed4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1f8ed8: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x1f8ed8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1f8edc: 0x26730050  addiu       $s3, $s3, 0x50
    ctx->pc = 0x1f8edcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
    // 0x1f8ee0: 0x1440ffbf  bnez        $v0, . + 4 + (-0x41 << 2)
    ctx->pc = 0x1F8EE0u;
    {
        const bool branch_taken_0x1f8ee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F8EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8EE0u;
        // 0x1f8ee4: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8ee0) {
            ctx->pc = 0x1F8DE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8de0;
        }
    }
    ctx->pc = 0x1F8EE8u;
    // 0x1f8ee8: 0xaea00010  sw          $zero, 0x10($s5)
    ctx->pc = 0x1f8ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 0));
    // 0x1f8eec: 0x8ea20010  lw          $v0, 0x10($s5)
    ctx->pc = 0x1f8eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x1f8ef0: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1F8EF0u;
    {
        const bool branch_taken_0x1f8ef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8ef0) {
            ctx->pc = 0x1F8F7Cu;
            goto label_1f8f7c;
        }
    }
    ctx->pc = 0x1F8EF8u;
    // 0x1f8ef8: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x1F8EF8u;
    SET_GPR_U32(ctx, 31, 0x1F8F00u);
    ctx->pc = 0x1F8EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8EF8u;
    // 0x1f8efc: 0x8ea4000c  lw          $a0, 0xC($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x1F8EF8u, 0x1F8F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8F00u;
label_1f8f00:
    // 0x1f8f00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f8f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8f04: 0xc044710  jal         func_111C40
    ctx->pc = 0x1F8F04u;
    SET_GPR_U32(ctx, 31, 0x1F8F0Cu);
    ctx->pc = 0x1F8F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8F04u;
    // 0x1f8f08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C40u, 0x1F8F04u, 0x1F8F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8F0Cu;
label_1f8f0c:
    // 0x1f8f0c: 0xa6a00924  sh          $zero, 0x924($s5)
    ctx->pc = 0x1f8f0cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 2340), (uint16_t)GPR_U32(ctx, 0));
    // 0x1f8f10: 0x172023  negu        $a0, $s7
    ctx->pc = 0x1f8f10u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 23)));
    // 0x1f8f14: 0x8446000c  lh          $a2, 0xC($v0)
    ctx->pc = 0x1f8f14u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1f8f18: 0x121823  negu        $v1, $s2
    ctx->pc = 0x1f8f18u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 18)));
    // 0x1f8f1c: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x1f8f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f8f20: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1f8f20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f8f24: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x1f8f24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8f28: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x1f8f28u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1f8f2c: 0xa6a6092e  sh          $a2, 0x92E($s5)
    ctx->pc = 0x1f8f2cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 2350), (uint16_t)GPR_U32(ctx, 6));
    // 0x1f8f30: 0x8446000e  lh          $a2, 0xE($v0)
    ctx->pc = 0x1f8f30u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x1f8f34: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x1f8f34u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1f8f38: 0xa6a60930  sh          $a2, 0x930($s5)
    ctx->pc = 0x1f8f38u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 2352), (uint16_t)GPR_U32(ctx, 6));
    // 0x1f8f3c: 0x84470010  lh          $a3, 0x10($v0)
    ctx->pc = 0x1f8f3cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1f8f40: 0x8446000c  lh          $a2, 0xC($v0)
    ctx->pc = 0x1f8f40u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1f8f44: 0xe63023  subu        $a2, $a3, $a2
    ctx->pc = 0x1f8f44u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x1f8f48: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x1f8f48u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1f8f4c: 0xa6a60932  sh          $a2, 0x932($s5)
    ctx->pc = 0x1f8f4cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 2354), (uint16_t)GPR_U32(ctx, 6));
    // 0x1f8f50: 0x84460012  lh          $a2, 0x12($v0)
    ctx->pc = 0x1f8f50u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x1f8f54: 0x8442000e  lh          $v0, 0xE($v0)
    ctx->pc = 0x1f8f54u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x1f8f58: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x1f8f58u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1f8f5c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1f8f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1f8f60: 0xa6a20934  sh          $v0, 0x934($s5)
    ctx->pc = 0x1f8f60u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 2356), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f8f64: 0xa6a50926  sh          $a1, 0x926($s5)
    ctx->pc = 0x1f8f64u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 2342), (uint16_t)GPR_U32(ctx, 5));
    // 0x1f8f68: 0xa6a40928  sh          $a0, 0x928($s5)
    ctx->pc = 0x1f8f68u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 2344), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f8f6c: 0xa6a00936  sh          $zero, 0x936($s5)
    ctx->pc = 0x1f8f6cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 2358), (uint16_t)GPR_U32(ctx, 0));
    // 0x1f8f70: 0xa2a00938  sb          $zero, 0x938($s5)
    ctx->pc = 0x1f8f70u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 2360), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f8f74: 0xa2a00939  sb          $zero, 0x939($s5)
    ctx->pc = 0x1f8f74u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 2361), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f8f78: 0xa6a3093a  sh          $v1, 0x93A($s5)
    ctx->pc = 0x1f8f78u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 2362), (uint16_t)GPR_U32(ctx, 3));
label_1f8f7c:
    // 0x1f8f7c: 0xaea0102c  sw          $zero, 0x102C($s5)
    ctx->pc = 0x1f8f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4140), GPR_U32(ctx, 0));
    // 0x1f8f80: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f8f80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f8f84: 0x24020140  addiu       $v0, $zero, 0x140
    ctx->pc = 0x1f8f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1f8f88: 0xaea01030  sw          $zero, 0x1030($s5)
    ctx->pc = 0x1f8f88u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4144), GPR_U32(ctx, 0));
    // 0x1f8f8c: 0xaea21034  sw          $v0, 0x1034($s5)
    ctx->pc = 0x1f8f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4148), GPR_U32(ctx, 2));
    // 0x1f8f90: 0x2405ec00  addiu       $a1, $zero, -0x1400
    ctx->pc = 0x1f8f90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294962176));
    // 0x1f8f94: 0xaea01040  sw          $zero, 0x1040($s5)
    ctx->pc = 0x1f8f94u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4160), GPR_U32(ctx, 0));
    // 0x1f8f98: 0x24031400  addiu       $v1, $zero, 0x1400
    ctx->pc = 0x1f8f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5120));
    // 0x1f8f9c: 0xaea01044  sw          $zero, 0x1044($s5)
    ctx->pc = 0x1f8f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4164), GPR_U32(ctx, 0));
    // 0x1f8fa0: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1f8fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f8fa4: 0xaea51038  sw          $a1, 0x1038($s5)
    ctx->pc = 0x1f8fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4152), GPR_U32(ctx, 5));
    // 0x1f8fa8: 0x24847e10  addiu       $a0, $a0, 0x7E10
    ctx->pc = 0x1f8fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32272));
    // 0x1f8fac: 0xaea3103c  sw          $v1, 0x103C($s5)
    ctx->pc = 0x1f8facu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4156), GPR_U32(ctx, 3));
    // 0x1f8fb0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1F8FB0u;
    SET_GPR_U32(ctx, 31, 0x1F8FB8u);
    ctx->pc = 0x1F8FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8FB0u;
    // 0x1f8fb4: 0xaea21048  sw          $v0, 0x1048($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 4168), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1F8FB0u, 0x1F8FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8FB8u;
label_1f8fb8:
    // 0x1f8fb8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1f8fb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f8fbc: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1f8fbcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f8fc0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1f8fc0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f8fc4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1f8fc4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f8fc8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1f8fc8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f8fcc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f8fccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f8fd0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f8fd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f8fd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f8fd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f8fd8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f8fd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f8fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x1F8FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F8FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8FDCu;
        // 0x1f8fe0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F8FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F8FE4u;
    // 0x1f8fe4: 0x0  nop
    ctx->pc = 0x1f8fe4u;
    // NOP
    // 0x1f8fe8: 0x0  nop
    ctx->pc = 0x1f8fe8u;
    // NOP
    // 0x1f8fec: 0x0  nop
    ctx->pc = 0x1f8fecu;
    // NOP
    ctx->pc = 0x1f8ff0u;
}
