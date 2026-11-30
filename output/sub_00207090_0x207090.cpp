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

// Function: sub_00207090
// Address: 0x207090 - 0x207110
void sub_00207090_0x207090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00207090_0x207090");
#endif

    switch (ctx->pc) {
        case 0x2070acu: goto label_2070ac;
        default: break;
    }

    ctx->pc = 0x207090u;

    // 0x207090: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x207090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x207094: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x207094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x207098: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x207098u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x20709c: 0xa020203e  sb          $zero, 0x203E($at)
    ctx->pc = 0x20709cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28203Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x28203Eu, _value); } while (0);
    // 0x2070a0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2070a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2070a4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2070A4u;
    {
        const bool branch_taken_0x2070a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2070a4) {
            ctx->pc = 0x2070E8u;
            goto label_2070e8;
        }
    }
    ctx->pc = 0x2070ACu;
label_2070ac:
    // 0x2070ac: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2070acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2070b0: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x2070b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2070b4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2070b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2070b8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x2070b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x2070bc: 0x24637eb0  addiu       $v1, $v1, 0x7EB0
    ctx->pc = 0x2070bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32432));
    // 0x2070c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2070c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2070c4: 0xa060000b  sb          $zero, 0xB($v1)
    ctx->pc = 0x2070c4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x2070c8: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2070c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2070cc: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x2070ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2070d0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2070d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2070d4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x2070d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x2070d8: 0x24637eb0  addiu       $v1, $v1, 0x7EB0
    ctx->pc = 0x2070d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32432));
    // 0x2070dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2070dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2070e0: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x2070e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x2070e4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2070e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2070e8:
    // 0x2070e8: 0x2a030010  slti        $v1, $s0, 0x10
    ctx->pc = 0x2070e8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2070ec: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x2070ECu;
    {
        const bool branch_taken_0x2070ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2070ec) {
            ctx->pc = 0x2070ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2070ac;
        }
    }
    ctx->pc = 0x2070F4u;
    // 0x2070f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2070f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2070f8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2070f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2070fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2070FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2070FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207104u;
    // 0x207104: 0x0  nop
    ctx->pc = 0x207104u;
    // NOP
    // 0x207108: 0x0  nop
    ctx->pc = 0x207108u;
    // NOP
    // 0x20710c: 0x0  nop
    ctx->pc = 0x20710cu;
    // NOP
    ctx->pc = 0x207110u;
}
