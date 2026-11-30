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

// Function: sub_001DEFB0
// Address: 0x1defb0 - 0x1df090
void sub_001DEFB0_0x1defb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DEFB0_0x1defb0");
#endif

    switch (ctx->pc) {
        case 0x1defc4u: goto label_1defc4;
        case 0x1defe0u: goto label_1defe0;
        case 0x1df034u: goto label_1df034;
        case 0x1df03cu: goto label_1df03c;
        case 0x1df058u: goto label_1df058;
        case 0x1df078u: goto label_1df078;
        default: break;
    }

    ctx->pc = 0x1defb0u;

    // 0x1defb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1defb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1defb4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1defb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1defb8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1defb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1defbc: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1DEFBCu;
    SET_GPR_U32(ctx, 31, 0x1DEFC4u);
    ctx->pc = 0x1DEFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEFBCu;
    // 0x1defc0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1DEFBCu, 0x1DEFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEFC4u;
label_1defc4:
    // 0x1defc4: 0x8e03011c  lw          $v1, 0x11C($s0)
    ctx->pc = 0x1defc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x1defc8: 0x94640018  lhu         $a0, 0x18($v1)
    ctx->pc = 0x1defc8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1defcc: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x1defccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1defd0: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x1DEFD0u;
    {
        const bool branch_taken_0x1defd0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1defd0) {
            ctx->pc = 0x1DF07Cu;
            goto label_1df07c;
        }
    }
    ctx->pc = 0x1DEFD8u;
    // 0x1defd8: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1DEFD8u;
    SET_GPR_U32(ctx, 31, 0x1DEFE0u);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1DEFD8u, 0x1DEFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEFE0u;
label_1defe0:
    // 0x1defe0: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1defe0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1defe4: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x1defe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1defe8: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1defe8u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1defec: 0x860402e6  lh          $a0, 0x2E6($s0)
    ctx->pc = 0x1defecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 742)));
    // 0x1deff0: 0x14800012  bnez        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1DEFF0u;
    {
        const bool branch_taken_0x1deff0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1deff0) {
            ctx->pc = 0x1DF03Cu;
            goto label_1df03c;
        }
    }
    ctx->pc = 0x1DEFF8u;
    // 0x1deff8: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x1deff8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1deffc: 0x3c024210  lui         $v0, 0x4210
    ctx->pc = 0x1deffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16912 << 16));
    // 0x1df000: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1df000u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1df004: 0x0  nop
    ctx->pc = 0x1df004u;
    // NOP
    // 0x1df008: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1df008u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1df00c: 0x0  nop
    ctx->pc = 0x1df00cu;
    // NOP
    // 0x1df010: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x1DF010u;
    {
        const bool branch_taken_0x1df010 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1DF014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF010u;
        // 0x1df014: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df010) {
            ctx->pc = 0x1DF040u;
            goto label_1df040;
        }
    }
    ctx->pc = 0x1DF018u;
    // 0x1df018: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1df018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1df01c: 0x2404009b  addiu       $a0, $zero, 0x9B
    ctx->pc = 0x1df01cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
    // 0x1df020: 0xa60202e6  sh          $v0, 0x2E6($s0)
    ctx->pc = 0x1df020u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 742), (uint16_t)GPR_U32(ctx, 2));
    // 0x1df024: 0x78620000  lq          $v0, 0x0($v1)
    ctx->pc = 0x1df024u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1df028: 0x7e020290  sq          $v0, 0x290($s0)
    ctx->pc = 0x1df028u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 656), GPR_VEC(ctx, 2));
    // 0x1df02c: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1DF02Cu;
    SET_GPR_U32(ctx, 31, 0x1DF034u);
    ctx->pc = 0x1DF030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF02Cu;
    // 0x1df030: 0xae000294  sw          $zero, 0x294($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 660), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1DF02Cu, 0x1DF034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF034u;
label_1df034:
    // 0x1df034: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1DF034u;
    {
        const bool branch_taken_0x1df034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF034u;
        // 0x1df038: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df034) {
            ctx->pc = 0x1DF07Cu;
            goto label_1df07c;
        }
    }
    ctx->pc = 0x1DF03Cu;
label_1df03c:
    // 0x1df03c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1df03cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1df040:
    // 0x1df040: 0x1482000d  bne         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1DF040u;
    {
        const bool branch_taken_0x1df040 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1df040) {
            ctx->pc = 0x1DF078u;
            goto label_1df078;
        }
    }
    ctx->pc = 0x1DF048u;
    // 0x1df048: 0x26040124  addiu       $a0, $s0, 0x124
    ctx->pc = 0x1df048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 292));
    // 0x1df04c: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1df04cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1df050: 0xc0518c4  jal         func_146310
    ctx->pc = 0x1DF050u;
    SET_GPR_U32(ctx, 31, 0x1DF058u);
    ctx->pc = 0x1DF054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF050u;
    // 0x1df054: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x1DF050u, 0x1DF058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF058u;
label_1df058:
    // 0x1df058: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1df058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1df05c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DF05Cu;
    {
        const bool branch_taken_0x1df05c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1DF060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF05Cu;
        // 0x1df060: 0x3c04001b  lui         $a0, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df05c) {
            ctx->pc = 0x1DF06Cu;
            goto label_1df06c;
        }
    }
    ctx->pc = 0x1DF064u;
    // 0x1df064: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1df064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1df068: 0xa60202e6  sh          $v0, 0x2E6($s0)
    ctx->pc = 0x1df068u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 742), (uint16_t)GPR_U32(ctx, 2));
label_1df06c:
    // 0x1df06c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1df06cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df070: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1DF070u;
    SET_GPR_U32(ctx, 31, 0x1DF078u);
    ctx->pc = 0x1DF074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF070u;
    // 0x1df074: 0x248475a0  addiu       $a0, $a0, 0x75A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1DF070u, 0x1DF078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF078u;
label_1df078:
    // 0x1df078: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1df078u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1df07c:
    // 0x1df07c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1df07cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1df080: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1df080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1df084: 0x3e00008  jr          $ra
    ctx->pc = 0x1DF084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DF088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF084u;
        // 0x1df088: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DF084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DF08Cu;
    // 0x1df08c: 0x0  nop
    ctx->pc = 0x1df08cu;
    // NOP
    ctx->pc = 0x1df090u;
}
