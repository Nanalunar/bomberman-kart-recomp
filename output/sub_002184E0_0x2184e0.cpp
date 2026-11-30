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

// Function: sub_002184E0
// Address: 0x2184e0 - 0x218590
void sub_002184E0_0x2184e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002184E0_0x2184e0");
#endif

    switch (ctx->pc) {
        case 0x218540u: goto label_218540;
        case 0x218558u: goto label_218558;
        case 0x218574u: goto label_218574;
        default: break;
    }

    ctx->pc = 0x2184e0u;

    // 0x2184e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2184e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2184e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2184e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2184e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2184e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2184ec: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x2184ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x2184f0: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x2184f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x2184f4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x2184f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2184f8: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x2184F8u;
    {
        const bool branch_taken_0x2184f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2184f8) {
            ctx->pc = 0x218578u;
            goto label_218578;
        }
    }
    ctx->pc = 0x218500u;
    // 0x218500: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x218500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x218504: 0xa4600020  sh          $zero, 0x20($v1)
    ctx->pc = 0x218504u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x218508: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x218508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21850c: 0x8c700018  lw          $s0, 0x18($v1)
    ctx->pc = 0x21850cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x218510: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x218510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x218514: 0x8c71001c  lw          $s1, 0x1C($v1)
    ctx->pc = 0x218514u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x218518: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x218518u;
    {
        const bool branch_taken_0x218518 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x218518) {
            ctx->pc = 0x218540u;
            goto label_218540;
        }
    }
    ctx->pc = 0x218520u;
    // 0x218520: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x218520u;
    {
        const bool branch_taken_0x218520 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x218520) {
            ctx->pc = 0x218540u;
            goto label_218540;
        }
    }
    ctx->pc = 0x218528u;
    // 0x218528: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x218528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21852c: 0xac60041c  sw          $zero, 0x41C($v1)
    ctx->pc = 0x21852cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1052), GPR_U32(ctx, 0));
    // 0x218530: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x218530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218534: 0xac600418  sw          $zero, 0x418($v1)
    ctx->pc = 0x218534u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1048), GPR_U32(ctx, 0));
    // 0x218538: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x218538u;
    {
        const bool branch_taken_0x218538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x218538) {
            ctx->pc = 0x218578u;
            goto label_218578;
        }
    }
    ctx->pc = 0x218540u;
label_218540:
    // 0x218540: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x218540u;
    {
        const bool branch_taken_0x218540 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x218540) {
            ctx->pc = 0x218558u;
            goto label_218558;
        }
    }
    ctx->pc = 0x218548u;
    // 0x218548: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x218548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21854c: 0xac700418  sw          $s0, 0x418($v1)
    ctx->pc = 0x21854cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1048), GPR_U32(ctx, 16));
    // 0x218550: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x218550u;
    {
        const bool branch_taken_0x218550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x218550) {
            ctx->pc = 0x21855Cu;
            goto label_21855c;
        }
    }
    ctx->pc = 0x218558u;
label_218558:
    // 0x218558: 0xae300018  sw          $s0, 0x18($s1)
    ctx->pc = 0x218558u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
label_21855c:
    // 0x21855c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21855Cu;
    {
        const bool branch_taken_0x21855c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21855c) {
            ctx->pc = 0x218574u;
            goto label_218574;
        }
    }
    ctx->pc = 0x218564u;
    // 0x218564: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x218564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218568: 0xac71041c  sw          $s1, 0x41C($v1)
    ctx->pc = 0x218568u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1052), GPR_U32(ctx, 17));
    // 0x21856c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21856Cu;
    {
        const bool branch_taken_0x21856c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21856c) {
            ctx->pc = 0x218578u;
            goto label_218578;
        }
    }
    ctx->pc = 0x218574u;
label_218574:
    // 0x218574: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x218574u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_218578:
    // 0x218578: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x218578u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21857c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21857cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218580: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x218580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x218584: 0x3e00008  jr          $ra
    ctx->pc = 0x218584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21858Cu;
    // 0x21858c: 0x0  nop
    ctx->pc = 0x21858cu;
    // NOP
    ctx->pc = 0x218590u;
}
