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

// Function: sub_001BBA40
// Address: 0x1bba40 - 0x1bc490
void sub_001BBA40_0x1bba40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BBA40_0x1bba40");
#endif

    switch (ctx->pc) {
        case 0x1bba84u: goto label_1bba84;
        case 0x1bba8cu: goto label_1bba8c;
        case 0x1bba94u: goto label_1bba94;
        case 0x1bbaa8u: goto label_1bbaa8;
        case 0x1bbab0u: goto label_1bbab0;
        case 0x1bbac4u: goto label_1bbac4;
        case 0x1bbad0u: goto label_1bbad0;
        case 0x1bbad8u: goto label_1bbad8;
        case 0x1bbae0u: goto label_1bbae0;
        case 0x1bbafcu: goto label_1bbafc;
        case 0x1bbb08u: goto label_1bbb08;
        case 0x1bbb14u: goto label_1bbb14;
        case 0x1bbb20u: goto label_1bbb20;
        case 0x1bbb7cu: goto label_1bbb7c;
        case 0x1bbb88u: goto label_1bbb88;
        case 0x1bbb9cu: goto label_1bbb9c;
        case 0x1bbbc0u: goto label_1bbbc0;
        case 0x1bbbc8u: goto label_1bbbc8;
        case 0x1bbbd0u: goto label_1bbbd0;
        case 0x1bbbd8u: goto label_1bbbd8;
        case 0x1bbbe4u: goto label_1bbbe4;
        case 0x1bbbecu: goto label_1bbbec;
        case 0x1bbbf8u: goto label_1bbbf8;
        case 0x1bbc00u: goto label_1bbc00;
        case 0x1bbc18u: goto label_1bbc18;
        case 0x1bbc30u: goto label_1bbc30;
        case 0x1bbc6cu: goto label_1bbc6c;
        case 0x1bbcb8u: goto label_1bbcb8;
        case 0x1bbcdcu: goto label_1bbcdc;
        case 0x1bbcf8u: goto label_1bbcf8;
        case 0x1bbd08u: goto label_1bbd08;
        case 0x1bbd10u: goto label_1bbd10;
        case 0x1bbd20u: goto label_1bbd20;
        case 0x1bbd30u: goto label_1bbd30;
        case 0x1bbd38u: goto label_1bbd38;
        case 0x1bbd68u: goto label_1bbd68;
        case 0x1bbdb8u: goto label_1bbdb8;
        case 0x1bbdf4u: goto label_1bbdf4;
        case 0x1bbe18u: goto label_1bbe18;
        case 0x1bbee8u: goto label_1bbee8;
        case 0x1bbf28u: goto label_1bbf28;
        case 0x1bbf48u: goto label_1bbf48;
        case 0x1bbf88u: goto label_1bbf88;
        case 0x1bbfe4u: goto label_1bbfe4;
        case 0x1bc01cu: goto label_1bc01c;
        case 0x1bc030u: goto label_1bc030;
        case 0x1bc040u: goto label_1bc040;
        case 0x1bc060u: goto label_1bc060;
        case 0x1bc074u: goto label_1bc074;
        case 0x1bc084u: goto label_1bc084;
        case 0x1bc090u: goto label_1bc090;
        case 0x1bc0a0u: goto label_1bc0a0;
        case 0x1bc0a8u: goto label_1bc0a8;
        case 0x1bc0b8u: goto label_1bc0b8;
        case 0x1bc0c0u: goto label_1bc0c0;
        case 0x1bc0c8u: goto label_1bc0c8;
        case 0x1bc0dcu: goto label_1bc0dc;
        case 0x1bc0e8u: goto label_1bc0e8;
        case 0x1bc108u: goto label_1bc108;
        case 0x1bc110u: goto label_1bc110;
        case 0x1bc130u: goto label_1bc130;
        case 0x1bc138u: goto label_1bc138;
        case 0x1bc1a8u: goto label_1bc1a8;
        case 0x1bc1b8u: goto label_1bc1b8;
        case 0x1bc1c0u: goto label_1bc1c0;
        case 0x1bc1f0u: goto label_1bc1f0;
        case 0x1bc240u: goto label_1bc240;
        case 0x1bc27cu: goto label_1bc27c;
        case 0x1bc290u: goto label_1bc290;
        case 0x1bc2a8u: goto label_1bc2a8;
        case 0x1bc2b8u: goto label_1bc2b8;
        case 0x1bc2e0u: goto label_1bc2e0;
        case 0x1bc2e8u: goto label_1bc2e8;
        case 0x1bc30cu: goto label_1bc30c;
        case 0x1bc330u: goto label_1bc330;
        case 0x1bc340u: goto label_1bc340;
        case 0x1bc370u: goto label_1bc370;
        case 0x1bc390u: goto label_1bc390;
        case 0x1bc3a8u: goto label_1bc3a8;
        case 0x1bc3b0u: goto label_1bc3b0;
        case 0x1bc3bcu: goto label_1bc3bc;
        case 0x1bc3c4u: goto label_1bc3c4;
        case 0x1bc3ccu: goto label_1bc3cc;
        case 0x1bc3d4u: goto label_1bc3d4;
        case 0x1bc3f4u: goto label_1bc3f4;
        case 0x1bc3fcu: goto label_1bc3fc;
        case 0x1bc410u: goto label_1bc410;
        case 0x1bc428u: goto label_1bc428;
        case 0x1bc430u: goto label_1bc430;
        case 0x1bc444u: goto label_1bc444;
        default: break;
    }

    ctx->pc = 0x1bba40u;

    // 0x1bba40: 0x27bdde80  addiu       $sp, $sp, -0x2180
    ctx->pc = 0x1bba40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294958720));
    // 0x1bba44: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1bba44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1bba48: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1bba48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1bba4c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1bba4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1bba50: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1bba50u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bba54: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1bba54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1bba58: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1bba58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1bba5c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1bba5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1bba60: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1bba60u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bba64: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1bba64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1bba68: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1bba68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1bba6c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1bba6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bba70: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1bba70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1bba74: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1bba74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1bba78: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1bba78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bba7c: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1BBA7Cu;
    SET_GPR_U32(ctx, 31, 0x1BBA84u);
    ctx->pc = 0x1BBA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBA7Cu;
    // 0x1bba80: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1BBA7Cu, 0x1BBA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBA84u;
label_1bba84:
    // 0x1bba84: 0xc074ca8  jal         func_1D32A0
    ctx->pc = 0x1BBA84u;
    SET_GPR_U32(ctx, 31, 0x1BBA8Cu);
    ctx->pc = 0x1BBA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBA84u;
    // 0x1bba88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D32A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D32A0u, 0x1BBA84u, 0x1BBA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBA8Cu;
label_1bba8c:
    // 0x1bba8c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1BBA8Cu;
    SET_GPR_U32(ctx, 31, 0x1BBA94u);
    ctx->pc = 0x1BBA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBA8Cu;
    // 0x1bba90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1BBA8Cu, 0x1BBA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBA94u;
label_1bba94:
    // 0x1bba94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bba94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bba98: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BBA98u;
    {
        const bool branch_taken_0x1bba98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BBA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBA98u;
        // 0x1bba9c: 0xafa000b0  sw          $zero, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bba98) {
            ctx->pc = 0x1BBAA8u;
            goto label_1bbaa8;
        }
    }
    ctx->pc = 0x1BBAA0u;
    // 0x1bbaa0: 0x1000026d  b           . + 4 + (0x26D << 2)
    ctx->pc = 0x1BBAA0u;
    {
        const bool branch_taken_0x1bbaa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBAA0u;
        // 0x1bbaa4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbaa0) {
            ctx->pc = 0x1BC458u;
            goto label_1bc458;
        }
    }
    ctx->pc = 0x1BBAA8u;
label_1bbaa8:
    // 0x1bbaa8: 0xc049240  jal         func_124900
    ctx->pc = 0x1BBAA8u;
    SET_GPR_U32(ctx, 31, 0x1BBAB0u);
    ctx->pc = 0x1BBAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBAA8u;
    // 0x1bbaac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1BBAA8u, 0x1BBAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBAB0u;
label_1bbab0:
    // 0x1bbab0: 0xaea20a28  sw          $v0, 0xA28($s5)
    ctx->pc = 0x1bbab0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 2600), GPR_U32(ctx, 2));
    // 0x1bbab4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1bbab4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbab8: 0xa2a02d41  sb          $zero, 0x2D41($s5)
    ctx->pc = 0x1bbab8u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 11585), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bbabc: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BBABCu;
    SET_GPR_U32(ctx, 31, 0x1BBAC4u);
    ctx->pc = 0x1BBAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBABCu;
    // 0x1bbac0: 0xa2a0316e  sb          $zero, 0x316E($s5) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 21), 12654), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BBABCu, 0x1BBAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBAC4u;
label_1bbac4:
    // 0x1bbac4: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1bbac4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bbac8: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BBAC8u;
    {
        const bool branch_taken_0x1bbac8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bbac8) {
            ctx->pc = 0x1BBAECu;
            goto label_1bbaec;
        }
    }
    ctx->pc = 0x1BBAD0u;
label_1bbad0:
    // 0x1bbad0: 0xc07520c  jal         func_1D4830
    ctx->pc = 0x1BBAD0u;
    SET_GPR_U32(ctx, 31, 0x1BBAD8u);
    ctx->pc = 0x1BBAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBAD0u;
    // 0x1bbad4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4830u, 0x1BBAD0u, 0x1BBAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBAD8u;
label_1bbad8:
    // 0x1bbad8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BBAD8u;
    SET_GPR_U32(ctx, 31, 0x1BBAE0u);
    ctx->pc = 0x1BBADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBAD8u;
    // 0x1bbadc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BBAD8u, 0x1BBAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBAE0u;
label_1bbae0:
    // 0x1bbae0: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1bbae0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bbae4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1BBAE4u;
    {
        const bool branch_taken_0x1bbae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bbae4) {
            ctx->pc = 0x1BBAD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bbad0;
        }
    }
    ctx->pc = 0x1BBAECu;
label_1bbaec:
    // 0x1bbaec: 0x0  nop
    ctx->pc = 0x1bbaecu;
    // NOP
    // 0x1bbaf0: 0x240400b4  addiu       $a0, $zero, 0xB4
    ctx->pc = 0x1bbaf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x1bbaf4: 0xc080b28  jal         func_202CA0
    ctx->pc = 0x1BBAF4u;
    SET_GPR_U32(ctx, 31, 0x1BBAFCu);
    ctx->pc = 0x1BBAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBAF4u;
    // 0x1bbaf8: 0xa2a02d40  sb          $zero, 0x2D40($s5) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 21), 11584), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202CA0u, 0x1BBAF4u, 0x1BBAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBAFCu;
label_1bbafc:
    // 0x1bbafc: 0xe6a02d44  swc1        $f0, 0x2D44($s5)
    ctx->pc = 0x1bbafcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 11588), bits); }
    // 0x1bbb00: 0xc080b28  jal         func_202CA0
    ctx->pc = 0x1BBB00u;
    SET_GPR_U32(ctx, 31, 0x1BBB08u);
    ctx->pc = 0x1BBB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBB00u;
    // 0x1bbb04: 0x240400b4  addiu       $a0, $zero, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202CA0u, 0x1BBB00u, 0x1BBB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBB08u;
label_1bbb08:
    // 0x1bbb08: 0xe6a02d48  swc1        $f0, 0x2D48($s5)
    ctx->pc = 0x1bbb08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 11592), bits); }
    // 0x1bbb0c: 0xc074f9c  jal         func_1D3E70
    ctx->pc = 0x1BBB0Cu;
    SET_GPR_U32(ctx, 31, 0x1BBB14u);
    ctx->pc = 0x1BBB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBB0Cu;
    // 0x1bbb10: 0xc6ac2d44  lwc1        $f12, 0x2D44($s5) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 11588)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3E70u, 0x1BBB0Cu, 0x1BBB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBB14u;
label_1bbb14:
    // 0x1bbb14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bbb14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbb18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bbb18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbb1c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1bbb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1bbb20:
    // 0x1bbb20: 0x2a42821  addu        $a1, $s5, $a0
    ctx->pc = 0x1bbb20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x1bbb24: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x1bbb24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x1bbb28: 0xaca32d4c  sw          $v1, 0x2D4C($a1)
    ctx->pc = 0x1bbb28u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 11596), GPR_U32(ctx, 3));
    // 0x1bbb2c: 0x28c20100  slti        $v0, $a2, 0x100
    ctx->pc = 0x1bbb2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1bbb30: 0xaca01534  sw          $zero, 0x1534($a1)
    ctx->pc = 0x1bbb30u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 5428), GPR_U32(ctx, 0));
    // 0x1bbb34: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x1bbb34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x1bbb38: 0xaca32d50  sw          $v1, 0x2D50($a1)
    ctx->pc = 0x1bbb38u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 11600), GPR_U32(ctx, 3));
    // 0x1bbb3c: 0xaca01538  sw          $zero, 0x1538($a1)
    ctx->pc = 0x1bbb3cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 5432), GPR_U32(ctx, 0));
    // 0x1bbb40: 0xaca32d54  sw          $v1, 0x2D54($a1)
    ctx->pc = 0x1bbb40u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 11604), GPR_U32(ctx, 3));
    // 0x1bbb44: 0xaca0153c  sw          $zero, 0x153C($a1)
    ctx->pc = 0x1bbb44u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 5436), GPR_U32(ctx, 0));
    // 0x1bbb48: 0xaca32d58  sw          $v1, 0x2D58($a1)
    ctx->pc = 0x1bbb48u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 11608), GPR_U32(ctx, 3));
    // 0x1bbb4c: 0xaca01540  sw          $zero, 0x1540($a1)
    ctx->pc = 0x1bbb4cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 5440), GPR_U32(ctx, 0));
    // 0x1bbb50: 0xaca32d5c  sw          $v1, 0x2D5C($a1)
    ctx->pc = 0x1bbb50u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 11612), GPR_U32(ctx, 3));
    // 0x1bbb54: 0xaca01544  sw          $zero, 0x1544($a1)
    ctx->pc = 0x1bbb54u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 5444), GPR_U32(ctx, 0));
    // 0x1bbb58: 0xaca32d60  sw          $v1, 0x2D60($a1)
    ctx->pc = 0x1bbb58u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 11616), GPR_U32(ctx, 3));
    // 0x1bbb5c: 0xaca01548  sw          $zero, 0x1548($a1)
    ctx->pc = 0x1bbb5cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 5448), GPR_U32(ctx, 0));
    // 0x1bbb60: 0xaca32d64  sw          $v1, 0x2D64($a1)
    ctx->pc = 0x1bbb60u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 11620), GPR_U32(ctx, 3));
    // 0x1bbb64: 0xaca0154c  sw          $zero, 0x154C($a1)
    ctx->pc = 0x1bbb64u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 5452), GPR_U32(ctx, 0));
    // 0x1bbb68: 0xaca32d68  sw          $v1, 0x2D68($a1)
    ctx->pc = 0x1bbb68u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 11624), GPR_U32(ctx, 3));
    // 0x1bbb6c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1BBB6Cu;
    {
        const bool branch_taken_0x1bbb6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BBB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBB6Cu;
        // 0x1bbb70: 0xaca01550  sw          $zero, 0x1550($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 5456), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbb6c) {
            ctx->pc = 0x1BBB20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bbb20;
        }
    }
    ctx->pc = 0x1BBB74u;
    // 0x1bbb74: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BBB74u;
    SET_GPR_U32(ctx, 31, 0x1BBB7Cu);
    ctx->pc = 0x1BBB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBB74u;
    // 0x1bbb78: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BBB74u, 0x1BBB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBB7Cu;
label_1bbb7c:
    // 0x1bbb7c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1bbb7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bbb80: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BBB80u;
    {
        const bool branch_taken_0x1bbb80 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bbb80) {
            ctx->pc = 0x1BBBA8u;
            goto label_1bbba8;
        }
    }
    ctx->pc = 0x1BBB88u;
label_1bbb88:
    // 0x1bbb88: 0x2b11021  addu        $v0, $s5, $s1
    ctx->pc = 0x1bbb88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1bbb8c: 0xa040314d  sb          $zero, 0x314D($v0)
    ctx->pc = 0x1bbb8cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12621), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bbb90: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1bbb90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1bbb94: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BBB94u;
    SET_GPR_U32(ctx, 31, 0x1BBB9Cu);
    ctx->pc = 0x1BBB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBB94u;
    // 0x1bbb98: 0xa040315e  sb          $zero, 0x315E($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 12638), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BBB94u, 0x1BBB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBB9Cu;
label_1bbb9c:
    // 0x1bbb9c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1bbb9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bbba0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1BBBA0u;
    {
        const bool branch_taken_0x1bbba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bbba0) {
            ctx->pc = 0x1BBB88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bbb88;
        }
    }
    ctx->pc = 0x1BBBA8u;
label_1bbba8:
    // 0x1bbba8: 0xa2a0314c  sb          $zero, 0x314C($s5)
    ctx->pc = 0x1bbba8u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 12620), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bbbac: 0xa2a0315d  sb          $zero, 0x315D($s5)
    ctx->pc = 0x1bbbacu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 12637), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bbbb0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1bbbb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbbb4: 0xa2a02d42  sb          $zero, 0x2D42($s5)
    ctx->pc = 0x1bbbb4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 11586), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bbbb8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1bbbb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbbbc: 0xa2a0316f  sb          $zero, 0x316F($s5)
    ctx->pc = 0x1bbbbcu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 12655), (uint8_t)GPR_U32(ctx, 0));
label_1bbbc0:
    // 0x1bbbc0: 0xc074cf0  jal         func_1D33C0
    ctx->pc = 0x1BBBC0u;
    SET_GPR_U32(ctx, 31, 0x1BBBC8u);
    ctx->pc = 0x1BBBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBBC0u;
    // 0x1bbbc4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D33C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D33C0u, 0x1BBBC0u, 0x1BBBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBBC8u;
label_1bbbc8:
    // 0x1bbbc8: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1BBBC8u;
    SET_GPR_U32(ctx, 31, 0x1BBBD0u);
    ctx->pc = 0x1BBBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBBC8u;
    // 0x1bbbcc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1BBBC8u, 0x1BBBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBBD0u;
label_1bbbd0:
    // 0x1bbbd0: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1BBBD0u;
    SET_GPR_U32(ctx, 31, 0x1BBBD8u);
    ctx->pc = 0x1BBBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBBD0u;
    // 0x1bbbd4: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1BBBD0u, 0x1BBBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBBD8u;
label_1bbbd8:
    // 0x1bbbd8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1bbbd8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbbdc: 0xc074cf0  jal         func_1D33C0
    ctx->pc = 0x1BBBDCu;
    SET_GPR_U32(ctx, 31, 0x1BBBE4u);
    ctx->pc = 0x1BBBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBBDCu;
    // 0x1bbbe0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D33C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D33C0u, 0x1BBBDCu, 0x1BBBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBBE4u;
label_1bbbe4:
    // 0x1bbbe4: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1BBBE4u;
    SET_GPR_U32(ctx, 31, 0x1BBBECu);
    ctx->pc = 0x1BBBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBBE4u;
    // 0x1bbbe8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1BBBE4u, 0x1BBBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBBECu;
label_1bbbec:
    // 0x1bbbec: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1bbbecu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbbf0: 0xc074cf0  jal         func_1D33C0
    ctx->pc = 0x1BBBF0u;
    SET_GPR_U32(ctx, 31, 0x1BBBF8u);
    ctx->pc = 0x1BBBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBBF0u;
    // 0x1bbbf4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D33C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D33C0u, 0x1BBBF0u, 0x1BBBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBBF8u;
label_1bbbf8:
    // 0x1bbbf8: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1BBBF8u;
    SET_GPR_U32(ctx, 31, 0x1BBC00u);
    ctx->pc = 0x1BBBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBBF8u;
    // 0x1bbbfc: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1BBBF8u, 0x1BBC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBC00u;
label_1bbc00:
    // 0x1bbc00: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1bbc00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbc04: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1bbc04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbc08: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x1bbc08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbc0c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1bbc0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbc10: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1BBC10u;
    SET_GPR_U32(ctx, 31, 0x1BBC18u);
    ctx->pc = 0x1BBC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBC10u;
    // 0x1bbc14: 0x2b12021  addu        $a0, $s5, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1BBC10u, 0x1BBC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBC18u;
label_1bbc18:
    // 0x1bbc18: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1bbc18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1bbc1c: 0x2a42000a  slti        $v0, $s2, 0xA
    ctx->pc = 0x1bbc1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1bbc20: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1BBC20u;
    {
        const bool branch_taken_0x1bbc20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BBC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBC20u;
        // 0x1bbc24: 0x26310100  addiu       $s1, $s1, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbc20) {
            ctx->pc = 0x1BBBC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bbbc0;
        }
    }
    ctx->pc = 0x1BBC28u;
    // 0x1bbc28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1bbc28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbc2c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1bbc2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bbc30:
    // 0x1bbc30: 0x7d1021  addu        $v0, $v1, $sp
    ctx->pc = 0x1bbc30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1bbc34: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1bbc34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1bbc38: 0x24440170  addiu       $a0, $v0, 0x170
    ctx->pc = 0x1bbc38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 368));
    // 0x1bbc3c: 0x24630100  addiu       $v1, $v1, 0x100
    ctx->pc = 0x1bbc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x1bbc40: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x1bbc40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x1bbc44: 0x28a20100  slti        $v0, $a1, 0x100
    ctx->pc = 0x1bbc44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1bbc48: 0xac800034  sw          $zero, 0x34($a0)
    ctx->pc = 0x1bbc48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
    // 0x1bbc4c: 0xac800054  sw          $zero, 0x54($a0)
    ctx->pc = 0x1bbc4cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 0));
    // 0x1bbc50: 0xac800074  sw          $zero, 0x74($a0)
    ctx->pc = 0x1bbc50u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 116), GPR_U32(ctx, 0));
    // 0x1bbc54: 0xac800094  sw          $zero, 0x94($a0)
    ctx->pc = 0x1bbc54u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 148), GPR_U32(ctx, 0));
    // 0x1bbc58: 0xac8000b4  sw          $zero, 0xB4($a0)
    ctx->pc = 0x1bbc58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 180), GPR_U32(ctx, 0));
    // 0x1bbc5c: 0xac8000d4  sw          $zero, 0xD4($a0)
    ctx->pc = 0x1bbc5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 212), GPR_U32(ctx, 0));
    // 0x1bbc60: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1BBC60u;
    {
        const bool branch_taken_0x1bbc60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BBC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBC60u;
        // 0x1bbc64: 0xac8000f4  sw          $zero, 0xF4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 244), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbc60) {
            ctx->pc = 0x1BBC30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bbc30;
        }
    }
    ctx->pc = 0x1BBC68u;
    // 0x1bbc68: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1bbc68u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bbc6c:
    // 0x1bbc6c: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x1bbc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1bbc70: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1bbc70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bbc74: 0x104301c6  beq         $v0, $v1, . + 4 + (0x1C6 << 2)
    ctx->pc = 0x1BBC74u;
    {
        const bool branch_taken_0x1bbc74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bbc74) {
            ctx->pc = 0x1BC390u;
            goto label_1bc390;
        }
    }
    ctx->pc = 0x1BBC7Cu;
    // 0x1bbc7c: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1bbc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1bbc80: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1bbc80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1bbc84: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1bbc84u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1bbc88: 0x0  nop
    ctx->pc = 0x1bbc88u;
    // NOP
    // 0x1bbc8c: 0x0  nop
    ctx->pc = 0x1bbc8cu;
    // NOP
    // 0x1bbc90: 0x1010  mfhi        $v0
    ctx->pc = 0x1bbc90u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1bbc94: 0x104000bc  beqz        $v0, . + 4 + (0xBC << 2)
    ctx->pc = 0x1BBC94u;
    {
        const bool branch_taken_0x1bbc94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bbc94) {
            ctx->pc = 0x1BBF88u;
            goto label_1bbf88;
        }
    }
    ctx->pc = 0x1BBC9Cu;
    // 0x1bbc9c: 0x7a020010  lq          $v0, 0x10($s0)
    ctx->pc = 0x1bbc9cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1bbca0: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x1bbca0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1bbca4: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x1bbca4u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x1bbca8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1bbca8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1bbcac: 0x8ea40a28  lw          $a0, 0xA28($s5)
    ctx->pc = 0x1bbcacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2600)));
    // 0x1bbcb0: 0xc04a510  jal         func_129440
    ctx->pc = 0x1BBCB0u;
    SET_GPR_U32(ctx, 31, 0x1BBCB8u);
    ctx->pc = 0x1BBCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBCB0u;
    // 0x1bbcb4: 0x27a7217c  addiu       $a3, $sp, 0x217C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 8572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129440u, 0x1BBCB0u, 0x1BBCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBCB8u;
label_1bbcb8:
    // 0x1bbcb8: 0xc7a100c4  lwc1        $f1, 0xC4($sp)
    ctx->pc = 0x1bbcb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1bbcbc: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x1bbcbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x1bbcc0: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1bbcc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1bbcc4: 0x7a020010  lq          $v0, 0x10($s0)
    ctx->pc = 0x1bbcc4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1bbcc8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1bbcc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbccc: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x1bbcccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1bbcd0: 0x46000d01  sub.s       $f20, $f1, $f0
    ctx->pc = 0x1bbcd0u;
    ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1bbcd4: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1BBCD4u;
    SET_GPR_U32(ctx, 31, 0x1BBCDCu);
    ctx->pc = 0x1BBCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBCD4u;
    // 0x1bbcd8: 0x7c820000  sq          $v0, 0x0($a0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1BBCD4u, 0x1BBCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBCDCu;
label_1bbcdc:
    // 0x1bbcdc: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x1bbcdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1bbce0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1bbce0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1bbce4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1bbce4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bbce8: 0x0  nop
    ctx->pc = 0x1bbce8u;
    // NOP
    // 0x1bbcec: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1bbcecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1bbcf0: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1BBCF0u;
    SET_GPR_U32(ctx, 31, 0x1BBCF8u);
    ctx->pc = 0x1BBCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBCF0u;
    // 0x1bbcf4: 0x46000b01  sub.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1BBCF0u, 0x1BBCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBCF8u;
label_1bbcf8:
    // 0x1bbcf8: 0x3c033ff0  lui         $v1, 0x3FF0
    ctx->pc = 0x1bbcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16368 << 16));
    // 0x1bbcfc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1bbcfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbd00: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1BBD00u;
    SET_GPR_U32(ctx, 31, 0x1BBD08u);
    ctx->pc = 0x1BBD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBD00u;
    // 0x1bbd04: 0x3203c  dsll32      $a0, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1BBD00u, 0x1BBD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBD08u;
label_1bbd08:
    // 0x1bbd08: 0xc044498  jal         func_111260
    ctx->pc = 0x1BBD08u;
    SET_GPR_U32(ctx, 31, 0x1BBD10u);
    ctx->pc = 0x1BBD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBD08u;
    // 0x1bbd0c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1BBD08u, 0x1BBD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBD10u;
label_1bbd10:
    // 0x1bbd10: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1bbd10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1bbd14: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1bbd14u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1bbd18: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1BBD18u;
    SET_GPR_U32(ctx, 31, 0x1BBD20u);
    ctx->pc = 0x1BBD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBD18u;
    // 0x1bbd1c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1BBD18u, 0x1BBD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBD20u;
label_1bbd20:
    // 0x1bbd20: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1bbd20u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbd24: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1bbd24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbd28: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1BBD28u;
    {
        const bool branch_taken_0x1bbd28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBD28u;
        // 0x1bbd2c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbd28) {
            ctx->pc = 0x1BBDA0u;
            goto label_1bbda0;
        }
    }
    ctx->pc = 0x1BBD30u;
label_1bbd30:
    // 0x1bbd30: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1BBD30u;
    SET_GPR_U32(ctx, 31, 0x1BBD38u);
    ctx->pc = 0x1BBD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBD30u;
    // 0x1bbd34: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1BBD30u, 0x1BBD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBD38u;
label_1bbd38:
    // 0x1bbd38: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1bbd38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1bbd3c: 0x25d1821  addu        $v1, $s2, $sp
    ctx->pc = 0x1bbd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x1bbd40: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x1bbd40u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1bbd44: 0x24630150  addiu       $v1, $v1, 0x150
    ctx->pc = 0x1bbd44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 336));
    // 0x1bbd48: 0x14082a  slt         $at, $zero, $s4
    ctx->pc = 0x1bbd48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x1bbd4c: 0x1010  mfhi        $v0
    ctx->pc = 0x1bbd4cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1bbd50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bbd50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbd54: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1BBD54u;
    {
        const bool branch_taken_0x1bbd54 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBD54u;
        // 0x1bbd58: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbd54) {
            ctx->pc = 0x1BBD90u;
            goto label_1bbd90;
        }
    }
    ctx->pc = 0x1BBD5Cu;
    // 0x1bbd5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1bbd5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbd60: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1bbd60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bbd64: 0x0  nop
    ctx->pc = 0x1bbd64u;
    // NOP
label_1bbd68:
    // 0x1bbd68: 0xbd1021  addu        $v0, $a1, $sp
    ctx->pc = 0x1bbd68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
    // 0x1bbd6c: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x1bbd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x1bbd70: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BBD70u;
    {
        const bool branch_taken_0x1bbd70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bbd70) {
            ctx->pc = 0x1BBD7Cu;
            goto label_1bbd7c;
        }
    }
    ctx->pc = 0x1BBD78u;
    // 0x1bbd78: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1bbd78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bbd7c:
    // 0x1bbd7c: 0x0  nop
    ctx->pc = 0x1bbd7cu;
    // NOP
    // 0x1bbd80: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1bbd80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1bbd84: 0x94102a  slt         $v0, $a0, $s4
    ctx->pc = 0x1bbd84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x1bbd88: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1BBD88u;
    {
        const bool branch_taken_0x1bbd88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BBD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBD88u;
        // 0x1bbd8c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbd88) {
            ctx->pc = 0x1BBD68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bbd68;
        }
    }
    ctx->pc = 0x1BBD90u;
label_1bbd90:
    // 0x1bbd90: 0x1220ffe7  beqz        $s1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1BBD90u;
    {
        const bool branch_taken_0x1bbd90 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bbd90) {
            ctx->pc = 0x1BBD30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bbd30;
        }
    }
    ctx->pc = 0x1BBD98u;
    // 0x1bbd98: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1bbd98u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1bbd9c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1bbd9cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_1bbda0:
    // 0x1bbda0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x1bbda0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1bbda4: 0x284102a  slt         $v0, $s4, $a0
    ctx->pc = 0x1bbda4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1bbda8: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1BBDA8u;
    {
        const bool branch_taken_0x1bbda8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BBDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBDA8u;
        // 0x1bbdac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbda8) {
            ctx->pc = 0x1BBD30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bbd30;
        }
    }
    ctx->pc = 0x1BBDB0u;
    // 0x1bbdb0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1BBDB0u;
    {
        const bool branch_taken_0x1bbdb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBDB0u;
        // 0x1bbdb4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbdb0) {
            ctx->pc = 0x1BBDD8u;
            goto label_1bbdd8;
        }
    }
    ctx->pc = 0x1BBDB8u;
label_1bbdb8:
    // 0x1bbdb8: 0x7d1021  addu        $v0, $v1, $sp
    ctx->pc = 0x1bbdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1bbdbc: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x1bbdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x1bbdc0: 0x16620002  bne         $s3, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BBDC0u;
    {
        const bool branch_taken_0x1bbdc0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bbdc0) {
            ctx->pc = 0x1BBDCCu;
            goto label_1bbdcc;
        }
    }
    ctx->pc = 0x1BBDC8u;
    // 0x1bbdc8: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x1bbdc8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bbdcc:
    // 0x1bbdcc: 0x0  nop
    ctx->pc = 0x1bbdccu;
    // NOP
    // 0x1bbdd0: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x1bbdd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1bbdd4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1bbdd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1bbdd8:
    // 0x1bbdd8: 0xa4102a  slt         $v0, $a1, $a0
    ctx->pc = 0x1bbdd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1bbddc: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1BBDDCu;
    {
        const bool branch_taken_0x1bbddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bbddc) {
            ctx->pc = 0x1BBDB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bbdb8;
        }
    }
    ctx->pc = 0x1BBDE4u;
    // 0x1bbde4: 0x12c0ffce  beqz        $s6, . + 4 + (-0x32 << 2)
    ctx->pc = 0x1BBDE4u;
    {
        const bool branch_taken_0x1bbde4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBDE4u;
        // 0x1bbde8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbde4) {
            ctx->pc = 0x1BBD20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bbd20;
        }
    }
    ctx->pc = 0x1BBDECu;
    // 0x1bbdec: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x1BBDECu;
    {
        const bool branch_taken_0x1bbdec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBDECu;
        // 0x1bbdf0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbdec) {
            ctx->pc = 0x1BBF5Cu;
            goto label_1bbf5c;
        }
    }
    ctx->pc = 0x1BBDF4u;
label_1bbdf4:
    // 0x1bbdf4: 0x0  nop
    ctx->pc = 0x1bbdf4u;
    // NOP
    // 0x1bbdf8: 0x27a200c0  addiu       $v0, $sp, 0xC0
    ctx->pc = 0x1bbdf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1bbdfc: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1bbdfcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1bbe00: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x1bbe00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1bbe04: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x1bbe04u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x1bbe08: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1bbe08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1bbe0c: 0x8ea40a28  lw          $a0, 0xA28($s5)
    ctx->pc = 0x1bbe0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2600)));
    // 0x1bbe10: 0xc04a510  jal         func_129440
    ctx->pc = 0x1BBE10u;
    SET_GPR_U32(ctx, 31, 0x1BBE18u);
    ctx->pc = 0x1BBE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBE10u;
    // 0x1bbe14: 0x27a7217c  addiu       $a3, $sp, 0x217C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 8572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129440u, 0x1BBE10u, 0x1BBE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBE18u;
label_1bbe18:
    // 0x1bbe18: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x1bbe18u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x1bbe1c: 0x23d1821  addu        $v1, $s1, $sp
    ctx->pc = 0x1bbe1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1bbe20: 0x24720150  addiu       $s2, $v1, 0x150
    ctx->pc = 0x1bbe20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 336));
    // 0x1bbe24: 0x27a200e0  addiu       $v0, $sp, 0xE0
    ctx->pc = 0x1bbe24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1bbe28: 0xe7a000e4  swc1        $f0, 0xE4($sp)
    ctx->pc = 0x1bbe28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x1bbe2c: 0x92a32d40  lbu         $v1, 0x2D40($s5)
    ctx->pc = 0x1bbe2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 11584)));
    // 0x1bbe30: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1bbe30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1bbe34: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1bbe34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1bbe38: 0xac600184  sw          $zero, 0x184($v1)
    ctx->pc = 0x1bbe38u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 388), GPR_U32(ctx, 0));
    // 0x1bbe3c: 0x92a42d40  lbu         $a0, 0x2D40($s5)
    ctx->pc = 0x1bbe3cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 11584)));
    // 0x1bbe40: 0x78430000  lq          $v1, 0x0($v0)
    ctx->pc = 0x1bbe40u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1bbe44: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x1bbe44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x1bbe48: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x1bbe48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x1bbe4c: 0x24840170  addiu       $a0, $a0, 0x170
    ctx->pc = 0x1bbe4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 368));
    // 0x1bbe50: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x1bbe50u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    // 0x1bbe54: 0x92a32d40  lbu         $v1, 0x2D40($s5)
    ctx->pc = 0x1bbe54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 11584)));
    // 0x1bbe58: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1bbe58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1bbe5c: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1bbe5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1bbe60: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1bbe60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1bbe64: 0xac640180  sw          $a0, 0x180($v1)
    ctx->pc = 0x1bbe64u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 384), GPR_U32(ctx, 4));
    // 0x1bbe68: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x1bbe68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1bbe6c: 0x92a32d40  lbu         $v1, 0x2D40($s5)
    ctx->pc = 0x1bbe6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 11584)));
    // 0x1bbe70: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x1bbe70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x1bbe74: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1bbe74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1bbe78: 0x2a42021  addu        $a0, $s5, $a0
    ctx->pc = 0x1bbe78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x1bbe7c: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1bbe7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1bbe80: 0xac640188  sw          $a0, 0x188($v1)
    ctx->pc = 0x1bbe80u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 392), GPR_U32(ctx, 4));
    // 0x1bbe84: 0x92a32d40  lbu         $v1, 0x2D40($s5)
    ctx->pc = 0x1bbe84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 11584)));
    // 0x1bbe88: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1bbe88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1bbe8c: 0xa0650e34  sb          $a1, 0xE34($v1)
    ctx->pc = 0x1bbe8cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3636), (uint8_t)GPR_U32(ctx, 5));
    // 0x1bbe90: 0x92a32d40  lbu         $v1, 0x2D40($s5)
    ctx->pc = 0x1bbe90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 11584)));
    // 0x1bbe94: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1bbe94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1bbe98: 0xa07e0f34  sb          $fp, 0xF34($v1)
    ctx->pc = 0x1bbe98u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3892), (uint8_t)GPR_U32(ctx, 30));
    // 0x1bbe9c: 0x92a32d40  lbu         $v1, 0x2D40($s5)
    ctx->pc = 0x1bbe9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 11584)));
    // 0x1bbea0: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1bbea0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1bbea4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1bbea4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1bbea8: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1bbea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1bbeac: 0x7c621940  sq          $v0, 0x1940($v1)
    ctx->pc = 0x1bbeacu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 6464), GPR_VEC(ctx, 2));
    // 0x1bbeb0: 0x92a22d40  lbu         $v0, 0x2D40($s5)
    ctx->pc = 0x1bbeb0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 11584)));
    // 0x1bbeb4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1bbeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1bbeb8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1bbeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1bbebc: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1bbebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1bbec0: 0xac431134  sw          $v1, 0x1134($v0)
    ctx->pc = 0x1bbec0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4404), GPR_U32(ctx, 3));
    // 0x1bbec4: 0x92a22d40  lbu         $v0, 0x2D40($s5)
    ctx->pc = 0x1bbec4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 11584)));
    // 0x1bbec8: 0x8ea40a28  lw          $a0, 0xA28($s5)
    ctx->pc = 0x1bbec8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2600)));
    // 0x1bbecc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1bbeccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1bbed0: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1bbed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1bbed4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1bbed4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1bbed8: 0x8c651134  lw          $a1, 0x1134($v1)
    ctx->pc = 0x1bbed8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4404)));
    // 0x1bbedc: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1bbedcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1bbee0: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1BBEE0u;
    SET_GPR_U32(ctx, 31, 0x1BBEE8u);
    ctx->pc = 0x1BBEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBEE0u;
    // 0x1bbee4: 0x24461940  addiu       $a2, $v0, 0x1940 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 6464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1BBEE0u, 0x1BBEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBEE8u;
label_1bbee8:
    // 0x1bbee8: 0x2b71021  addu        $v0, $s5, $s7
    ctx->pc = 0x1bbee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
    // 0x1bbeec: 0xc4411534  lwc1        $f1, 0x1534($v0)
    ctx->pc = 0x1bbeecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 5428)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1bbef0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1bbef0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1bbef4: 0x0  nop
    ctx->pc = 0x1bbef4u;
    // NOP
    // 0x1bbef8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1BBEF8u;
    {
        const bool branch_taken_0x1bbef8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1BBEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBEF8u;
        // 0x1bbefc: 0x24431534  addiu       $v1, $v0, 0x1534 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 5428));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbef8) {
            ctx->pc = 0x1BBF04u;
            goto label_1bbf04;
        }
    }
    ctx->pc = 0x1BBF00u;
    // 0x1bbf00: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1bbf00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_1bbf04:
    // 0x1bbf04: 0x0  nop
    ctx->pc = 0x1bbf04u;
    // NOP
    // 0x1bbf08: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1bbf08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1bbf0c: 0x16620006  bne         $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BBF0Cu;
    {
        const bool branch_taken_0x1bbf0c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bbf0c) {
            ctx->pc = 0x1BBF28u;
            goto label_1bbf28;
        }
    }
    ctx->pc = 0x1BBF14u;
    // 0x1bbf14: 0x92a22d40  lbu         $v0, 0x2D40($s5)
    ctx->pc = 0x1bbf14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 11584)));
    // 0x1bbf18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bbf18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bbf1c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1bbf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1bbf20: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1BBF20u;
    {
        const bool branch_taken_0x1bbf20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBF20u;
        // 0x1bbf24: 0xa0431034  sb          $v1, 0x1034($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4148), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbf20) {
            ctx->pc = 0x1BBF34u;
            goto label_1bbf34;
        }
    }
    ctx->pc = 0x1BBF28u;
label_1bbf28:
    // 0x1bbf28: 0x92a22d40  lbu         $v0, 0x2D40($s5)
    ctx->pc = 0x1bbf28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 11584)));
    // 0x1bbf2c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1bbf2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1bbf30: 0xa0401034  sb          $zero, 0x1034($v0)
    ctx->pc = 0x1bbf30u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4148), (uint8_t)GPR_U32(ctx, 0));
label_1bbf34:
    // 0x1bbf34: 0x0  nop
    ctx->pc = 0x1bbf34u;
    // NOP
    // 0x1bbf38: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1bbf38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1bbf3c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1bbf3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbf40: 0xc04604a  jal         func_118128
    ctx->pc = 0x1BBF40u;
    SET_GPR_U32(ctx, 31, 0x1BBF48u);
    ctx->pc = 0x1BBF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBF40u;
    // 0x1bbf44: 0x27a600d0  addiu       $a2, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1BBF40u, 0x1BBF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBF48u;
label_1bbf48:
    // 0x1bbf48: 0x92a22d40  lbu         $v0, 0x2D40($s5)
    ctx->pc = 0x1bbf48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 11584)));
    // 0x1bbf4c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1bbf4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1bbf50: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1bbf50u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1bbf54: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1bbf54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1bbf58: 0xa2a22d40  sb          $v0, 0x2D40($s5)
    ctx->pc = 0x1bbf58u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 11584), (uint8_t)GPR_U32(ctx, 2));
label_1bbf5c:
    // 0x1bbf5c: 0x0  nop
    ctx->pc = 0x1bbf5cu;
    // NOP
    // 0x1bbf60: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x1bbf60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1bbf64: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1bbf64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bbf68: 0x1440ffa2  bnez        $v0, . + 4 + (-0x5E << 2)
    ctx->pc = 0x1BBF68u;
    {
        const bool branch_taken_0x1bbf68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bbf68) {
            ctx->pc = 0x1BBDF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bbdf4;
        }
    }
    ctx->pc = 0x1BBF70u;
    // 0x1bbf70: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1bbf70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1bbf74: 0x26f70004  addiu       $s7, $s7, 0x4
    ctx->pc = 0x1bbf74u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
    // 0x1bbf78: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x1bbf78u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x1bbf7c: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1bbf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1bbf80: 0x10000101  b           . + 4 + (0x101 << 2)
    ctx->pc = 0x1BBF80u;
    {
        const bool branch_taken_0x1bbf80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBF80u;
        // 0x1bbf84: 0xafa200b0  sw          $v0, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbf80) {
            ctx->pc = 0x1BC388u;
            goto label_1bc388;
        }
    }
    ctx->pc = 0x1BBF88u;
label_1bbf88:
    // 0x1bbf88: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x1bbf88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1bbf8c: 0xafa20130  sw          $v0, 0x130($sp)
    ctx->pc = 0x1bbf8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
    // 0x1bbf90: 0x27a300c0  addiu       $v1, $sp, 0xC0
    ctx->pc = 0x1bbf90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1bbf94: 0xafa20134  sw          $v0, 0x134($sp)
    ctx->pc = 0x1bbf94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 2));
    // 0x1bbf98: 0xafa20138  sw          $v0, 0x138($sp)
    ctx->pc = 0x1bbf98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 2));
    // 0x1bbf9c: 0xafa2013c  sw          $v0, 0x13C($sp)
    ctx->pc = 0x1bbf9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 2));
    // 0x1bbfa0: 0xafa20140  sw          $v0, 0x140($sp)
    ctx->pc = 0x1bbfa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 2));
    // 0x1bbfa4: 0xafa20144  sw          $v0, 0x144($sp)
    ctx->pc = 0x1bbfa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 2));
    // 0x1bbfa8: 0xafa20148  sw          $v0, 0x148($sp)
    ctx->pc = 0x1bbfa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 2));
    // 0x1bbfac: 0xafa2014c  sw          $v0, 0x14C($sp)
    ctx->pc = 0x1bbfacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 2));
    // 0x1bbfb0: 0xafa20150  sw          $v0, 0x150($sp)
    ctx->pc = 0x1bbfb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
    // 0x1bbfb4: 0xafa20154  sw          $v0, 0x154($sp)
    ctx->pc = 0x1bbfb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 2));
    // 0x1bbfb8: 0xafa20158  sw          $v0, 0x158($sp)
    ctx->pc = 0x1bbfb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 2));
    // 0x1bbfbc: 0xafa2015c  sw          $v0, 0x15C($sp)
    ctx->pc = 0x1bbfbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 348), GPR_U32(ctx, 2));
    // 0x1bbfc0: 0xafa20160  sw          $v0, 0x160($sp)
    ctx->pc = 0x1bbfc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 2));
    // 0x1bbfc4: 0xafa20164  sw          $v0, 0x164($sp)
    ctx->pc = 0x1bbfc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 2));
    // 0x1bbfc8: 0xafa20168  sw          $v0, 0x168($sp)
    ctx->pc = 0x1bbfc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 2));
    // 0x1bbfcc: 0xafa2016c  sw          $v0, 0x16C($sp)
    ctx->pc = 0x1bbfccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 2));
    // 0x1bbfd0: 0x7a020010  lq          $v0, 0x10($s0)
    ctx->pc = 0x1bbfd0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1bbfd4: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1bbfd4u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1bbfd8: 0x8ea40a28  lw          $a0, 0xA28($s5)
    ctx->pc = 0x1bbfd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2600)));
    // 0x1bbfdc: 0xc04a630  jal         func_1298C0
    ctx->pc = 0x1BBFDCu;
    SET_GPR_U32(ctx, 31, 0x1BBFE4u);
    ctx->pc = 0x1BBFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBFDCu;
    // 0x1bbfe0: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1298C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1298C0u, 0x1BBFDCu, 0x1BBFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBFE4u;
label_1bbfe4:
    // 0x1bbfe4: 0x3c024580  lui         $v0, 0x4580
    ctx->pc = 0x1bbfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17792 << 16));
    // 0x1bbfe8: 0x3c0343b4  lui         $v1, 0x43B4
    ctx->pc = 0x1bbfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17332 << 16));
    // 0x1bbfec: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1bbfecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1bbff0: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1bbff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1bbff4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1bbff4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1bbff8: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1bbff8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1bbffc: 0x3c02c1a0  lui         $v0, 0xC1A0
    ctx->pc = 0x1bbffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49568 << 16));
    // 0x1bc000: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1bc000u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1bc004: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1bc004u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1bc008: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1bc008u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1bc00c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1bc00cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1bc010: 0x44110000  mfc1        $s1, $f0
    ctx->pc = 0x1bc010u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x1bc014: 0xc046384  jal         func_118E10
    ctx->pc = 0x1BC014u;
    SET_GPR_U32(ctx, 31, 0x1BC01Cu);
    ctx->pc = 0x1BC018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC014u;
    // 0x1bc018: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1BC014u, 0x1BC01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC01Cu;
label_1bc01c:
    // 0x1bc01c: 0x32220fff  andi        $v0, $s1, 0xFFF
    ctx->pc = 0x1bc01cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)4095);
    // 0x1bc020: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1bc020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1bc024: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1bc024u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1bc028: 0xc045d64  jal         func_117590
    ctx->pc = 0x1BC028u;
    SET_GPR_U32(ctx, 31, 0x1BC030u);
    ctx->pc = 0x1BC02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC028u;
    // 0x1bc02c: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1BC028u, 0x1BC030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC030u;
label_1bc030:
    // 0x1bc030: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1bc030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1bc034: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x1bc034u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1bc038: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1BC038u;
    SET_GPR_U32(ctx, 31, 0x1BC040u);
    ctx->pc = 0x1BC03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC038u;
    // 0x1bc03c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1BC038u, 0x1BC040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC040u;
label_1bc040:
    // 0x1bc040: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x1bc040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1bc044: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1bc044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1bc048: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1bc048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc04c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1bc04cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1bc050: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1bc050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1bc054: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1bc054u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bc058: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1BC058u;
    SET_GPR_U32(ctx, 31, 0x1BC060u);
    ctx->pc = 0x1BC05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC058u;
    // 0x1bc05c: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1BC058u, 0x1BC060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC060u;
label_1bc060:
    // 0x1bc060: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1bc060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1bc064: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1bc064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1bc068: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1bc068u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1bc06c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1BC06Cu;
    SET_GPR_U32(ctx, 31, 0x1BC074u);
    ctx->pc = 0x1BC070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC06Cu;
    // 0x1bc070: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1BC06Cu, 0x1BC074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC074u;
label_1bc074:
    // 0x1bc074: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1bc074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1bc078: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1bc078u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1bc07c: 0xc04604a  jal         func_118128
    ctx->pc = 0x1BC07Cu;
    SET_GPR_U32(ctx, 31, 0x1BC084u);
    ctx->pc = 0x1BC080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC07Cu;
    // 0x1bc080: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1BC07Cu, 0x1BC084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC084u;
label_1bc084:
    // 0x1bc084: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x1bc084u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bc088: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1BC088u;
    SET_GPR_U32(ctx, 31, 0x1BC090u);
    ctx->pc = 0x1BC08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC088u;
    // 0x1bc08c: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1BC088u, 0x1BC090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC090u;
label_1bc090:
    // 0x1bc090: 0x3c03bff0  lui         $v1, 0xBFF0
    ctx->pc = 0x1bc090u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49136 << 16));
    // 0x1bc094: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1bc094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc098: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1BC098u;
    SET_GPR_U32(ctx, 31, 0x1BC0A0u);
    ctx->pc = 0x1BC09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC098u;
    // 0x1bc09c: 0x3203c  dsll32      $a0, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1BC098u, 0x1BC0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC0A0u;
label_1bc0a0:
    // 0x1bc0a0: 0xc044498  jal         func_111260
    ctx->pc = 0x1BC0A0u;
    SET_GPR_U32(ctx, 31, 0x1BC0A8u);
    ctx->pc = 0x1BC0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC0A0u;
    // 0x1bc0a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1BC0A0u, 0x1BC0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC0A8u;
label_1bc0a8:
    // 0x1bc0a8: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1bc0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1bc0ac: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1bc0acu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1bc0b0: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1BC0B0u;
    SET_GPR_U32(ctx, 31, 0x1BC0B8u);
    ctx->pc = 0x1BC0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC0B0u;
    // 0x1bc0b4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1BC0B0u, 0x1BC0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC0B8u;
label_1bc0b8:
    // 0x1bc0b8: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x1BC0B8u;
    {
        const bool branch_taken_0x1bc0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC0B8u;
        // 0x1bc0bc: 0x2413ffff  addiu       $s3, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc0b8) {
            ctx->pc = 0x1BC198u;
            goto label_1bc198;
        }
    }
    ctx->pc = 0x1BC0C0u;
label_1bc0c0:
    // 0x1bc0c0: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1BC0C0u;
    SET_GPR_U32(ctx, 31, 0x1BC0C8u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1BC0C0u, 0x1BC0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC0C8u;
label_1bc0c8:
    // 0x1bc0c8: 0x21a03  sra         $v1, $v0, 8
    ctx->pc = 0x1bc0c8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 8));
    // 0x1bc0cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1bc0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bc0d0: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x1bc0d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1bc0d4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1BC0D4u;
    {
        const bool branch_taken_0x1bc0d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC0D4u;
        // 0x1bc0d8: 0xafa20130  sw          $v0, 0x130($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc0d4) {
            ctx->pc = 0x1BC0F0u;
            goto label_1bc0f0;
        }
    }
    ctx->pc = 0x1BC0DCu;
label_1bc0dc:
    // 0x1bc0dc: 0x0  nop
    ctx->pc = 0x1bc0dcu;
    // NOP
    // 0x1bc0e0: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1BC0E0u;
    SET_GPR_U32(ctx, 31, 0x1BC0E8u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1BC0E0u, 0x1BC0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC0E8u;
label_1bc0e8:
    // 0x1bc0e8: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x1bc0e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1bc0ec: 0xafa20130  sw          $v0, 0x130($sp)
    ctx->pc = 0x1bc0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
label_1bc0f0:
    // 0x1bc0f0: 0x8fb30130  lw          $s3, 0x130($sp)
    ctx->pc = 0x1bc0f0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1bc0f4: 0x2a61000a  slti        $at, $s3, 0xA
    ctx->pc = 0x1bc0f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1bc0f8: 0x1020fff8  beqz        $at, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1BC0F8u;
    {
        const bool branch_taken_0x1bc0f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC0F8u;
        // 0x1bc0fc: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc0f8) {
            ctx->pc = 0x1BC0DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc0dc;
        }
    }
    ctx->pc = 0x1BC100u;
    // 0x1bc100: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1BC100u;
    {
        const bool branch_taken_0x1bc100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC100u;
        // 0x1bc104: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc100) {
            ctx->pc = 0x1BC188u;
            goto label_1bc188;
        }
    }
    ctx->pc = 0x1BC108u;
label_1bc108:
    // 0x1bc108: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1BC108u;
    SET_GPR_U32(ctx, 31, 0x1BC110u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1BC108u, 0x1BC110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC110u;
label_1bc110:
    // 0x1bc110: 0x22203  sra         $a0, $v0, 8
    ctx->pc = 0x1bc110u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 8));
    // 0x1bc114: 0x23d1821  addu        $v1, $s1, $sp
    ctx->pc = 0x1bc114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1bc118: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1bc118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1bc11c: 0x24720130  addiu       $s2, $v1, 0x130
    ctx->pc = 0x1bc11cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 304));
    // 0x1bc120: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x1bc120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1bc124: 0x2442ffc1  addiu       $v0, $v0, -0x3F
    ctx->pc = 0x1bc124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967233));
    // 0x1bc128: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1BC128u;
    {
        const bool branch_taken_0x1bc128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC128u;
        // 0x1bc12c: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc128) {
            ctx->pc = 0x1BC14Cu;
            goto label_1bc14c;
        }
    }
    ctx->pc = 0x1BC130u;
label_1bc130:
    // 0x1bc130: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1BC130u;
    SET_GPR_U32(ctx, 31, 0x1BC138u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1BC130u, 0x1BC138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC138u;
label_1bc138:
    // 0x1bc138: 0x21a03  sra         $v1, $v0, 8
    ctx->pc = 0x1bc138u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 8));
    // 0x1bc13c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1bc13cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bc140: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x1bc140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1bc144: 0x2442ffc1  addiu       $v0, $v0, -0x3F
    ctx->pc = 0x1bc144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967233));
    // 0x1bc148: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1bc148u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_1bc14c:
    // 0x1bc14c: 0x0  nop
    ctx->pc = 0x1bc14cu;
    // NOP
    // 0x1bc150: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1bc150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1bc154: 0x2861000a  slti        $at, $v1, 0xA
    ctx->pc = 0x1bc154u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1bc158: 0x1020fff5  beqz        $at, . + 4 + (-0xB << 2)
    ctx->pc = 0x1BC158u;
    {
        const bool branch_taken_0x1bc158 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC158u;
        // 0x1bc15c: 0x2862fff7  slti        $v0, $v1, -0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967287) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc158) {
            ctx->pc = 0x1BC130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc130;
        }
    }
    ctx->pc = 0x1BC160u;
    // 0x1bc160: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1BC160u;
    {
        const bool branch_taken_0x1bc160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bc160) {
            ctx->pc = 0x1BC130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc130;
        }
    }
    ctx->pc = 0x1BC168u;
    // 0x1bc168: 0x2631021  addu        $v0, $s3, $v1
    ctx->pc = 0x1bc168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x1bc16c: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BC16Cu;
    {
        const bool branch_taken_0x1bc16c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1BC170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC16Cu;
        // 0x1bc170: 0x31023  negu        $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc16c) {
            ctx->pc = 0x1BC178u;
            goto label_1bc178;
        }
    }
    ctx->pc = 0x1BC174u;
    // 0x1bc174: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1bc174u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_1bc178:
    // 0x1bc178: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1bc178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1bc17c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1bc17cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1bc180: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1bc180u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1bc184: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x1bc184u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_1bc188:
    // 0x1bc188: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x1bc188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1bc18c: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1bc18cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bc190: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x1BC190u;
    {
        const bool branch_taken_0x1bc190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bc190) {
            ctx->pc = 0x1BC108u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc108;
        }
    }
    ctx->pc = 0x1BC198u;
label_1bc198:
    // 0x1bc198: 0x660ffc9  bltz        $s3, . + 4 + (-0x37 << 2)
    ctx->pc = 0x1BC198u;
    {
        const bool branch_taken_0x1bc198 = (GPR_S64(ctx, 19) < 0);
        ctx->pc = 0x1BC19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC198u;
        // 0x1bc19c: 0x2a61000a  slti        $at, $s3, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc198) {
            ctx->pc = 0x1BC0C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc0c0;
        }
    }
    ctx->pc = 0x1BC1A0u;
    // 0x1bc1a0: 0x1020ffc7  beqz        $at, . + 4 + (-0x39 << 2)
    ctx->pc = 0x1BC1A0u;
    {
        const bool branch_taken_0x1bc1a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc1a0) {
            ctx->pc = 0x1BC0C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc0c0;
        }
    }
    ctx->pc = 0x1BC1A8u;
label_1bc1a8:
    // 0x1bc1a8: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1bc1a8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc1ac: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1bc1acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc1b0: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1BC1B0u;
    {
        const bool branch_taken_0x1bc1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC1B0u;
        // 0x1bc1b4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc1b0) {
            ctx->pc = 0x1BC228u;
            goto label_1bc228;
        }
    }
    ctx->pc = 0x1BC1B8u;
label_1bc1b8:
    // 0x1bc1b8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1BC1B8u;
    SET_GPR_U32(ctx, 31, 0x1BC1C0u);
    ctx->pc = 0x1BC1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC1B8u;
    // 0x1bc1bc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1BC1B8u, 0x1BC1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC1C0u;
label_1bc1c0:
    // 0x1bc1c0: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1bc1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1bc1c4: 0x25d1821  addu        $v1, $s2, $sp
    ctx->pc = 0x1bc1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x1bc1c8: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x1bc1c8u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1bc1cc: 0x24630150  addiu       $v1, $v1, 0x150
    ctx->pc = 0x1bc1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 336));
    // 0x1bc1d0: 0x14082a  slt         $at, $zero, $s4
    ctx->pc = 0x1bc1d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x1bc1d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1bc1d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc1d8: 0x1010  mfhi        $v0
    ctx->pc = 0x1bc1d8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1bc1dc: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1BC1DCu;
    {
        const bool branch_taken_0x1bc1dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC1DCu;
        // 0x1bc1e0: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc1dc) {
            ctx->pc = 0x1BC218u;
            goto label_1bc218;
        }
    }
    ctx->pc = 0x1BC1E4u;
    // 0x1bc1e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bc1e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc1e8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1bc1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bc1ec: 0x0  nop
    ctx->pc = 0x1bc1ecu;
    // NOP
label_1bc1f0:
    // 0x1bc1f0: 0x9d1021  addu        $v0, $a0, $sp
    ctx->pc = 0x1bc1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x1bc1f4: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x1bc1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x1bc1f8: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BC1F8u;
    {
        const bool branch_taken_0x1bc1f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bc1f8) {
            ctx->pc = 0x1BC204u;
            goto label_1bc204;
        }
    }
    ctx->pc = 0x1BC200u;
    // 0x1bc200: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1bc200u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bc204:
    // 0x1bc204: 0x0  nop
    ctx->pc = 0x1bc204u;
    // NOP
    // 0x1bc208: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1bc208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1bc20c: 0xb4102a  slt         $v0, $a1, $s4
    ctx->pc = 0x1bc20cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x1bc210: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1BC210u;
    {
        const bool branch_taken_0x1bc210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC210u;
        // 0x1bc214: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc210) {
            ctx->pc = 0x1BC1F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc1f0;
        }
    }
    ctx->pc = 0x1BC218u;
label_1bc218:
    // 0x1bc218: 0x1220ffe7  beqz        $s1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1BC218u;
    {
        const bool branch_taken_0x1bc218 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc218) {
            ctx->pc = 0x1BC1B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc1b8;
        }
    }
    ctx->pc = 0x1BC220u;
    // 0x1bc220: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1bc220u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1bc224: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1bc224u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_1bc228:
    // 0x1bc228: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x1bc228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1bc22c: 0x284102a  slt         $v0, $s4, $a0
    ctx->pc = 0x1bc22cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1bc230: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1BC230u;
    {
        const bool branch_taken_0x1bc230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC230u;
        // 0x1bc234: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc230) {
            ctx->pc = 0x1BC1B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc1b8;
        }
    }
    ctx->pc = 0x1BC238u;
    // 0x1bc238: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1BC238u;
    {
        const bool branch_taken_0x1bc238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC238u;
        // 0x1bc23c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc238) {
            ctx->pc = 0x1BC260u;
            goto label_1bc260;
        }
    }
    ctx->pc = 0x1BC240u;
label_1bc240:
    // 0x1bc240: 0x7d1021  addu        $v0, $v1, $sp
    ctx->pc = 0x1bc240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1bc244: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x1bc244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x1bc248: 0x16620002  bne         $s3, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BC248u;
    {
        const bool branch_taken_0x1bc248 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bc248) {
            ctx->pc = 0x1BC254u;
            goto label_1bc254;
        }
    }
    ctx->pc = 0x1BC250u;
    // 0x1bc250: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x1bc250u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bc254:
    // 0x1bc254: 0x0  nop
    ctx->pc = 0x1bc254u;
    // NOP
    // 0x1bc258: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x1bc258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1bc25c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1bc25cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1bc260:
    // 0x1bc260: 0xa4102a  slt         $v0, $a1, $a0
    ctx->pc = 0x1bc260u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1bc264: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1BC264u;
    {
        const bool branch_taken_0x1bc264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bc264) {
            ctx->pc = 0x1BC240u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc240;
        }
    }
    ctx->pc = 0x1BC26Cu;
    // 0x1bc26c: 0x12c0ffce  beqz        $s6, . + 4 + (-0x32 << 2)
    ctx->pc = 0x1BC26Cu;
    {
        const bool branch_taken_0x1bc26c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC26Cu;
        // 0x1bc270: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc26c) {
            ctx->pc = 0x1BC1A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc1a8;
        }
    }
    ctx->pc = 0x1BC274u;
    // 0x1bc274: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x1BC274u;
    {
        const bool branch_taken_0x1bc274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC274u;
        // 0x1bc278: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc274) {
            ctx->pc = 0x1BC348u;
            goto label_1bc348;
        }
    }
    ctx->pc = 0x1BC27Cu;
label_1bc27c:
    // 0x1bc27c: 0x0  nop
    ctx->pc = 0x1bc27cu;
    // NOP
    // 0x1bc280: 0x23d1021  addu        $v0, $s1, $sp
    ctx->pc = 0x1bc280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1bc284: 0x24520130  addiu       $s2, $v0, 0x130
    ctx->pc = 0x1bc284u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 304));
    // 0x1bc288: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x1BC288u;
    SET_GPR_U32(ctx, 31, 0x1BC290u);
    ctx->pc = 0x1BC28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC288u;
    // 0x1bc28c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x1BC288u, 0x1BC290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC290u;
label_1bc290:
    // 0x1bc290: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1bc290u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1bc294: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1bc294u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc298: 0x8ea40a30  lw          $a0, 0xA30($s5)
    ctx->pc = 0x1bc298u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2608)));
    // 0x1bc29c: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x1bc29cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1bc2a0: 0xc06f344  jal         func_1BCD10
    ctx->pc = 0x1BC2A0u;
    SET_GPR_U32(ctx, 31, 0x1BC2A8u);
    ctx->pc = 0x1BC2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC2A0u;
    // 0x1bc2a4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BCD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BCD10u, 0x1BC2A0u, 0x1BC2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC2A8u;
label_1bc2a8:
    // 0x1bc2a8: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1bc2a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1bc2ac: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1bc2acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1bc2b0: 0xc04604a  jal         func_118128
    ctx->pc = 0x1BC2B0u;
    SET_GPR_U32(ctx, 31, 0x1BC2B8u);
    ctx->pc = 0x1BC2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC2B0u;
    // 0x1bc2b4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1BC2B0u, 0x1BC2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC2B8u;
label_1bc2b8:
    // 0x1bc2b8: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x1bc2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1bc2bc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1bc2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1bc2c0: 0x16820009  bne         $s4, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BC2C0u;
    {
        const bool branch_taken_0x1bc2c0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bc2c0) {
            ctx->pc = 0x1BC2E8u;
            goto label_1bc2e8;
        }
    }
    ctx->pc = 0x1BC2C8u;
    // 0x1bc2c8: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1bc2c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1bc2cc: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x1bc2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1bc2d0: 0x8ea40a30  lw          $a0, 0xA30($s5)
    ctx->pc = 0x1bc2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2608)));
    // 0x1bc2d4: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x1bc2d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1bc2d8: 0xc06f344  jal         func_1BCD10
    ctx->pc = 0x1BC2D8u;
    SET_GPR_U32(ctx, 31, 0x1BC2E0u);
    ctx->pc = 0x1BC2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC2D8u;
    // 0x1bc2dc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BCD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BCD10u, 0x1BC2D8u, 0x1BC2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC2E0u;
label_1bc2e0:
    // 0x1bc2e0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1BC2E0u;
    {
        const bool branch_taken_0x1bc2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc2e0) {
            ctx->pc = 0x1BC330u;
            goto label_1bc330;
        }
    }
    ctx->pc = 0x1BC2E8u;
label_1bc2e8:
    // 0x1bc2e8: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1bc2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1bc2ec: 0x4410009  bgez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BC2ECu;
    {
        const bool branch_taken_0x1bc2ec = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1bc2ec) {
            ctx->pc = 0x1BC314u;
            goto label_1bc314;
        }
    }
    ctx->pc = 0x1BC2F4u;
    // 0x1bc2f4: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1bc2f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1bc2f8: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x1bc2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1bc2fc: 0x8ea40a30  lw          $a0, 0xA30($s5)
    ctx->pc = 0x1bc2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2608)));
    // 0x1bc300: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x1bc300u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1bc304: 0xc06f344  jal         func_1BCD10
    ctx->pc = 0x1BC304u;
    SET_GPR_U32(ctx, 31, 0x1BC30Cu);
    ctx->pc = 0x1BC308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC304u;
    // 0x1bc308: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BCD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BCD10u, 0x1BC304u, 0x1BC30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC30Cu;
label_1bc30c:
    // 0x1bc30c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1BC30Cu;
    {
        const bool branch_taken_0x1bc30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc30c) {
            ctx->pc = 0x1BC330u;
            goto label_1bc330;
        }
    }
    ctx->pc = 0x1BC314u;
label_1bc314:
    // 0x1bc314: 0x0  nop
    ctx->pc = 0x1bc314u;
    // NOP
    // 0x1bc318: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1bc318u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1bc31c: 0x8ea40a30  lw          $a0, 0xA30($s5)
    ctx->pc = 0x1bc31cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2608)));
    // 0x1bc320: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x1bc320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1bc324: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x1bc324u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1bc328: 0xc06f344  jal         func_1BCD10
    ctx->pc = 0x1BC328u;
    SET_GPR_U32(ctx, 31, 0x1BC330u);
    ctx->pc = 0x1BC32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC328u;
    // 0x1bc32c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BCD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BCD10u, 0x1BC328u, 0x1BC330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC330u;
label_1bc330:
    // 0x1bc330: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1bc330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1bc334: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1bc334u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc338: 0xc04604a  jal         func_118128
    ctx->pc = 0x1BC338u;
    SET_GPR_U32(ctx, 31, 0x1BC340u);
    ctx->pc = 0x1BC33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC338u;
    // 0x1bc33c: 0x27a600d0  addiu       $a2, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1BC338u, 0x1BC340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC340u;
label_1bc340:
    // 0x1bc340: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1bc340u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1bc344: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1bc344u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_1bc348:
    // 0x1bc348: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x1bc348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1bc34c: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1bc34cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bc350: 0x1440ffca  bnez        $v0, . + 4 + (-0x36 << 2)
    ctx->pc = 0x1BC350u;
    {
        const bool branch_taken_0x1bc350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bc350) {
            ctx->pc = 0x1BC27Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc27c;
        }
    }
    ctx->pc = 0x1BC358u;
    // 0x1bc358: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1bc358u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1bc35c: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x1bc35cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1bc360: 0x8ea40a30  lw          $a0, 0xA30($s5)
    ctx->pc = 0x1bc360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2608)));
    // 0x1bc364: 0x2407000d  addiu       $a3, $zero, 0xD
    ctx->pc = 0x1bc364u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1bc368: 0xc06f344  jal         func_1BCD10
    ctx->pc = 0x1BC368u;
    SET_GPR_U32(ctx, 31, 0x1BC370u);
    ctx->pc = 0x1BC36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC368u;
    // 0x1bc36c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BCD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BCD10u, 0x1BC368u, 0x1BC370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC370u;
label_1bc370:
    // 0x1bc370: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1bc370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1bc374: 0x2b71821  addu        $v1, $s5, $s7
    ctx->pc = 0x1bc374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
    // 0x1bc378: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1bc378u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1bc37c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1bc37cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1bc380: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1bc380u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x1bc384: 0xac642940  sw          $a0, 0x2940($v1)
    ctx->pc = 0x1bc384u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 10560), GPR_U32(ctx, 4));
label_1bc388:
    // 0x1bc388: 0x1000fe38  b           . + 4 + (-0x1C8 << 2)
    ctx->pc = 0x1BC388u;
    {
        const bool branch_taken_0x1bc388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC388u;
        // 0x1bc38c: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc388) {
            ctx->pc = 0x1BBC6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bbc6c;
        }
    }
    ctx->pc = 0x1BC390u;
label_1bc390:
    // 0x1bc390: 0x1e1080  sll         $v0, $fp, 2
    ctx->pc = 0x1bc390u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
    // 0x1bc394: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x1bc394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1bc398: 0xac432940  sw          $v1, 0x2940($v0)
    ctx->pc = 0x1bc398u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 10560), GPR_U32(ctx, 3));
    // 0x1bc39c: 0x92a52d40  lbu         $a1, 0x2D40($s5)
    ctx->pc = 0x1bc39cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 11584)));
    // 0x1bc3a0: 0xc05ce14  jal         func_173850
    ctx->pc = 0x1BC3A0u;
    SET_GPR_U32(ctx, 31, 0x1BC3A8u);
    ctx->pc = 0x1BC3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC3A0u;
    // 0x1bc3a4: 0x27a40170  addiu       $a0, $sp, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173850u, 0x1BC3A0u, 0x1BC3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC3A8u;
label_1bc3a8:
    // 0x1bc3a8: 0xc05cf74  jal         func_173DD0
    ctx->pc = 0x1BC3A8u;
    SET_GPR_U32(ctx, 31, 0x1BC3B0u);
    ctx->pc = 0x173DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173DD0u, 0x1BC3A8u, 0x1BC3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC3B0u;
label_1bc3b0:
    // 0x1bc3b0: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1bc3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1bc3b4: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1BC3B4u;
    SET_GPR_U32(ctx, 31, 0x1BC3BCu);
    ctx->pc = 0x1BC3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC3B4u;
    // 0x1bc3b8: 0x2484c490  addiu       $a0, $a0, -0x3B70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1BC3B4u, 0x1BC3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC3BCu;
label_1bc3bc:
    // 0x1bc3bc: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1BC3BCu;
    SET_GPR_U32(ctx, 31, 0x1BC3C4u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1BC3BCu, 0x1BC3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC3C4u;
label_1bc3c4:
    // 0x1bc3c4: 0xc074cb0  jal         func_1D32C0
    ctx->pc = 0x1BC3C4u;
    SET_GPR_U32(ctx, 31, 0x1BC3CCu);
    ctx->pc = 0x1BC3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC3C4u;
    // 0x1bc3c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D32C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D32C0u, 0x1BC3C4u, 0x1BC3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC3CCu;
label_1bc3cc:
    // 0x1bc3cc: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1BC3CCu;
    SET_GPR_U32(ctx, 31, 0x1BC3D4u);
    ctx->pc = 0x1BC3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC3CCu;
    // 0x1bc3d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1BC3CCu, 0x1BC3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC3D4u;
label_1bc3d4:
    // 0x1bc3d4: 0xaea23190  sw          $v0, 0x3190($s5)
    ctx->pc = 0x1bc3d4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 12688), GPR_U32(ctx, 2));
    // 0x1bc3d8: 0x8eb03190  lw          $s0, 0x3190($s5)
    ctx->pc = 0x1bc3d8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12688)));
    // 0x1bc3dc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1bc3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bc3e0: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x1bc3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1bc3e4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BC3E4u;
    {
        const bool branch_taken_0x1bc3e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BC3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC3E4u;
        // 0x1bc3e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc3e4) {
            ctx->pc = 0x1BC3F4u;
            goto label_1bc3f4;
        }
    }
    ctx->pc = 0x1BC3ECu;
    // 0x1bc3ec: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1BC3ECu;
    {
        const bool branch_taken_0x1bc3ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC3ECu;
        // 0x1bc3f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc3ec) {
            ctx->pc = 0x1BC458u;
            goto label_1bc458;
        }
    }
    ctx->pc = 0x1BC3F4u;
label_1bc3f4:
    // 0x1bc3f4: 0xc074cf8  jal         func_1D33E0
    ctx->pc = 0x1BC3F4u;
    SET_GPR_U32(ctx, 31, 0x1BC3FCu);
    ctx->pc = 0x1D33E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D33E0u, 0x1BC3F4u, 0x1BC3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC3FCu;
label_1bc3fc:
    // 0x1bc3fc: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1bc3fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1bc400: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1bc400u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc404: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x1bc404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1bc408: 0xc06f420  jal         func_1BD080
    ctx->pc = 0x1BC408u;
    SET_GPR_U32(ctx, 31, 0x1BC410u);
    ctx->pc = 0x1BC40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC408u;
    // 0x1bc40c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD080u, 0x1BC408u, 0x1BC410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC410u;
label_1bc410:
    // 0x1bc410: 0x8e030050  lw          $v1, 0x50($s0)
    ctx->pc = 0x1bc410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x1bc414: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1bc414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bc418: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BC418u;
    {
        const bool branch_taken_0x1bc418 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BC41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC418u;
        // 0x1bc41c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc418) {
            ctx->pc = 0x1BC428u;
            goto label_1bc428;
        }
    }
    ctx->pc = 0x1BC420u;
    // 0x1bc420: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1BC420u;
    {
        const bool branch_taken_0x1bc420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC420u;
        // 0x1bc424: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc420) {
            ctx->pc = 0x1BC458u;
            goto label_1bc458;
        }
    }
    ctx->pc = 0x1BC428u;
label_1bc428:
    // 0x1bc428: 0xc074cf8  jal         func_1D33E0
    ctx->pc = 0x1BC428u;
    SET_GPR_U32(ctx, 31, 0x1BC430u);
    ctx->pc = 0x1D33E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D33E0u, 0x1BC428u, 0x1BC430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC430u;
label_1bc430:
    // 0x1bc430: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x1bc430u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1bc434: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1bc434u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc438: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x1bc438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x1bc43c: 0xc06f420  jal         func_1BD080
    ctx->pc = 0x1BC43Cu;
    SET_GPR_U32(ctx, 31, 0x1BC444u);
    ctx->pc = 0x1BC440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC43Cu;
    // 0x1bc440: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD080u, 0x1BC43Cu, 0x1BC444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC444u;
label_1bc444:
    // 0x1bc444: 0x7a030040  lq          $v1, 0x40($s0)
    ctx->pc = 0x1bc444u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x1bc448: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bc448u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc44c: 0x7ea33180  sq          $v1, 0x3180($s5)
    ctx->pc = 0x1bc44cu;
    WRITE128(ADD32(GPR_U32(ctx, 21), 12672), GPR_VEC(ctx, 3));
    // 0x1bc450: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x1bc450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1bc454: 0xaea33174  sw          $v1, 0x3174($s5)
    ctx->pc = 0x1bc454u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 12660), GPR_U32(ctx, 3));
label_1bc458:
    // 0x1bc458: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1bc458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1bc45c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1bc45cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1bc460: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1bc460u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1bc464: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1bc464u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1bc468: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1bc468u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1bc46c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1bc46cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1bc470: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1bc470u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1bc474: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1bc474u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1bc478: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1bc478u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bc47c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1bc47cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bc480: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1bc480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bc484: 0x3e00008  jr          $ra
    ctx->pc = 0x1BC484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BC488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC484u;
        // 0x1bc488: 0x27bd2180  addiu       $sp, $sp, 0x2180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 8576));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BC48Cu;
    // 0x1bc48c: 0x0  nop
    ctx->pc = 0x1bc48cu;
    // NOP
    ctx->pc = 0x1bc490u;
}
