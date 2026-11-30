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

// Function: sub_002182F0
// Address: 0x2182f0 - 0x218360
void sub_002182F0_0x2182f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002182F0_0x2182f0");
#endif

    switch (ctx->pc) {
        case 0x218340u: goto label_218340;
        default: break;
    }

    ctx->pc = 0x2182f0u;

    // 0x2182f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2182f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2182f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2182f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2182f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2182f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2182fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2182fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x218300: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x218300u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x218304: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x218304u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x218308: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x218308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21830c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21830cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x218310: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x218310u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x218314: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x218314u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x218318: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x218318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21831c: 0xa0500008  sb          $s0, 0x8($v0)
    ctx->pc = 0x21831cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 16));
    // 0x218320: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x218320u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218324: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x218324u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x218328: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x218328u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21832c: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x21832cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x218330: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x218330u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218334: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x218334u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x218338: 0xc085e60  jal         func_217980
    ctx->pc = 0x218338u;
    SET_GPR_U32(ctx, 31, 0x218340u);
    ctx->pc = 0x217980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217980u, 0x218338u, 0x218340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218340u;
label_218340:
    // 0x218340: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x218340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218344: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x218344u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218348: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x218348u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21834c: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x21834cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x218350: 0x3e00008  jr          $ra
    ctx->pc = 0x218350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218358u;
    // 0x218358: 0x0  nop
    ctx->pc = 0x218358u;
    // NOP
    // 0x21835c: 0x0  nop
    ctx->pc = 0x21835cu;
    // NOP
    ctx->pc = 0x218360u;
}
