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

// Function: sub_002031A0
// Address: 0x2031a0 - 0x203260
void sub_002031A0_0x2031a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002031A0_0x2031a0");
#endif

    switch (ctx->pc) {
        case 0x2031bcu: goto label_2031bc;
        case 0x2031d4u: goto label_2031d4;
        case 0x2031e0u: goto label_2031e0;
        case 0x203200u: goto label_203200;
        case 0x203214u: goto label_203214;
        case 0x203224u: goto label_203224;
        case 0x203240u: goto label_203240;
        default: break;
    }

    ctx->pc = 0x2031a0u;

    // 0x2031a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2031a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2031a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2031a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2031a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2031a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2031ac: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x2031acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x2031b0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2031b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2031b4: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x2031B4u;
    SET_GPR_U32(ctx, 31, 0x2031BCu);
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x2031B4u, 0x2031BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2031BCu;
label_2031bc:
    // 0x2031bc: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x2031bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x2031c0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2031c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2031c4: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x2031c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x2031c8: 0x344517fd  ori         $a1, $v0, 0x17FD
    ctx->pc = 0x2031c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    // 0x2031cc: 0xc04760c  jal         func_11D830
    ctx->pc = 0x2031CCu;
    SET_GPR_U32(ctx, 31, 0x2031D4u);
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x2031CCu, 0x2031D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2031D4u;
label_2031d4:
    // 0x2031d4: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x2031d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x2031d8: 0xc046650  jal         func_119940
    ctx->pc = 0x2031D8u;
    SET_GPR_U32(ctx, 31, 0x2031E0u);
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x2031D8u, 0x2031E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2031E0u;
label_2031e0:
    // 0x2031e0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x2031e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2031e4: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x2031e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x2031e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2031e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2031ec: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2031ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2031f0: 0x622825  or          $a1, $v1, $v0
    ctx->pc = 0x2031f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2031f4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2031f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2031f8: 0xc047618  jal         func_11D860
    ctx->pc = 0x2031F8u;
    SET_GPR_U32(ctx, 31, 0x203200u);
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x2031F8u, 0x203200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203200u;
label_203200:
    // 0x203200: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x203200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x203204: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x203204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x203208: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x203208u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20320c: 0xc080c50  jal         func_203140
    ctx->pc = 0x20320Cu;
    SET_GPR_U32(ctx, 31, 0x203214u);
    ctx->pc = 0x203140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203140u, 0x20320Cu, 0x203214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203214u;
label_203214:
    // 0x203214: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x203214u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x203218: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x203218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20321c: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x20321Cu;
    SET_GPR_U32(ctx, 31, 0x203224u);
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x20321Cu, 0x203224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203224u;
label_203224:
    // 0x203224: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x203224u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203228: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x203228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x20322c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x20322cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203230: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x203230u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203234: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x203234u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203238: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x203238u;
    SET_GPR_U32(ctx, 31, 0x203240u);
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x203238u, 0x203240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203240u;
label_203240:
    // 0x203240: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x203240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x203244: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x203244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x203248: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x203248u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20324c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x20324cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x203250: 0x3e00008  jr          $ra
    ctx->pc = 0x203250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x203258u;
    // 0x203258: 0x0  nop
    ctx->pc = 0x203258u;
    // NOP
    // 0x20325c: 0x0  nop
    ctx->pc = 0x20325cu;
    // NOP
    ctx->pc = 0x203260u;
}
