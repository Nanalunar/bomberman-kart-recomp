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

// Function: sub_001001D0
// Address: 0x1001d0 - 0x100230
void sub_001001D0_0x1001d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001001D0_0x1001d0");
#endif

    switch (ctx->pc) {
        case 0x1001d8u: goto label_1001d8;
        case 0x1001e0u: goto label_1001e0;
        case 0x1001f4u: goto label_1001f4;
        case 0x1001fcu: goto label_1001fc;
        case 0x10020cu: goto label_10020c;
        case 0x100218u: goto label_100218;
        default: break;
    }

    ctx->pc = 0x1001d0u;

    // 0x1001d0: 0x24030023  addiu       $v1, $zero, 0x23
    ctx->pc = 0x1001d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x1001d4: 0xc  syscall     0
    ctx->pc = 0x1001d4u;
    ctx->pc = 0x1001D8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1001d8:
    // 0x1001d8: 0x0  nop
    ctx->pc = 0x1001d8u;
    // NOP
    // 0x1001dc: 0x0  nop
    ctx->pc = 0x1001dcu;
    // NOP
label_1001e0:
    // 0x1001e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1001e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1001e4: 0x18800005  blez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1001E4u;
    {
        const bool branch_taken_0x1001e4 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x1001E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1001E4u;
        // 0x1001e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1001e4) {
            ctx->pc = 0x1001FCu;
            goto label_1001fc;
        }
    }
    ctx->pc = 0x1001ECu;
    // 0x1001ec: 0xc0440e8  jal         func_1103A0
    ctx->pc = 0x1001ECu;
    SET_GPR_U32(ctx, 31, 0x1001F4u);
    ctx->pc = 0x1103A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1103A0u, 0x1001ECu, 0x1001F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1001F4u;
label_1001f4:
    // 0x1001f4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1001F4u;
    {
        const bool branch_taken_0x1001f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1001F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1001F4u;
        // 0x1001f8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1001f4) {
            ctx->pc = 0x10021Cu;
            goto label_10021c;
        }
    }
    ctx->pc = 0x1001FCu;
label_1001fc:
    // 0x1001fc: 0x4187a  dsrl        $v1, $a0, 1
    ctx->pc = 0x1001fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) >> 1);
    // 0x100200: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x100200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x100204: 0xc0440e8  jal         func_1103A0
    ctx->pc = 0x100204u;
    SET_GPR_U32(ctx, 31, 0x10020Cu);
    ctx->pc = 0x100208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100204u;
    // 0x100208: 0x622025  or          $a0, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1103A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1103A0u, 0x100204u, 0x10020Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10020Cu;
label_10020c:
    // 0x10020c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x10020cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100210: 0xc0442b8  jal         func_110AE0
    ctx->pc = 0x100210u;
    SET_GPR_U32(ctx, 31, 0x100218u);
    ctx->pc = 0x100214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100210u;
    // 0x100214: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110AE0u, 0x100210u, 0x100218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100218u;
label_100218:
    // 0x100218: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x100218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_10021c:
    // 0x10021c: 0x3e00008  jr          $ra
    ctx->pc = 0x10021Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x100220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10021Cu;
        // 0x100220: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10021Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x100224u;
    // 0x100224: 0x0  nop
    ctx->pc = 0x100224u;
    // NOP
    // 0x100228: 0x0  nop
    ctx->pc = 0x100228u;
    // NOP
    // 0x10022c: 0x0  nop
    ctx->pc = 0x10022cu;
    // NOP
    ctx->pc = 0x100230u;
}
