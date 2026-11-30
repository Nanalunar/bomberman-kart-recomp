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

// Function: sub_0018EFC0
// Address: 0x18efc0 - 0x18f0d0
void sub_0018EFC0_0x18efc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018EFC0_0x18efc0");
#endif

    switch (ctx->pc) {
        case 0x18f000u: goto label_18f000;
        case 0x18f014u: goto label_18f014;
        case 0x18f01cu: goto label_18f01c;
        case 0x18f028u: goto label_18f028;
        case 0x18f034u: goto label_18f034;
        case 0x18f040u: goto label_18f040;
        case 0x18f068u: goto label_18f068;
        case 0x18f070u: goto label_18f070;
        case 0x18f080u: goto label_18f080;
        default: break;
    }

    ctx->pc = 0x18efc0u;

    // 0x18efc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x18efc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x18efc4: 0x240616b0  addiu       $a2, $zero, 0x16B0
    ctx->pc = 0x18efc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5808));
    // 0x18efc8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x18efc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x18efcc: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x18efccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x18efd0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x18efd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x18efd4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x18efd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18efd8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18efd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18efdc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x18efdcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18efe0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x18efe0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18efe4: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x18efe4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x18efe8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18efe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18efec: 0x2484f0d0  addiu       $a0, $a0, -0xF30
    ctx->pc = 0x18efecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963408));
    // 0x18eff0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18eff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18eff4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x18eff4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18eff8: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x18EFF8u;
    SET_GPR_U32(ctx, 31, 0x18F000u);
    ctx->pc = 0x18EFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EFF8u;
    // 0x18effc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x18EFF8u, 0x18F000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F000u;
label_18f000:
    // 0x18f000: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x18f000u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f004: 0x12200027  beqz        $s1, . + 4 + (0x27 << 2)
    ctx->pc = 0x18F004u;
    {
        const bool branch_taken_0x18f004 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f004) {
            ctx->pc = 0x18F0A4u;
            goto label_18f0a4;
        }
    }
    ctx->pc = 0x18F00Cu;
    // 0x18f00c: 0xc051a90  jal         func_146A40
    ctx->pc = 0x18F00Cu;
    SET_GPR_U32(ctx, 31, 0x18F014u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x18F00Cu, 0x18F014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F014u;
label_18f014:
    // 0x18f014: 0xc051a98  jal         func_146A60
    ctx->pc = 0x18F014u;
    SET_GPR_U32(ctx, 31, 0x18F01Cu);
    ctx->pc = 0x18F018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F014u;
    // 0x18f018: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x18F014u, 0x18F01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F01Cu;
label_18f01c:
    // 0x18f01c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18f01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f020: 0xc063958  jal         func_18E560
    ctx->pc = 0x18F020u;
    SET_GPR_U32(ctx, 31, 0x18F028u);
    ctx->pc = 0x18F024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F020u;
    // 0x18f024: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E560u, 0x18F020u, 0x18F028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F028u;
label_18f028:
    // 0x18f028: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x18f028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x18f02c: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18F02Cu;
    SET_GPR_U32(ctx, 31, 0x18F034u);
    ctx->pc = 0x18F030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F02Cu;
    // 0x18f030: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18F02Cu, 0x18F034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F034u;
label_18f034:
    // 0x18f034: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x18f034u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x18f038: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18F038u;
    SET_GPR_U32(ctx, 31, 0x18F040u);
    ctx->pc = 0x18F03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F038u;
    // 0x18f03c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18F038u, 0x18F040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F040u;
label_18f040:
    // 0x18f040: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x18f040u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x18f044: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x18f044u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18f048: 0xa63316a8  sh          $s3, 0x16A8($s1)
    ctx->pc = 0x18f048u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 5800), (uint16_t)GPR_U32(ctx, 19));
    // 0x18f04c: 0x26241690  addiu       $a0, $s1, 0x1690
    ctx->pc = 0x18f04cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 5776));
    // 0x18f050: 0xa22016ae  sb          $zero, 0x16AE($s1)
    ctx->pc = 0x18f050u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5806), (uint8_t)GPR_U32(ctx, 0));
    // 0x18f054: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x18f054u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x18f058: 0xa62016aa  sh          $zero, 0x16AA($s1)
    ctx->pc = 0x18f058u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 5802), (uint16_t)GPR_U32(ctx, 0));
    // 0x18f05c: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x18f05cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x18f060: 0xc046384  jal         func_118E10
    ctx->pc = 0x18F060u;
    SET_GPR_U32(ctx, 31, 0x18F068u);
    ctx->pc = 0x18F064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F060u;
    // 0x18f064: 0xa63216ac  sh          $s2, 0x16AC($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 5804), (uint16_t)GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x18F060u, 0x18F068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F068u;
label_18f068:
    // 0x18f068: 0xc0639ec  jal         func_18E7B0
    ctx->pc = 0x18F068u;
    SET_GPR_U32(ctx, 31, 0x18F070u);
    ctx->pc = 0x18F06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F068u;
    // 0x18f06c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E7B0u, 0x18F068u, 0x18F070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F070u;
label_18f070:
    // 0x18f070: 0xe62016a0  swc1        $f0, 0x16A0($s1)
    ctx->pc = 0x18f070u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 5792), bits); }
    // 0x18f074: 0x26240010  addiu       $a0, $s1, 0x10
    ctx->pc = 0x18f074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x18f078: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18F078u;
    {
        const bool branch_taken_0x18f078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F078u;
        // 0x18f07c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f078) {
            ctx->pc = 0x18F090u;
            goto label_18f090;
        }
    }
    ctx->pc = 0x18F080u;
label_18f080:
    // 0x18f080: 0xa48000b4  sh          $zero, 0xB4($a0)
    ctx->pc = 0x18f080u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 180), (uint16_t)GPR_U32(ctx, 0));
    // 0x18f084: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x18f084u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18f088: 0x248400c0  addiu       $a0, $a0, 0xC0
    ctx->pc = 0x18f088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
    // 0x18f08c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x18f08cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
label_18f090:
    // 0x18f090: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x18f090u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x18f094: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18f094u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18f098: 0x2863001e  slti        $v1, $v1, 0x1E
    ctx->pc = 0x18f098u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x18f09c: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x18F09Cu;
    {
        const bool branch_taken_0x18f09c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18F0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F09Cu;
        // 0x18f0a0: 0x24a30001  addiu       $v1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f09c) {
            ctx->pc = 0x18F080u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18f080;
        }
    }
    ctx->pc = 0x18F0A4u;
label_18f0a4:
    // 0x18f0a4: 0x0  nop
    ctx->pc = 0x18f0a4u;
    // NOP
    // 0x18f0a8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x18f0a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18f0ac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x18f0acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18f0b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18f0b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18f0b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18f0b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18f0b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18f0b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18f0bc: 0x3e00008  jr          $ra
    ctx->pc = 0x18F0BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F0BCu;
        // 0x18f0c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F0BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F0C4u;
    // 0x18f0c4: 0x0  nop
    ctx->pc = 0x18f0c4u;
    // NOP
    // 0x18f0c8: 0x0  nop
    ctx->pc = 0x18f0c8u;
    // NOP
    // 0x18f0cc: 0x0  nop
    ctx->pc = 0x18f0ccu;
    // NOP
    ctx->pc = 0x18f0d0u;
}
