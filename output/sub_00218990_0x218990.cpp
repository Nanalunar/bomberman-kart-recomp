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

// Function: sub_00218990
// Address: 0x218990 - 0x218cb0
void sub_00218990_0x218990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218990_0x218990");
#endif

    switch (ctx->pc) {
        case 0x2189dcu: goto label_2189dc;
        case 0x218a18u: goto label_218a18;
        case 0x218a5cu: goto label_218a5c;
        case 0x218a9cu: goto label_218a9c;
        case 0x218ac0u: goto label_218ac0;
        case 0x218ae0u: goto label_218ae0;
        case 0x218af0u: goto label_218af0;
        case 0x218b10u: goto label_218b10;
        case 0x218b20u: goto label_218b20;
        case 0x218b40u: goto label_218b40;
        case 0x218b50u: goto label_218b50;
        case 0x218b7cu: goto label_218b7c;
        case 0x218bb0u: goto label_218bb0;
        case 0x218bc0u: goto label_218bc0;
        case 0x218bd0u: goto label_218bd0;
        case 0x218bf0u: goto label_218bf0;
        case 0x218c00u: goto label_218c00;
        case 0x218c20u: goto label_218c20;
        case 0x218c30u: goto label_218c30;
        case 0x218c40u: goto label_218c40;
        case 0x218c50u: goto label_218c50;
        case 0x218c70u: goto label_218c70;
        case 0x218c80u: goto label_218c80;
        case 0x218ca0u: goto label_218ca0;
        default: break;
    }

    ctx->pc = 0x218990u;

label_218990:
    // 0x218990: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x218990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x218994: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x218994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x218998: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x218998u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x21899c: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x21899cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
    // 0x2189a0: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x2189a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2189a4: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x2189a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2189a8: 0xa7a2001c  sh          $v0, 0x1C($sp)
    ctx->pc = 0x2189a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x2189ac: 0x87829368  lh          $v0, -0x6C98($gp)
    ctx->pc = 0x2189acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939496)));
    // 0x2189b0: 0x2442ff60  addiu       $v0, $v0, -0xA0
    ctx->pc = 0x2189b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967136));
    // 0x2189b4: 0xa7a20014  sh          $v0, 0x14($sp)
    ctx->pc = 0x2189b4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x2189b8: 0x87829364  lh          $v0, -0x6C9C($gp)
    ctx->pc = 0x2189b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939492)));
    // 0x2189bc: 0x2442ff88  addiu       $v0, $v0, -0x78
    ctx->pc = 0x2189bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967176));
    // 0x2189c0: 0xa7a20016  sh          $v0, 0x16($sp)
    ctx->pc = 0x2189c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 22), (uint16_t)GPR_U32(ctx, 2));
    // 0x2189c4: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x2189c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2189c8: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x2189c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2189cc: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x2189ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2189d0: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x2189d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2189d4: 0xc0861f4  jal         func_2187D0
    ctx->pc = 0x2189D4u;
    SET_GPR_U32(ctx, 31, 0x2189DCu);
    ctx->pc = 0x2187D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2187D0u, 0x2189D4u, 0x2189DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2189DCu;
label_2189dc:
    // 0x2189dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2189dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2189e0: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x2189e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2189e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2189E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2189E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2189ECu;
    // 0x2189ec: 0x0  nop
    ctx->pc = 0x2189ecu;
    // NOP
    // 0x2189f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2189f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2189f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2189f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2189f8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x2189f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x2189fc: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x2189fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x218a00: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x218a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218a04: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x218a04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218a08: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x218a08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218a0c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x218a0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x218a10: 0xc085b04  jal         func_216C10
    ctx->pc = 0x218A10u;
    SET_GPR_U32(ctx, 31, 0x218A18u);
    ctx->pc = 0x216C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216C10u, 0x218A10u, 0x218A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218A18u;
label_218a18:
    // 0x218a18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x218a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218a1c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x218a1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x218a20: 0x3e00008  jr          $ra
    ctx->pc = 0x218A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218A28u;
    // 0x218a28: 0x0  nop
    ctx->pc = 0x218a28u;
    // NOP
    // 0x218a2c: 0x0  nop
    ctx->pc = 0x218a2cu;
    // NOP
    // 0x218a30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x218a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x218a34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x218a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x218a38: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x218a38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x218a3c: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x218a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x218a40: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x218a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218a44: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x218a44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218a48: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x218a48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218a4c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x218a4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x218a50: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x218a50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x218a54: 0xc085e60  jal         func_217980
    ctx->pc = 0x218A54u;
    SET_GPR_U32(ctx, 31, 0x218A5Cu);
    ctx->pc = 0x217980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217980u, 0x218A54u, 0x218A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218A5Cu;
label_218a5c:
    // 0x218a5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x218a5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218a60: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x218a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x218a64: 0x3e00008  jr          $ra
    ctx->pc = 0x218A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218A64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218A6Cu;
    // 0x218a6c: 0x0  nop
    ctx->pc = 0x218a6cu;
    // NOP
    // 0x218a70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x218a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x218a74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x218a74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x218a78: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x218a78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x218a7c: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x218a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x218a80: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x218a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218a84: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x218a84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218a88: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x218a88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218a8c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x218a8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x218a90: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x218a90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x218a94: 0xc085e60  jal         func_217980
    ctx->pc = 0x218A94u;
    SET_GPR_U32(ctx, 31, 0x218A9Cu);
    ctx->pc = 0x217980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217980u, 0x218A94u, 0x218A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218A9Cu;
label_218a9c:
    // 0x218a9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x218a9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218aa0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x218aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x218aa4: 0x3e00008  jr          $ra
    ctx->pc = 0x218AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218AA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218AACu;
    // 0x218aac: 0x0  nop
    ctx->pc = 0x218aacu;
    // NOP
    // 0x218ab0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x218ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x218ab4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x218ab4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x218ab8: 0x3e00008  jr          $ra
    ctx->pc = 0x218AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218AC0u;
label_218ac0:
    // 0x218ac0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x218ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x218ac4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x218ac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x218ac8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x218ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x218acc: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x218accu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x218ad0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x218ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218ad4: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x218ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218ad8: 0xc0860d8  jal         func_218360
    ctx->pc = 0x218AD8u;
    SET_GPR_U32(ctx, 31, 0x218AE0u);
    ctx->pc = 0x218360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218360u, 0x218AD8u, 0x218AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218AE0u;
label_218ae0:
    // 0x218ae0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x218ae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218ae4: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x218ae4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x218ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x218AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218AF0u;
label_218af0:
    // 0x218af0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x218af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x218af4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x218af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x218af8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x218af8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x218afc: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x218afcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x218b00: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x218b00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218b04: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x218b04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218b08: 0xc086034  jal         func_2180D0
    ctx->pc = 0x218B08u;
    SET_GPR_U32(ctx, 31, 0x218B10u);
    ctx->pc = 0x2180D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2180D0u, 0x218B08u, 0x218B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218B10u;
label_218b10:
    // 0x218b10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x218b10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218b14: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x218b14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x218b18: 0x3e00008  jr          $ra
    ctx->pc = 0x218B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218B18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218B20u;
label_218b20:
    // 0x218b20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x218b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x218b24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x218b24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x218b28: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x218b28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x218b2c: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x218b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x218b30: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x218b30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218b34: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x218b34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218b38: 0xc086054  jal         func_218150
    ctx->pc = 0x218B38u;
    SET_GPR_U32(ctx, 31, 0x218B40u);
    ctx->pc = 0x218150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218150u, 0x218B38u, 0x218B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218B40u;
label_218b40:
    // 0x218b40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x218b40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218b44: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x218b44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x218b48: 0x3e00008  jr          $ra
    ctx->pc = 0x218B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218B50u;
label_218b50:
    // 0x218b50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x218b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x218b54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x218b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x218b58: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x218b58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x218b5c: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x218b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x218b60: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x218b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218b64: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x218b64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218b68: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x218b68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218b6c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x218b6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x218b70: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x218b70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x218b74: 0xc085e60  jal         func_217980
    ctx->pc = 0x218B74u;
    SET_GPR_U32(ctx, 31, 0x218B7Cu);
    ctx->pc = 0x217980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217980u, 0x218B74u, 0x218B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218B7Cu;
label_218b7c:
    // 0x218b7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x218b7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218b80: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x218b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x218b84: 0x3e00008  jr          $ra
    ctx->pc = 0x218B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218B8Cu;
    // 0x218b8c: 0x0  nop
    ctx->pc = 0x218b8cu;
    // NOP
    // 0x218b90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x218b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x218b94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x218b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x218b98: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x218b98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x218b9c: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x218b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x218ba0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x218ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218ba4: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x218ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218ba8: 0xc0860a0  jal         func_218280
    ctx->pc = 0x218BA8u;
    SET_GPR_U32(ctx, 31, 0x218BB0u);
    ctx->pc = 0x218280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218280u, 0x218BA8u, 0x218BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218BB0u;
label_218bb0:
    // 0x218bb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x218bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218bb4: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x218bb4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x218bb8: 0x3e00008  jr          $ra
    ctx->pc = 0x218BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218BB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218BC0u;
label_218bc0:
    // 0x218bc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x218bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x218bc4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x218bc4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x218bc8: 0x3e00008  jr          $ra
    ctx->pc = 0x218BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218BD0u;
label_218bd0:
    // 0x218bd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x218bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x218bd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x218bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x218bd8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x218bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x218bdc: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x218bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x218be0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x218be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218be4: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x218be4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218be8: 0xc08606c  jal         func_2181B0
    ctx->pc = 0x218BE8u;
    SET_GPR_U32(ctx, 31, 0x218BF0u);
    ctx->pc = 0x2181B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2181B0u, 0x218BE8u, 0x218BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218BF0u;
label_218bf0:
    // 0x218bf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x218bf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218bf4: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x218bf4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x218bf8: 0x3e00008  jr          $ra
    ctx->pc = 0x218BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218C00u;
label_218c00:
    // 0x218c00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x218c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x218c04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x218c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x218c08: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x218c08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x218c0c: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x218c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x218c10: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x218c10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218c14: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x218c14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218c18: 0xc086264  jal         func_218990
    ctx->pc = 0x218C18u;
    SET_GPR_U32(ctx, 31, 0x218C20u);
    ctx->pc = 0x218990u;
    goto label_218990;
    ctx->pc = 0x218C20u;
label_218c20:
    // 0x218c20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x218c20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218c24: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x218c24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x218c28: 0x3e00008  jr          $ra
    ctx->pc = 0x218C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218C30u;
label_218c30:
    // 0x218c30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x218c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x218c34: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x218c34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x218c38: 0x3e00008  jr          $ra
    ctx->pc = 0x218C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218C40u;
label_218c40:
    // 0x218c40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x218c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x218c44: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x218c44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x218c48: 0x3e00008  jr          $ra
    ctx->pc = 0x218C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218C48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218C50u;
label_218c50:
    // 0x218c50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x218c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x218c54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x218c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x218c58: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x218c58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x218c5c: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x218c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x218c60: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x218c60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218c64: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x218c64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218c68: 0xc086084  jal         func_218210
    ctx->pc = 0x218C68u;
    SET_GPR_U32(ctx, 31, 0x218C70u);
    ctx->pc = 0x218210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218210u, 0x218C68u, 0x218C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218C70u;
label_218c70:
    // 0x218c70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x218c70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218c74: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x218c74u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x218c78: 0x3e00008  jr          $ra
    ctx->pc = 0x218C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218C78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218C80u;
label_218c80:
    // 0x218c80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x218c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x218c84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x218c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x218c88: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x218c88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x218c8c: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x218c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x218c90: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x218c90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218c94: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x218c94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218c98: 0xc0860bc  jal         func_2182F0
    ctx->pc = 0x218C98u;
    SET_GPR_U32(ctx, 31, 0x218CA0u);
    ctx->pc = 0x2182F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2182F0u, 0x218C98u, 0x218CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218CA0u;
label_218ca0:
    // 0x218ca0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x218ca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218ca4: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x218ca4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x218ca8: 0x3e00008  jr          $ra
    ctx->pc = 0x218CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218CB0u;
}
