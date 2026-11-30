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

// Function: sub_0015E120
// Address: 0x15e120 - 0x15e1b0
void sub_0015E120_0x15e120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E120_0x15e120");
#endif

    switch (ctx->pc) {
        case 0x15e14cu: goto label_15e14c;
        case 0x15e164u: goto label_15e164;
        case 0x15e174u: goto label_15e174;
        case 0x15e190u: goto label_15e190;
        default: break;
    }

    ctx->pc = 0x15e120u;

    // 0x15e120: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15e120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15e124: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15e124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15e128: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15e128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15e12c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x15e12cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x15e130: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x15e130u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x15e134: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x15e134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15e138: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x15E138u;
    {
        const bool branch_taken_0x15e138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e138) {
            ctx->pc = 0x15E14Cu;
            goto label_15e14c;
        }
    }
    ctx->pc = 0x15E140u;
    // 0x15e140: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x15e140u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e144: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x15E144u;
    {
        const bool branch_taken_0x15e144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e144) {
            ctx->pc = 0x15E19Cu;
            goto label_15e19c;
        }
    }
    ctx->pc = 0x15E14Cu;
label_15e14c:
    // 0x15e14c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x15e14cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15e150: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x15E150u;
    {
        const bool branch_taken_0x15e150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e150) {
            ctx->pc = 0x15E190u;
            goto label_15e190;
        }
    }
    ctx->pc = 0x15E158u;
    // 0x15e158: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x15e158u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e15c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x15E15Cu;
    {
        const bool branch_taken_0x15e15c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e15c) {
            ctx->pc = 0x15E168u;
            goto label_15e168;
        }
    }
    ctx->pc = 0x15E164u;
label_15e164:
    // 0x15e164: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x15e164u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_15e168:
    // 0x15e168: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x15e168u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15e16c: 0xc057838  jal         func_15E0E0
    ctx->pc = 0x15E16Cu;
    SET_GPR_U32(ctx, 31, 0x15E174u);
    ctx->pc = 0x15E0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E0E0u, 0x15E16Cu, 0x15E174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E174u;
label_15e174:
    // 0x15e174: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x15e174u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15e178: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x15e178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x15e17c: 0x1462fff9  bne         $v1, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x15E17Cu;
    {
        const bool branch_taken_0x15e17c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15e17c) {
            ctx->pc = 0x15E164u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15e164;
        }
    }
    ctx->pc = 0x15E184u;
    // 0x15e184: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x15e184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x15e188: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x15E188u;
    {
        const bool branch_taken_0x15e188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e188) {
            ctx->pc = 0x15E19Cu;
            goto label_15e19c;
        }
    }
    ctx->pc = 0x15E190u;
label_15e190:
    // 0x15e190: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x15e190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15e194: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x15e194u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15e198: 0x0  nop
    ctx->pc = 0x15e198u;
    // NOP
label_15e19c:
    // 0x15e19c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15e19cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15e1a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15e1a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e1a4: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x15e1a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x15e1a8: 0x3e00008  jr          $ra
    ctx->pc = 0x15E1A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E1A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E1B0u;
}
