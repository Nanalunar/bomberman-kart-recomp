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

// Function: sub_00159FD0
// Address: 0x159fd0 - 0x15a0a0
void sub_00159FD0_0x159fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00159FD0_0x159fd0");
#endif

    switch (ctx->pc) {
        case 0x159fe8u: goto label_159fe8;
        case 0x159ff8u: goto label_159ff8;
        case 0x15a000u: goto label_15a000;
        case 0x15a008u: goto label_15a008;
        case 0x15a010u: goto label_15a010;
        case 0x15a018u: goto label_15a018;
        case 0x15a02cu: goto label_15a02c;
        case 0x15a034u: goto label_15a034;
        case 0x15a040u: goto label_15a040;
        case 0x15a04cu: goto label_15a04c;
        case 0x15a058u: goto label_15a058;
        case 0x15a070u: goto label_15a070;
        case 0x15a088u: goto label_15a088;
        default: break;
    }

    ctx->pc = 0x159fd0u;

    // 0x159fd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x159fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x159fd4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x159fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x159fd8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x159fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x159fdc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x159fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x159fe0: 0xc04fe20  jal         func_13F880
    ctx->pc = 0x159FE0u;
    SET_GPR_U32(ctx, 31, 0x159FE8u);
    ctx->pc = 0x159FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159FE0u;
    // 0x159fe4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F880u, 0x159FE0u, 0x159FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159FE8u;
label_159fe8:
    // 0x159fe8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x159FE8u;
    {
        const bool branch_taken_0x159fe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x159fe8) {
            ctx->pc = 0x159FF8u;
            goto label_159ff8;
        }
    }
    ctx->pc = 0x159FF0u;
    // 0x159ff0: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x159FF0u;
    {
        const bool branch_taken_0x159ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x159FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159FF0u;
        // 0x159ff4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159ff0) {
            ctx->pc = 0x15A08Cu;
            goto label_15a08c;
        }
    }
    ctx->pc = 0x159FF8u;
label_159ff8:
    // 0x159ff8: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x159FF8u;
    SET_GPR_U32(ctx, 31, 0x15A000u);
    ctx->pc = 0x159FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159FF8u;
    // 0x159ffc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x159FF8u, 0x15A000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A000u;
label_15a000:
    // 0x15a000: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x15A000u;
    SET_GPR_U32(ctx, 31, 0x15A008u);
    ctx->pc = 0x15A004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A000u;
    // 0x15a004: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x15A000u, 0x15A008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A008u;
label_15a008:
    // 0x15a008: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x15A008u;
    SET_GPR_U32(ctx, 31, 0x15A010u);
    ctx->pc = 0x15A00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A008u;
    // 0x15a00c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x15A008u, 0x15A010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A010u;
label_15a010:
    // 0x15a010: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x15A010u;
    SET_GPR_U32(ctx, 31, 0x15A018u);
    ctx->pc = 0x15A014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A010u;
    // 0x15a014: 0x3c041088  lui         $a0, 0x1088 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4232 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x15A010u, 0x15A018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A018u;
label_15a018:
    // 0x15a018: 0x8e021988  lw          $v0, 0x1988($s0)
    ctx->pc = 0x15a018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6536)));
    // 0x15a01c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x15A01Cu;
    {
        const bool branch_taken_0x15a01c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15a01c) {
            ctx->pc = 0x15A02Cu;
            goto label_15a02c;
        }
    }
    ctx->pc = 0x15A024u;
    // 0x15a024: 0xc05d878  jal         func_1761E0
    ctx->pc = 0x15A024u;
    SET_GPR_U32(ctx, 31, 0x15A02Cu);
    ctx->pc = 0x1761E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1761E0u, 0x15A024u, 0x15A02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A02Cu;
label_15a02c:
    // 0x15a02c: 0xc0500e0  jal         func_140380
    ctx->pc = 0x15A02Cu;
    SET_GPR_U32(ctx, 31, 0x15A034u);
    ctx->pc = 0x15A030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A02Cu;
    // 0x15a030: 0x8e040618  lw          $a0, 0x618($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1560)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x15A02Cu, 0x15A034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A034u;
label_15a034:
    // 0x15a034: 0xae020618  sw          $v0, 0x618($s0)
    ctx->pc = 0x15a034u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1560), GPR_U32(ctx, 2));
    // 0x15a038: 0xc0500e0  jal         func_140380
    ctx->pc = 0x15A038u;
    SET_GPR_U32(ctx, 31, 0x15A040u);
    ctx->pc = 0x15A03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A038u;
    // 0x15a03c: 0x8e04061c  lw          $a0, 0x61C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1564)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x15A038u, 0x15A040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A040u;
label_15a040:
    // 0x15a040: 0xae02061c  sw          $v0, 0x61C($s0)
    ctx->pc = 0x15a040u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1564), GPR_U32(ctx, 2));
    // 0x15a044: 0xc0500e0  jal         func_140380
    ctx->pc = 0x15A044u;
    SET_GPR_U32(ctx, 31, 0x15A04Cu);
    ctx->pc = 0x15A048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A044u;
    // 0x15a048: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x15A044u, 0x15A04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A04Cu;
label_15a04c:
    // 0x15a04c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x15a04cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x15a050: 0xc0500e0  jal         func_140380
    ctx->pc = 0x15A050u;
    SET_GPR_U32(ctx, 31, 0x15A058u);
    ctx->pc = 0x15A054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A050u;
    // 0x15a054: 0x8e040410  lw          $a0, 0x410($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1040)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x15A050u, 0x15A058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A058u;
label_15a058:
    // 0x15a058: 0xae020410  sw          $v0, 0x410($s0)
    ctx->pc = 0x15a058u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1040), GPR_U32(ctx, 2));
    // 0x15a05c: 0x8e021988  lw          $v0, 0x1988($s0)
    ctx->pc = 0x15a05cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6536)));
    // 0x15a060: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x15A060u;
    {
        const bool branch_taken_0x15a060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15a060) {
            ctx->pc = 0x15A088u;
            goto label_15a088;
        }
    }
    ctx->pc = 0x15A068u;
    // 0x15a068: 0xc04fb2c  jal         func_13ECB0
    ctx->pc = 0x15A068u;
    SET_GPR_U32(ctx, 31, 0x15A070u);
    ctx->pc = 0x15A06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A068u;
    // 0x15a06c: 0x8e04199c  lw          $a0, 0x199C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6556)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ECB0u, 0x15A068u, 0x15A070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A070u;
label_15a070:
    // 0x15a070: 0x8e03199c  lw          $v1, 0x199C($s0)
    ctx->pc = 0x15a070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6556)));
    // 0x15a074: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15a074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15a078: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x15A078u;
    {
        const bool branch_taken_0x15a078 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x15A07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A078u;
        // 0x15a07c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a078) {
            ctx->pc = 0x15A08Cu;
            goto label_15a08c;
        }
    }
    ctx->pc = 0x15A080u;
    // 0x15a080: 0xc059590  jal         func_165640
    ctx->pc = 0x15A080u;
    SET_GPR_U32(ctx, 31, 0x15A088u);
    ctx->pc = 0x165640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165640u, 0x15A080u, 0x15A088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A088u;
label_15a088:
    // 0x15a088: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15a088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15a08c:
    // 0x15a08c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15a08cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15a090: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15a090u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a094: 0x3e00008  jr          $ra
    ctx->pc = 0x15A094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15A098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A094u;
        // 0x15a098: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15A094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15A09Cu;
    // 0x15a09c: 0x0  nop
    ctx->pc = 0x15a09cu;
    // NOP
    ctx->pc = 0x15a0a0u;
}
