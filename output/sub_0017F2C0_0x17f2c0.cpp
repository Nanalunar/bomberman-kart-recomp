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

// Function: sub_0017F2C0
// Address: 0x17f2c0 - 0x17f340
void sub_0017F2C0_0x17f2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F2C0_0x17f2c0");
#endif

    switch (ctx->pc) {
        case 0x17f300u: goto label_17f300;
        case 0x17f31cu: goto label_17f31c;
        default: break;
    }

    ctx->pc = 0x17f2c0u;

    // 0x17f2c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x17f2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x17f2c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x17f2c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x17f2c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17f2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17f2cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17f2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17f2d0: 0x8f839208  lw          $v1, -0x6DF8($gp)
    ctx->pc = 0x17f2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939144)));
    // 0x17f2d4: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x17F2D4u;
    {
        const bool branch_taken_0x17f2d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x17F2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F2D4u;
        // 0x17f2d8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f2d4) {
            ctx->pc = 0x17F324u;
            goto label_17f324;
        }
    }
    ctx->pc = 0x17F2DCu;
    // 0x17f2dc: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17f2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17f2e0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x17f2e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x17f2e4: 0x2484f340  addiu       $a0, $a0, -0xCC0
    ctx->pc = 0x17f2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964032));
    // 0x17f2e8: 0x24a5f390  addiu       $a1, $a1, -0xC70
    ctx->pc = 0x17f2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964112));
    // 0x17f2ec: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x17f2ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x17f2f0: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x17f2f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x17f2f4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x17f2f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17f2f8: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x17F2F8u;
    SET_GPR_U32(ctx, 31, 0x17F300u);
    ctx->pc = 0x17F2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F2F8u;
    // 0x17f2fc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x17F2F8u, 0x17F300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F300u;
label_17f300:
    // 0x17f300: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x17f300u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f304: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x17F304u;
    {
        const bool branch_taken_0x17f304 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x17F308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F304u;
        // 0x17f308: 0xaf909208  sw          $s0, -0x6DF8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939144), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f304) {
            ctx->pc = 0x17F324u;
            goto label_17f324;
        }
    }
    ctx->pc = 0x17F30Cu;
    // 0x17f30c: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x17f30cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x17f310: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x17f310u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x17f314: 0xc0500c4  jal         func_140310
    ctx->pc = 0x17F314u;
    SET_GPR_U32(ctx, 31, 0x17F31Cu);
    ctx->pc = 0x17F318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F314u;
    // 0x17f318: 0x22140  sll         $a0, $v0, 5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x17F314u, 0x17F31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F31Cu;
label_17f31c:
    // 0x17f31c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x17f31cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x17f320: 0xa6110004  sh          $s1, 0x4($s0)
    ctx->pc = 0x17f320u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 17));
label_17f324:
    // 0x17f324: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x17f324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17f328: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17f328u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17f32c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17f32cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17f330: 0x3e00008  jr          $ra
    ctx->pc = 0x17F330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17F334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F330u;
        // 0x17f334: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F338u;
    // 0x17f338: 0x0  nop
    ctx->pc = 0x17f338u;
    // NOP
    // 0x17f33c: 0x0  nop
    ctx->pc = 0x17f33cu;
    // NOP
    ctx->pc = 0x17f340u;
}
