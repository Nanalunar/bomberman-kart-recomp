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

// Function: sub_0018F6D0
// Address: 0x18f6d0 - 0x18f7d0
void sub_0018F6D0_0x18f6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018F6D0_0x18f6d0");
#endif

    switch (ctx->pc) {
        case 0x18f710u: goto label_18f710;
        case 0x18f724u: goto label_18f724;
        case 0x18f72cu: goto label_18f72c;
        case 0x18f738u: goto label_18f738;
        case 0x18f744u: goto label_18f744;
        case 0x18f750u: goto label_18f750;
        case 0x18f76cu: goto label_18f76c;
        case 0x18f77cu: goto label_18f77c;
        default: break;
    }

    ctx->pc = 0x18f6d0u;

    // 0x18f6d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x18f6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x18f6d4: 0x24060350  addiu       $a2, $zero, 0x350
    ctx->pc = 0x18f6d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 848));
    // 0x18f6d8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x18f6d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x18f6dc: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x18f6dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x18f6e0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x18f6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x18f6e4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x18f6e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18f6e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18f6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18f6ec: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x18f6ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f6f0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x18f6f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f6f4: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x18f6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x18f6f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18f6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18f6fc: 0x2484f7d0  addiu       $a0, $a0, -0x830
    ctx->pc = 0x18f6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965200));
    // 0x18f700: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18f700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f704: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x18f704u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f708: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x18F708u;
    SET_GPR_U32(ctx, 31, 0x18F710u);
    ctx->pc = 0x18F70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F708u;
    // 0x18f70c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x18F708u, 0x18F710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F710u;
label_18f710:
    // 0x18f710: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x18f710u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f714: 0x12200023  beqz        $s1, . + 4 + (0x23 << 2)
    ctx->pc = 0x18F714u;
    {
        const bool branch_taken_0x18f714 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f714) {
            ctx->pc = 0x18F7A4u;
            goto label_18f7a4;
        }
    }
    ctx->pc = 0x18F71Cu;
    // 0x18f71c: 0xc051a90  jal         func_146A40
    ctx->pc = 0x18F71Cu;
    SET_GPR_U32(ctx, 31, 0x18F724u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x18F71Cu, 0x18F724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F724u;
label_18f724:
    // 0x18f724: 0xc051a98  jal         func_146A60
    ctx->pc = 0x18F724u;
    SET_GPR_U32(ctx, 31, 0x18F72Cu);
    ctx->pc = 0x18F728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F724u;
    // 0x18f728: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x18F724u, 0x18F72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F72Cu;
label_18f72c:
    // 0x18f72c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18f72cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f730: 0xc063958  jal         func_18E560
    ctx->pc = 0x18F730u;
    SET_GPR_U32(ctx, 31, 0x18F738u);
    ctx->pc = 0x18F734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F730u;
    // 0x18f734: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E560u, 0x18F730u, 0x18F738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F738u;
label_18f738:
    // 0x18f738: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x18f738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x18f73c: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18F73Cu;
    SET_GPR_U32(ctx, 31, 0x18F744u);
    ctx->pc = 0x18F740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F73Cu;
    // 0x18f740: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18F73Cu, 0x18F744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F744u;
label_18f744:
    // 0x18f744: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x18f744u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x18f748: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18F748u;
    SET_GPR_U32(ctx, 31, 0x18F750u);
    ctx->pc = 0x18F74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F748u;
    // 0x18f74c: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18F748u, 0x18F750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F750u;
label_18f750:
    // 0x18f750: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x18f750u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x18f754: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x18f754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f758: 0xa6330348  sh          $s3, 0x348($s1)
    ctx->pc = 0x18f758u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 840), (uint16_t)GPR_U32(ctx, 19));
    // 0x18f75c: 0xa220034e  sb          $zero, 0x34E($s1)
    ctx->pc = 0x18f75cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 846), (uint8_t)GPR_U32(ctx, 0));
    // 0x18f760: 0xa620034a  sh          $zero, 0x34A($s1)
    ctx->pc = 0x18f760u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 842), (uint16_t)GPR_U32(ctx, 0));
    // 0x18f764: 0xc0639ec  jal         func_18E7B0
    ctx->pc = 0x18F764u;
    SET_GPR_U32(ctx, 31, 0x18F76Cu);
    ctx->pc = 0x18F768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F764u;
    // 0x18f768: 0xa632034c  sh          $s2, 0x34C($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 844), (uint16_t)GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E7B0u, 0x18F764u, 0x18F76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F76Cu;
label_18f76c:
    // 0x18f76c: 0xe6200340  swc1        $f0, 0x340($s1)
    ctx->pc = 0x18f76cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 832), bits); }
    // 0x18f770: 0x26240010  addiu       $a0, $s1, 0x10
    ctx->pc = 0x18f770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x18f774: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18F774u;
    {
        const bool branch_taken_0x18f774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F774u;
        // 0x18f778: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f774) {
            ctx->pc = 0x18F78Cu;
            goto label_18f78c;
        }
    }
    ctx->pc = 0x18F77Cu;
label_18f77c:
    // 0x18f77c: 0xa4800094  sh          $zero, 0x94($a0)
    ctx->pc = 0x18f77cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 148), (uint16_t)GPR_U32(ctx, 0));
    // 0x18f780: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x18f780u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18f784: 0x248400a0  addiu       $a0, $a0, 0xA0
    ctx->pc = 0x18f784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 160));
    // 0x18f788: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x18f788u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
label_18f78c:
    // 0x18f78c: 0x0  nop
    ctx->pc = 0x18f78cu;
    // NOP
    // 0x18f790: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x18f790u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x18f794: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18f794u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18f798: 0x28630005  slti        $v1, $v1, 0x5
    ctx->pc = 0x18f798u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x18f79c: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x18F79Cu;
    {
        const bool branch_taken_0x18f79c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18F7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F79Cu;
        // 0x18f7a0: 0x24a30001  addiu       $v1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f79c) {
            ctx->pc = 0x18F77Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18f77c;
        }
    }
    ctx->pc = 0x18F7A4u;
label_18f7a4:
    // 0x18f7a4: 0x0  nop
    ctx->pc = 0x18f7a4u;
    // NOP
    // 0x18f7a8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x18f7a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18f7ac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x18f7acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18f7b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18f7b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18f7b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18f7b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18f7b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18f7b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18f7bc: 0x3e00008  jr          $ra
    ctx->pc = 0x18F7BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F7BCu;
        // 0x18f7c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F7BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F7C4u;
    // 0x18f7c4: 0x0  nop
    ctx->pc = 0x18f7c4u;
    // NOP
    // 0x18f7c8: 0x0  nop
    ctx->pc = 0x18f7c8u;
    // NOP
    // 0x18f7cc: 0x0  nop
    ctx->pc = 0x18f7ccu;
    // NOP
    ctx->pc = 0x18f7d0u;
}
