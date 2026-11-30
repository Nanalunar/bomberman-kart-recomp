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

// Function: sub_001A1E90
// Address: 0x1a1e90 - 0x1a1f00
void sub_001A1E90_0x1a1e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1E90_0x1a1e90");
#endif

    switch (ctx->pc) {
        case 0x1a1ea8u: goto label_1a1ea8;
        case 0x1a1ec8u: goto label_1a1ec8;
        case 0x1a1ed8u: goto label_1a1ed8;
        default: break;
    }

    ctx->pc = 0x1a1e90u;

    // 0x1a1e90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a1e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a1e94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a1e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a1e98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a1e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a1e9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a1e9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1ea0: 0xc0599a4  jal         func_166690
    ctx->pc = 0x1A1EA0u;
    SET_GPR_U32(ctx, 31, 0x1A1EA8u);
    ctx->pc = 0x1A1EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1EA0u;
    // 0x1a1ea4: 0x3c040074  lui         $a0, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x1A1EA0u, 0x1A1EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1EA8u;
label_1a1ea8:
    // 0x1a1ea8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A1EA8u;
    {
        const bool branch_taken_0x1a1ea8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1ea8) {
            ctx->pc = 0x1A1ED0u;
            goto label_1a1ed0;
        }
    }
    ctx->pc = 0x1A1EB0u;
    // 0x1a1eb0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1a1eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1a1eb4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x1a1eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1a1eb8: 0x24420b20  addiu       $v0, $v0, 0xB20
    ctx->pc = 0x1a1eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2848));
    // 0x1a1ebc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a1ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a1ec0: 0xc0599a4  jal         func_166690
    ctx->pc = 0x1A1EC0u;
    SET_GPR_U32(ctx, 31, 0x1A1EC8u);
    ctx->pc = 0x1A1EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1EC0u;
    // 0x1a1ec4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x1A1EC0u, 0x1A1EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1EC8u;
label_1a1ec8:
    // 0x1a1ec8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A1EC8u;
    {
        const bool branch_taken_0x1a1ec8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a1ec8) {
            ctx->pc = 0x1A1ED8u;
            goto label_1a1ed8;
        }
    }
    ctx->pc = 0x1A1ED0u;
label_1a1ed0:
    // 0x1a1ed0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A1ED0u;
    {
        const bool branch_taken_0x1a1ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1ED0u;
        // 0x1a1ed4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1ed0) {
            ctx->pc = 0x1A1EDCu;
            goto label_1a1edc;
        }
    }
    ctx->pc = 0x1A1ED8u;
label_1a1ed8:
    // 0x1a1ed8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a1ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a1edc:
    // 0x1a1edc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a1edcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a1ee0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1a1ee0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1a1ee4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a1ee4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1ee8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1a1ee8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1a1eec: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1EECu;
        // 0x1a1ef0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1EECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1EF4u;
    // 0x1a1ef4: 0x0  nop
    ctx->pc = 0x1a1ef4u;
    // NOP
    // 0x1a1ef8: 0x0  nop
    ctx->pc = 0x1a1ef8u;
    // NOP
    // 0x1a1efc: 0x0  nop
    ctx->pc = 0x1a1efcu;
    // NOP
    ctx->pc = 0x1a1f00u;
}
