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

// Function: sub_001D6B80
// Address: 0x1d6b80 - 0x1d6f10
void sub_001D6B80_0x1d6b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D6B80_0x1d6b80");
#endif

    switch (ctx->pc) {
        case 0x1d6bb0u: goto label_1d6bb0;
        case 0x1d6bb8u: goto label_1d6bb8;
        case 0x1d6bc0u: goto label_1d6bc0;
        case 0x1d6bd8u: goto label_1d6bd8;
        case 0x1d6be0u: goto label_1d6be0;
        case 0x1d6bfcu: goto label_1d6bfc;
        case 0x1d6c08u: goto label_1d6c08;
        case 0x1d6c14u: goto label_1d6c14;
        case 0x1d6c1cu: goto label_1d6c1c;
        case 0x1d6c34u: goto label_1d6c34;
        case 0x1d6c40u: goto label_1d6c40;
        case 0x1d6c48u: goto label_1d6c48;
        case 0x1d6c50u: goto label_1d6c50;
        case 0x1d6c64u: goto label_1d6c64;
        case 0x1d6c6cu: goto label_1d6c6c;
        case 0x1d6c7cu: goto label_1d6c7c;
        case 0x1d6c84u: goto label_1d6c84;
        case 0x1d6c8cu: goto label_1d6c8c;
        case 0x1d6c94u: goto label_1d6c94;
        case 0x1d6ca0u: goto label_1d6ca0;
        case 0x1d6ca8u: goto label_1d6ca8;
        case 0x1d6cb4u: goto label_1d6cb4;
        case 0x1d6cbcu: goto label_1d6cbc;
        case 0x1d6cd8u: goto label_1d6cd8;
        case 0x1d6cf4u: goto label_1d6cf4;
        case 0x1d6d24u: goto label_1d6d24;
        case 0x1d6d40u: goto label_1d6d40;
        case 0x1d6d5cu: goto label_1d6d5c;
        case 0x1d6d74u: goto label_1d6d74;
        case 0x1d6dc4u: goto label_1d6dc4;
        case 0x1d6dd8u: goto label_1d6dd8;
        case 0x1d6decu: goto label_1d6dec;
        case 0x1d6e40u: goto label_1d6e40;
        case 0x1d6eb4u: goto label_1d6eb4;
        case 0x1d6ec8u: goto label_1d6ec8;
        case 0x1d6ee0u: goto label_1d6ee0;
        default: break;
    }

    ctx->pc = 0x1d6b80u;

    // 0x1d6b80: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1d6b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1d6b84: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1d6b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1d6b88: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1d6b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1d6b8c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1d6b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1d6b90: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1d6b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1d6b94: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d6b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d6b98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d6b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d6b9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d6b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d6ba0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d6ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d6ba4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d6ba4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6ba8: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1D6BA8u;
    SET_GPR_U32(ctx, 31, 0x1D6BB0u);
    ctx->pc = 0x1D6BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6BA8u;
    // 0x1d6bac: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1D6BA8u, 0x1D6BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6BB0u;
label_1d6bb0:
    // 0x1d6bb0: 0xc074ce0  jal         func_1D3380
    ctx->pc = 0x1D6BB0u;
    SET_GPR_U32(ctx, 31, 0x1D6BB8u);
    ctx->pc = 0x1D6BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6BB0u;
    // 0x1d6bb4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3380u, 0x1D6BB0u, 0x1D6BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6BB8u;
label_1d6bb8:
    // 0x1d6bb8: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1D6BB8u;
    SET_GPR_U32(ctx, 31, 0x1D6BC0u);
    ctx->pc = 0x1D6BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6BB8u;
    // 0x1d6bbc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1D6BB8u, 0x1D6BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6BC0u;
label_1d6bc0:
    // 0x1d6bc0: 0xae020284  sw          $v0, 0x284($s0)
    ctx->pc = 0x1d6bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 644), GPR_U32(ctx, 2));
    // 0x1d6bc4: 0x8e020284  lw          $v0, 0x284($s0)
    ctx->pc = 0x1d6bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 644)));
    // 0x1d6bc8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D6BC8u;
    {
        const bool branch_taken_0x1d6bc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6BC8u;
        // 0x1d6bcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6bc8) {
            ctx->pc = 0x1D6BD8u;
            goto label_1d6bd8;
        }
    }
    ctx->pc = 0x1D6BD0u;
    // 0x1d6bd0: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x1D6BD0u;
    {
        const bool branch_taken_0x1d6bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6BD0u;
        // 0x1d6bd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6bd0) {
            ctx->pc = 0x1D6EE4u;
            goto label_1d6ee4;
        }
    }
    ctx->pc = 0x1D6BD8u;
label_1d6bd8:
    // 0x1d6bd8: 0xc049240  jal         func_124900
    ctx->pc = 0x1D6BD8u;
    SET_GPR_U32(ctx, 31, 0x1D6BE0u);
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1D6BD8u, 0x1D6BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6BE0u;
label_1d6be0:
    // 0x1d6be0: 0xae020270  sw          $v0, 0x270($s0)
    ctx->pc = 0x1d6be0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 624), GPR_U32(ctx, 2));
    // 0x1d6be4: 0x240400b4  addiu       $a0, $zero, 0xB4
    ctx->pc = 0x1d6be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x1d6be8: 0xae007428  sw          $zero, 0x7428($s0)
    ctx->pc = 0x1d6be8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 29736), GPR_U32(ctx, 0));
    // 0x1d6bec: 0xae00742c  sw          $zero, 0x742C($s0)
    ctx->pc = 0x1d6becu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 29740), GPR_U32(ctx, 0));
    // 0x1d6bf0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1d6bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1d6bf4: 0xc080b28  jal         func_202CA0
    ctx->pc = 0x1D6BF4u;
    SET_GPR_U32(ctx, 31, 0x1D6BFCu);
    ctx->pc = 0x1D6BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6BF4u;
    // 0x1d6bf8: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202CA0u, 0x1D6BF4u, 0x1D6BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6BFCu;
label_1d6bfc:
    // 0x1d6bfc: 0xe60002e4  swc1        $f0, 0x2E4($s0)
    ctx->pc = 0x1d6bfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 740), bits); }
    // 0x1d6c00: 0xc080b28  jal         func_202CA0
    ctx->pc = 0x1D6C00u;
    SET_GPR_U32(ctx, 31, 0x1D6C08u);
    ctx->pc = 0x1D6C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6C00u;
    // 0x1d6c04: 0x240400b4  addiu       $a0, $zero, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202CA0u, 0x1D6C00u, 0x1D6C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6C08u;
label_1d6c08:
    // 0x1d6c08: 0xe60002e8  swc1        $f0, 0x2E8($s0)
    ctx->pc = 0x1d6c08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 744), bits); }
    // 0x1d6c0c: 0xc074f9c  jal         func_1D3E70
    ctx->pc = 0x1D6C0Cu;
    SET_GPR_U32(ctx, 31, 0x1D6C14u);
    ctx->pc = 0x1D6C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6C0Cu;
    // 0x1d6c10: 0xc60c02e4  lwc1        $f12, 0x2E4($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 740)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3E70u, 0x1D6C0Cu, 0x1D6C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6C14u;
label_1d6c14:
    // 0x1d6c14: 0xc0492e4  jal         func_124B90
    ctx->pc = 0x1D6C14u;
    SET_GPR_U32(ctx, 31, 0x1D6C1Cu);
    ctx->pc = 0x124B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B90u, 0x1D6C14u, 0x1D6C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6C1Cu;
label_1d6c1c:
    // 0x1d6c1c: 0xae020274  sw          $v0, 0x274($s0)
    ctx->pc = 0x1d6c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 628), GPR_U32(ctx, 2));
    // 0x1d6c20: 0x8e040274  lw          $a0, 0x274($s0)
    ctx->pc = 0x1d6c20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 628)));
    // 0x1d6c24: 0x1480000f  bnez        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x1D6C24u;
    {
        const bool branch_taken_0x1d6c24 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6C24u;
        // 0x1d6c28: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6c24) {
            ctx->pc = 0x1D6C64u;
            goto label_1d6c64;
        }
    }
    ctx->pc = 0x1D6C2Cu;
    // 0x1d6c2c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D6C2Cu;
    SET_GPR_U32(ctx, 31, 0x1D6C34u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D6C2Cu, 0x1D6C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6C34u;
label_1d6c34:
    // 0x1d6c34: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d6c34u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d6c38: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1D6C38u;
    {
        const bool branch_taken_0x1d6c38 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d6c38) {
            ctx->pc = 0x1D6C6Cu;
            goto label_1d6c6c;
        }
    }
    ctx->pc = 0x1D6C40u;
label_1d6c40:
    // 0x1d6c40: 0xc07520c  jal         func_1D4830
    ctx->pc = 0x1D6C40u;
    SET_GPR_U32(ctx, 31, 0x1D6C48u);
    ctx->pc = 0x1D6C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6C40u;
    // 0x1d6c44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4830u, 0x1D6C40u, 0x1D6C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6C48u;
label_1d6c48:
    // 0x1d6c48: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D6C48u;
    SET_GPR_U32(ctx, 31, 0x1D6C50u);
    ctx->pc = 0x1D6C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6C48u;
    // 0x1d6c4c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D6C48u, 0x1D6C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6C50u;
label_1d6c50:
    // 0x1d6c50: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1d6c50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d6c54: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D6C54u;
    {
        const bool branch_taken_0x1d6c54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6c54) {
            ctx->pc = 0x1D6C40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6c40;
        }
    }
    ctx->pc = 0x1D6C5Cu;
    // 0x1d6c5c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D6C5Cu;
    {
        const bool branch_taken_0x1d6c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6C5Cu;
        // 0x1d6c60: 0x3c024348  lui         $v0, 0x4348 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17224 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6c5c) {
            ctx->pc = 0x1D6C70u;
            goto label_1d6c70;
        }
    }
    ctx->pc = 0x1D6C64u;
label_1d6c64:
    // 0x1d6c64: 0xc07520c  jal         func_1D4830
    ctx->pc = 0x1D6C64u;
    SET_GPR_U32(ctx, 31, 0x1D6C6Cu);
    ctx->pc = 0x1D4830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4830u, 0x1D6C64u, 0x1D6C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6C6Cu;
label_1d6c6c:
    // 0x1d6c6c: 0x3c024348  lui         $v0, 0x4348
    ctx->pc = 0x1d6c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17224 << 16));
label_1d6c70:
    // 0x1d6c70: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d6c70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6c74: 0xae027424  sw          $v0, 0x7424($s0)
    ctx->pc = 0x1d6c74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 29732), GPR_U32(ctx, 2));
    // 0x1d6c78: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d6c78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d6c7c:
    // 0x1d6c7c: 0xc074d10  jal         func_1D3440
    ctx->pc = 0x1D6C7Cu;
    SET_GPR_U32(ctx, 31, 0x1D6C84u);
    ctx->pc = 0x1D6C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6C7Cu;
    // 0x1d6c80: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3440u, 0x1D6C7Cu, 0x1D6C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6C84u;
label_1d6c84:
    // 0x1d6c84: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1D6C84u;
    SET_GPR_U32(ctx, 31, 0x1D6C8Cu);
    ctx->pc = 0x1D6C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6C84u;
    // 0x1d6c88: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1D6C84u, 0x1D6C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6C8Cu;
label_1d6c8c:
    // 0x1d6c8c: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1D6C8Cu;
    SET_GPR_U32(ctx, 31, 0x1D6C94u);
    ctx->pc = 0x1D6C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6C8Cu;
    // 0x1d6c90: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1D6C8Cu, 0x1D6C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6C94u;
label_1d6c94:
    // 0x1d6c94: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d6c94u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6c98: 0xc074d10  jal         func_1D3440
    ctx->pc = 0x1D6C98u;
    SET_GPR_U32(ctx, 31, 0x1D6CA0u);
    ctx->pc = 0x1D6C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6C98u;
    // 0x1d6c9c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3440u, 0x1D6C98u, 0x1D6CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6CA0u;
label_1d6ca0:
    // 0x1d6ca0: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1D6CA0u;
    SET_GPR_U32(ctx, 31, 0x1D6CA8u);
    ctx->pc = 0x1D6CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6CA0u;
    // 0x1d6ca4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1D6CA0u, 0x1D6CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6CA8u;
label_1d6ca8:
    // 0x1d6ca8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1d6ca8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6cac: 0xc074d10  jal         func_1D3440
    ctx->pc = 0x1D6CACu;
    SET_GPR_U32(ctx, 31, 0x1D6CB4u);
    ctx->pc = 0x1D6CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6CACu;
    // 0x1d6cb0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3440u, 0x1D6CACu, 0x1D6CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6CB4u;
label_1d6cb4:
    // 0x1d6cb4: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1D6CB4u;
    SET_GPR_U32(ctx, 31, 0x1D6CBCu);
    ctx->pc = 0x1D6CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6CB4u;
    // 0x1d6cb8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1D6CB4u, 0x1D6CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6CBCu;
label_1d6cbc:
    // 0x1d6cbc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1d6cbcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6cc0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1d6cc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6cc4: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x1d6cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1d6cc8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1d6cc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6ccc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1d6cccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6cd0: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1D6CD0u;
    SET_GPR_U32(ctx, 31, 0x1D6CD8u);
    ctx->pc = 0x1D6CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6CD0u;
    // 0x1d6cd4: 0x24440020  addiu       $a0, $v0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1D6CD0u, 0x1D6CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6CD8u;
label_1d6cd8:
    // 0x1d6cd8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1d6cd8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1d6cdc: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x1d6cdcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d6ce0: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1D6CE0u;
    {
        const bool branch_taken_0x1d6ce0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6CE0u;
        // 0x1d6ce4: 0x26310100  addiu       $s1, $s1, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6ce0) {
            ctx->pc = 0x1D6C7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6c7c;
        }
    }
    ctx->pc = 0x1D6CE8u;
    // 0x1d6ce8: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1d6ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1d6cec: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1D6CECu;
    SET_GPR_U32(ctx, 31, 0x1D6CF4u);
    ctx->pc = 0x1D6CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6CECu;
    // 0x1d6cf0: 0x24846f10  addiu       $a0, $a0, 0x6F10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1D6CECu, 0x1D6CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6CF4u;
label_1d6cf4:
    // 0x1d6cf4: 0xae000278  sw          $zero, 0x278($s0)
    ctx->pc = 0x1d6cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 632), GPR_U32(ctx, 0));
    // 0x1d6cf8: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1d6cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1d6cfc: 0xae030290  sw          $v1, 0x290($s0)
    ctx->pc = 0x1d6cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 656), GPR_U32(ctx, 3));
    // 0x1d6d00: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x1d6d00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x1d6d04: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d6d04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d6d08: 0xae030294  sw          $v1, 0x294($s0)
    ctx->pc = 0x1d6d08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 660), GPR_U32(ctx, 3));
    // 0x1d6d0c: 0xae030298  sw          $v1, 0x298($s0)
    ctx->pc = 0x1d6d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 664), GPR_U32(ctx, 3));
    // 0x1d6d10: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d6d10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d6d14: 0xae03029c  sw          $v1, 0x29C($s0)
    ctx->pc = 0x1d6d14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 668), GPR_U32(ctx, 3));
    // 0x1d6d18: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1d6d18u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1d6d1c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D6D1Cu;
    SET_GPR_U32(ctx, 31, 0x1D6D24u);
    ctx->pc = 0x1D6D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6D1Cu;
    // 0x1d6d20: 0x260402a0  addiu       $a0, $s0, 0x2A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D6D1Cu, 0x1D6D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6D24u;
label_1d6d24:
    // 0x1d6d24: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x1d6d24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x1d6d28: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x1d6d28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x1d6d2c: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1d6d2cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d6d30: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d6d30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d6d34: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d6d34u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d6d38: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D6D38u;
    SET_GPR_U32(ctx, 31, 0x1D6D40u);
    ctx->pc = 0x1D6D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6D38u;
    // 0x1d6d3c: 0x260402b0  addiu       $a0, $s0, 0x2B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D6D38u, 0x1D6D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6D40u;
label_1d6d40:
    // 0x1d6d40: 0x3c03c120  lui         $v1, 0xC120
    ctx->pc = 0x1d6d40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49440 << 16));
    // 0x1d6d44: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1d6d44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1d6d48: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1d6d48u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d6d4c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d6d4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d6d50: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d6d50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d6d54: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D6D54u;
    SET_GPR_U32(ctx, 31, 0x1D6D5Cu);
    ctx->pc = 0x1D6D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6D54u;
    // 0x1d6d58: 0x260402c0  addiu       $a0, $s0, 0x2C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D6D54u, 0x1D6D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6D5Cu;
label_1d6d5c:
    // 0x1d6d5c: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1d6d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1d6d60: 0x260402d0  addiu       $a0, $s0, 0x2D0
    ctx->pc = 0x1d6d60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 720));
    // 0x1d6d64: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d6d64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d6d68: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d6d68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d6d6c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D6D6Cu;
    SET_GPR_U32(ctx, 31, 0x1D6D74u);
    ctx->pc = 0x1D6D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6D6Cu;
    // 0x1d6d70: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D6D6Cu, 0x1D6D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6D74u;
label_1d6d74:
    // 0x1d6d74: 0xa20073f0  sb          $zero, 0x73F0($s0)
    ctx->pc = 0x1d6d74u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 29680), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d6d78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d6d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6d7c: 0xa20073f1  sb          $zero, 0x73F1($s0)
    ctx->pc = 0x1d6d7cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 29681), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d6d80: 0xa20073f2  sb          $zero, 0x73F2($s0)
    ctx->pc = 0x1d6d80u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 29682), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d6d84: 0xa20073f3  sb          $zero, 0x73F3($s0)
    ctx->pc = 0x1d6d84u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 29683), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d6d88: 0xa20073f4  sb          $zero, 0x73F4($s0)
    ctx->pc = 0x1d6d88u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 29684), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d6d8c: 0xa20073f8  sb          $zero, 0x73F8($s0)
    ctx->pc = 0x1d6d8cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 29688), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d6d90: 0xa20073f5  sb          $zero, 0x73F5($s0)
    ctx->pc = 0x1d6d90u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 29685), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d6d94: 0xa20073f9  sb          $zero, 0x73F9($s0)
    ctx->pc = 0x1d6d94u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 29689), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d6d98: 0xa20073f6  sb          $zero, 0x73F6($s0)
    ctx->pc = 0x1d6d98u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 29686), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d6d9c: 0xa20073fa  sb          $zero, 0x73FA($s0)
    ctx->pc = 0x1d6d9cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 29690), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d6da0: 0xa20073f7  sb          $zero, 0x73F7($s0)
    ctx->pc = 0x1d6da0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 29687), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d6da4: 0xa20073fb  sb          $zero, 0x73FB($s0)
    ctx->pc = 0x1d6da4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 29691), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d6da8: 0xa20073fc  sb          $zero, 0x73FC($s0)
    ctx->pc = 0x1d6da8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 29692), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d6dac: 0xa20073fd  sb          $zero, 0x73FD($s0)
    ctx->pc = 0x1d6dacu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 29693), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d6db0: 0xa20073fe  sb          $zero, 0x73FE($s0)
    ctx->pc = 0x1d6db0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 29694), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d6db4: 0xae007420  sw          $zero, 0x7420($s0)
    ctx->pc = 0x1d6db4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 29728), GPR_U32(ctx, 0));
    // 0x1d6db8: 0x8e110284  lw          $s1, 0x284($s0)
    ctx->pc = 0x1d6db8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 644)));
    // 0x1d6dbc: 0xc074d00  jal         func_1D3400
    ctx->pc = 0x1D6DBCu;
    SET_GPR_U32(ctx, 31, 0x1D6DC4u);
    ctx->pc = 0x1D6DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6DBCu;
    // 0x1d6dc0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3400u, 0x1D6DBCu, 0x1D6DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6DC4u;
label_1d6dc4:
    // 0x1d6dc4: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1d6dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d6dc8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1d6dc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6dcc: 0x26240010  addiu       $a0, $s1, 0x10
    ctx->pc = 0x1d6dccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1d6dd0: 0xc06f420  jal         func_1BD080
    ctx->pc = 0x1D6DD0u;
    SET_GPR_U32(ctx, 31, 0x1D6DD8u);
    ctx->pc = 0x1D6DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6DD0u;
    // 0x1d6dd4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD080u, 0x1D6DD0u, 0x1D6DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6DD8u;
label_1d6dd8:
    // 0x1d6dd8: 0x26310030  addiu       $s1, $s1, 0x30
    ctx->pc = 0x1d6dd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x1d6ddc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1d6ddcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6de0: 0x8e330008  lw          $s3, 0x8($s1)
    ctx->pc = 0x1d6de0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1d6de4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1D6DE4u;
    {
        const bool branch_taken_0x1d6de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6DE4u;
        // 0x1d6de8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6de4) {
            ctx->pc = 0x1D6E60u;
            goto label_1d6e60;
        }
    }
    ctx->pc = 0x1D6DECu;
label_1d6dec:
    // 0x1d6dec: 0x2721021  addu        $v0, $s3, $s2
    ctx->pc = 0x1d6decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x1d6df0: 0xa08016f0  sb          $zero, 0x16F0($a0)
    ctx->pc = 0x1d6df0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5872), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d6df4: 0x2141821  addu        $v1, $s0, $s4
    ctx->pc = 0x1d6df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x1d6df8: 0xa08017f0  sb          $zero, 0x17F0($a0)
    ctx->pc = 0x1d6df8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6128), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d6dfc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d6dfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d6e00: 0xa08018f0  sb          $zero, 0x18F0($a0)
    ctx->pc = 0x1d6e00u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6384), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d6e04: 0x215b021  addu        $s6, $s0, $s5
    ctx->pc = 0x1d6e04u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x1d6e08: 0xa08019f0  sb          $zero, 0x19F0($a0)
    ctx->pc = 0x1d6e08u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6640), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d6e0c: 0xa0821af0  sb          $v0, 0x1AF0($a0)
    ctx->pc = 0x1d6e0cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6896), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d6e10: 0x7a220010  lq          $v0, 0x10($s1)
    ctx->pc = 0x1d6e10u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1d6e14: 0x7c6202f0  sq          $v0, 0x2F0($v1)
    ctx->pc = 0x1d6e14u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 752), GPR_VEC(ctx, 2));
    // 0x1d6e18: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1d6e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d6e1c: 0xaec212f0  sw          $v0, 0x12F0($s6)
    ctx->pc = 0x1d6e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4848), GPR_U32(ctx, 2));
    // 0x1d6e20: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x1d6e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1d6e24: 0x24420800  addiu       $v0, $v0, 0x800
    ctx->pc = 0x1d6e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2048));
    // 0x1d6e28: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1d6e28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1d6e2c: 0xaec21bf0  sw          $v0, 0x1BF0($s6)
    ctx->pc = 0x1d6e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 7152), GPR_U32(ctx, 2));
    // 0x1d6e30: 0x8e040270  lw          $a0, 0x270($s0)
    ctx->pc = 0x1d6e30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 624)));
    // 0x1d6e34: 0x8ec512f0  lw          $a1, 0x12F0($s6)
    ctx->pc = 0x1d6e34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4848)));
    // 0x1d6e38: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1D6E38u;
    SET_GPR_U32(ctx, 31, 0x1D6E40u);
    ctx->pc = 0x1D6E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6E38u;
    // 0x1d6e3c: 0x246602f0  addiu       $a2, $v1, 0x2F0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1D6E38u, 0x1D6E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6E40u;
label_1d6e40:
    // 0x1d6e40: 0xe6c01ff0  swc1        $f0, 0x1FF0($s6)
    ctx->pc = 0x1d6e40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 8176), bits); }
    // 0x1d6e44: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x1d6e44u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x1d6e48: 0x920273f0  lbu         $v0, 0x73F0($s0)
    ctx->pc = 0x1d6e48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 29680)));
    // 0x1d6e4c: 0x26b50004  addiu       $s5, $s5, 0x4
    ctx->pc = 0x1d6e4cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x1d6e50: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1d6e50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1d6e54: 0x26310030  addiu       $s1, $s1, 0x30
    ctx->pc = 0x1d6e54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x1d6e58: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d6e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d6e5c: 0xa20273f0  sb          $v0, 0x73F0($s0)
    ctx->pc = 0x1d6e5cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 29680), (uint8_t)GPR_U32(ctx, 2));
label_1d6e60:
    // 0x1d6e60: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x1d6e60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1d6e64: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1d6e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d6e68: 0x1462ffe0  bne         $v1, $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1D6E68u;
    {
        const bool branch_taken_0x1d6e68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D6E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6E68u;
        // 0x1d6e6c: 0x2122021  addu        $a0, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6e68) {
            ctx->pc = 0x1D6DECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6dec;
        }
    }
    ctx->pc = 0x1D6E70u;
    // 0x1d6e70: 0x920773f0  lbu         $a3, 0x73F0($s0)
    ctx->pc = 0x1d6e70u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 29680)));
    // 0x1d6e74: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x1d6e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1d6e78: 0x502821  addu        $a1, $v0, $s0
    ctx->pc = 0x1d6e78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1d6e7c: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x1d6e7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1d6e80: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1d6e80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1d6e84: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d6e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d6e88: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x1d6e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1d6e8c: 0x24e2ffff  addiu       $v0, $a3, -0x1
    ctx->pc = 0x1d6e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1d6e90: 0xa20273f0  sb          $v0, 0x73F0($s0)
    ctx->pc = 0x1d6e90u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 29680), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d6e94: 0xa0a616f0  sb          $a2, 0x16F0($a1)
    ctx->pc = 0x1d6e94u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5872), (uint8_t)GPR_U32(ctx, 6));
    // 0x1d6e98: 0xa0a617f0  sb          $a2, 0x17F0($a1)
    ctx->pc = 0x1d6e98u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 6128), (uint8_t)GPR_U32(ctx, 6));
    // 0x1d6e9c: 0xa0a618f0  sb          $a2, 0x18F0($a1)
    ctx->pc = 0x1d6e9cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 6384), (uint8_t)GPR_U32(ctx, 6));
    // 0x1d6ea0: 0xa0a619f0  sb          $a2, 0x19F0($a1)
    ctx->pc = 0x1d6ea0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 6640), (uint8_t)GPR_U32(ctx, 6));
    // 0x1d6ea4: 0xa0a61af0  sb          $a2, 0x1AF0($a1)
    ctx->pc = 0x1d6ea4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 6896), (uint8_t)GPR_U32(ctx, 6));
    // 0x1d6ea8: 0x7a22ffe0  lq          $v0, -0x20($s1)
    ctx->pc = 0x1d6ea8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 4294967264)));
    // 0x1d6eac: 0xc074d00  jal         func_1D3400
    ctx->pc = 0x1D6EACu;
    SET_GPR_U32(ctx, 31, 0x1D6EB4u);
    ctx->pc = 0x1D6EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6EACu;
    // 0x1d6eb0: 0x7c6202f0  sq          $v0, 0x2F0($v1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 3), 752), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3400u, 0x1D6EACu, 0x1D6EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6EB4u;
label_1d6eb4:
    // 0x1d6eb4: 0x8e25ffd0  lw          $a1, -0x30($s1)
    ctx->pc = 0x1d6eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967248)));
    // 0x1d6eb8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1d6eb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6ebc: 0x2624ffe0  addiu       $a0, $s1, -0x20
    ctx->pc = 0x1d6ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967264));
    // 0x1d6ec0: 0xc06f420  jal         func_1BD080
    ctx->pc = 0x1D6EC0u;
    SET_GPR_U32(ctx, 31, 0x1D6EC8u);
    ctx->pc = 0x1D6EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6EC0u;
    // 0x1d6ec4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD080u, 0x1D6EC0u, 0x1D6EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6EC8u;
label_1d6ec8:
    // 0x1d6ec8: 0x7a22ffe0  lq          $v0, -0x20($s1)
    ctx->pc = 0x1d6ec8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 4294967264)));
    // 0x1d6ecc: 0x7e027410  sq          $v0, 0x7410($s0)
    ctx->pc = 0x1d6eccu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 29712), GPR_VEC(ctx, 2));
    // 0x1d6ed0: 0x8e22ffd0  lw          $v0, -0x30($s1)
    ctx->pc = 0x1d6ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967248)));
    // 0x1d6ed4: 0xae0202e0  sw          $v0, 0x2E0($s0)
    ctx->pc = 0x1d6ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 736), GPR_U32(ctx, 2));
    // 0x1d6ed8: 0xc05e230  jal         func_1788C0
    ctx->pc = 0x1D6ED8u;
    SET_GPR_U32(ctx, 31, 0x1D6EE0u);
    ctx->pc = 0x1D6EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6ED8u;
    // 0x1d6edc: 0x920473f0  lbu         $a0, 0x73F0($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 29680)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1788C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1788C0u, 0x1D6ED8u, 0x1D6EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6EE0u;
label_1d6ee0:
    // 0x1d6ee0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d6ee0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d6ee4:
    // 0x1d6ee4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1d6ee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d6ee8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1d6ee8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d6eec: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1d6eecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d6ef0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1d6ef0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d6ef4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d6ef4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d6ef8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d6ef8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d6efc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d6efcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d6f00: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d6f00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d6f04: 0x3e00008  jr          $ra
    ctx->pc = 0x1D6F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D6F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6F04u;
        // 0x1d6f08: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D6F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D6F0Cu;
    // 0x1d6f0c: 0x0  nop
    ctx->pc = 0x1d6f0cu;
    // NOP
    ctx->pc = 0x1d6f10u;
}
