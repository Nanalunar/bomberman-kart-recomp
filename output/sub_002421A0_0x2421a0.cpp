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

// Function: sub_002421A0
// Address: 0x2421a0 - 0x242240
void sub_002421A0_0x2421a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002421A0_0x2421a0");
#endif

    switch (ctx->pc) {
        case 0x2421bcu: goto label_2421bc;
        default: break;
    }

    ctx->pc = 0x2421a0u;

    // 0x2421a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2421a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2421a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2421a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2421a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2421a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2421ac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2421acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2421b0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2421b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2421b4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2421B4u;
    {
        const bool branch_taken_0x2421b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2421b4) {
            ctx->pc = 0x24220Cu;
            goto label_24220c;
        }
    }
    ctx->pc = 0x2421BCu;
label_2421bc:
    // 0x2421bc: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2421bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2421c0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2421c0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2421c4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2421c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2421c8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2421c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2421cc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2421ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2421d0: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x2421d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x2421d4: 0x2442ca50  addiu       $v0, $v0, -0x35B0
    ctx->pc = 0x2421d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953552));
    // 0x2421d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2421d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2421dc: 0x84420046  lh          $v0, 0x46($v0)
    ctx->pc = 0x2421dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 70)));
    // 0x2421e0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2421e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2421e4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2421e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2421e8: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2421E8u;
    {
        const bool branch_taken_0x2421e8 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2421e8) {
            ctx->pc = 0x2421FCu;
            goto label_2421fc;
        }
    }
    ctx->pc = 0x2421F0u;
    // 0x2421f0: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x2421f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2421f4: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x2421f4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2421f8: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x2421f8u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_2421fc:
    // 0x2421fc: 0x0  nop
    ctx->pc = 0x2421fcu;
    // NOP
    // 0x242200: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x242200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x242204: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x242204u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x242208: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x242208u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_24220c:
    // 0x24220c: 0x0  nop
    ctx->pc = 0x24220cu;
    // NOP
    // 0x242210: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x242210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x242214: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x242214u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x242218: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x242218u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x24221c: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x24221Cu;
    {
        const bool branch_taken_0x24221c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24221c) {
            ctx->pc = 0x2421BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2421bc;
        }
    }
    ctx->pc = 0x242224u;
    // 0x242224: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x242224u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242228: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x242228u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24222c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24222cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x242230: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x242230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x242234: 0x3e00008  jr          $ra
    ctx->pc = 0x242234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24223Cu;
    // 0x24223c: 0x0  nop
    ctx->pc = 0x24223cu;
    // NOP
    ctx->pc = 0x242240u;
}
