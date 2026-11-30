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

// Function: sub_001906A0
// Address: 0x1906a0 - 0x190790
void sub_001906A0_0x1906a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001906A0_0x1906a0");
#endif

    switch (ctx->pc) {
        case 0x1906e0u: goto label_1906e0;
        case 0x1906f4u: goto label_1906f4;
        case 0x1906fcu: goto label_1906fc;
        case 0x190708u: goto label_190708;
        case 0x190710u: goto label_190710;
        case 0x19072cu: goto label_19072c;
        case 0x19073cu: goto label_19073c;
        default: break;
    }

    ctx->pc = 0x1906a0u;

    // 0x1906a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1906a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1906a4: 0x24060cb0  addiu       $a2, $zero, 0xCB0
    ctx->pc = 0x1906a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3248));
    // 0x1906a8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1906a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1906ac: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x1906acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1906b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1906b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1906b4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1906b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1906b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1906b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1906bc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1906bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1906c0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1906c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1906c4: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x1906c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x1906c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1906c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1906cc: 0x24840790  addiu       $a0, $a0, 0x790
    ctx->pc = 0x1906ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1936));
    // 0x1906d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1906d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1906d4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1906d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1906d8: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1906D8u;
    SET_GPR_U32(ctx, 31, 0x1906E0u);
    ctx->pc = 0x1906DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1906D8u;
    // 0x1906dc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1906D8u, 0x1906E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1906E0u;
label_1906e0:
    // 0x1906e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1906e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1906e4: 0x1220001f  beqz        $s1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1906E4u;
    {
        const bool branch_taken_0x1906e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1906e4) {
            ctx->pc = 0x190764u;
            goto label_190764;
        }
    }
    ctx->pc = 0x1906ECu;
    // 0x1906ec: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1906ECu;
    SET_GPR_U32(ctx, 31, 0x1906F4u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1906ECu, 0x1906F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1906F4u;
label_1906f4:
    // 0x1906f4: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1906F4u;
    SET_GPR_U32(ctx, 31, 0x1906FCu);
    ctx->pc = 0x1906F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1906F4u;
    // 0x1906f8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1906F4u, 0x1906FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1906FCu;
label_1906fc:
    // 0x1906fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1906fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190700: 0xc063958  jal         func_18E560
    ctx->pc = 0x190700u;
    SET_GPR_U32(ctx, 31, 0x190708u);
    ctx->pc = 0x190704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190700u;
    // 0x190704: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E560u, 0x190700u, 0x190708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190708u;
label_190708:
    // 0x190708: 0xc0599dc  jal         func_166770
    ctx->pc = 0x190708u;
    SET_GPR_U32(ctx, 31, 0x190710u);
    ctx->pc = 0x19070Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190708u;
    // 0x19070c: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x190708u, 0x190710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190710u;
label_190710:
    // 0x190710: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x190710u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x190714: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x190714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190718: 0xa6330ca8  sh          $s3, 0xCA8($s1)
    ctx->pc = 0x190718u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 3240), (uint16_t)GPR_U32(ctx, 19));
    // 0x19071c: 0xa2200cae  sb          $zero, 0xCAE($s1)
    ctx->pc = 0x19071cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3246), (uint8_t)GPR_U32(ctx, 0));
    // 0x190720: 0xa6200caa  sh          $zero, 0xCAA($s1)
    ctx->pc = 0x190720u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 3242), (uint16_t)GPR_U32(ctx, 0));
    // 0x190724: 0xc0639ec  jal         func_18E7B0
    ctx->pc = 0x190724u;
    SET_GPR_U32(ctx, 31, 0x19072Cu);
    ctx->pc = 0x190728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190724u;
    // 0x190728: 0xa6320cac  sh          $s2, 0xCAC($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 3244), (uint16_t)GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E7B0u, 0x190724u, 0x19072Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19072Cu;
label_19072c:
    // 0x19072c: 0xe6200ca0  swc1        $f0, 0xCA0($s1)
    ctx->pc = 0x19072cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 3232), bits); }
    // 0x190730: 0x26240010  addiu       $a0, $s1, 0x10
    ctx->pc = 0x190730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x190734: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x190734u;
    {
        const bool branch_taken_0x190734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190734u;
        // 0x190738: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190734) {
            ctx->pc = 0x19074Cu;
            goto label_19074c;
        }
    }
    ctx->pc = 0x19073Cu;
label_19073c:
    // 0x19073c: 0xa4800094  sh          $zero, 0x94($a0)
    ctx->pc = 0x19073cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 148), (uint16_t)GPR_U32(ctx, 0));
    // 0x190740: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x190740u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x190744: 0x248400a0  addiu       $a0, $a0, 0xA0
    ctx->pc = 0x190744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 160));
    // 0x190748: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x190748u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
label_19074c:
    // 0x19074c: 0x0  nop
    ctx->pc = 0x19074cu;
    // NOP
    // 0x190750: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x190750u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x190754: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x190754u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x190758: 0x28630014  slti        $v1, $v1, 0x14
    ctx->pc = 0x190758u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x19075c: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x19075Cu;
    {
        const bool branch_taken_0x19075c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x190760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19075Cu;
        // 0x190760: 0x24a30001  addiu       $v1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19075c) {
            ctx->pc = 0x19073Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19073c;
        }
    }
    ctx->pc = 0x190764u;
label_190764:
    // 0x190764: 0x0  nop
    ctx->pc = 0x190764u;
    // NOP
    // 0x190768: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x190768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19076c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x19076cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x190770: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x190770u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x190774: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x190774u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x190778: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x190778u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19077c: 0x3e00008  jr          $ra
    ctx->pc = 0x19077Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19077Cu;
        // 0x190780: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19077Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190784u;
    // 0x190784: 0x0  nop
    ctx->pc = 0x190784u;
    // NOP
    // 0x190788: 0x0  nop
    ctx->pc = 0x190788u;
    // NOP
    // 0x19078c: 0x0  nop
    ctx->pc = 0x19078cu;
    // NOP
    ctx->pc = 0x190790u;
}
