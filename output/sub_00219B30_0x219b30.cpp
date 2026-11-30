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

// Function: sub_00219B30
// Address: 0x219b30 - 0x219b90
void sub_00219B30_0x219b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219B30_0x219b30");
#endif

    switch (ctx->pc) {
        case 0x219b5cu: goto label_219b5c;
        default: break;
    }

    ctx->pc = 0x219b30u;

    // 0x219b30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x219b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x219b34: 0xa7a40000  sh          $a0, 0x0($sp)
    ctx->pc = 0x219b34u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x219b38: 0x87a20000  lh          $v0, 0x0($sp)
    ctx->pc = 0x219b38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219b3c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x219b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219b40: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x219b40u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x219b44: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x219b44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x219b48: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x219B48u;
    {
        const bool branch_taken_0x219b48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x219b48) {
            ctx->pc = 0x219B5Cu;
            goto label_219b5c;
        }
    }
    ctx->pc = 0x219B50u;
    // 0x219b50: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x219b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x219b54: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x219B54u;
    {
        const bool branch_taken_0x219b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219b54) {
            ctx->pc = 0x219B7Cu;
            goto label_219b7c;
        }
    }
    ctx->pc = 0x219B5Cu;
label_219b5c:
    // 0x219b5c: 0x87a20000  lh          $v0, 0x0($sp)
    ctx->pc = 0x219b5cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219b60: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x219b60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219b64: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x219b64u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x219b68: 0x240201a8  addiu       $v0, $zero, 0x1A8
    ctx->pc = 0x219b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 424));
    // 0x219b6c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x219b6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x219b70: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x219b70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x219b74: 0x24420910  addiu       $v0, $v0, 0x910
    ctx->pc = 0x219b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2320));
    // 0x219b78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x219b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_219b7c:
    // 0x219b7c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x219b7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x219b80: 0x3e00008  jr          $ra
    ctx->pc = 0x219B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219B88u;
    // 0x219b88: 0x0  nop
    ctx->pc = 0x219b88u;
    // NOP
    // 0x219b8c: 0x0  nop
    ctx->pc = 0x219b8cu;
    // NOP
    ctx->pc = 0x219b90u;
}
