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

// Function: sub_001D4660
// Address: 0x1d4660 - 0x1d46c0
void sub_001D4660_0x1d4660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4660_0x1d4660");
#endif

    switch (ctx->pc) {
        case 0x1d4684u: goto label_1d4684;
        default: break;
    }

    ctx->pc = 0x1d4660u;

    // 0x1d4660: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d4660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d4664: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1d4664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1d4668: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d4668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d466c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d466cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d4670: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1d4670u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4674: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d4674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d4678: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1d4678u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d467c: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D467Cu;
    SET_GPR_U32(ctx, 31, 0x1D4684u);
    ctx->pc = 0x1D4680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D467Cu;
    // 0x1d4680: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D467Cu, 0x1D4684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4684u;
label_1d4684:
    // 0x1d4684: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D4684u;
    {
        const bool branch_taken_0x1d4684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4684) {
            ctx->pc = 0x1D46A8u;
            goto label_1d46a8;
        }
    }
    ctx->pc = 0x1D468Cu;
    // 0x1d468c: 0x7a440000  lq          $a0, 0x0($s2)
    ctx->pc = 0x1d468cu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1d4690: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d4690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d4694: 0x7c440440  sq          $a0, 0x440($v0)
    ctx->pc = 0x1d4694u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 1088), GPR_VEC(ctx, 4));
    // 0x1d4698: 0x7a240000  lq          $a0, 0x0($s1)
    ctx->pc = 0x1d4698u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d469c: 0x7c440450  sq          $a0, 0x450($v0)
    ctx->pc = 0x1d469cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 1104), GPR_VEC(ctx, 4));
    // 0x1d46a0: 0xac500460  sw          $s0, 0x460($v0)
    ctx->pc = 0x1d46a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1120), GPR_U32(ctx, 16));
    // 0x1d46a4: 0xac430464  sw          $v1, 0x464($v0)
    ctx->pc = 0x1d46a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1124), GPR_U32(ctx, 3));
label_1d46a8:
    // 0x1d46a8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1d46a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d46ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d46acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d46b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d46b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d46b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d46b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d46b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D46B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D46BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D46B8u;
        // 0x1d46bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D46B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D46C0u;
}
