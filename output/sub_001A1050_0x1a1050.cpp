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

// Function: sub_001A1050
// Address: 0x1a1050 - 0x1a10d0
void sub_001A1050_0x1a1050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1050_0x1a1050");
#endif

    switch (ctx->pc) {
        case 0x1a1090u: goto label_1a1090;
        case 0x1a10a8u: goto label_1a10a8;
        case 0x1a10b4u: goto label_1a10b4;
        default: break;
    }

    ctx->pc = 0x1a1050u;

    // 0x1a1050: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a1050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a1054: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a1054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1058: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a1058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a105c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a105cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1060: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a1060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a1064: 0x84a3005c  lh          $v1, 0x5C($a1)
    ctx->pc = 0x1a1064u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 92)));
    // 0x1a1068: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1a1068u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a106c: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x1a106cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x1a1070: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1a1070u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a1074: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1a1074u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a1078: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a1078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a107c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1a107cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a1080: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1a1080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1a1084: 0x8c45002c  lw          $a1, 0x2C($v0)
    ctx->pc = 0x1a1084u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x1a1088: 0xc0585e0  jal         func_161780
    ctx->pc = 0x1A1088u;
    SET_GPR_U32(ctx, 31, 0x1A1090u);
    ctx->pc = 0x1A108Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1088u;
    // 0x1a108c: 0x26060004  addiu       $a2, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161780u, 0x1A1088u, 0x1A1090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1090u;
label_1a1090:
    // 0x1a1090: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x1a1090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1a1094: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A1094u;
    {
        const bool branch_taken_0x1a1094 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1094u;
        // 0x1a1098: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1094) {
            ctx->pc = 0x1A10A0u;
            goto label_1a10a0;
        }
    }
    ctx->pc = 0x1A109Cu;
    // 0x1a109c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1a109cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1a10a0:
    // 0x1a10a0: 0xc04fdb8  jal         func_13F6E0
    ctx->pc = 0x1A10A0u;
    SET_GPR_U32(ctx, 31, 0x1A10A8u);
    ctx->pc = 0x13F6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F6E0u, 0x1A10A0u, 0x1A10A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A10A8u;
label_1a10a8:
    // 0x1a10a8: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a10a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a10ac: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A10ACu;
    SET_GPR_U32(ctx, 31, 0x1A10B4u);
    ctx->pc = 0x1A10B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A10ACu;
    // 0x1a10b0: 0x248410d0  addiu       $a0, $a0, 0x10D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A10ACu, 0x1A10B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A10B4u;
label_1a10b4:
    // 0x1a10b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a10b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a10b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a10b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a10bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a10bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a10c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A10C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A10C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A10C0u;
        // 0x1a10c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A10C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A10C8u;
    // 0x1a10c8: 0x0  nop
    ctx->pc = 0x1a10c8u;
    // NOP
    // 0x1a10cc: 0x0  nop
    ctx->pc = 0x1a10ccu;
    // NOP
    ctx->pc = 0x1a10d0u;
}
