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

// Function: sub_00213130
// Address: 0x213130 - 0x2131c0
void sub_00213130_0x213130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00213130_0x213130");
#endif

    switch (ctx->pc) {
        case 0x213178u: goto label_213178;
        case 0x21319cu: goto label_21319c;
        case 0x2131a8u: goto label_2131a8;
        default: break;
    }

    ctx->pc = 0x213130u;

    // 0x213130: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x213130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x213134: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x213134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x213138: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x213138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21313c: 0x3c100028  lui         $s0, 0x28
    ctx->pc = 0x21313cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)40 << 16));
    // 0x213140: 0x26101860  addiu       $s0, $s0, 0x1860
    ctx->pc = 0x213140u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6240));
    // 0x213144: 0x86030448  lh          $v1, 0x448($s0)
    ctx->pc = 0x213144u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x281CA8u));
    // 0x213148: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x213148u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21314c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21314cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x213150: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x213150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x213154: 0x14830014  bne         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x213154u;
    {
        const bool branch_taken_0x213154 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x213154) {
            ctx->pc = 0x2131A8u;
            goto label_2131a8;
        }
    }
    ctx->pc = 0x21315Cu;
    // 0x21315c: 0x92020473  lbu         $v0, 0x473($s0)
    ctx->pc = 0x21315cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1139)));
    // 0x213160: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x213160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x213164: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x213164u;
    {
        const bool branch_taken_0x213164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x213164) {
            ctx->pc = 0x213178u;
            goto label_213178;
        }
    }
    ctx->pc = 0x21316Cu;
    // 0x21316c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21316cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213170: 0xc083700  jal         func_20DC00
    ctx->pc = 0x213170u;
    SET_GPR_U32(ctx, 31, 0x213178u);
    ctx->pc = 0x20DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20DC00u, 0x213170u, 0x213178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213178u;
label_213178:
    // 0x213178: 0x8602044a  lh          $v0, 0x44A($s0)
    ctx->pc = 0x213178u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1098)));
    // 0x21317c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21317cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x213180: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x213180u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x213184: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x213184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x213188: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x213188u;
    {
        const bool branch_taken_0x213188 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x213188) {
            ctx->pc = 0x21319Cu;
            goto label_21319c;
        }
    }
    ctx->pc = 0x213190u;
    // 0x213190: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x213190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213194: 0xc084c70  jal         func_2131C0
    ctx->pc = 0x213194u;
    SET_GPR_U32(ctx, 31, 0x21319Cu);
    ctx->pc = 0x2131C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2131C0u, 0x213194u, 0x21319Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21319Cu;
label_21319c:
    // 0x21319c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21319cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2131a0: 0xc0839cc  jal         func_20E730
    ctx->pc = 0x2131A0u;
    SET_GPR_U32(ctx, 31, 0x2131A8u);
    ctx->pc = 0x20E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E730u, 0x2131A0u, 0x2131A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2131A8u;
label_2131a8:
    // 0x2131a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2131a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2131ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2131acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2131b0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2131b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2131b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2131B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2131B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2131BCu;
    // 0x2131bc: 0x0  nop
    ctx->pc = 0x2131bcu;
    // NOP
    ctx->pc = 0x2131c0u;
}
