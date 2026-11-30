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

// Function: sub_00225440
// Address: 0x225440 - 0x2254c0
void sub_00225440_0x225440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225440_0x225440");
#endif

    switch (ctx->pc) {
        case 0x22546cu: goto label_22546c;
        default: break;
    }

    ctx->pc = 0x225440u;

    // 0x225440: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x225440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x225444: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x225444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x225448: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x225448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22544c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22544cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x225450: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x225450u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x225454: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x225454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x225458: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x225458u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22545c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x22545cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x225460: 0x87a40030  lh          $a0, 0x30($sp)
    ctx->pc = 0x225460u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x225464: 0xc0866cc  jal         func_219B30
    ctx->pc = 0x225464u;
    SET_GPR_U32(ctx, 31, 0x22546Cu);
    ctx->pc = 0x219B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B30u, 0x225464u, 0x22546Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22546Cu;
label_22546c:
    // 0x22546c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22546cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225470: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x225470u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x225474: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x225474u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x225478: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x225478u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22547c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22547cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x225480: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x225480u;
    {
        const bool branch_taken_0x225480 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x225480) {
            ctx->pc = 0x225498u;
            goto label_225498;
        }
    }
    ctx->pc = 0x225488u;
    // 0x225488: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x225488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22548c: 0x84420040  lh          $v0, 0x40($v0)
    ctx->pc = 0x22548cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x225490: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x225490u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x225494: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x225494u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_225498:
    // 0x225498: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x225498u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22549c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22549cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2254a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2254a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2254a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2254a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2254a8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x2254a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2254ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2254ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2254ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2254B4u;
    // 0x2254b4: 0x0  nop
    ctx->pc = 0x2254b4u;
    // NOP
    // 0x2254b8: 0x0  nop
    ctx->pc = 0x2254b8u;
    // NOP
    // 0x2254bc: 0x0  nop
    ctx->pc = 0x2254bcu;
    // NOP
    ctx->pc = 0x2254c0u;
}
