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

// Function: sub_002475E0
// Address: 0x2475e0 - 0x247680
void sub_002475E0_0x2475e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002475E0_0x2475e0");
#endif

    switch (ctx->pc) {
        case 0x24760cu: goto label_24760c;
        default: break;
    }

    ctx->pc = 0x2475e0u;

    // 0x2475e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2475e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2475e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2475e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2475e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2475e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2475ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2475ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2475f0: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x2475f0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x2475f4: 0x3c100029  lui         $s0, 0x29
    ctx->pc = 0x2475f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)41 << 16));
    // 0x2475f8: 0x26105220  addiu       $s0, $s0, 0x5220
    ctx->pc = 0x2475f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 21024));
    // 0x2475fc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2475fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247600: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x247600u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247604: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x247604u;
    {
        const bool branch_taken_0x247604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x247604) {
            ctx->pc = 0x247658u;
            goto label_247658;
        }
    }
    ctx->pc = 0x24760Cu;
label_24760c:
    // 0x24760c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x24760cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x247610: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x247610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x247614: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x247614u;
    {
        const bool branch_taken_0x247614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x247614) {
            ctx->pc = 0x247650u;
            goto label_247650;
        }
    }
    ctx->pc = 0x24761Cu;
    // 0x24761c: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x24761cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x247620: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x247620u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x247624: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x247624u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x247628: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x247628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24762c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24762cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x247630: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x247630u;
    {
        const bool branch_taken_0x247630 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x247630) {
            ctx->pc = 0x247650u;
            goto label_247650;
        }
    }
    ctx->pc = 0x247638u;
    // 0x247638: 0xde020018  ld          $v0, 0x18($s0)
    ctx->pc = 0x247638u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x24763c: 0x51082a  slt         $at, $v0, $s1
    ctx->pc = 0x24763cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x247640: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x247640u;
    {
        const bool branch_taken_0x247640 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x247640) {
            ctx->pc = 0x247650u;
            goto label_247650;
        }
    }
    ctx->pc = 0x247648u;
    // 0x247648: 0xde110018  ld          $s1, 0x18($s0)
    ctx->pc = 0x247648u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x24764c: 0x0  nop
    ctx->pc = 0x24764cu;
    // NOP
label_247650:
    // 0x247650: 0x26100038  addiu       $s0, $s0, 0x38
    ctx->pc = 0x247650u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x247654: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x247654u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_247658:
    // 0x247658: 0x2a420014  slti        $v0, $s2, 0x14
    ctx->pc = 0x247658u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x24765c: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x24765Cu;
    {
        const bool branch_taken_0x24765c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24765c) {
            ctx->pc = 0x24760Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24760c;
        }
    }
    ctx->pc = 0x247664u;
    // 0x247664: 0x66220001  daddiu      $v0, $s1, 0x1
    ctx->pc = 0x247664u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 17) + (int64_t)(int32_t)1);
    // 0x247668: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x247668u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24766c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24766cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x247670: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x247670u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x247674: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x247674u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x247678: 0x3e00008  jr          $ra
    ctx->pc = 0x247678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247680u;
}
