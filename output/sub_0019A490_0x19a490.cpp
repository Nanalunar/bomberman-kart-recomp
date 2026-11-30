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

// Function: sub_0019A490
// Address: 0x19a490 - 0x19a550
void sub_0019A490_0x19a490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019A490_0x19a490");
#endif

    switch (ctx->pc) {
        case 0x19a4a8u: goto label_19a4a8;
        case 0x19a4b4u: goto label_19a4b4;
        case 0x19a4c4u: goto label_19a4c4;
        case 0x19a4f8u: goto label_19a4f8;
        case 0x19a504u: goto label_19a504;
        case 0x19a538u: goto label_19a538;
        default: break;
    }

    ctx->pc = 0x19a490u;

    // 0x19a490: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19a490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19a494: 0x3c04009a  lui         $a0, 0x9A
    ctx->pc = 0x19a494u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)154 << 16));
    // 0x19a498: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19a498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19a49c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19a49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19a4a0: 0xc059914  jal         func_166450
    ctx->pc = 0x19A4A0u;
    SET_GPR_U32(ctx, 31, 0x19A4A8u);
    ctx->pc = 0x19A4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A4A0u;
    // 0x19a4a4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x19A4A0u, 0x19A4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A4A8u;
label_19a4a8:
    // 0x19a4a8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19a4a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a4ac: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x19A4ACu;
    {
        const bool branch_taken_0x19a4ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A4ACu;
        // 0x19a4b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a4ac) {
            ctx->pc = 0x19A4D4u;
            goto label_19a4d4;
        }
    }
    ctx->pc = 0x19A4B4u;
label_19a4b4:
    // 0x19a4b4: 0x244209a0  addiu       $v0, $v0, 0x9A0
    ctx->pc = 0x19a4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2464));
    // 0x19a4b8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x19a4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x19a4bc: 0xc059914  jal         func_166450
    ctx->pc = 0x19A4BCu;
    SET_GPR_U32(ctx, 31, 0x19A4C4u);
    ctx->pc = 0x19A4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A4BCu;
    // 0x19a4c0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x19A4BCu, 0x19A4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A4C4u;
label_19a4c4:
    // 0x19a4c4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x19a4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x19a4c8: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x19a4c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x19a4cc: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x19a4ccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19a4d0: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x19a4d0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_19a4d4:
    // 0x19a4d4: 0x0  nop
    ctx->pc = 0x19a4d4u;
    // NOP
    // 0x19a4d8: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x19a4d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x19a4dc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x19a4dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x19a4e0: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x19a4e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x19a4e4: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x19A4E4u;
    {
        const bool branch_taken_0x19a4e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A4E4u;
        // 0x19a4e8: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a4e4) {
            ctx->pc = 0x19A4B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a4b4;
        }
    }
    ctx->pc = 0x19A4ECu;
    // 0x19a4ec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19a4ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a4f0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x19A4F0u;
    {
        const bool branch_taken_0x19a4f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A4F0u;
        // 0x19a4f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a4f0) {
            ctx->pc = 0x19A514u;
            goto label_19a514;
        }
    }
    ctx->pc = 0x19A4F8u;
label_19a4f8:
    // 0x19a4f8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x19a4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x19a4fc: 0xc059914  jal         func_166450
    ctx->pc = 0x19A4FCu;
    SET_GPR_U32(ctx, 31, 0x19A504u);
    ctx->pc = 0x19A500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A4FCu;
    // 0x19a500: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x19A4FCu, 0x19A504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A504u;
label_19a504:
    // 0x19a504: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x19a504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x19a508: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x19a508u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x19a50c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x19a50cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19a510: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x19a510u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_19a514:
    // 0x19a514: 0x0  nop
    ctx->pc = 0x19a514u;
    // NOP
    // 0x19a518: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x19a518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x19a51c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x19a51cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x19a520: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x19a520u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x19a524: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x19A524u;
    {
        const bool branch_taken_0x19a524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A524u;
        // 0x19a528: 0x27828290  addiu       $v0, $gp, -0x7D70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935184));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a524) {
            ctx->pc = 0x19A4F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a4f8;
        }
    }
    ctx->pc = 0x19A52Cu;
    // 0x19a52c: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19a52cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19a530: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x19A530u;
    SET_GPR_U32(ctx, 31, 0x19A538u);
    ctx->pc = 0x19A534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A530u;
    // 0x19a534: 0x2484a550  addiu       $a0, $a0, -0x5AB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x19A530u, 0x19A538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A538u;
label_19a538:
    // 0x19a538: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19a538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19a53c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19a53cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a540: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19a540u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19a544: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19a544u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19a548: 0x3e00008  jr          $ra
    ctx->pc = 0x19A548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A548u;
        // 0x19a54c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A550u;
}
