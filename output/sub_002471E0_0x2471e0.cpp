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

// Function: sub_002471E0
// Address: 0x2471e0 - 0x247260
void sub_002471E0_0x2471e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002471E0_0x2471e0");
#endif

    switch (ctx->pc) {
        case 0x247208u: goto label_247208;
        default: break;
    }

    ctx->pc = 0x2471e0u;

    // 0x2471e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2471e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2471e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2471e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2471e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2471e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2471ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2471ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2471f0: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x2471f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2471f4: 0x3c100029  lui         $s0, 0x29
    ctx->pc = 0x2471f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)41 << 16));
    // 0x2471f8: 0x26105220  addiu       $s0, $s0, 0x5220
    ctx->pc = 0x2471f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 21024));
    // 0x2471fc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2471fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247200: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x247200u;
    {
        const bool branch_taken_0x247200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x247200) {
            ctx->pc = 0x247230u;
            goto label_247230;
        }
    }
    ctx->pc = 0x247208u;
label_247208:
    // 0x247208: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x247208u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24720c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x24720cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x247210: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x247210u;
    {
        const bool branch_taken_0x247210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x247210) {
            ctx->pc = 0x247224u;
            goto label_247224;
        }
    }
    ctx->pc = 0x247218u;
    // 0x247218: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x247218u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24721c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x24721Cu;
    {
        const bool branch_taken_0x24721c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24721c) {
            ctx->pc = 0x24723Cu;
            goto label_24723c;
        }
    }
    ctx->pc = 0x247224u;
label_247224:
    // 0x247224: 0x0  nop
    ctx->pc = 0x247224u;
    // NOP
    // 0x247228: 0x26100038  addiu       $s0, $s0, 0x38
    ctx->pc = 0x247228u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x24722c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x24722cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_247230:
    // 0x247230: 0x2a220014  slti        $v0, $s1, 0x14
    ctx->pc = 0x247230u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x247234: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x247234u;
    {
        const bool branch_taken_0x247234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x247234) {
            ctx->pc = 0x247208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_247208;
        }
    }
    ctx->pc = 0x24723Cu;
label_24723c:
    // 0x24723c: 0x0  nop
    ctx->pc = 0x24723cu;
    // NOP
    // 0x247240: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x247240u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247244: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x247244u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x247248: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x247248u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24724c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24724cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x247250: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x247250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x247254: 0x3e00008  jr          $ra
    ctx->pc = 0x247254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24725Cu;
    // 0x24725c: 0x0  nop
    ctx->pc = 0x24725cu;
    // NOP
    ctx->pc = 0x247260u;
}
