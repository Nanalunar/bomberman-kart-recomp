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

// Function: sub_0019FA60
// Address: 0x19fa60 - 0x19fab0
void sub_0019FA60_0x19fa60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FA60_0x19fa60");
#endif

    switch (ctx->pc) {
        case 0x19fa84u: goto label_19fa84;
        case 0x19fa8cu: goto label_19fa8c;
        case 0x19fa98u: goto label_19fa98;
        default: break;
    }

    ctx->pc = 0x19fa60u;

    // 0x19fa60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19fa60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19fa64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19fa64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19fa68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19fa68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19fa6c: 0x24a60004  addiu       $a2, $a1, 0x4
    ctx->pc = 0x19fa6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x19fa70: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x19fa70u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x19fa74: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x19fa74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x19fa78: 0x8ca50008  lw          $a1, 0x8($a1)
    ctx->pc = 0x19fa78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x19fa7c: 0xc0580fc  jal         func_1603F0
    ctx->pc = 0x19FA7Cu;
    SET_GPR_U32(ctx, 31, 0x19FA84u);
    ctx->pc = 0x19FA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FA7Cu;
    // 0x19fa80: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1603F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1603F0u, 0x19FA7Cu, 0x19FA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FA84u;
label_19fa84:
    // 0x19fa84: 0xc04fdb8  jal         func_13F6E0
    ctx->pc = 0x19FA84u;
    SET_GPR_U32(ctx, 31, 0x19FA8Cu);
    ctx->pc = 0x13F6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F6E0u, 0x19FA84u, 0x19FA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FA8Cu;
label_19fa8c:
    // 0x19fa8c: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19fa8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19fa90: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x19FA90u;
    SET_GPR_U32(ctx, 31, 0x19FA98u);
    ctx->pc = 0x19FA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FA90u;
    // 0x19fa94: 0x2484fab0  addiu       $a0, $a0, -0x550 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x19FA90u, 0x19FA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FA98u;
label_19fa98:
    // 0x19fa98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19fa98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19fa9c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19fa9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19faa0: 0x3e00008  jr          $ra
    ctx->pc = 0x19FAA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19FAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FAA0u;
        // 0x19faa4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FAA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FAA8u;
    // 0x19faa8: 0x0  nop
    ctx->pc = 0x19faa8u;
    // NOP
    // 0x19faac: 0x0  nop
    ctx->pc = 0x19faacu;
    // NOP
    ctx->pc = 0x19fab0u;
}
