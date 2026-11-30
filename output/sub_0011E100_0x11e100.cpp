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

// Function: sub_0011E100
// Address: 0x11e100 - 0x11e1a0
void sub_0011E100_0x11e100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011E100_0x11e100");
#endif

    switch (ctx->pc) {
        case 0x11e15cu: goto label_11e15c;
        case 0x11e170u: goto label_11e170;
        default: break;
    }

    ctx->pc = 0x11e100u;

    // 0x11e100: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11e100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11e104: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x11e104u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e108: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11e108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x11e10c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x11e10cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e110: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11e110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x11e114: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x11e114u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e118: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11e118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11e11c: 0x8c64002c  lw          $a0, 0x2C($v1)
    ctx->pc = 0x11e11cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x11e120: 0x30840002  andi        $a0, $a0, 0x2
    ctx->pc = 0x11e120u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x11e124: 0x10800017  beqz        $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x11E124u;
    {
        const bool branch_taken_0x11e124 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E124u;
        // 0x11e128: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e124) {
            ctx->pc = 0x11E184u;
            goto label_11e184;
        }
    }
    ctx->pc = 0x11E12Cu;
    // 0x11e12c: 0x8c790030  lw          $t9, 0x30($v1)
    ctx->pc = 0x11e12cu;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x11e130: 0xc02d  daddu       $t8, $zero, $zero
    ctx->pc = 0x11e130u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e134: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x11e134u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x11e138: 0x19082a  slt         $at, $zero, $t9
    ctx->pc = 0x11e138u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
    // 0x11e13c: 0x191040  sll         $v0, $t9, 1
    ctx->pc = 0x11e13cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 25), 1));
    // 0x11e140: 0x592021  addu        $a0, $v0, $t9
    ctx->pc = 0x11e140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 25)));
    // 0x11e144: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x11e144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x11e148: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x11e148u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x11e14c: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x11E14Cu;
    {
        const bool branch_taken_0x11e14c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E14Cu;
        // 0x11e150: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e14c) {
            ctx->pc = 0x11E184u;
            goto label_11e184;
        }
    }
    ctx->pc = 0x11E154u;
    // 0x11e154: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x11e154u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e158: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x11e158u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11e15c:
    // 0x11e15c: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x11e15cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x11e160: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x11e160u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x11e164: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x11e164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x11e168: 0xc0477e4  jal         func_11DF90
    ctx->pc = 0x11E168u;
    SET_GPR_U32(ctx, 31, 0x11E170u);
    ctx->pc = 0x11E16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E168u;
    // 0x11e16c: 0xf03821  addu        $a3, $a3, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DF90u, 0x11E168u, 0x11E170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E170u;
label_11e170:
    // 0x11e170: 0x27180001  addiu       $t8, $t8, 0x1
    ctx->pc = 0x11e170u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 1));
    // 0x11e174: 0x26100040  addiu       $s0, $s0, 0x40
    ctx->pc = 0x11e174u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x11e178: 0x319202a  slt         $a0, $t8, $t9
    ctx->pc = 0x11e178u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 24) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
    // 0x11e17c: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x11E17Cu;
    {
        const bool branch_taken_0x11e17c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E17Cu;
        // 0x11e180: 0x26310030  addiu       $s1, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e17c) {
            ctx->pc = 0x11E15Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e15c;
        }
    }
    ctx->pc = 0x11E184u;
label_11e184:
    // 0x11e184: 0x0  nop
    ctx->pc = 0x11e184u;
    // NOP
    // 0x11e188: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x11e188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11e18c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x11e18cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11e190: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11e190u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11e194: 0x3e00008  jr          $ra
    ctx->pc = 0x11E194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11E198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E194u;
        // 0x11e198: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11E194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11E19Cu;
    // 0x11e19c: 0x0  nop
    ctx->pc = 0x11e19cu;
    // NOP
    ctx->pc = 0x11e1a0u;
}
