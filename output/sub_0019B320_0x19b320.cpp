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

// Function: sub_0019B320
// Address: 0x19b320 - 0x19b380
void sub_0019B320_0x19b320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B320_0x19b320");
#endif

    switch (ctx->pc) {
        case 0x19b334u: goto label_19b334;
        case 0x19b340u: goto label_19b340;
        case 0x19b34cu: goto label_19b34c;
        case 0x19b360u: goto label_19b360;
        default: break;
    }

    ctx->pc = 0x19b320u;

    // 0x19b320: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19b320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19b324: 0x3c04009d  lui         $a0, 0x9D
    ctx->pc = 0x19b324u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)157 << 16));
    // 0x19b328: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19b328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19b32c: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x19B32Cu;
    SET_GPR_U32(ctx, 31, 0x19B334u);
    ctx->pc = 0x19B330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B32Cu;
    // 0x19b330: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x19B32Cu, 0x19B334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B334u;
label_19b334:
    // 0x19b334: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19b334u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b338: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x19B338u;
    SET_GPR_U32(ctx, 31, 0x19B340u);
    ctx->pc = 0x19B33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B338u;
    // 0x19b33c: 0x3c04009c  lui         $a0, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)156 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x19B338u, 0x19B340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B340u;
label_19b340:
    // 0x19b340: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x19b340u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x19b344: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x19B344u;
    SET_GPR_U32(ctx, 31, 0x19B34Cu);
    ctx->pc = 0x19B348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B344u;
    // 0x19b348: 0x3c04009c  lui         $a0, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)156 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x19B344u, 0x19B34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B34Cu;
label_19b34c:
    // 0x19b34c: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x19b34cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x19b350: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19B350u;
    {
        const bool branch_taken_0x19b350 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B350u;
        // 0x19b354: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b350) {
            ctx->pc = 0x19B360u;
            goto label_19b360;
        }
    }
    ctx->pc = 0x19B358u;
    // 0x19b358: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x19B358u;
    SET_GPR_U32(ctx, 31, 0x19B360u);
    ctx->pc = 0x19B35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B358u;
    // 0x19b35c: 0x2484b380  addiu       $a0, $a0, -0x4C80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x19B358u, 0x19B360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B360u;
label_19b360:
    // 0x19b360: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19b360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19b364: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19b364u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b368: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19b368u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19b36c: 0x3e00008  jr          $ra
    ctx->pc = 0x19B36Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B36Cu;
        // 0x19b370: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B36Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B374u;
    // 0x19b374: 0x0  nop
    ctx->pc = 0x19b374u;
    // NOP
    // 0x19b378: 0x0  nop
    ctx->pc = 0x19b378u;
    // NOP
    // 0x19b37c: 0x0  nop
    ctx->pc = 0x19b37cu;
    // NOP
    ctx->pc = 0x19b380u;
}
