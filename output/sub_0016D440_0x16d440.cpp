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

// Function: sub_0016D440
// Address: 0x16d440 - 0x16d4f0
void sub_0016D440_0x16d440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016D440_0x16d440");
#endif

    switch (ctx->pc) {
        case 0x16d45cu: goto label_16d45c;
        case 0x16d464u: goto label_16d464;
        case 0x16d46cu: goto label_16d46c;
        case 0x16d474u: goto label_16d474;
        case 0x16d4a0u: goto label_16d4a0;
        case 0x16d4a8u: goto label_16d4a8;
        case 0x16d4b4u: goto label_16d4b4;
        case 0x16d4bcu: goto label_16d4bc;
        case 0x16d4c4u: goto label_16d4c4;
        case 0x16d4ccu: goto label_16d4cc;
        case 0x16d4d4u: goto label_16d4d4;
        default: break;
    }

    ctx->pc = 0x16d440u;

    // 0x16d440: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16d440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16d444: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16d444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16d448: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16d448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16d44c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16d44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16d450: 0x3c10002c  lui         $s0, 0x2C
    ctx->pc = 0x16d450u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
    // 0x16d454: 0xc05d7c4  jal         func_175F10
    ctx->pc = 0x16D454u;
    SET_GPR_U32(ctx, 31, 0x16D45Cu);
    ctx->pc = 0x16D458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D454u;
    // 0x16d458: 0x2610fa00  addiu       $s0, $s0, -0x600 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175F10u, 0x16D454u, 0x16D45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D45Cu;
label_16d45c:
    // 0x16d45c: 0xc05d884  jal         func_176210
    ctx->pc = 0x16D45Cu;
    SET_GPR_U32(ctx, 31, 0x16D464u);
    ctx->pc = 0x176210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176210u, 0x16D45Cu, 0x16D464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D464u;
label_16d464:
    // 0x16d464: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x16D464u;
    {
        const bool branch_taken_0x16d464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D464u;
        // 0x16d468: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d464) {
            ctx->pc = 0x16D480u;
            goto label_16d480;
        }
    }
    ctx->pc = 0x16D46Cu;
label_16d46c:
    // 0x16d46c: 0xc059d84  jal         func_167610
    ctx->pc = 0x16D46Cu;
    SET_GPR_U32(ctx, 31, 0x16D474u);
    ctx->pc = 0x16D470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D46Cu;
    // 0x16d470: 0x2465ffff  addiu       $a1, $v1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167610u, 0x16D46Cu, 0x16D474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D474u;
label_16d474:
    // 0x16d474: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x16d474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x16d478: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x16d478u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16d47c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x16d47cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_16d480:
    // 0x16d480: 0x86030310  lh          $v1, 0x310($s0)
    ctx->pc = 0x16d480u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 784)));
    // 0x16d484: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x16d484u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x16d488: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x16d488u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x16d48c: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x16d48cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x16d490: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x16D490u;
    {
        const bool branch_taken_0x16d490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d490) {
            ctx->pc = 0x16D46Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d46c;
        }
    }
    ctx->pc = 0x16D498u;
    // 0x16d498: 0xc05d1b8  jal         func_1746E0
    ctx->pc = 0x16D498u;
    SET_GPR_U32(ctx, 31, 0x16D4A0u);
    ctx->pc = 0x16D49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D498u;
    // 0x16d49c: 0x8604030c  lh          $a0, 0x30C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 780)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1746E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1746E0u, 0x16D498u, 0x16D4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D4A0u;
label_16d4a0:
    // 0x16d4a0: 0xc05c520  jal         func_171480
    ctx->pc = 0x16D4A0u;
    SET_GPR_U32(ctx, 31, 0x16D4A8u);
    ctx->pc = 0x171480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171480u, 0x16D4A0u, 0x16D4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D4A8u;
label_16d4a8:
    // 0x16d4a8: 0x8e050300  lw          $a1, 0x300($s0)
    ctx->pc = 0x16d4a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x16d4ac: 0xc05fd64  jal         func_17F590
    ctx->pc = 0x16D4ACu;
    SET_GPR_U32(ctx, 31, 0x16D4B4u);
    ctx->pc = 0x16D4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D4ACu;
    // 0x16d4b0: 0x8e0402fc  lw          $a0, 0x2FC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 764)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F590u, 0x16D4ACu, 0x16D4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D4B4u;
label_16d4b4:
    // 0x16d4b4: 0xc05c6fc  jal         func_171BF0
    ctx->pc = 0x16D4B4u;
    SET_GPR_U32(ctx, 31, 0x16D4BCu);
    ctx->pc = 0x171BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171BF0u, 0x16D4B4u, 0x16D4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D4BCu;
label_16d4bc:
    // 0x16d4bc: 0xc060070  jal         func_1801C0
    ctx->pc = 0x16D4BCu;
    SET_GPR_U32(ctx, 31, 0x16D4C4u);
    ctx->pc = 0x1801C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1801C0u, 0x16D4BCu, 0x16D4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D4C4u;
label_16d4c4:
    // 0x16d4c4: 0xc060f90  jal         func_183E40
    ctx->pc = 0x16D4C4u;
    SET_GPR_U32(ctx, 31, 0x16D4CCu);
    ctx->pc = 0x183E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183E40u, 0x16D4C4u, 0x16D4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D4CCu;
label_16d4cc:
    // 0x16d4cc: 0xc05e5fc  jal         func_1797F0
    ctx->pc = 0x16D4CCu;
    SET_GPR_U32(ctx, 31, 0x16D4D4u);
    ctx->pc = 0x1797F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1797F0u, 0x16D4CCu, 0x16D4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D4D4u;
label_16d4d4:
    // 0x16d4d4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16d4d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16d4d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16d4d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16d4dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16d4dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d4e0: 0x3e00008  jr          $ra
    ctx->pc = 0x16D4E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D4E0u;
        // 0x16d4e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D4E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D4E8u;
    // 0x16d4e8: 0x0  nop
    ctx->pc = 0x16d4e8u;
    // NOP
    // 0x16d4ec: 0x0  nop
    ctx->pc = 0x16d4ecu;
    // NOP
    ctx->pc = 0x16d4f0u;
}
