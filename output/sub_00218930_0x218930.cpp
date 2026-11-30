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

// Function: sub_00218930
// Address: 0x218930 - 0x218990
void sub_00218930_0x218930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218930_0x218930");
#endif

    switch (ctx->pc) {
        case 0x21894cu: goto label_21894c;
        default: break;
    }

    ctx->pc = 0x218930u;

    // 0x218930: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x218930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x218934: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x218934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x218938: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x218938u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x21893c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21893cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218940: 0x8c700410  lw          $s0, 0x410($v1)
    ctx->pc = 0x218940u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1040)));
    // 0x218944: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x218944u;
    {
        const bool branch_taken_0x218944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x218944) {
            ctx->pc = 0x21895Cu;
            goto label_21895c;
        }
    }
    ctx->pc = 0x21894Cu;
label_21894c:
    // 0x21894c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21894cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x218950: 0xa2030026  sb          $v1, 0x26($s0)
    ctx->pc = 0x218950u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 38), (uint8_t)GPR_U32(ctx, 3));
    // 0x218954: 0x8e10000c  lw          $s0, 0xC($s0)
    ctx->pc = 0x218954u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x218958: 0x0  nop
    ctx->pc = 0x218958u;
    // NOP
label_21895c:
    // 0x21895c: 0x0  nop
    ctx->pc = 0x21895cu;
    // NOP
    // 0x218960: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x218960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218964: 0x8c630414  lw          $v1, 0x414($v1)
    ctx->pc = 0x218964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1044)));
    // 0x218968: 0x1470fff8  bne         $v1, $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x218968u;
    {
        const bool branch_taken_0x218968 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x218968) {
            ctx->pc = 0x21894Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21894c;
        }
    }
    ctx->pc = 0x218970u;
    // 0x218970: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x218970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x218974: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x218974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218978: 0x8c630414  lw          $v1, 0x414($v1)
    ctx->pc = 0x218978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1044)));
    // 0x21897c: 0xa0640026  sb          $a0, 0x26($v1)
    ctx->pc = 0x21897cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 38), (uint8_t)GPR_U32(ctx, 4));
    // 0x218980: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x218980u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218984: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x218984u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x218988: 0x3e00008  jr          $ra
    ctx->pc = 0x218988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218990u;
}
