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

// Function: sub_0018A420
// Address: 0x18a420 - 0x18a460
void sub_0018A420_0x18a420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A420_0x18a420");
#endif

    ctx->pc = 0x18a420u;

    // 0x18a420: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x18a420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x18a424: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x18a424u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x18a428: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x18a428u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x18a42c: 0xa0830002  sb          $v1, 0x2($a0)
    ctx->pc = 0x18a42cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x18a430: 0xa0870003  sb          $a3, 0x3($a0)
    ctx->pc = 0x18a430u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 7));
    // 0x18a434: 0xe48c0004  swc1        $f12, 0x4($a0)
    ctx->pc = 0x18a434u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x18a438: 0xe48c0008  swc1        $f12, 0x8($a0)
    ctx->pc = 0x18a438u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x18a43c: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x18a43cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x18a440: 0x7c830010  sq          $v1, 0x10($a0)
    ctx->pc = 0x18a440u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 3));
    // 0x18a444: 0xa4800020  sh          $zero, 0x20($a0)
    ctx->pc = 0x18a444u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x18a448: 0xa4860024  sh          $a2, 0x24($a0)
    ctx->pc = 0x18a448u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 36), (uint16_t)GPR_U32(ctx, 6));
    // 0x18a44c: 0x3e00008  jr          $ra
    ctx->pc = 0x18A44Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A44Cu;
        // 0x18a450: 0xa4800022  sh          $zero, 0x22($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 34), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A44Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A454u;
    // 0x18a454: 0x0  nop
    ctx->pc = 0x18a454u;
    // NOP
    // 0x18a458: 0x0  nop
    ctx->pc = 0x18a458u;
    // NOP
    // 0x18a45c: 0x0  nop
    ctx->pc = 0x18a45cu;
    // NOP
    ctx->pc = 0x18a460u;
}
