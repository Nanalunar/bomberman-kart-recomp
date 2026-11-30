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

// Function: sub_00188170
// Address: 0x188170 - 0x188200
void sub_00188170_0x188170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188170_0x188170");
#endif

    switch (ctx->pc) {
        case 0x1881a0u: goto label_1881a0;
        case 0x1881a8u: goto label_1881a8;
        case 0x1881c0u: goto label_1881c0;
        default: break;
    }

    ctx->pc = 0x188170u;

    // 0x188170: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x188170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x188174: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x188174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x188178: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x188178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18817c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18817cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x188180: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x188180u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188184: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x188184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x188188: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x188188u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18818c: 0xac910000  sw          $s1, 0x0($a0)
    ctx->pc = 0x18818cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 17));
    // 0x188190: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x188190u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188194: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x188194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188198: 0xc061ef0  jal         func_187BC0
    ctx->pc = 0x188198u;
    SET_GPR_U32(ctx, 31, 0x1881A0u);
    ctx->pc = 0x18819Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188198u;
    // 0x18819c: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187BC0u, 0x188198u, 0x1881A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1881A0u;
label_1881a0:
    // 0x1881a0: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1881A0u;
    SET_GPR_U32(ctx, 31, 0x1881A8u);
    ctx->pc = 0x1881A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1881A0u;
    // 0x1881a4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1881A0u, 0x1881A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1881A8u;
label_1881a8:
    // 0x1881a8: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x1881a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x1881ac: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1881acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1881b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1881b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1881b4: 0xa6500010  sh          $s0, 0x10($s2)
    ctx->pc = 0x1881b4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 16), (uint16_t)GPR_U32(ctx, 16));
    // 0x1881b8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1881B8u;
    {
        const bool branch_taken_0x1881b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1881BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1881B8u;
        // 0x1881bc: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1881b8) {
            ctx->pc = 0x1881D0u;
            goto label_1881d0;
        }
    }
    ctx->pc = 0x1881C0u;
label_1881c0:
    // 0x1881c0: 0xa6200026  sh          $zero, 0x26($s1)
    ctx->pc = 0x1881c0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 38), (uint16_t)GPR_U32(ctx, 0));
    // 0x1881c4: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x1881c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1881c8: 0x26310030  addiu       $s1, $s1, 0x30
    ctx->pc = 0x1881c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x1881cc: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1881ccu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
label_1881d0:
    // 0x1881d0: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x1881d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1881d4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1881d4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1881d8: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x1881d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1881dc: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1881DCu;
    {
        const bool branch_taken_0x1881dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1881E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1881DCu;
        // 0x1881e0: 0x24a30001  addiu       $v1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1881dc) {
            ctx->pc = 0x1881C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1881c0;
        }
    }
    ctx->pc = 0x1881E4u;
    // 0x1881e4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1881e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1881e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1881e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1881ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1881ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1881f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1881f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1881f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1881F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1881F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1881F4u;
        // 0x1881f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1881F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1881FCu;
    // 0x1881fc: 0x0  nop
    ctx->pc = 0x1881fcu;
    // NOP
    ctx->pc = 0x188200u;
}
