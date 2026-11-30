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

// Function: sub_001BABB0
// Address: 0x1babb0 - 0x1bac90
void sub_001BABB0_0x1babb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BABB0_0x1babb0");
#endif

    switch (ctx->pc) {
        case 0x1babccu: goto label_1babcc;
        case 0x1babd4u: goto label_1babd4;
        case 0x1babdcu: goto label_1babdc;
        case 0x1babf4u: goto label_1babf4;
        case 0x1babfcu: goto label_1babfc;
        case 0x1bac18u: goto label_1bac18;
        case 0x1bac24u: goto label_1bac24;
        case 0x1bac2cu: goto label_1bac2c;
        case 0x1bac34u: goto label_1bac34;
        case 0x1bac48u: goto label_1bac48;
        case 0x1bac54u: goto label_1bac54;
        case 0x1bac6cu: goto label_1bac6c;
        case 0x1bac74u: goto label_1bac74;
        default: break;
    }

    ctx->pc = 0x1babb0u;

    // 0x1babb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1babb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1babb4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1babb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1babb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1babb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1babbc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1babbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1babc0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1babc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1babc4: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1BABC4u;
    SET_GPR_U32(ctx, 31, 0x1BABCCu);
    ctx->pc = 0x1BABC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BABC4u;
    // 0x1babc8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1BABC4u, 0x1BABCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BABCCu;
label_1babcc:
    // 0x1babcc: 0xc074cb0  jal         func_1D32C0
    ctx->pc = 0x1BABCCu;
    SET_GPR_U32(ctx, 31, 0x1BABD4u);
    ctx->pc = 0x1BABD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BABCCu;
    // 0x1babd0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D32C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D32C0u, 0x1BABCCu, 0x1BABD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BABD4u;
label_1babd4:
    // 0x1babd4: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1BABD4u;
    SET_GPR_U32(ctx, 31, 0x1BABDCu);
    ctx->pc = 0x1BABD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BABD4u;
    // 0x1babd8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1BABD4u, 0x1BABDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BABDCu;
label_1babdc:
    // 0x1babdc: 0xae220040  sw          $v0, 0x40($s1)
    ctx->pc = 0x1babdcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
    // 0x1babe0: 0x8e230040  lw          $v1, 0x40($s1)
    ctx->pc = 0x1babe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x1babe4: 0x10600024  beqz        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x1BABE4u;
    {
        const bool branch_taken_0x1babe4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BABE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BABE4u;
        // 0x1babe8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1babe4) {
            ctx->pc = 0x1BAC78u;
            goto label_1bac78;
        }
    }
    ctx->pc = 0x1BABECu;
    // 0x1babec: 0xc049240  jal         func_124900
    ctx->pc = 0x1BABECu;
    SET_GPR_U32(ctx, 31, 0x1BABF4u);
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1BABECu, 0x1BABF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BABF4u;
label_1babf4:
    // 0x1babf4: 0xc0492e4  jal         func_124B90
    ctx->pc = 0x1BABF4u;
    SET_GPR_U32(ctx, 31, 0x1BABFCu);
    ctx->pc = 0x1BABF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BABF4u;
    // 0x1babf8: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B90u, 0x1BABF4u, 0x1BABFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BABFCu;
label_1babfc:
    // 0x1babfc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1babfcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x1bac00: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1bac00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bac04: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x1bac04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x1bac08: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x1bac08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
    // 0x1bac0c: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x1bac0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
    // 0x1bac10: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BAC10u;
    SET_GPR_U32(ctx, 31, 0x1BAC18u);
    ctx->pc = 0x1BAC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAC10u;
    // 0x1bac14: 0xae200028  sw          $zero, 0x28($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BAC10u, 0x1BAC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAC18u;
label_1bac18:
    // 0x1bac18: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1bac18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bac1c: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BAC1Cu;
    {
        const bool branch_taken_0x1bac1c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bac1c) {
            ctx->pc = 0x1BAC40u;
            goto label_1bac40;
        }
    }
    ctx->pc = 0x1BAC24u;
label_1bac24:
    // 0x1bac24: 0xc07520c  jal         func_1D4830
    ctx->pc = 0x1BAC24u;
    SET_GPR_U32(ctx, 31, 0x1BAC2Cu);
    ctx->pc = 0x1BAC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAC24u;
    // 0x1bac28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4830u, 0x1BAC24u, 0x1BAC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAC2Cu;
label_1bac2c:
    // 0x1bac2c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BAC2Cu;
    SET_GPR_U32(ctx, 31, 0x1BAC34u);
    ctx->pc = 0x1BAC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAC2Cu;
    // 0x1bac30: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BAC2Cu, 0x1BAC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAC34u;
label_1bac34:
    // 0x1bac34: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1bac34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bac38: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1BAC38u;
    {
        const bool branch_taken_0x1bac38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bac38) {
            ctx->pc = 0x1BAC24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bac24;
        }
    }
    ctx->pc = 0x1BAC40u;
label_1bac40:
    // 0x1bac40: 0xc080b28  jal         func_202CA0
    ctx->pc = 0x1BAC40u;
    SET_GPR_U32(ctx, 31, 0x1BAC48u);
    ctx->pc = 0x1BAC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAC40u;
    // 0x1bac44: 0x2404001e  addiu       $a0, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202CA0u, 0x1BAC40u, 0x1BAC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAC48u;
label_1bac48:
    // 0x1bac48: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x1bac48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x1bac4c: 0xc074f9c  jal         func_1D3E70
    ctx->pc = 0x1BAC4Cu;
    SET_GPR_U32(ctx, 31, 0x1BAC54u);
    ctx->pc = 0x1BAC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAC4Cu;
    // 0x1bac50: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3E70u, 0x1BAC4Cu, 0x1BAC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAC54u;
label_1bac54:
    // 0x1bac54: 0xa2200011  sb          $zero, 0x11($s1)
    ctx->pc = 0x1bac54u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bac58: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1bac58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1bac5c: 0xa2200012  sb          $zero, 0x12($s1)
    ctx->pc = 0x1bac5cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bac60: 0x2484ac90  addiu       $a0, $a0, -0x5370
    ctx->pc = 0x1bac60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945936));
    // 0x1bac64: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1BAC64u;
    SET_GPR_U32(ctx, 31, 0x1BAC6Cu);
    ctx->pc = 0x1BAC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAC64u;
    // 0x1bac68: 0xa2200010  sb          $zero, 0x10($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1BAC64u, 0x1BAC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAC6Cu;
label_1bac6c:
    // 0x1bac6c: 0xc06ecb4  jal         func_1BB2D0
    ctx->pc = 0x1BAC6Cu;
    SET_GPR_U32(ctx, 31, 0x1BAC74u);
    ctx->pc = 0x1BAC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAC6Cu;
    // 0x1bac70: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB2D0u, 0x1BAC6Cu, 0x1BAC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAC74u;
label_1bac74:
    // 0x1bac74: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bac74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bac78:
    // 0x1bac78: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1bac78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bac7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1bac7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bac80: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bac80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bac84: 0x3e00008  jr          $ra
    ctx->pc = 0x1BAC84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BAC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAC84u;
        // 0x1bac88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BAC84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BAC8Cu;
    // 0x1bac8c: 0x0  nop
    ctx->pc = 0x1bac8cu;
    // NOP
    ctx->pc = 0x1bac90u;
}
