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

// Function: sub_002395A0
// Address: 0x2395a0 - 0x239600
void sub_002395A0_0x2395a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002395A0_0x2395a0");
#endif

    switch (ctx->pc) {
        case 0x2395c4u: goto label_2395c4;
        case 0x2395e0u: goto label_2395e0;
        default: break;
    }

    ctx->pc = 0x2395a0u;

    // 0x2395a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2395a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2395a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2395a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2395a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2395a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2395ac: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x2395acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x2395b0: 0xa7a50030  sh          $a1, 0x30($sp)
    ctx->pc = 0x2395b0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x2395b4: 0x87a40020  lh          $a0, 0x20($sp)
    ctx->pc = 0x2395b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2395b8: 0x87a50030  lh          $a1, 0x30($sp)
    ctx->pc = 0x2395b8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2395bc: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x2395BCu;
    SET_GPR_U32(ctx, 31, 0x2395C4u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x2395BCu, 0x2395C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2395C4u;
label_2395c4:
    // 0x2395c4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2395c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2395c8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2395c8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x2395cc: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x2395ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2395d0: 0x87a40020  lh          $a0, 0x20($sp)
    ctx->pc = 0x2395d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2395d4: 0x87a50030  lh          $a1, 0x30($sp)
    ctx->pc = 0x2395d4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2395d8: 0xc08e478  jal         func_2391E0
    ctx->pc = 0x2395D8u;
    SET_GPR_U32(ctx, 31, 0x2395E0u);
    ctx->pc = 0x2391E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2391E0u, 0x2395D8u, 0x2395E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2395E0u;
label_2395e0:
    // 0x2395e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2395e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2395e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2395e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2395e8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x2395e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2395ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2395ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2395ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2395F4u;
    // 0x2395f4: 0x0  nop
    ctx->pc = 0x2395f4u;
    // NOP
    // 0x2395f8: 0x0  nop
    ctx->pc = 0x2395f8u;
    // NOP
    // 0x2395fc: 0x0  nop
    ctx->pc = 0x2395fcu;
    // NOP
    ctx->pc = 0x239600u;
}
