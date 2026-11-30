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

// Function: sub_00171E70
// Address: 0x171e70 - 0x171f30
void sub_00171E70_0x171e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171E70_0x171e70");
#endif

    switch (ctx->pc) {
        case 0x171e9cu: goto label_171e9c;
        case 0x171ec8u: goto label_171ec8;
        case 0x171ed4u: goto label_171ed4;
        default: break;
    }

    ctx->pc = 0x171e70u;

    // 0x171e70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x171e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x171e74: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x171e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x171e78: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x171e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x171e7c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x171e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x171e80: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x171e80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171e84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x171e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x171e88: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x171e88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171e8c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x171e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x171e90: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x171e90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171e94: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x171E94u;
    {
        const bool branch_taken_0x171e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171E94u;
        // 0x171e98: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171e94) {
            ctx->pc = 0x171EF4u;
            goto label_171ef4;
        }
    }
    ctx->pc = 0x171E9Cu;
label_171e9c:
    // 0x171e9c: 0x8e420300  lw          $v0, 0x300($s2)
    ctx->pc = 0x171e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 768)));
    // 0x171ea0: 0x264a034a  addiu       $t2, $s2, 0x34A
    ctx->pc = 0x171ea0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 18), 842));
    // 0x171ea4: 0x92470324  lbu         $a3, 0x324($s2)
    ctx->pc = 0x171ea4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x171ea8: 0x9249032c  lbu         $t1, 0x32C($s2)
    ctx->pc = 0x171ea8u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x171eac: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x171eacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x171eb0: 0x8e460320  lw          $a2, 0x320($s2)
    ctx->pc = 0x171eb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 800)));
    // 0x171eb4: 0x8e480328  lw          $t0, 0x328($s2)
    ctx->pc = 0x171eb4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x171eb8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x171eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x171ebc: 0x84440086  lh          $a0, 0x86($v0)
    ctx->pc = 0x171ebcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 134)));
    // 0x171ec0: 0xc05c8c0  jal         func_172300
    ctx->pc = 0x171EC0u;
    SET_GPR_U32(ctx, 31, 0x171EC8u);
    ctx->pc = 0x171EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171EC0u;
    // 0x171ec4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172300u, 0x171EC0u, 0x171EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171EC8u;
label_171ec8:
    // 0x171ec8: 0xa6620090  sh          $v0, 0x90($s3)
    ctx->pc = 0x171ec8u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 144), (uint16_t)GPR_U32(ctx, 2));
    // 0x171ecc: 0xc05c778  jal         func_171DE0
    ctx->pc = 0x171ECCu;
    SET_GPR_U32(ctx, 31, 0x171ED4u);
    ctx->pc = 0x171ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171ECCu;
    // 0x171ed0: 0x96640096  lhu         $a0, 0x96($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 150)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171DE0u, 0x171ECCu, 0x171ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171ED4u;
label_171ed4:
    // 0x171ed4: 0xa6620094  sh          $v0, 0x94($s3)
    ctx->pc = 0x171ed4u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 148), (uint16_t)GPR_U32(ctx, 2));
    // 0x171ed8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x171ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x171edc: 0x86640090  lh          $a0, 0x90($s3)
    ctx->pc = 0x171edcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 144)));
    // 0x171ee0: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x171ee0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x171ee4: 0x26310130  addiu       $s1, $s1, 0x130
    ctx->pc = 0x171ee4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 304));
    // 0x171ee8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x171ee8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x171eec: 0xa6640092  sh          $a0, 0x92($s3)
    ctx->pc = 0x171eecu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 146), (uint16_t)GPR_U32(ctx, 4));
    // 0x171ef0: 0x26730130  addiu       $s3, $s3, 0x130
    ctx->pc = 0x171ef0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 304));
label_171ef4:
    // 0x171ef4: 0x0  nop
    ctx->pc = 0x171ef4u;
    // NOP
    // 0x171ef8: 0x8e430308  lw          $v1, 0x308($s2)
    ctx->pc = 0x171ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 776)));
    // 0x171efc: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x171efcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x171f00: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x171f00u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x171f04: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x171f04u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x171f08: 0x1460ffe4  bnez        $v1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x171F08u;
    {
        const bool branch_taken_0x171f08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x171f08) {
            ctx->pc = 0x171E9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_171e9c;
        }
    }
    ctx->pc = 0x171F10u;
    // 0x171f10: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x171f10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x171f14: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x171f14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x171f18: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x171f18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x171f1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x171f1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x171f20: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x171f20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x171f24: 0x3e00008  jr          $ra
    ctx->pc = 0x171F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171F24u;
        // 0x171f28: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171F24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171F2Cu;
    // 0x171f2c: 0x0  nop
    ctx->pc = 0x171f2cu;
    // NOP
    ctx->pc = 0x171f30u;
}
