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

// Function: sub_001DED30
// Address: 0x1ded30 - 0x1deda0
void sub_001DED30_0x1ded30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DED30_0x1ded30");
#endif

    switch (ctx->pc) {
        case 0x1ded48u: goto label_1ded48;
        case 0x1ded8cu: goto label_1ded8c;
        default: break;
    }

    ctx->pc = 0x1ded30u;

    // 0x1ded30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ded30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ded34: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x1ded34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1ded38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ded38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ded3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ded3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ded40: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DED40u;
    SET_GPR_U32(ctx, 31, 0x1DED48u);
    ctx->pc = 0x1DED44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DED40u;
    // 0x1ded44: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DED40u, 0x1DED48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DED48u;
label_1ded48:
    // 0x1ded48: 0xae0202ec  sw          $v0, 0x2EC($s0)
    ctx->pc = 0x1ded48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 748), GPR_U32(ctx, 2));
    // 0x1ded4c: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1ded4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1ded50: 0x8e0302ec  lw          $v1, 0x2EC($s0)
    ctx->pc = 0x1ded50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 748)));
    // 0x1ded54: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ded54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ded58: 0x2484eda0  addiu       $a0, $a0, -0x1260
    ctx->pc = 0x1ded58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962592));
    // 0x1ded5c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1ded5cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1ded60: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x1ded60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x1ded64: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x1ded64u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x1ded68: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x1ded68u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x1ded6c: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x1ded6cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x1ded70: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x1ded70u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x1ded74: 0xae020220  sw          $v0, 0x220($s0)
    ctx->pc = 0x1ded74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 544), GPR_U32(ctx, 2));
    // 0x1ded78: 0xae020224  sw          $v0, 0x224($s0)
    ctx->pc = 0x1ded78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 548), GPR_U32(ctx, 2));
    // 0x1ded7c: 0xae020228  sw          $v0, 0x228($s0)
    ctx->pc = 0x1ded7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 552), GPR_U32(ctx, 2));
    // 0x1ded80: 0xae02022c  sw          $v0, 0x22C($s0)
    ctx->pc = 0x1ded80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 556), GPR_U32(ctx, 2));
    // 0x1ded84: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1DED84u;
    SET_GPR_U32(ctx, 31, 0x1DED8Cu);
    ctx->pc = 0x1DED88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DED84u;
    // 0x1ded88: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1DED84u, 0x1DED8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DED8Cu;
label_1ded8c:
    // 0x1ded8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ded8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ded90: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ded90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ded94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ded94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ded98: 0x3e00008  jr          $ra
    ctx->pc = 0x1DED98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DED9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DED98u;
        // 0x1ded9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DED98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DEDA0u;
}
