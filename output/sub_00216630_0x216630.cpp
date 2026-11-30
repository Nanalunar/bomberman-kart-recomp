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

// Function: sub_00216630
// Address: 0x216630 - 0x2166a0
void sub_00216630_0x216630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216630_0x216630");
#endif

    switch (ctx->pc) {
        case 0x21666cu: goto label_21666c;
        case 0x216678u: goto label_216678;
        case 0x216688u: goto label_216688;
        default: break;
    }

    ctx->pc = 0x216630u;

    // 0x216630: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x216630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x216634: 0xa7a40000  sh          $a0, 0x0($sp)
    ctx->pc = 0x216634u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x216638: 0x87a30000  lh          $v1, 0x0($sp)
    ctx->pc = 0x216638u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21663c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x21663cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x216640: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x216640u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x216644: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x216644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x216648: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x216648u;
    {
        const bool branch_taken_0x216648 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x216648) {
            ctx->pc = 0x216688u;
            goto label_216688;
        }
    }
    ctx->pc = 0x216650u;
    // 0x216650: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x216650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x216654: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x216654u;
    {
        const bool branch_taken_0x216654 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x216654) {
            ctx->pc = 0x216678u;
            goto label_216678;
        }
    }
    ctx->pc = 0x21665Cu;
    // 0x21665c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21665Cu;
    {
        const bool branch_taken_0x21665c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x21665c) {
            ctx->pc = 0x21666Cu;
            goto label_21666c;
        }
    }
    ctx->pc = 0x216664u;
    // 0x216664: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x216664u;
    {
        const bool branch_taken_0x216664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216664) {
            ctx->pc = 0x216690u;
            goto label_216690;
        }
    }
    ctx->pc = 0x21666Cu;
label_21666c:
    // 0x21666c: 0xa78092d8  sh          $zero, -0x6D28($gp)
    ctx->pc = 0x21666cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939352), (uint16_t)GPR_U32(ctx, 0));
    // 0x216670: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x216670u;
    {
        const bool branch_taken_0x216670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216670) {
            ctx->pc = 0x216690u;
            goto label_216690;
        }
    }
    ctx->pc = 0x216678u;
label_216678:
    // 0x216678: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x216678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21667c: 0xa78392d8  sh          $v1, -0x6D28($gp)
    ctx->pc = 0x21667cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939352), (uint16_t)GPR_U32(ctx, 3));
    // 0x216680: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x216680u;
    {
        const bool branch_taken_0x216680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216680) {
            ctx->pc = 0x216690u;
            goto label_216690;
        }
    }
    ctx->pc = 0x216688u;
label_216688:
    // 0x216688: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x216688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21668c: 0xa78392d8  sh          $v1, -0x6D28($gp)
    ctx->pc = 0x21668cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939352), (uint16_t)GPR_U32(ctx, 3));
label_216690:
    // 0x216690: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x216690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x216694: 0x3e00008  jr          $ra
    ctx->pc = 0x216694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21669Cu;
    // 0x21669c: 0x0  nop
    ctx->pc = 0x21669cu;
    // NOP
    ctx->pc = 0x2166a0u;
}
