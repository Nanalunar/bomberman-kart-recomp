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

// Function: sub_00164C60
// Address: 0x164c60 - 0x164cd0
void sub_00164C60_0x164c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00164C60_0x164c60");
#endif

    switch (ctx->pc) {
        case 0x164c78u: goto label_164c78;
        case 0x164c88u: goto label_164c88;
        case 0x164c90u: goto label_164c90;
        case 0x164c98u: goto label_164c98;
        case 0x164ca8u: goto label_164ca8;
        case 0x164cc0u: goto label_164cc0;
        default: break;
    }

    ctx->pc = 0x164c60u;

    // 0x164c60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x164c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x164c64: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x164c64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x164c68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x164c68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x164c6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x164c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x164c70: 0xc050f84  jal         func_143E10
    ctx->pc = 0x164C70u;
    SET_GPR_U32(ctx, 31, 0x164C78u);
    ctx->pc = 0x164C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164C70u;
    // 0x164c74: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x164C70u, 0x164C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164C78u;
label_164c78:
    // 0x164c78: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x164C78u;
    {
        const bool branch_taken_0x164c78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x164C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164C78u;
        // 0x164c7c: 0x26040df8  addiu       $a0, $s0, 0xDF8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164c78) {
            ctx->pc = 0x164C90u;
            goto label_164c90;
        }
    }
    ctx->pc = 0x164C80u;
    // 0x164c80: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x164C80u;
    SET_GPR_U32(ctx, 31, 0x164C88u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x164C80u, 0x164C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164C88u;
label_164c88:
    // 0x164c88: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x164C88u;
    {
        const bool branch_taken_0x164c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x164C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164C88u;
        // 0x164c8c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164c88) {
            ctx->pc = 0x164CC4u;
            goto label_164cc4;
        }
    }
    ctx->pc = 0x164C90u;
label_164c90:
    // 0x164c90: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x164C90u;
    SET_GPR_U32(ctx, 31, 0x164C98u);
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x164C90u, 0x164C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164C98u;
label_164c98:
    // 0x164c98: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x164c98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x164c9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x164c9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164ca0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x164CA0u;
    SET_GPR_U32(ctx, 31, 0x164CA8u);
    ctx->pc = 0x164CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164CA0u;
    // 0x164ca4: 0x24844030  addiu       $a0, $a0, 0x4030 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x164CA0u, 0x164CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164CA8u;
label_164ca8:
    // 0x164ca8: 0x8e030db8  lw          $v1, 0xDB8($s0)
    ctx->pc = 0x164ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3512)));
    // 0x164cac: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x164CACu;
    {
        const bool branch_taken_0x164cac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x164CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164CACu;
        // 0x164cb0: 0x3c040016  lui         $a0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164cac) {
            ctx->pc = 0x164CC0u;
            goto label_164cc0;
        }
    }
    ctx->pc = 0x164CB4u;
    // 0x164cb4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x164cb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164cb8: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x164CB8u;
    SET_GPR_U32(ctx, 31, 0x164CC0u);
    ctx->pc = 0x164CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164CB8u;
    // 0x164cbc: 0x24843f80  addiu       $a0, $a0, 0x3F80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x164CB8u, 0x164CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164CC0u;
label_164cc0:
    // 0x164cc0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x164cc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_164cc4:
    // 0x164cc4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x164cc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x164cc8: 0x3e00008  jr          $ra
    ctx->pc = 0x164CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x164CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164CC8u;
        // 0x164ccc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164CC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x164CD0u;
}
