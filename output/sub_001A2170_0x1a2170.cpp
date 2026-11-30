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

// Function: sub_001A2170
// Address: 0x1a2170 - 0x1a21d0
void sub_001A2170_0x1a2170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A2170_0x1a2170");
#endif

    switch (ctx->pc) {
        case 0x1a219cu: goto label_1a219c;
        case 0x1a21a8u: goto label_1a21a8;
        case 0x1a21b0u: goto label_1a21b0;
        case 0x1a21b8u: goto label_1a21b8;
        default: break;
    }

    ctx->pc = 0x1a2170u;

    // 0x1a2170: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a2170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a2174: 0x2402006e  addiu       $v0, $zero, 0x6E
    ctx->pc = 0x1a2174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x1a2178: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a2178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a217c: 0x94a3133a  lhu         $v1, 0x133A($a1)
    ctx->pc = 0x1a217cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4922)));
    // 0x1a2180: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1a2180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a2184: 0xa4a3133a  sh          $v1, 0x133A($a1)
    ctx->pc = 0x1a2184u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4922), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a2188: 0x94a3133a  lhu         $v1, 0x133A($a1)
    ctx->pc = 0x1a2188u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4922)));
    // 0x1a218c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A218Cu;
    {
        const bool branch_taken_0x1a218c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A2190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A218Cu;
        // 0x1a2190: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a218c) {
            ctx->pc = 0x1A21B0u;
            goto label_1a21b0;
        }
    }
    ctx->pc = 0x1A2194u;
    // 0x1a2194: 0xc057154  jal         func_15C550
    ctx->pc = 0x1A2194u;
    SET_GPR_U32(ctx, 31, 0x1A219Cu);
    ctx->pc = 0x1A2198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2194u;
    // 0x1a2198: 0xa4a0133a  sh          $zero, 0x133A($a1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 5), 4922), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x1A2194u, 0x1A219Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A219Cu;
label_1a219c:
    // 0x1a219c: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a219cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a21a0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1A21A0u;
    SET_GPR_U32(ctx, 31, 0x1A21A8u);
    ctx->pc = 0x1A21A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A21A0u;
    // 0x1a21a4: 0x248421d0  addiu       $a0, $a0, 0x21D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1A21A0u, 0x1A21A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A21A8u;
label_1a21a8:
    // 0x1a21a8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A21A8u;
    {
        const bool branch_taken_0x1a21a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A21ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A21A8u;
        // 0x1a21ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a21a8) {
            ctx->pc = 0x1A21BCu;
            goto label_1a21bc;
        }
    }
    ctx->pc = 0x1A21B0u;
label_1a21b0:
    // 0x1a21b0: 0xc068980  jal         func_1A2600
    ctx->pc = 0x1A21B0u;
    SET_GPR_U32(ctx, 31, 0x1A21B8u);
    ctx->pc = 0x1A21B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A21B0u;
    // 0x1a21b4: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2600u, 0x1A21B0u, 0x1A21B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A21B8u;
label_1a21b8:
    // 0x1a21b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a21b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a21bc:
    // 0x1a21bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a21bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a21c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A21C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A21C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A21C0u;
        // 0x1a21c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A21C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A21C8u;
    // 0x1a21c8: 0x0  nop
    ctx->pc = 0x1a21c8u;
    // NOP
    // 0x1a21cc: 0x0  nop
    ctx->pc = 0x1a21ccu;
    // NOP
    ctx->pc = 0x1a21d0u;
}
