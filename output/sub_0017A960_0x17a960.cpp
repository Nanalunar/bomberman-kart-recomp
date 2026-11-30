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

// Function: sub_0017A960
// Address: 0x17a960 - 0x17a9b0
void sub_0017A960_0x17a960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017A960_0x17a960");
#endif

    switch (ctx->pc) {
        case 0x17a98cu: goto label_17a98c;
        case 0x17a998u: goto label_17a998;
        default: break;
    }

    ctx->pc = 0x17a960u;

    // 0x17a960: 0x3c02c0a0  lui         $v0, 0xC0A0
    ctx->pc = 0x17a960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49312 << 16));
    // 0x17a964: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x17a964u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x17a968: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x17a968u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x17a96c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x17a96cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17a970: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17a970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17a974: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x17a974u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17a978: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x17a978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
    // 0x17a97c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x17a97cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a980: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x17a980u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x17a984: 0xc046384  jal         func_118E10
    ctx->pc = 0x17A984u;
    SET_GPR_U32(ctx, 31, 0x17A98Cu);
    ctx->pc = 0x17A988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A984u;
    // 0x17a988: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x17A984u, 0x17A98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A98Cu;
label_17a98c:
    // 0x17a98c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17a98cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a990: 0xc05e9f0  jal         func_17A7C0
    ctx->pc = 0x17A990u;
    SET_GPR_U32(ctx, 31, 0x17A998u);
    ctx->pc = 0x17A994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A990u;
    // 0x17a994: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A7C0u, 0x17A990u, 0x17A998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A998u;
label_17a998:
    // 0x17a998: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x17a998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17a99c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17a99cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17a9a0: 0x3e00008  jr          $ra
    ctx->pc = 0x17A9A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17A9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A9A0u;
        // 0x17a9a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A9A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17A9A8u;
    // 0x17a9a8: 0x0  nop
    ctx->pc = 0x17a9a8u;
    // NOP
    // 0x17a9ac: 0x0  nop
    ctx->pc = 0x17a9acu;
    // NOP
    ctx->pc = 0x17a9b0u;
}
