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

// Function: sub_001B0C40
// Address: 0x1b0c40 - 0x1b0fb0
void sub_001B0C40_0x1b0c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0C40_0x1b0c40");
#endif

    switch (ctx->pc) {
        case 0x1b0c64u: goto label_1b0c64;
        case 0x1b0c84u: goto label_1b0c84;
        case 0x1b0c8cu: goto label_1b0c8c;
        case 0x1b0ca8u: goto label_1b0ca8;
        case 0x1b0cc4u: goto label_1b0cc4;
        case 0x1b0cdcu: goto label_1b0cdc;
        case 0x1b0ce4u: goto label_1b0ce4;
        case 0x1b0cf4u: goto label_1b0cf4;
        case 0x1b0d04u: goto label_1b0d04;
        case 0x1b0d3cu: goto label_1b0d3c;
        case 0x1b0d44u: goto label_1b0d44;
        case 0x1b0d6cu: goto label_1b0d6c;
        case 0x1b0d94u: goto label_1b0d94;
        case 0x1b0da0u: goto label_1b0da0;
        case 0x1b0da8u: goto label_1b0da8;
        case 0x1b0db0u: goto label_1b0db0;
        case 0x1b0dc0u: goto label_1b0dc0;
        case 0x1b0dc8u: goto label_1b0dc8;
        case 0x1b0de4u: goto label_1b0de4;
        case 0x1b0e24u: goto label_1b0e24;
        case 0x1b0e2cu: goto label_1b0e2c;
        case 0x1b0e3cu: goto label_1b0e3c;
        case 0x1b0eacu: goto label_1b0eac;
        case 0x1b0eb4u: goto label_1b0eb4;
        case 0x1b0ec8u: goto label_1b0ec8;
        case 0x1b0f38u: goto label_1b0f38;
        case 0x1b0f40u: goto label_1b0f40;
        case 0x1b0f48u: goto label_1b0f48;
        case 0x1b0f88u: goto label_1b0f88;
        default: break;
    }

    ctx->pc = 0x1b0c40u;

    // 0x1b0c40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1b0c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1b0c44: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1b0c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1b0c48: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1b0c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1b0c4c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b0c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b0c50: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b0c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b0c54: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b0c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b0c58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b0c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b0c5c: 0xc049240  jal         func_124900
    ctx->pc = 0x1B0C5Cu;
    SET_GPR_U32(ctx, 31, 0x1B0C64u);
    ctx->pc = 0x1B0C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0C5Cu;
    // 0x1b0c60: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1B0C5Cu, 0x1B0C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0C64u;
label_1b0c64:
    // 0x1b0c64: 0xae020170  sw          $v0, 0x170($s0)
    ctx->pc = 0x1b0c64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 368), GPR_U32(ctx, 2));
    // 0x1b0c68: 0xa20001d4  sb          $zero, 0x1D4($s0)
    ctx->pc = 0x1b0c68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 468), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b0c6c: 0x8e030100  lw          $v1, 0x100($s0)
    ctx->pc = 0x1b0c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
    // 0x1b0c70: 0x8e020104  lw          $v0, 0x104($s0)
    ctx->pc = 0x1b0c70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 260)));
    // 0x1b0c74: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1b0c74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1b0c78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b0c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b0c7c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1B0C7Cu;
    SET_GPR_U32(ctx, 31, 0x1B0C84u);
    ctx->pc = 0x1B0C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0C7Cu;
    // 0x1b0c80: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1B0C7Cu, 0x1B0C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0C84u;
label_1b0c84:
    // 0x1b0c84: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1B0C84u;
    SET_GPR_U32(ctx, 31, 0x1B0C8Cu);
    ctx->pc = 0x1B0C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0C84u;
    // 0x1b0c88: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1B0C84u, 0x1B0C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0C8Cu;
label_1b0c8c:
    // 0x1b0c8c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b0c8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0c90: 0x8e030104  lw          $v1, 0x104($s0)
    ctx->pc = 0x1b0c90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 260)));
    // 0x1b0c94: 0x8e020100  lw          $v0, 0x100($s0)
    ctx->pc = 0x1b0c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
    // 0x1b0c98: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1b0c98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1b0c9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b0c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b0ca0: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1B0CA0u;
    SET_GPR_U32(ctx, 31, 0x1B0CA8u);
    ctx->pc = 0x1B0CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0CA0u;
    // 0x1b0ca4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1B0CA0u, 0x1B0CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0CA8u;
label_1b0ca8:
    // 0x1b0ca8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b0ca8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0cac: 0x8e030104  lw          $v1, 0x104($s0)
    ctx->pc = 0x1b0cacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 260)));
    // 0x1b0cb0: 0x8e020100  lw          $v0, 0x100($s0)
    ctx->pc = 0x1b0cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
    // 0x1b0cb4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1b0cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1b0cb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b0cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b0cbc: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1B0CBCu;
    SET_GPR_U32(ctx, 31, 0x1B0CC4u);
    ctx->pc = 0x1B0CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0CBCu;
    // 0x1b0cc0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1B0CBCu, 0x1B0CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0CC4u;
label_1b0cc4:
    // 0x1b0cc4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1b0cc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0cc8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1b0cc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0ccc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1b0cccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0cd0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1b0cd0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0cd4: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1B0CD4u;
    SET_GPR_U32(ctx, 31, 0x1B0CDCu);
    ctx->pc = 0x1B0CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0CD4u;
    // 0x1b0cd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1B0CD4u, 0x1B0CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0CDCu;
label_1b0cdc:
    // 0x1b0cdc: 0xc046764  jal         func_119D90
    ctx->pc = 0x1B0CDCu;
    SET_GPR_U32(ctx, 31, 0x1B0CE4u);
    ctx->pc = 0x1B0CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0CDCu;
    // 0x1b0ce0: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D90u, 0x1B0CDCu, 0x1B0CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0CE4u;
label_1b0ce4:
    // 0x1b0ce4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b0ce4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0ce8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b0ce8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0cec: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1b0cecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0cf0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1b0cf0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b0cf4:
    // 0x1b0cf4: 0x2131021  addu        $v0, $s0, $s3
    ctx->pc = 0x1b0cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x1b0cf8: 0x26240006  addiu       $a0, $s1, 0x6
    ctx->pc = 0x1b0cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    // 0x1b0cfc: 0xc046690  jal         func_119A40
    ctx->pc = 0x1B0CFCu;
    SET_GPR_U32(ctx, 31, 0x1B0D04u);
    ctx->pc = 0x1B0D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0CFCu;
    // 0x1b0d00: 0xfc520150  sd          $s2, 0x150($v0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 2), 336), GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A40u, 0x1B0CFCu, 0x1B0D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0D04u;
label_1b0d04:
    // 0x1b0d04: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b0d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b0d08: 0x2141821  addu        $v1, $s0, $s4
    ctx->pc = 0x1b0d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x1b0d0c: 0x24424230  addiu       $v0, $v0, 0x4230
    ctx->pc = 0x1b0d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16944));
    // 0x1b0d10: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b0d10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b0d14: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1b0d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1b0d18: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1b0d18u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1b0d1c: 0xe46001d8  swc1        $f0, 0x1D8($v1)
    ctx->pc = 0x1b0d1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 472), bits); }
    // 0x1b0d20: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x1b0d20u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x1b0d24: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1b0d24u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1b0d28: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x1b0d28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b0d2c: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1B0D2Cu;
    {
        const bool branch_taken_0x1b0d2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B0D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0D2Cu;
        // 0x1b0d30: 0xac600174  sw          $zero, 0x174($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 372), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0d2c) {
            ctx->pc = 0x1B0CF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b0cf4;
        }
    }
    ctx->pc = 0x1B0D34u;
    // 0x1b0d34: 0xc047380  jal         func_11CE00
    ctx->pc = 0x1B0D34u;
    SET_GPR_U32(ctx, 31, 0x1B0D3Cu);
    ctx->pc = 0x11CE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE00u, 0x1B0D34u, 0x1B0D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0D3Cu;
label_1b0d3c:
    // 0x1b0d3c: 0x26060184  addiu       $a2, $s0, 0x184
    ctx->pc = 0x1b0d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 388));
    // 0x1b0d40: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1b0d40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1b0d44:
    // 0x1b0d44: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1b0d44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b0d48: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1b0d48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1b0d4c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x1b0d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1b0d50: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x1b0d50u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x1b0d54: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x1b0d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1b0d58: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x1b0d58u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x1b0d5c: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1B0D5Cu;
    {
        const bool branch_taken_0x1b0d5c = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1B0D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0D5Cu;
        // 0x1b0d60: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0d5c) {
            ctx->pc = 0x1B0D44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b0d44;
        }
    }
    ctx->pc = 0x1B0D64u;
    // 0x1b0d64: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1B0D64u;
    SET_GPR_U32(ctx, 31, 0x1B0D6Cu);
    ctx->pc = 0x1B0D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0D64u;
    // 0x1b0d68: 0xa20001e8  sb          $zero, 0x1E8($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 488), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1B0D64u, 0x1B0D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0D6Cu;
label_1b0d6c:
    // 0x1b0d6c: 0x2042fffd  addi        $v0, $v0, -0x3
    ctx->pc = 0x1b0d6cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 2), (int32_t)4294967293, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 2, (int32_t)tmp); }
    // 0x1b0d70: 0x2c41000c  sltiu       $at, $v0, 0xC
    ctx->pc = 0x1b0d70u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x1b0d74: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x1B0D74u;
    {
        const bool branch_taken_0x1b0d74 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0D74u;
        // 0x1b0d78: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0d74) {
            ctx->pc = 0x1B0DC8u;
            goto label_1b0dc8;
        }
    }
    ctx->pc = 0x1B0D7Cu;
    // 0x1b0d7c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b0d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1b0d80: 0x24635170  addiu       $v1, $v1, 0x5170
    ctx->pc = 0x1b0d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20848));
    // 0x1b0d84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b0d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b0d88: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b0d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b0d8c: 0x400008  jr          $v0
    ctx->pc = 0x1B0D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B0D94u: goto label_1b0d94;
            case 0x1B0DA8u: goto label_1b0da8;
            case 0x1B0DC8u: goto label_1b0dc8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0D8Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B0D94u;
label_1b0d94:
    // 0x1b0d94: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1b0d94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1b0d98: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B0D98u;
    SET_GPR_U32(ctx, 31, 0x1B0DA0u);
    ctx->pc = 0x1B0D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0D98u;
    // 0x1b0d9c: 0x24840fb0  addiu       $a0, $a0, 0xFB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B0D98u, 0x1B0DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0DA0u;
label_1b0da0:
    // 0x1b0da0: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x1B0DA0u;
    {
        const bool branch_taken_0x1b0da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0DA0u;
        // 0x1b0da4: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0da0) {
            ctx->pc = 0x1B0F90u;
            goto label_1b0f90;
        }
    }
    ctx->pc = 0x1B0DA8u;
label_1b0da8:
    // 0x1b0da8: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1B0DA8u;
    SET_GPR_U32(ctx, 31, 0x1B0DB0u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1B0DA8u, 0x1B0DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0DB0u;
label_1b0db0:
    // 0x1b0db0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B0DB0u;
    {
        const bool branch_taken_0x1b0db0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B0DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0DB0u;
        // 0x1b0db4: 0x3c04001b  lui         $a0, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0db0) {
            ctx->pc = 0x1B0DC8u;
            goto label_1b0dc8;
        }
    }
    ctx->pc = 0x1B0DB8u;
    // 0x1b0db8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B0DB8u;
    SET_GPR_U32(ctx, 31, 0x1B0DC0u);
    ctx->pc = 0x1B0DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0DB8u;
    // 0x1b0dbc: 0x24840fb0  addiu       $a0, $a0, 0xFB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B0DB8u, 0x1B0DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0DC0u;
label_1b0dc0:
    // 0x1b0dc0: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x1B0DC0u;
    {
        const bool branch_taken_0x1b0dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b0dc0) {
            ctx->pc = 0x1B0F8Cu;
            goto label_1b0f8c;
        }
    }
    ctx->pc = 0x1B0DC8u;
label_1b0dc8:
    // 0x1b0dc8: 0x8e030100  lw          $v1, 0x100($s0)
    ctx->pc = 0x1b0dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
    // 0x1b0dcc: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1b0dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1b0dd0: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1B0DD0u;
    {
        const bool branch_taken_0x1b0dd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B0DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0DD0u;
        // 0x1b0dd4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0dd0) {
            ctx->pc = 0x1B0E2Cu;
            goto label_1b0e2c;
        }
    }
    ctx->pc = 0x1B0DD8u;
    // 0x1b0dd8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b0dd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0ddc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b0ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0de0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1b0de0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_1b0de4:
    // 0x1b0de4: 0x2042821  addu        $a1, $s0, $a0
    ctx->pc = 0x1b0de4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1b0de8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1b0de8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1b0dec: 0xaca30110  sw          $v1, 0x110($a1)
    ctx->pc = 0x1b0decu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 272), GPR_U32(ctx, 3));
    // 0x1b0df0: 0x28c20004  slti        $v0, $a2, 0x4
    ctx->pc = 0x1b0df0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b0df4: 0xaca30114  sw          $v1, 0x114($a1)
    ctx->pc = 0x1b0df4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 276), GPR_U32(ctx, 3));
    // 0x1b0df8: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x1b0df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1b0dfc: 0xaca30118  sw          $v1, 0x118($a1)
    ctx->pc = 0x1b0dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 280), GPR_U32(ctx, 3));
    // 0x1b0e00: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1B0E00u;
    {
        const bool branch_taken_0x1b0e00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B0E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0E00u;
        // 0x1b0e04: 0xaca3011c  sw          $v1, 0x11C($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 284), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0e00) {
            ctx->pc = 0x1B0DE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b0de4;
        }
    }
    ctx->pc = 0x1B0E08u;
    // 0x1b0e08: 0xae00011c  sw          $zero, 0x11C($s0)
    ctx->pc = 0x1b0e08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 284), GPR_U32(ctx, 0));
    // 0x1b0e0c: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1b0e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1b0e10: 0xae00012c  sw          $zero, 0x12C($s0)
    ctx->pc = 0x1b0e10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
    // 0x1b0e14: 0x24840fe0  addiu       $a0, $a0, 0xFE0
    ctx->pc = 0x1b0e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4064));
    // 0x1b0e18: 0xae00013c  sw          $zero, 0x13C($s0)
    ctx->pc = 0x1b0e18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 316), GPR_U32(ctx, 0));
    // 0x1b0e1c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B0E1Cu;
    SET_GPR_U32(ctx, 31, 0x1B0E24u);
    ctx->pc = 0x1B0E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0E1Cu;
    // 0x1b0e20: 0xae00014c  sw          $zero, 0x14C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 332), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B0E1Cu, 0x1B0E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0E24u;
label_1b0e24:
    // 0x1b0e24: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x1B0E24u;
    {
        const bool branch_taken_0x1b0e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0E24u;
        // 0x1b0e28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0e24) {
            ctx->pc = 0x1B0F8Cu;
            goto label_1b0f8c;
        }
    }
    ctx->pc = 0x1B0E2Cu;
label_1b0e2c:
    // 0x1b0e2c: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1B0E2Cu;
    {
        const bool branch_taken_0x1b0e2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B0E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0E2Cu;
        // 0x1b0e30: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0e2c) {
            ctx->pc = 0x1B0EB4u;
            goto label_1b0eb4;
        }
    }
    ctx->pc = 0x1B0E34u;
    // 0x1b0e34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b0e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0e38: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1b0e38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_1b0e3c:
    // 0x1b0e3c: 0x2042821  addu        $a1, $s0, $a0
    ctx->pc = 0x1b0e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1b0e40: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1b0e40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1b0e44: 0xaca30110  sw          $v1, 0x110($a1)
    ctx->pc = 0x1b0e44u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 272), GPR_U32(ctx, 3));
    // 0x1b0e48: 0x28c20004  slti        $v0, $a2, 0x4
    ctx->pc = 0x1b0e48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b0e4c: 0xaca30114  sw          $v1, 0x114($a1)
    ctx->pc = 0x1b0e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 276), GPR_U32(ctx, 3));
    // 0x1b0e50: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x1b0e50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1b0e54: 0xaca30118  sw          $v1, 0x118($a1)
    ctx->pc = 0x1b0e54u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 280), GPR_U32(ctx, 3));
    // 0x1b0e58: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1B0E58u;
    {
        const bool branch_taken_0x1b0e58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B0E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0E58u;
        // 0x1b0e5c: 0xaca3011c  sw          $v1, 0x11C($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 284), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0e58) {
            ctx->pc = 0x1B0E3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b0e3c;
        }
    }
    ctx->pc = 0x1B0E60u;
    // 0x1b0e60: 0xae00011c  sw          $zero, 0x11C($s0)
    ctx->pc = 0x1b0e60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 284), GPR_U32(ctx, 0));
    // 0x1b0e64: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1b0e64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1b0e68: 0xae00012c  sw          $zero, 0x12C($s0)
    ctx->pc = 0x1b0e68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
    // 0x1b0e6c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1b0e6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1b0e70: 0xae00013c  sw          $zero, 0x13C($s0)
    ctx->pc = 0x1b0e70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 316), GPR_U32(ctx, 0));
    // 0x1b0e74: 0x248415f0  addiu       $a0, $a0, 0x15F0
    ctx->pc = 0x1b0e74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5616));
    // 0x1b0e78: 0xae00014c  sw          $zero, 0x14C($s0)
    ctx->pc = 0x1b0e78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 332), GPR_U32(ctx, 0));
    // 0x1b0e7c: 0xac204230  sw          $zero, 0x4230($at)
    ctx->pc = 0x1b0e7cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x264230u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x264230u, _value); } while (0);
    // 0x1b0e80: 0xae000174  sw          $zero, 0x174($s0)
    ctx->pc = 0x1b0e80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 372), GPR_U32(ctx, 0));
    // 0x1b0e84: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1b0e84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1b0e88: 0xac204234  sw          $zero, 0x4234($at)
    ctx->pc = 0x1b0e88u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x264234u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x264234u, _value); } while (0);
    // 0x1b0e8c: 0xae000178  sw          $zero, 0x178($s0)
    ctx->pc = 0x1b0e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 376), GPR_U32(ctx, 0));
    // 0x1b0e90: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1b0e90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1b0e94: 0xac204238  sw          $zero, 0x4238($at)
    ctx->pc = 0x1b0e94u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x264238u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x264238u, _value); } while (0);
    // 0x1b0e98: 0xae00017c  sw          $zero, 0x17C($s0)
    ctx->pc = 0x1b0e98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 380), GPR_U32(ctx, 0));
    // 0x1b0e9c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1b0e9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1b0ea0: 0x0  nop
    ctx->pc = 0x1b0ea0u;
    // NOP
    // 0x1b0ea4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B0EA4u;
    SET_GPR_U32(ctx, 31, 0x1B0EACu);
    ctx->pc = 0x1B0EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0EA4u;
    // 0x1b0ea8: 0xae000180  sw          $zero, 0x180($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 384), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B0EA4u, 0x1B0EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0EACu;
label_1b0eac:
    // 0x1b0eac: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x1B0EACu;
    {
        const bool branch_taken_0x1b0eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b0eac) {
            ctx->pc = 0x1B0F88u;
            goto label_1b0f88;
        }
    }
    ctx->pc = 0x1B0EB4u;
label_1b0eb4:
    // 0x1b0eb4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1b0eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b0eb8: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1B0EB8u;
    {
        const bool branch_taken_0x1b0eb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B0EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0EB8u;
        // 0x1b0ebc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0eb8) {
            ctx->pc = 0x1B0F40u;
            goto label_1b0f40;
        }
    }
    ctx->pc = 0x1B0EC0u;
    // 0x1b0ec0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b0ec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0ec4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1b0ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_1b0ec8:
    // 0x1b0ec8: 0x2042821  addu        $a1, $s0, $a0
    ctx->pc = 0x1b0ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1b0ecc: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1b0eccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1b0ed0: 0xaca30110  sw          $v1, 0x110($a1)
    ctx->pc = 0x1b0ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 272), GPR_U32(ctx, 3));
    // 0x1b0ed4: 0x28c20004  slti        $v0, $a2, 0x4
    ctx->pc = 0x1b0ed4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b0ed8: 0xaca30114  sw          $v1, 0x114($a1)
    ctx->pc = 0x1b0ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 276), GPR_U32(ctx, 3));
    // 0x1b0edc: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x1b0edcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1b0ee0: 0xaca30118  sw          $v1, 0x118($a1)
    ctx->pc = 0x1b0ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 280), GPR_U32(ctx, 3));
    // 0x1b0ee4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1B0EE4u;
    {
        const bool branch_taken_0x1b0ee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B0EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0EE4u;
        // 0x1b0ee8: 0xaca3011c  sw          $v1, 0x11C($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 284), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0ee4) {
            ctx->pc = 0x1B0EC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b0ec8;
        }
    }
    ctx->pc = 0x1B0EECu;
    // 0x1b0eec: 0xae00011c  sw          $zero, 0x11C($s0)
    ctx->pc = 0x1b0eecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 284), GPR_U32(ctx, 0));
    // 0x1b0ef0: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1b0ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1b0ef4: 0xae00012c  sw          $zero, 0x12C($s0)
    ctx->pc = 0x1b0ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
    // 0x1b0ef8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1b0ef8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1b0efc: 0xae00013c  sw          $zero, 0x13C($s0)
    ctx->pc = 0x1b0efcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 316), GPR_U32(ctx, 0));
    // 0x1b0f00: 0x24841a70  addiu       $a0, $a0, 0x1A70
    ctx->pc = 0x1b0f00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6768));
    // 0x1b0f04: 0xae00014c  sw          $zero, 0x14C($s0)
    ctx->pc = 0x1b0f04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 332), GPR_U32(ctx, 0));
    // 0x1b0f08: 0xac204230  sw          $zero, 0x4230($at)
    ctx->pc = 0x1b0f08u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x264230u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x264230u, _value); } while (0);
    // 0x1b0f0c: 0xae000174  sw          $zero, 0x174($s0)
    ctx->pc = 0x1b0f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 372), GPR_U32(ctx, 0));
    // 0x1b0f10: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1b0f10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1b0f14: 0xac204234  sw          $zero, 0x4234($at)
    ctx->pc = 0x1b0f14u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x264234u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x264234u, _value); } while (0);
    // 0x1b0f18: 0xae000178  sw          $zero, 0x178($s0)
    ctx->pc = 0x1b0f18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 376), GPR_U32(ctx, 0));
    // 0x1b0f1c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1b0f1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1b0f20: 0xac204238  sw          $zero, 0x4238($at)
    ctx->pc = 0x1b0f20u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x264238u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x264238u, _value); } while (0);
    // 0x1b0f24: 0xae00017c  sw          $zero, 0x17C($s0)
    ctx->pc = 0x1b0f24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 380), GPR_U32(ctx, 0));
    // 0x1b0f28: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1b0f28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1b0f2c: 0x0  nop
    ctx->pc = 0x1b0f2cu;
    // NOP
    // 0x1b0f30: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B0F30u;
    SET_GPR_U32(ctx, 31, 0x1B0F38u);
    ctx->pc = 0x1B0F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0F30u;
    // 0x1b0f34: 0xae000180  sw          $zero, 0x180($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 384), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B0F30u, 0x1B0F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0F38u;
label_1b0f38:
    // 0x1b0f38: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1B0F38u;
    {
        const bool branch_taken_0x1b0f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b0f38) {
            ctx->pc = 0x1B0F88u;
            goto label_1b0f88;
        }
    }
    ctx->pc = 0x1B0F40u;
label_1b0f40:
    // 0x1b0f40: 0xc049270  jal         func_1249C0
    ctx->pc = 0x1B0F40u;
    SET_GPR_U32(ctx, 31, 0x1B0F48u);
    ctx->pc = 0x1249C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249C0u, 0x1B0F40u, 0x1B0F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0F48u;
label_1b0f48:
    // 0x1b0f48: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1B0F48u;
    {
        const bool branch_taken_0x1b0f48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0F48u;
        // 0x1b0f4c: 0x3c04001b  lui         $a0, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0f48) {
            ctx->pc = 0x1B0F80u;
            goto label_1b0f80;
        }
    }
    ctx->pc = 0x1B0F50u;
    // 0x1b0f50: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1b0f50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1b0f54: 0xac204230  sw          $zero, 0x4230($at)
    ctx->pc = 0x1b0f54u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x264230u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x264230u, _value); } while (0);
    // 0x1b0f58: 0xae000174  sw          $zero, 0x174($s0)
    ctx->pc = 0x1b0f58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 372), GPR_U32(ctx, 0));
    // 0x1b0f5c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1b0f5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1b0f60: 0xac204234  sw          $zero, 0x4234($at)
    ctx->pc = 0x1b0f60u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x264234u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x264234u, _value); } while (0);
    // 0x1b0f64: 0xae000178  sw          $zero, 0x178($s0)
    ctx->pc = 0x1b0f64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 376), GPR_U32(ctx, 0));
    // 0x1b0f68: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1b0f68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1b0f6c: 0xac204238  sw          $zero, 0x4238($at)
    ctx->pc = 0x1b0f6cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x264238u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x264238u, _value); } while (0);
    // 0x1b0f70: 0xae00017c  sw          $zero, 0x17C($s0)
    ctx->pc = 0x1b0f70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 380), GPR_U32(ctx, 0));
    // 0x1b0f74: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1b0f74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1b0f78: 0xac20423c  sw          $zero, 0x423C($at)
    ctx->pc = 0x1b0f78u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x26423Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26423Cu, _value); } while (0);
    // 0x1b0f7c: 0xae000180  sw          $zero, 0x180($s0)
    ctx->pc = 0x1b0f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 384), GPR_U32(ctx, 0));
label_1b0f80:
    // 0x1b0f80: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B0F80u;
    SET_GPR_U32(ctx, 31, 0x1B0F88u);
    ctx->pc = 0x1B0F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0F80u;
    // 0x1b0f84: 0x24840fb0  addiu       $a0, $a0, 0xFB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B0F80u, 0x1B0F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0F88u;
label_1b0f88:
    // 0x1b0f88: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b0f88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b0f8c:
    // 0x1b0f8c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1b0f8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1b0f90:
    // 0x1b0f90: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1b0f90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b0f94: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b0f94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b0f98: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b0f98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b0f9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b0f9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b0fa0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b0fa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b0fa4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0FA4u;
        // 0x1b0fa8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0FACu;
    // 0x1b0fac: 0x0  nop
    ctx->pc = 0x1b0facu;
    // NOP
    ctx->pc = 0x1b0fb0u;
}
