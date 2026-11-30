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

// Function: sub_001A5410
// Address: 0x1a5410 - 0x1a5460
void sub_001A5410_0x1a5410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A5410_0x1a5410");
#endif

    switch (ctx->pc) {
        case 0x1a543cu: goto label_1a543c;
        case 0x1a5448u: goto label_1a5448;
        default: break;
    }

    ctx->pc = 0x1a5410u;

    // 0x1a5410: 0x3c02c0a0  lui         $v0, 0xC0A0
    ctx->pc = 0x1a5410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49312 << 16));
    // 0x1a5414: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a5414u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a5418: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1a5418u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a541c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a541cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a5420: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a5420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a5424: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1a5424u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a5428: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x1a5428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x1a542c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a542cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5430: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a5430u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a5434: 0xc046384  jal         func_118E10
    ctx->pc = 0x1A5434u;
    SET_GPR_U32(ctx, 31, 0x1A543Cu);
    ctx->pc = 0x1A5438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5434u;
    // 0x1a5438: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1A5434u, 0x1A543Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A543Cu;
label_1a543c:
    // 0x1a543c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a543cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5440: 0xc0694b4  jal         func_1A52D0
    ctx->pc = 0x1A5440u;
    SET_GPR_U32(ctx, 31, 0x1A5448u);
    ctx->pc = 0x1A5444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5440u;
    // 0x1a5444: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A52D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A52D0u, 0x1A5440u, 0x1A5448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5448u;
label_1a5448:
    // 0x1a5448: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a5448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a544c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a544cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a5450: 0x3e00008  jr          $ra
    ctx->pc = 0x1A5450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A5454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5450u;
        // 0x1a5454: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A5450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A5458u;
    // 0x1a5458: 0x0  nop
    ctx->pc = 0x1a5458u;
    // NOP
    // 0x1a545c: 0x0  nop
    ctx->pc = 0x1a545cu;
    // NOP
    ctx->pc = 0x1a5460u;
}
