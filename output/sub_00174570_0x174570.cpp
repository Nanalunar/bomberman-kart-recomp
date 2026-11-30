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

// Function: sub_00174570
// Address: 0x174570 - 0x1745d0
void sub_00174570_0x174570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174570_0x174570");
#endif

    switch (ctx->pc) {
        case 0x174598u: goto label_174598;
        case 0x1745a0u: goto label_1745a0;
        case 0x1745b0u: goto label_1745b0;
        case 0x1745b8u: goto label_1745b8;
        default: break;
    }

    ctx->pc = 0x174570u;

    // 0x174570: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x174570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x174574: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x174574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x174578: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x174578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17457c: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x17457cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x174580: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x174580u;
    {
        const bool branch_taken_0x174580 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x174584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174580u;
        // 0x174584: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174580) {
            ctx->pc = 0x174598u;
            goto label_174598;
        }
    }
    ctx->pc = 0x174588u;
    // 0x174588: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x174588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x17458c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x17458cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174590: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x174590u;
    {
        const bool branch_taken_0x174590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174590u;
        // 0x174594: 0xa4a30002  sh          $v1, 0x2($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174590) {
            ctx->pc = 0x1745BCu;
            goto label_1745bc;
        }
    }
    ctx->pc = 0x174598u;
label_174598:
    // 0x174598: 0xc049248  jal         func_124920
    ctx->pc = 0x174598u;
    SET_GPR_U32(ctx, 31, 0x1745A0u);
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x174598u, 0x1745A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1745A0u;
label_1745a0:
    // 0x1745a0: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x1745a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1745a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1745a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1745a8: 0xc04924c  jal         func_124930
    ctx->pc = 0x1745A8u;
    SET_GPR_U32(ctx, 31, 0x1745B0u);
    ctx->pc = 0x1745ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1745A8u;
    // 0x1745ac: 0x432824  and         $a1, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124930u, 0x1745A8u, 0x1745B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1745B0u;
label_1745b0:
    // 0x1745b0: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1745B0u;
    SET_GPR_U32(ctx, 31, 0x1745B8u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1745B0u, 0x1745B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1745B8u;
label_1745b8:
    // 0x1745b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1745b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1745bc:
    // 0x1745bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1745bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1745c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1745c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1745c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1745C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1745C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1745C4u;
        // 0x1745c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1745C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1745CCu;
    // 0x1745cc: 0x0  nop
    ctx->pc = 0x1745ccu;
    // NOP
    ctx->pc = 0x1745d0u;
}
