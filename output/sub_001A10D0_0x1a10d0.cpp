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

// Function: sub_001A10D0
// Address: 0x1a10d0 - 0x1a1180
void sub_001A10D0_0x1a10d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A10D0_0x1a10d0");
#endif

    switch (ctx->pc) {
        case 0x1a1130u: goto label_1a1130;
        case 0x1a1148u: goto label_1a1148;
        case 0x1a1154u: goto label_1a1154;
        case 0x1a115cu: goto label_1a115c;
        case 0x1a1164u: goto label_1a1164;
        default: break;
    }

    ctx->pc = 0x1a10d0u;

    // 0x1a10d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a10d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a10d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a10d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a10d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a10d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a10dc: 0x84a4005c  lh          $a0, 0x5C($a1)
    ctx->pc = 0x1a10dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 92)));
    // 0x1a10e0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1a10e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a10e4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x1a10e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1a10e8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1a10e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a10ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a10ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a10f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a10f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a10f4: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1a10f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1a10f8: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A10F8u;
    {
        const bool branch_taken_0x1a10f8 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1A10FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A10F8u;
        // 0x1a10fc: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a10f8) {
            ctx->pc = 0x1A110Cu;
            goto label_1a110c;
        }
    }
    ctx->pc = 0x1A1100u;
    // 0x1a1100: 0x90620010  lbu         $v0, 0x10($v1)
    ctx->pc = 0x1a1100u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1a1104: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1A1104u;
    {
        const bool branch_taken_0x1a1104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1104u;
        // 0x1a1108: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1104) {
            ctx->pc = 0x1A115Cu;
            goto label_1a115c;
        }
    }
    ctx->pc = 0x1A110Cu;
label_1a110c:
    // 0x1a110c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a110cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1110: 0x26080004  addiu       $t0, $s0, 0x4
    ctx->pc = 0x1a1110u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1a1114: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1a1114u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1a1118: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1a1118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a111c: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x1a111cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1a1120: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x1a1120u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a1124: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x1a1124u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1a1128: 0xc05825c  jal         func_160970
    ctx->pc = 0x1A1128u;
    SET_GPR_U32(ctx, 31, 0x1A1130u);
    ctx->pc = 0x1A112Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1128u;
    // 0x1a112c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160970u, 0x1A1128u, 0x1A1130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1130u;
label_1a1130:
    // 0x1a1130: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x1a1130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1a1134: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A1134u;
    {
        const bool branch_taken_0x1a1134 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1134u;
        // 0x1a1138: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1134) {
            ctx->pc = 0x1A1140u;
            goto label_1a1140;
        }
    }
    ctx->pc = 0x1A113Cu;
    // 0x1a113c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1a113cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1a1140:
    // 0x1a1140: 0xc04fdb8  jal         func_13F6E0
    ctx->pc = 0x1A1140u;
    SET_GPR_U32(ctx, 31, 0x1A1148u);
    ctx->pc = 0x13F6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F6E0u, 0x1A1140u, 0x1A1148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1148u;
label_1a1148:
    // 0x1a1148: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a1148u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a114c: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A114Cu;
    SET_GPR_U32(ctx, 31, 0x1A1154u);
    ctx->pc = 0x1A1150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A114Cu;
    // 0x1a1150: 0x24841180  addiu       $a0, $a0, 0x1180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A114Cu, 0x1A1154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1154u;
label_1a1154:
    // 0x1a1154: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A1154u;
    {
        const bool branch_taken_0x1a1154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1154u;
        // 0x1a1158: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1154) {
            ctx->pc = 0x1A1168u;
            goto label_1a1168;
        }
    }
    ctx->pc = 0x1A115Cu;
label_1a115c:
    // 0x1a115c: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A115Cu;
    SET_GPR_U32(ctx, 31, 0x1A1164u);
    ctx->pc = 0x1A1160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A115Cu;
    // 0x1a1160: 0x248411c0  addiu       $a0, $a0, 0x11C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A115Cu, 0x1A1164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1164u;
label_1a1164:
    // 0x1a1164: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a1164u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a1168:
    // 0x1a1168: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a1168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a116c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a116cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1170: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1170u;
        // 0x1a1174: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1178u;
    // 0x1a1178: 0x0  nop
    ctx->pc = 0x1a1178u;
    // NOP
    // 0x1a117c: 0x0  nop
    ctx->pc = 0x1a117cu;
    // NOP
    ctx->pc = 0x1a1180u;
}
