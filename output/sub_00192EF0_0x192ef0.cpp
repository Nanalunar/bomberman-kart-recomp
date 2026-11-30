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

// Function: sub_00192EF0
// Address: 0x192ef0 - 0x192ff0
void sub_00192EF0_0x192ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192EF0_0x192ef0");
#endif

    switch (ctx->pc) {
        case 0x192f14u: goto label_192f14;
        case 0x192f20u: goto label_192f20;
        case 0x192f28u: goto label_192f28;
        case 0x192f38u: goto label_192f38;
        case 0x192f54u: goto label_192f54;
        case 0x192f7cu: goto label_192f7c;
        case 0x192f84u: goto label_192f84;
        case 0x192fa8u: goto label_192fa8;
        case 0x192fb4u: goto label_192fb4;
        case 0x192fbcu: goto label_192fbc;
        case 0x192fd4u: goto label_192fd4;
        default: break;
    }

    ctx->pc = 0x192ef0u;

    // 0x192ef0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x192ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x192ef4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x192ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x192ef8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x192ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x192efc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x192efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x192f00: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x192f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x192f04: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x192f04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192f08: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x192f08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192f0c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x192F0Cu;
    SET_GPR_U32(ctx, 31, 0x192F14u);
    ctx->pc = 0x192F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192F0Cu;
    // 0x192f10: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x192F0Cu, 0x192F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192F14u;
label_192f14:
    // 0x192f14: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x192f14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192f18: 0xc050a90  jal         func_142A40
    ctx->pc = 0x192F18u;
    SET_GPR_U32(ctx, 31, 0x192F20u);
    ctx->pc = 0x192F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192F18u;
    // 0x192f1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x192F18u, 0x192F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192F20u;
label_192f20:
    // 0x192f20: 0xc0658b4  jal         func_1962D0
    ctx->pc = 0x192F20u;
    SET_GPR_U32(ctx, 31, 0x192F28u);
    ctx->pc = 0x192F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192F20u;
    // 0x192f24: 0x3c040072  lui         $a0, 0x72 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)114 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1962D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1962D0u, 0x192F20u, 0x192F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192F28u;
label_192f28:
    // 0x192f28: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x192f28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x192f2c: 0x3c020072  lui         $v0, 0x72
    ctx->pc = 0x192f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)114 << 16));
    // 0x192f30: 0xc0599dc  jal         func_166770
    ctx->pc = 0x192F30u;
    SET_GPR_U32(ctx, 31, 0x192F38u);
    ctx->pc = 0x192F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192F30u;
    // 0x192f34: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x192F30u, 0x192F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192F38u;
label_192f38:
    // 0x192f38: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x192f38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x192f3c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x192f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x192f40: 0xaf9091e0  sw          $s0, -0x6E20($gp)
    ctx->pc = 0x192f40u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 16));
    // 0x192f44: 0x34440002  ori         $a0, $v0, 0x2
    ctx->pc = 0x192f44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x192f48: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x192f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x192f4c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x192F4Cu;
    SET_GPR_U32(ctx, 31, 0x192F54u);
    ctx->pc = 0x192F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192F4Cu;
    // 0x192f50: 0xaf8291dc  sw          $v0, -0x6E24($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939100), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x192F4Cu, 0x192F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192F54u;
label_192f54:
    // 0x192f54: 0xae0203cc  sw          $v0, 0x3CC($s0)
    ctx->pc = 0x192f54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 972), GPR_U32(ctx, 2));
    // 0x192f58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x192f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192f5c: 0xa6001448  sh          $zero, 0x1448($s0)
    ctx->pc = 0x192f5cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 5192), (uint16_t)GPR_U32(ctx, 0));
    // 0x192f60: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x192f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x192f64: 0x86031448  lh          $v1, 0x1448($s0)
    ctx->pc = 0x192f64u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 5192)));
    // 0x192f68: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x192f68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192f6c: 0xa603144a  sh          $v1, 0x144A($s0)
    ctx->pc = 0x192f6cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 5194), (uint16_t)GPR_U32(ctx, 3));
    // 0x192f70: 0xa602144c  sh          $v0, 0x144C($s0)
    ctx->pc = 0x192f70u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 5196), (uint16_t)GPR_U32(ctx, 2));
    // 0x192f74: 0xc064c94  jal         func_193250
    ctx->pc = 0x192F74u;
    SET_GPR_U32(ctx, 31, 0x192F7Cu);
    ctx->pc = 0x192F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192F74u;
    // 0x192f78: 0xa2001454  sb          $zero, 0x1454($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 5204), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193250u, 0x192F74u, 0x192F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192F7Cu;
label_192f7c:
    // 0x192f7c: 0xc067774  jal         func_19DDD0
    ctx->pc = 0x192F7Cu;
    SET_GPR_U32(ctx, 31, 0x192F84u);
    ctx->pc = 0x19DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DDD0u, 0x192F7Cu, 0x192F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192F84u;
label_192f84:
    // 0x192f84: 0xae021440  sw          $v0, 0x1440($s0)
    ctx->pc = 0x192f84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5184), GPR_U32(ctx, 2));
    // 0x192f88: 0xa6001458  sh          $zero, 0x1458($s0)
    ctx->pc = 0x192f88u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 5208), (uint16_t)GPR_U32(ctx, 0));
    // 0x192f8c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x192f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x192f90: 0xa200145a  sb          $zero, 0x145A($s0)
    ctx->pc = 0x192f90u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5210), (uint8_t)GPR_U32(ctx, 0));
    // 0x192f94: 0x938382a0  lbu         $v1, -0x7D60($gp)
    ctx->pc = 0x192f94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935200)));
    // 0x192f98: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x192F98u;
    {
        const bool branch_taken_0x192f98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x192f98) {
            ctx->pc = 0x192FBCu;
            goto label_192fbc;
        }
    }
    ctx->pc = 0x192FA0u;
    // 0x192fa0: 0xc064b68  jal         func_192DA0
    ctx->pc = 0x192FA0u;
    SET_GPR_U32(ctx, 31, 0x192FA8u);
    ctx->pc = 0x192DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192DA0u, 0x192FA0u, 0x192FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192FA8u;
label_192fa8:
    // 0x192fa8: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x192fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x192fac: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x192FACu;
    SET_GPR_U32(ctx, 31, 0x192FB4u);
    ctx->pc = 0x192FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192FACu;
    // 0x192fb0: 0x24842ff0  addiu       $a0, $a0, 0x2FF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x192FACu, 0x192FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192FB4u;
label_192fb4:
    // 0x192fb4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x192FB4u;
    {
        const bool branch_taken_0x192fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192FB4u;
        // 0x192fb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192fb4) {
            ctx->pc = 0x192FD8u;
            goto label_192fd8;
        }
    }
    ctx->pc = 0x192FBCu;
label_192fbc:
    // 0x192fbc: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x192FBCu;
    {
        const bool branch_taken_0x192fbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x192FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192FBCu;
        // 0x192fc0: 0x3c040019  lui         $a0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192fbc) {
            ctx->pc = 0x192FCCu;
            goto label_192fcc;
        }
    }
    ctx->pc = 0x192FC4u;
    // 0x192fc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x192fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x192fc8: 0xa38282a0  sb          $v0, -0x7D60($gp)
    ctx->pc = 0x192fc8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935200), (uint8_t)GPR_U32(ctx, 2));
label_192fcc:
    // 0x192fcc: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x192FCCu;
    SET_GPR_U32(ctx, 31, 0x192FD4u);
    ctx->pc = 0x192FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192FCCu;
    // 0x192fd0: 0x248430c0  addiu       $a0, $a0, 0x30C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x192FCCu, 0x192FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192FD4u;
label_192fd4:
    // 0x192fd4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x192fd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_192fd8:
    // 0x192fd8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x192fd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x192fdc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x192fdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x192fe0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x192fe0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192fe4: 0x3e00008  jr          $ra
    ctx->pc = 0x192FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192FE4u;
        // 0x192fe8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192FE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192FECu;
    // 0x192fec: 0x0  nop
    ctx->pc = 0x192fecu;
    // NOP
    ctx->pc = 0x192ff0u;
}
