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

// Function: entry_10a050
// Address: 0x10a050 - 0x10a0b0
void entry_10a050_0x10a0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_10a050_0x10a0b0");
#endif

    switch (ctx->pc) {
        case 0x10a080u: goto label_10a080;
        case 0x10a08cu: goto label_10a08c;
        case 0x10a098u: goto label_10a098;
        default: break;
    }

    ctx->pc = 0x10a050u;

    // 0x10a050: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x10a050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10a054: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x10a054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x10a058: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10a058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10a05c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10a05cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x10a060: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x10a060u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x10a064: 0x2610a580  addiu       $s0, $s0, -0x5A80
    ctx->pc = 0x10a064u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294944128));
    // 0x10a068: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x10a068u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a06c: 0xac516310  sw          $s1, 0x6310($v0)
    ctx->pc = 0x10a06cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x256310u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x256310u, _value); } while (0);
    // 0x10a070: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x10a070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a074: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x10a074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x10a078: 0xc040654  jal         func_101950
    ctx->pc = 0x10A078u;
    SET_GPR_U32(ctx, 31, 0x10A080u);
    ctx->pc = 0x10A07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A078u;
    // 0x10a07c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101950u, 0x10A078u, 0x10A080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A080u;
label_10a080:
    // 0x10a080: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x10a080u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a084: 0xc040654  jal         func_101950
    ctx->pc = 0x10A084u;
    SET_GPR_U32(ctx, 31, 0x10A08Cu);
    ctx->pc = 0x10A088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A084u;
    // 0x10a088: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101950u, 0x10A084u, 0x10A08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A08Cu;
label_10a08c:
    // 0x10a08c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x10a08cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a090: 0xc040654  jal         func_101950
    ctx->pc = 0x10A090u;
    SET_GPR_U32(ctx, 31, 0x10A098u);
    ctx->pc = 0x10A094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A090u;
    // 0x10a094: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101950u, 0x10A090u, 0x10A098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A098u;
label_10a098:
    // 0x10a098: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x10a098u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a09c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x10a09cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10a0a0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10a0a0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10a0a4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10a0a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10a0a8: 0x3e00008  jr          $ra
    ctx->pc = 0x10A0A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A0A8u;
        // 0x10a0ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A0A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A0B0u;
}
