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

// Function: sub_00218710
// Address: 0x218710 - 0x2187d0
void sub_00218710_0x218710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218710_0x218710");
#endif

    switch (ctx->pc) {
        case 0x218730u: goto label_218730;
        case 0x218768u: goto label_218768;
        case 0x2187b0u: goto label_2187b0;
        default: break;
    }

    ctx->pc = 0x218710u;

    // 0x218710: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x218710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x218714: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x218714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x218718: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x218718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21871c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21871cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x218720: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x218720u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x218724: 0x8f90933c  lw          $s0, -0x6CC4($gp)
    ctx->pc = 0x218724u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939452)));
    // 0x218728: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x218728u;
    {
        const bool branch_taken_0x218728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x218728) {
            ctx->pc = 0x21876Cu;
            goto label_21876c;
        }
    }
    ctx->pc = 0x218730u;
label_218730:
    // 0x218730: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x218730u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x218734: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x218734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x218738: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x218738u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21873c: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x21873cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x218740: 0x244285f0  addiu       $v0, $v0, -0x7A10
    ctx->pc = 0x218740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936048));
    // 0x218744: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x218744u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x218748: 0x86220020  lh          $v0, 0x20($s1)
    ctx->pc = 0x218748u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x21874c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21874cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x218750: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x218750u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x218754: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x218754u;
    {
        const bool branch_taken_0x218754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x218754) {
            ctx->pc = 0x218768u;
            goto label_218768;
        }
    }
    ctx->pc = 0x21875Cu;
    // 0x21875c: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x21875cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218760: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x218760u;
    {
        const bool branch_taken_0x218760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x218760) {
            ctx->pc = 0x21877Cu;
            goto label_21877c;
        }
    }
    ctx->pc = 0x218768u;
label_218768:
    // 0x218768: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x218768u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_21876c:
    // 0x21876c: 0x0  nop
    ctx->pc = 0x21876cu;
    // NOP
    // 0x218770: 0x2a020258  slti        $v0, $s0, 0x258
    ctx->pc = 0x218770u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)600) ? 1 : 0);
    // 0x218774: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x218774u;
    {
        const bool branch_taken_0x218774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x218774) {
            ctx->pc = 0x218730u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_218730;
        }
    }
    ctx->pc = 0x21877Cu;
label_21877c:
    // 0x21877c: 0x0  nop
    ctx->pc = 0x21877cu;
    // NOP
    // 0x218780: 0xaf90933c  sw          $s0, -0x6CC4($gp)
    ctx->pc = 0x218780u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939452), GPR_U32(ctx, 16));
    // 0x218784: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x218784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x218788: 0x12420009  beq         $s2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x218788u;
    {
        const bool branch_taken_0x218788 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x218788) {
            ctx->pc = 0x2187B0u;
            goto label_2187b0;
        }
    }
    ctx->pc = 0x218790u;
    // 0x218790: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x218790u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x218794: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x218794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x218798: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x218798u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21879c: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x21879cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x2187a0: 0x244285f0  addiu       $v0, $v0, -0x7A10
    ctx->pc = 0x2187a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936048));
    // 0x2187a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2187a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2187a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2187A8u;
    {
        const bool branch_taken_0x2187a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2187a8) {
            ctx->pc = 0x2187B4u;
            goto label_2187b4;
        }
    }
    ctx->pc = 0x2187B0u;
label_2187b0:
    // 0x2187b0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2187b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2187b4:
    // 0x2187b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2187b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2187b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2187b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2187bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2187bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2187c0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x2187c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2187c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2187C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2187C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2187CCu;
    // 0x2187cc: 0x0  nop
    ctx->pc = 0x2187ccu;
    // NOP
    ctx->pc = 0x2187d0u;
}
