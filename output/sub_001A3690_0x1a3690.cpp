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

// Function: sub_001A3690
// Address: 0x1a3690 - 0x1a3750
void sub_001A3690_0x1a3690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A3690_0x1a3690");
#endif

    switch (ctx->pc) {
        case 0x1a36acu: goto label_1a36ac;
        case 0x1a36ccu: goto label_1a36cc;
        case 0x1a36f0u: goto label_1a36f0;
        default: break;
    }

    ctx->pc = 0x1a3690u;

    // 0x1a3690: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a3690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a3694: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x1a3694u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x1a3698: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a3698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1a369c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a369cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a36a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a36a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a36a4: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x1A36A4u;
    SET_GPR_U32(ctx, 31, 0x1A36ACu);
    ctx->pc = 0x1A36A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A36A4u;
    // 0x1a36a8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x1A36A4u, 0x1A36ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A36ACu;
label_1a36ac:
    // 0x1a36ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a36acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a36b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a36b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a36b4: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x1a36b4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x1a36b8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a36b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a36bc: 0x4843c  dsll32      $s0, $a0, 16
    ctx->pc = 0x1a36bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1a36c0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1a36c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a36c4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1A36C4u;
    {
        const bool branch_taken_0x1a36c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A36C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A36C4u;
        // 0x1a36c8: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a36c4) {
            ctx->pc = 0x1A3710u;
            goto label_1a3710;
        }
    }
    ctx->pc = 0x1A36CCu;
label_1a36cc:
    // 0x1a36cc: 0x24421eb8  addiu       $v0, $v0, 0x1EB8
    ctx->pc = 0x1a36ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7864));
    // 0x1a36d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a36d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a36d4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1a36d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a36d8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A36D8u;
    {
        const bool branch_taken_0x1a36d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A36DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A36D8u;
        // 0x1a36dc: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a36d8) {
            ctx->pc = 0x1A36FCu;
            goto label_1a36fc;
        }
    }
    ctx->pc = 0x1A36E0u;
    // 0x1a36e0: 0x24421130  addiu       $v0, $v0, 0x1130
    ctx->pc = 0x1a36e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4400));
    // 0x1a36e4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1a36e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1a36e8: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x1A36E8u;
    SET_GPR_U32(ctx, 31, 0x1A36F0u);
    ctx->pc = 0x1A36ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A36E8u;
    // 0x1a36ec: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x1A36E8u, 0x1A36F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A36F0u;
label_1a36f0:
    // 0x1a36f0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A36F0u;
    {
        const bool branch_taken_0x1a36f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a36f0) {
            ctx->pc = 0x1A36FCu;
            goto label_1a36fc;
        }
    }
    ctx->pc = 0x1A36F8u;
    // 0x1a36f8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a36f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a36fc:
    // 0x1a36fc: 0x0  nop
    ctx->pc = 0x1a36fcu;
    // NOP
    // 0x1a3700: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1a3700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a3704: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1a3704u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1a3708: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1a3708u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1a370c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1a370cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_1a3710:
    // 0x1a3710: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x1a3710u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1a3714: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1a3714u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1a3718: 0x2862000f  slti        $v0, $v1, 0xF
    ctx->pc = 0x1a3718u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x1a371c: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1A371Cu;
    {
        const bool branch_taken_0x1a371c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A371Cu;
        // 0x1a3720: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a371c) {
            ctx->pc = 0x1A36CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a36cc;
        }
    }
    ctx->pc = 0x1A3724u;
    // 0x1a3724: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1a3724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1a3728: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1a3728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a372c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a372cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a3730: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1a3730u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1a3734: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a3734u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a3738: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a3738u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a373c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A373Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A3740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A373Cu;
        // 0x1a3740: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A373Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A3744u;
    // 0x1a3744: 0x0  nop
    ctx->pc = 0x1a3744u;
    // NOP
    // 0x1a3748: 0x0  nop
    ctx->pc = 0x1a3748u;
    // NOP
    // 0x1a374c: 0x0  nop
    ctx->pc = 0x1a374cu;
    // NOP
    ctx->pc = 0x1a3750u;
}
