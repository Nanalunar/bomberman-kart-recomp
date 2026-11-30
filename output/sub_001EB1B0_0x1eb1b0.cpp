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

// Function: sub_001EB1B0
// Address: 0x1eb1b0 - 0x1eb280
void sub_001EB1B0_0x1eb1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB1B0_0x1eb1b0");
#endif

    ctx->pc = 0x1eb1b0u;

    // 0x1eb1b0: 0xac800040  sw          $zero, 0x40($a0)
    ctx->pc = 0x1eb1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 0));
    // 0x1eb1b4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1eb1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1eb1b8: 0xac800060  sw          $zero, 0x60($a0)
    ctx->pc = 0x1eb1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 0));
    // 0x1eb1bc: 0xac830080  sw          $v1, 0x80($a0)
    ctx->pc = 0x1eb1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 128), GPR_U32(ctx, 3));
    // 0x1eb1c0: 0xac8300a0  sw          $v1, 0xA0($a0)
    ctx->pc = 0x1eb1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 160), GPR_U32(ctx, 3));
    // 0x1eb1c4: 0xac8300c0  sw          $v1, 0xC0($a0)
    ctx->pc = 0x1eb1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 192), GPR_U32(ctx, 3));
    // 0x1eb1c8: 0xac8300e0  sw          $v1, 0xE0($a0)
    ctx->pc = 0x1eb1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 224), GPR_U32(ctx, 3));
    // 0x1eb1cc: 0xac800044  sw          $zero, 0x44($a0)
    ctx->pc = 0x1eb1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 0));
    // 0x1eb1d0: 0xac800064  sw          $zero, 0x64($a0)
    ctx->pc = 0x1eb1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 100), GPR_U32(ctx, 0));
    // 0x1eb1d4: 0xac830084  sw          $v1, 0x84($a0)
    ctx->pc = 0x1eb1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 132), GPR_U32(ctx, 3));
    // 0x1eb1d8: 0xac8300a4  sw          $v1, 0xA4($a0)
    ctx->pc = 0x1eb1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 164), GPR_U32(ctx, 3));
    // 0x1eb1dc: 0xac8300c4  sw          $v1, 0xC4($a0)
    ctx->pc = 0x1eb1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 196), GPR_U32(ctx, 3));
    // 0x1eb1e0: 0xac8300e4  sw          $v1, 0xE4($a0)
    ctx->pc = 0x1eb1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 228), GPR_U32(ctx, 3));
    // 0x1eb1e4: 0xac800048  sw          $zero, 0x48($a0)
    ctx->pc = 0x1eb1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 0));
    // 0x1eb1e8: 0xac800068  sw          $zero, 0x68($a0)
    ctx->pc = 0x1eb1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 104), GPR_U32(ctx, 0));
    // 0x1eb1ec: 0xac830088  sw          $v1, 0x88($a0)
    ctx->pc = 0x1eb1ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 136), GPR_U32(ctx, 3));
    // 0x1eb1f0: 0xac8300a8  sw          $v1, 0xA8($a0)
    ctx->pc = 0x1eb1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 168), GPR_U32(ctx, 3));
    // 0x1eb1f4: 0xac8300c8  sw          $v1, 0xC8($a0)
    ctx->pc = 0x1eb1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 200), GPR_U32(ctx, 3));
    // 0x1eb1f8: 0xac8300e8  sw          $v1, 0xE8($a0)
    ctx->pc = 0x1eb1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 232), GPR_U32(ctx, 3));
    // 0x1eb1fc: 0xac80004c  sw          $zero, 0x4C($a0)
    ctx->pc = 0x1eb1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 0));
    // 0x1eb200: 0xac80006c  sw          $zero, 0x6C($a0)
    ctx->pc = 0x1eb200u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 108), GPR_U32(ctx, 0));
    // 0x1eb204: 0xac83008c  sw          $v1, 0x8C($a0)
    ctx->pc = 0x1eb204u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 140), GPR_U32(ctx, 3));
    // 0x1eb208: 0xac8300ac  sw          $v1, 0xAC($a0)
    ctx->pc = 0x1eb208u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 172), GPR_U32(ctx, 3));
    // 0x1eb20c: 0xac8300cc  sw          $v1, 0xCC($a0)
    ctx->pc = 0x1eb20cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 204), GPR_U32(ctx, 3));
    // 0x1eb210: 0xac8300ec  sw          $v1, 0xEC($a0)
    ctx->pc = 0x1eb210u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 236), GPR_U32(ctx, 3));
    // 0x1eb214: 0xac800050  sw          $zero, 0x50($a0)
    ctx->pc = 0x1eb214u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 0));
    // 0x1eb218: 0xac800070  sw          $zero, 0x70($a0)
    ctx->pc = 0x1eb218u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 112), GPR_U32(ctx, 0));
    // 0x1eb21c: 0xac830090  sw          $v1, 0x90($a0)
    ctx->pc = 0x1eb21cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 144), GPR_U32(ctx, 3));
    // 0x1eb220: 0xac8300b0  sw          $v1, 0xB0($a0)
    ctx->pc = 0x1eb220u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 176), GPR_U32(ctx, 3));
    // 0x1eb224: 0xac8300d0  sw          $v1, 0xD0($a0)
    ctx->pc = 0x1eb224u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 208), GPR_U32(ctx, 3));
    // 0x1eb228: 0xac8300f0  sw          $v1, 0xF0($a0)
    ctx->pc = 0x1eb228u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 240), GPR_U32(ctx, 3));
    // 0x1eb22c: 0xac800054  sw          $zero, 0x54($a0)
    ctx->pc = 0x1eb22cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 0));
    // 0x1eb230: 0xac800074  sw          $zero, 0x74($a0)
    ctx->pc = 0x1eb230u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 116), GPR_U32(ctx, 0));
    // 0x1eb234: 0xac830094  sw          $v1, 0x94($a0)
    ctx->pc = 0x1eb234u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 148), GPR_U32(ctx, 3));
    // 0x1eb238: 0xac8300b4  sw          $v1, 0xB4($a0)
    ctx->pc = 0x1eb238u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 180), GPR_U32(ctx, 3));
    // 0x1eb23c: 0xac8300d4  sw          $v1, 0xD4($a0)
    ctx->pc = 0x1eb23cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 212), GPR_U32(ctx, 3));
    // 0x1eb240: 0xac8300f4  sw          $v1, 0xF4($a0)
    ctx->pc = 0x1eb240u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 244), GPR_U32(ctx, 3));
    // 0x1eb244: 0xac800058  sw          $zero, 0x58($a0)
    ctx->pc = 0x1eb244u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 0));
    // 0x1eb248: 0xac800078  sw          $zero, 0x78($a0)
    ctx->pc = 0x1eb248u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 120), GPR_U32(ctx, 0));
    // 0x1eb24c: 0xac830098  sw          $v1, 0x98($a0)
    ctx->pc = 0x1eb24cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 152), GPR_U32(ctx, 3));
    // 0x1eb250: 0xac8300b8  sw          $v1, 0xB8($a0)
    ctx->pc = 0x1eb250u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 184), GPR_U32(ctx, 3));
    // 0x1eb254: 0xac8300d8  sw          $v1, 0xD8($a0)
    ctx->pc = 0x1eb254u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 216), GPR_U32(ctx, 3));
    // 0x1eb258: 0xac8300f8  sw          $v1, 0xF8($a0)
    ctx->pc = 0x1eb258u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 248), GPR_U32(ctx, 3));
    // 0x1eb25c: 0xac80005c  sw          $zero, 0x5C($a0)
    ctx->pc = 0x1eb25cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 0));
    // 0x1eb260: 0xac80007c  sw          $zero, 0x7C($a0)
    ctx->pc = 0x1eb260u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 124), GPR_U32(ctx, 0));
    // 0x1eb264: 0xac83009c  sw          $v1, 0x9C($a0)
    ctx->pc = 0x1eb264u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 156), GPR_U32(ctx, 3));
    // 0x1eb268: 0xac8300bc  sw          $v1, 0xBC($a0)
    ctx->pc = 0x1eb268u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 188), GPR_U32(ctx, 3));
    // 0x1eb26c: 0xac8300dc  sw          $v1, 0xDC($a0)
    ctx->pc = 0x1eb26cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 220), GPR_U32(ctx, 3));
    // 0x1eb270: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EB274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB270u;
        // 0x1eb274: 0xac8300fc  sw          $v1, 0xFC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 252), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB278u;
    // 0x1eb278: 0x0  nop
    ctx->pc = 0x1eb278u;
    // NOP
    // 0x1eb27c: 0x0  nop
    ctx->pc = 0x1eb27cu;
    // NOP
    ctx->pc = 0x1eb280u;
}
