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

// Function: sub_001F7D60
// Address: 0x1f7d60 - 0x1f7e10
void sub_001F7D60_0x1f7d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F7D60_0x1f7d60");
#endif

    switch (ctx->pc) {
        case 0x1f7d78u: goto label_1f7d78;
        case 0x1f7d84u: goto label_1f7d84;
        case 0x1f7d94u: goto label_1f7d94;
        case 0x1f7d9cu: goto label_1f7d9c;
        case 0x1f7db8u: goto label_1f7db8;
        case 0x1f7dd0u: goto label_1f7dd0;
        case 0x1f7ddcu: goto label_1f7ddc;
        case 0x1f7df0u: goto label_1f7df0;
        default: break;
    }

    ctx->pc = 0x1f7d60u;

    // 0x1f7d60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1f7d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1f7d64: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f7d64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f7d68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f7d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f7d6c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1f7d6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7d70: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1F7D70u;
    SET_GPR_U32(ctx, 31, 0x1F7D78u);
    ctx->pc = 0x1F7D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7D70u;
    // 0x1f7d74: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1F7D70u, 0x1F7D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7D78u;
label_1f7d78:
    // 0x1f7d78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f7d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7d7c: 0xc047600  jal         func_11D800
    ctx->pc = 0x1F7D7Cu;
    SET_GPR_U32(ctx, 31, 0x1F7D84u);
    ctx->pc = 0x1F7D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7D7Cu;
    // 0x1f7d80: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1F7D7Cu, 0x1F7D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7D84u;
label_1f7d84:
    // 0x1f7d84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f7d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7d88: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1f7d88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1f7d8c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1F7D8Cu;
    SET_GPR_U32(ctx, 31, 0x1F7D94u);
    ctx->pc = 0x1F7D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7D8Cu;
    // 0x1f7d90: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1F7D8Cu, 0x1F7D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7D94u;
label_1f7d94:
    // 0x1f7d94: 0xc046650  jal         func_119940
    ctx->pc = 0x1F7D94u;
    SET_GPR_U32(ctx, 31, 0x1F7D9Cu);
    ctx->pc = 0x1F7D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7D94u;
    // 0x1f7d98: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1F7D94u, 0x1F7D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7D9Cu;
label_1f7d9c:
    // 0x1f7d9c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1f7d9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f7da0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f7da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7da4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f7da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f7da8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1f7da8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1f7dac: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1f7dacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f7db0: 0xc047618  jal         func_11D860
    ctx->pc = 0x1F7DB0u;
    SET_GPR_U32(ctx, 31, 0x1F7DB8u);
    ctx->pc = 0x1F7DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7DB0u;
    // 0x1f7db4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1F7DB0u, 0x1F7DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7DB8u;
label_1f7db8:
    // 0x1f7db8: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x1f7db8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1f7dbc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f7dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7dc0: 0x8e280018  lw          $t0, 0x18($s1)
    ctx->pc = 0x1f7dc0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x1f7dc4: 0x26260020  addiu       $a2, $s1, 0x20
    ctx->pc = 0x1f7dc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x1f7dc8: 0xc050d50  jal         func_143540
    ctx->pc = 0x1F7DC8u;
    SET_GPR_U32(ctx, 31, 0x1F7DD0u);
    ctx->pc = 0x1F7DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7DC8u;
    // 0x1f7dcc: 0x26270620  addiu       $a3, $s1, 0x620 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 1568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143540u, 0x1F7DC8u, 0x1F7DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7DD0u;
label_1f7dd0:
    // 0x1f7dd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f7dd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7dd4: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1F7DD4u;
    SET_GPR_U32(ctx, 31, 0x1F7DDCu);
    ctx->pc = 0x1F7DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7DD4u;
    // 0x1f7dd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1F7DD4u, 0x1F7DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7DDCu;
label_1f7ddc:
    // 0x1f7ddc: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1f7ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f7de0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1f7de0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1f7de4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1f7de4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7de8: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1F7DE8u;
    SET_GPR_U32(ctx, 31, 0x1F7DF0u);
    ctx->pc = 0x1F7DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7DE8u;
    // 0x1f7dec: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1F7DE8u, 0x1F7DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7DF0u;
label_1f7df0:
    // 0x1f7df0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f7df0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7df4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f7df4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f7df8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f7df8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f7dfc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f7dfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f7e00: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7E00u;
        // 0x1f7e04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7E08u;
    // 0x1f7e08: 0x0  nop
    ctx->pc = 0x1f7e08u;
    // NOP
    // 0x1f7e0c: 0x0  nop
    ctx->pc = 0x1f7e0cu;
    // NOP
    ctx->pc = 0x1f7e10u;
}
