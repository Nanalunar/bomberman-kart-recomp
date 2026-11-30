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

// Function: sub_002141A0
// Address: 0x2141a0 - 0x214260
void sub_002141A0_0x2141a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002141A0_0x2141a0");
#endif

    switch (ctx->pc) {
        case 0x2141b0u: goto label_2141b0;
        case 0x21424cu: goto label_21424c;
        default: break;
    }

    ctx->pc = 0x2141a0u;

    // 0x2141a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2141a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2141a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2141a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2141a8: 0xc082698  jal         func_209A60
    ctx->pc = 0x2141A8u;
    SET_GPR_U32(ctx, 31, 0x2141B0u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x2141A8u, 0x2141B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2141B0u;
label_2141b0:
    // 0x2141b0: 0xaf8292e4  sw          $v0, -0x6D1C($gp)
    ctx->pc = 0x2141b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939364), GPR_U32(ctx, 2));
    // 0x2141b4: 0x3c030800  lui         $v1, 0x800
    ctx->pc = 0x2141b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2048 << 16));
    // 0x2141b8: 0x8f8292e4  lw          $v0, -0x6D1C($gp)
    ctx->pc = 0x2141b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939364)));
    // 0x2141bc: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x2141bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x2141c0: 0x878292f0  lh          $v0, -0x6D10($gp)
    ctx->pc = 0x2141c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939376)));
    // 0x2141c4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2141c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2141c8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2141c8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2141cc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2141ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2141d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2141d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2141d4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x2141d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2141d8: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x2141d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x2141dc: 0x2442e970  addiu       $v0, $v0, -0x1690
    ctx->pc = 0x2141dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961520));
    // 0x2141e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2141e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2141e4: 0x84430020  lh          $v1, 0x20($v0)
    ctx->pc = 0x2141e4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x2141e8: 0x8f8292e4  lw          $v0, -0x6D1C($gp)
    ctx->pc = 0x2141e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939364)));
    // 0x2141ec: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x2141ecu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x2141f0: 0x878292f0  lh          $v0, -0x6D10($gp)
    ctx->pc = 0x2141f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939376)));
    // 0x2141f4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2141f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2141f8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2141f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2141fc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2141fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x214200: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x214200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x214204: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x214204u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x214208: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x214208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x21420c: 0x2442e970  addiu       $v0, $v0, -0x1690
    ctx->pc = 0x21420cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961520));
    // 0x214210: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x214210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x214214: 0x84430022  lh          $v1, 0x22($v0)
    ctx->pc = 0x214214u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 34)));
    // 0x214218: 0x8f8292e4  lw          $v0, -0x6D1C($gp)
    ctx->pc = 0x214218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939364)));
    // 0x21421c: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x21421cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x214220: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x214220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x214224: 0x8f8292e4  lw          $v0, -0x6D1C($gp)
    ctx->pc = 0x214224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939364)));
    // 0x214228: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x214228u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x21422c: 0x8f8292e4  lw          $v0, -0x6D1C($gp)
    ctx->pc = 0x21422cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939364)));
    // 0x214230: 0xa0400064  sb          $zero, 0x64($v0)
    ctx->pc = 0x214230u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 0));
    // 0x214234: 0x8f8292e4  lw          $v0, -0x6D1C($gp)
    ctx->pc = 0x214234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939364)));
    // 0x214238: 0xa0400065  sb          $zero, 0x65($v0)
    ctx->pc = 0x214238u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 0));
    // 0x21423c: 0x8f8492e4  lw          $a0, -0x6D1C($gp)
    ctx->pc = 0x21423cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939364)));
    // 0x214240: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x214240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214244: 0xc082898  jal         func_20A260
    ctx->pc = 0x214244u;
    SET_GPR_U32(ctx, 31, 0x21424Cu);
    ctx->pc = 0x20A260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A260u, 0x214244u, 0x21424Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21424Cu;
label_21424c:
    // 0x21424c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21424cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214250: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x214250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x214254: 0x3e00008  jr          $ra
    ctx->pc = 0x214254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21425Cu;
    // 0x21425c: 0x0  nop
    ctx->pc = 0x21425cu;
    // NOP
    ctx->pc = 0x214260u;
}
