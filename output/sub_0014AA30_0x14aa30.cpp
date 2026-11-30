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

// Function: sub_0014AA30
// Address: 0x14aa30 - 0x14aa90
void sub_0014AA30_0x14aa30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014AA30_0x14aa30");
#endif

    switch (ctx->pc) {
        case 0x14aa48u: goto label_14aa48;
        case 0x14aa58u: goto label_14aa58;
        case 0x14aa60u: goto label_14aa60;
        case 0x14aa68u: goto label_14aa68;
        case 0x14aa78u: goto label_14aa78;
        default: break;
    }

    ctx->pc = 0x14aa30u;

    // 0x14aa30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14aa30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14aa34: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x14aa34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x14aa38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x14aa38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x14aa3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14aa3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14aa40: 0xc050f84  jal         func_143E10
    ctx->pc = 0x14AA40u;
    SET_GPR_U32(ctx, 31, 0x14AA48u);
    ctx->pc = 0x14AA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AA40u;
    // 0x14aa44: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x14AA40u, 0x14AA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AA48u;
label_14aa48:
    // 0x14aa48: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14AA48u;
    {
        const bool branch_taken_0x14aa48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AA48u;
        // 0x14aa4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14aa48) {
            ctx->pc = 0x14AA60u;
            goto label_14aa60;
        }
    }
    ctx->pc = 0x14AA50u;
    // 0x14aa50: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x14AA50u;
    SET_GPR_U32(ctx, 31, 0x14AA58u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x14AA50u, 0x14AA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AA58u;
label_14aa58:
    // 0x14aa58: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14AA58u;
    {
        const bool branch_taken_0x14aa58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AA58u;
        // 0x14aa5c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14aa58) {
            ctx->pc = 0x14AA7Cu;
            goto label_14aa7c;
        }
    }
    ctx->pc = 0x14AA60u;
label_14aa60:
    // 0x14aa60: 0xc052820  jal         func_14A080
    ctx->pc = 0x14AA60u;
    SET_GPR_U32(ctx, 31, 0x14AA68u);
    ctx->pc = 0x14A080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A080u, 0x14AA60u, 0x14AA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AA68u;
label_14aa68:
    // 0x14aa68: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14aa68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14aa6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x14aa6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14aa70: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x14AA70u;
    SET_GPR_U32(ctx, 31, 0x14AA78u);
    ctx->pc = 0x14AA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AA70u;
    // 0x14aa74: 0x24849430  addiu       $a0, $a0, -0x6BD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x14AA70u, 0x14AA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AA78u;
label_14aa78:
    // 0x14aa78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x14aa78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_14aa7c:
    // 0x14aa7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14aa7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14aa80: 0x3e00008  jr          $ra
    ctx->pc = 0x14AA80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14AA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AA80u;
        // 0x14aa84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14AA80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14AA88u;
    // 0x14aa88: 0x0  nop
    ctx->pc = 0x14aa88u;
    // NOP
    // 0x14aa8c: 0x0  nop
    ctx->pc = 0x14aa8cu;
    // NOP
    ctx->pc = 0x14aa90u;
}
