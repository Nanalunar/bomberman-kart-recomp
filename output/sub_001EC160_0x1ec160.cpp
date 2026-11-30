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

// Function: sub_001EC160
// Address: 0x1ec160 - 0x1ec1c0
void sub_001EC160_0x1ec160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EC160_0x1ec160");
#endif

    switch (ctx->pc) {
        case 0x1ec178u: goto label_1ec178;
        case 0x1ec1a4u: goto label_1ec1a4;
        default: break;
    }

    ctx->pc = 0x1ec160u;

    // 0x1ec160: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ec160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ec164: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x1ec164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1ec168: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ec168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ec16c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ec16cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ec170: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1EC170u;
    SET_GPR_U32(ctx, 31, 0x1EC178u);
    ctx->pc = 0x1EC174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC170u;
    // 0x1ec174: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1EC170u, 0x1EC178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC178u;
label_1ec178:
    // 0x1ec178: 0xae0202ec  sw          $v0, 0x2EC($s0)
    ctx->pc = 0x1ec178u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 748), GPR_U32(ctx, 2));
    // 0x1ec17c: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1ec17cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1ec180: 0x8e0202ec  lw          $v0, 0x2EC($s0)
    ctx->pc = 0x1ec180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 748)));
    // 0x1ec184: 0x2484c1c0  addiu       $a0, $a0, -0x3E40
    ctx->pc = 0x1ec184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951360));
    // 0x1ec188: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1ec188u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1ec18c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x1ec18cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x1ec190: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x1ec190u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x1ec194: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x1ec194u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x1ec198: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x1ec198u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x1ec19c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1EC19Cu;
    SET_GPR_U32(ctx, 31, 0x1EC1A4u);
    ctx->pc = 0x1EC1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC19Cu;
    // 0x1ec1a0: 0xac400014  sw          $zero, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1EC19Cu, 0x1EC1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC1A4u;
label_1ec1a4:
    // 0x1ec1a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ec1a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ec1a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ec1a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec1ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ec1acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ec1b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1EC1B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EC1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC1B0u;
        // 0x1ec1b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC1B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EC1B8u;
    // 0x1ec1b8: 0x0  nop
    ctx->pc = 0x1ec1b8u;
    // NOP
    // 0x1ec1bc: 0x0  nop
    ctx->pc = 0x1ec1bcu;
    // NOP
    ctx->pc = 0x1ec1c0u;
}
