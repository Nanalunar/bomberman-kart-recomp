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

// Function: sub_0015DBD0
// Address: 0x15dbd0 - 0x15dc90
void sub_0015DBD0_0x15dbd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015DBD0_0x15dbd0");
#endif

    switch (ctx->pc) {
        case 0x15dbf8u: goto label_15dbf8;
        default: break;
    }

    ctx->pc = 0x15dbd0u;

    // 0x15dbd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15dbd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15dbd4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15dbd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15dbd8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x15dbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x15dbdc: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x15dbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x15dbe0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x15dbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15dbe4: 0x10600023  beqz        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x15DBE4u;
    {
        const bool branch_taken_0x15dbe4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x15dbe4) {
            ctx->pc = 0x15DC74u;
            goto label_15dc74;
        }
    }
    ctx->pc = 0x15DBECu;
    // 0x15dbec: 0x8f90915c  lw          $s0, -0x6EA4($gp)
    ctx->pc = 0x15dbecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938972)));
    // 0x15dbf0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x15DBF0u;
    {
        const bool branch_taken_0x15dbf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15dbf0) {
            ctx->pc = 0x15DC54u;
            goto label_15dc54;
        }
    }
    ctx->pc = 0x15DBF8u;
label_15dbf8:
    // 0x15dbf8: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15dbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15dbfc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x15dbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15dc00: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15dc00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15dc04: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x15dc04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x15dc08: 0x24638f00  addiu       $v1, $v1, -0x7100
    ctx->pc = 0x15dc08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938368));
    // 0x15dc0c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15dc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15dc10: 0x8c64001c  lw          $a0, 0x1C($v1)
    ctx->pc = 0x15dc10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x15dc14: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x15dc14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15dc18: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x15DC18u;
    {
        const bool branch_taken_0x15dc18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x15dc18) {
            ctx->pc = 0x15DC3Cu;
            goto label_15dc3c;
        }
    }
    ctx->pc = 0x15DC20u;
    // 0x15dc20: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15dc20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15dc24: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x15dc24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15dc28: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15dc28u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15dc2c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x15dc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x15dc30: 0x24638f00  addiu       $v1, $v1, -0x7100
    ctx->pc = 0x15dc30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938368));
    // 0x15dc34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15dc34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15dc38: 0xac60001c  sw          $zero, 0x1C($v1)
    ctx->pc = 0x15dc38u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 0));
label_15dc3c:
    // 0x15dc3c: 0x0  nop
    ctx->pc = 0x15dc3cu;
    // NOP
    // 0x15dc40: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x15dc40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x15dc44: 0x2a030040  slti        $v1, $s0, 0x40
    ctx->pc = 0x15dc44u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x15dc48: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x15DC48u;
    {
        const bool branch_taken_0x15dc48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15dc48) {
            ctx->pc = 0x15DC54u;
            goto label_15dc54;
        }
    }
    ctx->pc = 0x15DC50u;
    // 0x15dc50: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x15dc50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15dc54:
    // 0x15dc54: 0x0  nop
    ctx->pc = 0x15dc54u;
    // NOP
    // 0x15dc58: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x15dc58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15dc5c: 0x1603ffe6  bne         $s0, $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x15DC5Cu;
    {
        const bool branch_taken_0x15dc5c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x15dc5c) {
            ctx->pc = 0x15DBF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15dbf8;
        }
    }
    ctx->pc = 0x15DC64u;
    // 0x15dc64: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x15dc64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15dc68: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x15dc68u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x15dc6c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x15dc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15dc70: 0xa4600002  sh          $zero, 0x2($v1)
    ctx->pc = 0x15dc70u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 0));
label_15dc74:
    // 0x15dc74: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15dc74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15dc78: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x15dc78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x15dc7c: 0x3e00008  jr          $ra
    ctx->pc = 0x15DC7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DC7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15DC84u;
    // 0x15dc84: 0x0  nop
    ctx->pc = 0x15dc84u;
    // NOP
    // 0x15dc88: 0x0  nop
    ctx->pc = 0x15dc88u;
    // NOP
    // 0x15dc8c: 0x0  nop
    ctx->pc = 0x15dc8cu;
    // NOP
    ctx->pc = 0x15dc90u;
}
