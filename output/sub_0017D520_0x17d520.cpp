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

// Function: sub_0017D520
// Address: 0x17d520 - 0x17d570
void sub_0017D520_0x17d520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D520_0x17d520");
#endif

    switch (ctx->pc) {
        case 0x17d54cu: goto label_17d54c;
        case 0x17d558u: goto label_17d558;
        default: break;
    }

    ctx->pc = 0x17d520u;

    // 0x17d520: 0x3c02c0a0  lui         $v0, 0xC0A0
    ctx->pc = 0x17d520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49312 << 16));
    // 0x17d524: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x17d524u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x17d528: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x17d528u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x17d52c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x17d52cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17d530: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17d530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17d534: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x17d534u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17d538: 0x3c024160  lui         $v0, 0x4160
    ctx->pc = 0x17d538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16736 << 16));
    // 0x17d53c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x17d53cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d540: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x17d540u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x17d544: 0xc046384  jal         func_118E10
    ctx->pc = 0x17D544u;
    SET_GPR_U32(ctx, 31, 0x17D54Cu);
    ctx->pc = 0x17D548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D544u;
    // 0x17d548: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x17D544u, 0x17D54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D54Cu;
label_17d54c:
    // 0x17d54c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17d54cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d550: 0xc05f4f0  jal         func_17D3C0
    ctx->pc = 0x17D550u;
    SET_GPR_U32(ctx, 31, 0x17D558u);
    ctx->pc = 0x17D554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D550u;
    // 0x17d554: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D3C0u, 0x17D550u, 0x17D558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D558u;
label_17d558:
    // 0x17d558: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x17d558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17d55c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17d55cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17d560: 0x3e00008  jr          $ra
    ctx->pc = 0x17D560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17D564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D560u;
        // 0x17d564: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17D568u;
    // 0x17d568: 0x0  nop
    ctx->pc = 0x17d568u;
    // NOP
    // 0x17d56c: 0x0  nop
    ctx->pc = 0x17d56cu;
    // NOP
    ctx->pc = 0x17d570u;
}
