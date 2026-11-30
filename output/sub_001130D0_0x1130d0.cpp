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

// Function: sub_001130D0
// Address: 0x1130d0 - 0x113350
void sub_001130D0_0x1130d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001130D0_0x1130d0");
#endif

    switch (ctx->pc) {
        case 0x1130e0u: goto label_1130e0;
        case 0x113110u: goto label_113110;
        case 0x113134u: goto label_113134;
        case 0x11313cu: goto label_11313c;
        case 0x113170u: goto label_113170;
        case 0x113180u: goto label_113180;
        case 0x1131c0u: goto label_1131c0;
        case 0x1131d0u: goto label_1131d0;
        case 0x1131f4u: goto label_1131f4;
        case 0x1131fcu: goto label_1131fc;
        case 0x113230u: goto label_113230;
        case 0x113240u: goto label_113240;
        case 0x113288u: goto label_113288;
        case 0x113298u: goto label_113298;
        case 0x1132a8u: goto label_1132a8;
        case 0x1132c8u: goto label_1132c8;
        case 0x1132e0u: goto label_1132e0;
        case 0x1132f8u: goto label_1132f8;
        case 0x113328u: goto label_113328;
        case 0x113344u: goto label_113344;
        default: break;
    }

    ctx->pc = 0x1130d0u;

    // 0x1130d0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1130d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1130d4: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x1130d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1130d8: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x1130D8u;
    {
        const bool branch_taken_0x1130d8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1130DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1130D8u;
        // 0x1130dc: 0x94840004  lhu         $a0, 0x4($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1130d8) {
            ctx->pc = 0x113104u;
            goto label_113104;
        }
    }
    ctx->pc = 0x1130E0u;
label_1130e0:
    // 0x1130e0: 0x94a20006  lhu         $v0, 0x6($a1)
    ctx->pc = 0x1130e0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x1130e4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1130E4u;
    {
        const bool branch_taken_0x1130e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1130e4) {
            ctx->pc = 0x1130E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1130E4u;
            // 0x1130e8: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1130F8u;
            goto label_1130f8;
        }
    }
    ctx->pc = 0x1130ECu;
    // 0x1130ec: 0x94a30004  lhu         $v1, 0x4($a1)
    ctx->pc = 0x1130ecu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1130f0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1130f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1130f4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1130f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1130f8:
    // 0x1130f8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1130f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1130fc: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1130FCu;
    {
        const bool branch_taken_0x1130fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x113100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1130FCu;
        // 0x113100: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1130fc) {
            ctx->pc = 0x1130E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1130e0;
        }
    }
    ctx->pc = 0x113104u;
label_113104:
    // 0x113104: 0x3e00008  jr          $ra
    ctx->pc = 0x113104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x113108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113104u;
        // 0x113108: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x113104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11310Cu;
    // 0x11310c: 0x0  nop
    ctx->pc = 0x11310cu;
    // NOP
label_113110:
    // 0x113110: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x113110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x113114: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x113114u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113118: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x113118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x11311c: 0x8d690020  lw          $t1, 0x20($t3)
    ctx->pc = 0x11311cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 32)));
    // 0x113120: 0x15200013  bnez        $t1, . + 4 + (0x13 << 2)
    ctx->pc = 0x113120u;
    {
        const bool branch_taken_0x113120 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x113124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113120u;
        // 0x113124: 0x30aaffff  andi        $t2, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x113120) {
            ctx->pc = 0x113170u;
            goto label_113170;
        }
    }
    ctx->pc = 0x113128u;
    // 0x113128: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x113128u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x11312c: 0xc07f5e4  jal         func_1FD790
    ctx->pc = 0x11312Cu;
    SET_GPR_U32(ctx, 31, 0x113134u);
    ctx->pc = 0x113130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11312Cu;
    // 0x113130: 0x24841e28  addiu       $a0, $a0, 0x1E28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD790u, 0x11312Cu, 0x113134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113134u;
label_113134:
    // 0x113134: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x113134u;
    {
        const bool branch_taken_0x113134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113134u;
        // 0x113138: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113134) {
            ctx->pc = 0x1131C4u;
            goto label_1131c4;
        }
    }
    ctx->pc = 0x11313Cu;
label_11313c:
    // 0x11313c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x11313cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x113140: 0x95020004  lhu         $v0, 0x4($t0)
    ctx->pc = 0x113140u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x113144: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x113144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x113148: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x113148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11314c: 0xad270000  sw          $a3, 0x0($t1)
    ctx->pc = 0x11314cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 7));
    // 0x113150: 0xa5220004  sh          $v0, 0x4($t1)
    ctx->pc = 0x113150u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x113154: 0xad640020  sw          $a0, 0x20($t3)
    ctx->pc = 0x113154u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 32), GPR_U32(ctx, 4));
    // 0x113158: 0xa52a0006  sh          $t2, 0x6($t1)
    ctx->pc = 0x113158u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 6), (uint16_t)GPR_U32(ctx, 10));
    // 0x11315c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x11315cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x113160: 0xad260008  sw          $a2, 0x8($t1)
    ctx->pc = 0x113160u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 6));
    // 0x113164: 0xad25000c  sw          $a1, 0xC($t1)
    ctx->pc = 0x113164u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 5));
    // 0x113168: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x113168u;
    {
        const bool branch_taken_0x113168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11316Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113168u;
        // 0x11316c: 0xad090000  sw          $t1, 0x0($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113168) {
            ctx->pc = 0x1131C4u;
            goto label_1131c4;
        }
    }
    ctx->pc = 0x113170u;
label_113170:
    // 0x113170: 0x160402d  daddu       $t0, $t3, $zero
    ctx->pc = 0x113170u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113174: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x113174u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x113178: 0x10e0000e  beqz        $a3, . + 4 + (0xE << 2)
    ctx->pc = 0x113178u;
    {
        const bool branch_taken_0x113178 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x11317Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113178u;
        // 0x11317c: 0x3c040027  lui         $a0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113178) {
            ctx->pc = 0x1131B4u;
            goto label_1131b4;
        }
    }
    ctx->pc = 0x113180u;
label_113180:
    // 0x113180: 0x95020004  lhu         $v0, 0x4($t0)
    ctx->pc = 0x113180u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x113184: 0x95040006  lhu         $a0, 0x6($t0)
    ctx->pc = 0x113184u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 6)));
    // 0x113188: 0x94e30004  lhu         $v1, 0x4($a3)
    ctx->pc = 0x113188u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x11318c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x11318cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x113190: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x113190u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x113194: 0x6a182a  slt         $v1, $v1, $t2
    ctx->pc = 0x113194u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x113198: 0x5060ffe8  beql        $v1, $zero, . + 4 + (-0x18 << 2)
    ctx->pc = 0x113198u;
    {
        const bool branch_taken_0x113198 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x113198) {
            ctx->pc = 0x11319Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113198u;
            // 0x11319c: 0x95030006  lhu         $v1, 0x6($t0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11313Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11313c;
        }
    }
    ctx->pc = 0x1131A0u;
    // 0x1131a0: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x1131a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1131a4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x1131a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1131a8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1131A8u;
    {
        const bool branch_taken_0x1131a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1131ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1131A8u;
        // 0x1131ac: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1131a8) {
            ctx->pc = 0x113180u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113180;
        }
    }
    ctx->pc = 0x1131B0u;
    // 0x1131b0: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1131b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_1131b4:
    // 0x1131b4: 0x140282d  daddu       $a1, $t2, $zero
    ctx->pc = 0x1131b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1131b8: 0xc07f5e4  jal         func_1FD790
    ctx->pc = 0x1131B8u;
    SET_GPR_U32(ctx, 31, 0x1131C0u);
    ctx->pc = 0x1131BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1131B8u;
    // 0x1131bc: 0x24841e48  addiu       $a0, $a0, 0x1E48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD790u, 0x1131B8u, 0x1131C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1131C0u;
label_1131c0:
    // 0x1131c0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1131c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1131c4:
    // 0x1131c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1131c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1131c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1131C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1131CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1131C8u;
        // 0x1131cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1131C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1131D0u;
label_1131d0:
    // 0x1131d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1131d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1131d4: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x1131d4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1131d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1131d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1131dc: 0x8d690020  lw          $t1, 0x20($t3)
    ctx->pc = 0x1131dcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 32)));
    // 0x1131e0: 0x15200013  bnez        $t1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1131E0u;
    {
        const bool branch_taken_0x1131e0 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x1131E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1131E0u;
        // 0x1131e4: 0x30aaffff  andi        $t2, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1131e0) {
            ctx->pc = 0x113230u;
            goto label_113230;
        }
    }
    ctx->pc = 0x1131E8u;
    // 0x1131e8: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1131e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x1131ec: 0xc07f5e4  jal         func_1FD790
    ctx->pc = 0x1131ECu;
    SET_GPR_U32(ctx, 31, 0x1131F4u);
    ctx->pc = 0x1131F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1131ECu;
    // 0x1131f0: 0x24841e78  addiu       $a0, $a0, 0x1E78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD790u, 0x1131ECu, 0x1131F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1131F4u;
label_1131f4:
    // 0x1131f4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1131F4u;
    {
        const bool branch_taken_0x1131f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1131F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1131F4u;
        // 0x1131f8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1131f4) {
            ctx->pc = 0x11328Cu;
            goto label_11328c;
        }
    }
    ctx->pc = 0x1131FCu;
label_1131fc:
    // 0x1131fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1131fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x113200: 0x95020004  lhu         $v0, 0x4($t0)
    ctx->pc = 0x113200u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x113204: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x113204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x113208: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x113208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11320c: 0xad270000  sw          $a3, 0x0($t1)
    ctx->pc = 0x11320cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 7));
    // 0x113210: 0xa5220004  sh          $v0, 0x4($t1)
    ctx->pc = 0x113210u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x113214: 0xad640020  sw          $a0, 0x20($t3)
    ctx->pc = 0x113214u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 32), GPR_U32(ctx, 4));
    // 0x113218: 0xa52a0006  sh          $t2, 0x6($t1)
    ctx->pc = 0x113218u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 6), (uint16_t)GPR_U32(ctx, 10));
    // 0x11321c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x11321cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x113220: 0xad260008  sw          $a2, 0x8($t1)
    ctx->pc = 0x113220u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 6));
    // 0x113224: 0xad25000c  sw          $a1, 0xC($t1)
    ctx->pc = 0x113224u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 5));
    // 0x113228: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x113228u;
    {
        const bool branch_taken_0x113228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11322Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113228u;
        // 0x11322c: 0xad090000  sw          $t1, 0x0($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113228) {
            ctx->pc = 0x11328Cu;
            goto label_11328c;
        }
    }
    ctx->pc = 0x113230u;
label_113230:
    // 0x113230: 0x160402d  daddu       $t0, $t3, $zero
    ctx->pc = 0x113230u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113234: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x113234u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x113238: 0x10e00010  beqz        $a3, . + 4 + (0x10 << 2)
    ctx->pc = 0x113238u;
    {
        const bool branch_taken_0x113238 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x11323Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113238u;
        // 0x11323c: 0x3c040027  lui         $a0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113238) {
            ctx->pc = 0x11327Cu;
            goto label_11327c;
        }
    }
    ctx->pc = 0x113240u;
label_113240:
    // 0x113240: 0x95020004  lhu         $v0, 0x4($t0)
    ctx->pc = 0x113240u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x113244: 0x95040006  lhu         $a0, 0x6($t0)
    ctx->pc = 0x113244u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 6)));
    // 0x113248: 0x2442001f  addiu       $v0, $v0, 0x1F
    ctx->pc = 0x113248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31));
    // 0x11324c: 0x94e30004  lhu         $v1, 0x4($a3)
    ctx->pc = 0x11324cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x113250: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x113250u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x113254: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x113254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x113258: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x113258u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x11325c: 0x6a182a  slt         $v1, $v1, $t2
    ctx->pc = 0x11325cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x113260: 0x5060ffe6  beql        $v1, $zero, . + 4 + (-0x1A << 2)
    ctx->pc = 0x113260u;
    {
        const bool branch_taken_0x113260 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x113260) {
            ctx->pc = 0x113264u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113260u;
            // 0x113264: 0x95030006  lhu         $v1, 0x6($t0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1131FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1131fc;
        }
    }
    ctx->pc = 0x113268u;
    // 0x113268: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x113268u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11326c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x11326cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x113270: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x113270u;
    {
        const bool branch_taken_0x113270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x113274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113270u;
        // 0x113274: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113270) {
            ctx->pc = 0x113240u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113240;
        }
    }
    ctx->pc = 0x113278u;
    // 0x113278: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x113278u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_11327c:
    // 0x11327c: 0x140282d  daddu       $a1, $t2, $zero
    ctx->pc = 0x11327cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113280: 0xc07f5e4  jal         func_1FD790
    ctx->pc = 0x113280u;
    SET_GPR_U32(ctx, 31, 0x113288u);
    ctx->pc = 0x113284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113280u;
    // 0x113284: 0x24841e98  addiu       $a0, $a0, 0x1E98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD790u, 0x113280u, 0x113288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113288u;
label_113288:
    // 0x113288: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x113288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_11328c:
    // 0x11328c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11328cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x113290: 0x3e00008  jr          $ra
    ctx->pc = 0x113290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x113294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113290u;
        // 0x113294: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x113290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x113298u;
label_113298:
    // 0x113298: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x113298u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11329c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x11329cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1132a0: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1132A0u;
    {
        const bool branch_taken_0x1132a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1132a0) {
            ctx->pc = 0x1132D4u;
            goto label_1132d4;
        }
    }
    ctx->pc = 0x1132A8u;
label_1132a8:
    // 0x1132a8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1132a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1132ac: 0x54450006  bnel        $v0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1132ACu;
    {
        const bool branch_taken_0x1132ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x1132ac) {
            ctx->pc = 0x1132B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1132ACu;
            // 0x1132b0: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1132C8u;
            goto label_1132c8;
        }
    }
    ctx->pc = 0x1132B4u;
    // 0x1132b4: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x1132b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1132b8: 0x94820004  lhu         $v0, 0x4($a0)
    ctx->pc = 0x1132b8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1132bc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1132bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1132c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1132C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1132C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1132C0u;
        // 0x1132c4: 0xac83000c  sw          $v1, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1132C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1132C8u;
label_1132c8:
    // 0x1132c8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1132c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1132cc: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1132CCu;
    {
        const bool branch_taken_0x1132cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1132D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1132CCu;
        // 0x1132d0: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1132cc) {
            ctx->pc = 0x1132A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1132a8;
        }
    }
    ctx->pc = 0x1132D4u;
label_1132d4:
    // 0x1132d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1132D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1132D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1132D4u;
        // 0x1132d8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1132D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1132DCu;
    // 0x1132dc: 0x0  nop
    ctx->pc = 0x1132dcu;
    // NOP
label_1132e0:
    // 0x1132e0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1132e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1132e4: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x1132e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1132e8: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x1132e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1132ec: 0x10c00012  beqz        $a2, . + 4 + (0x12 << 2)
    ctx->pc = 0x1132ECu;
    {
        const bool branch_taken_0x1132ec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1132F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1132ECu;
        // 0x1132f0: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1132ec) {
            ctx->pc = 0x113338u;
            goto label_113338;
        }
    }
    ctx->pc = 0x1132F4u;
    // 0x1132f4: 0x0  nop
    ctx->pc = 0x1132f4u;
    // NOP
label_1132f8:
    // 0x1132f8: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x1132f8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1132fc: 0x5445000a  bnel        $v0, $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x1132FCu;
    {
        const bool branch_taken_0x1132fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x1132fc) {
            ctx->pc = 0x113300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1132FCu;
            // 0x113300: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113328u;
            goto label_113328;
        }
    }
    ctx->pc = 0x113304u;
    // 0x113304: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x113304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x113308: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x113308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x11330c: 0x1c40000d  bgtz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x11330Cu;
    {
        const bool branch_taken_0x11330c = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x113310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11330Cu;
        // 0x113310: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11330c) {
            ctx->pc = 0x113344u;
            goto label_113344;
        }
    }
    ctx->pc = 0x113314u;
    // 0x113314: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x113314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x113318: 0xace60000  sw          $a2, 0x0($a3)
    ctx->pc = 0x113318u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 6));
    // 0x11331c: 0xac830020  sw          $v1, 0x20($a0)
    ctx->pc = 0x11331cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 3));
    // 0x113320: 0x3e00008  jr          $ra
    ctx->pc = 0x113320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x113324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113320u;
        // 0x113324: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x113320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x113328u;
label_113328:
    // 0x113328: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x113328u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11332c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x11332cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x113330: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x113330u;
    {
        const bool branch_taken_0x113330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x113334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113330u;
        // 0x113334: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113330) {
            ctx->pc = 0x1132F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1132f8;
        }
    }
    ctx->pc = 0x113338u;
label_113338:
    // 0x113338: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x113338u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x11333c: 0x807f5e4  j           func_1FD790
    ctx->pc = 0x11333Cu;
    ctx->pc = 0x113340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11333Cu;
    // 0x113340: 0x24841ec8  addiu       $a0, $a0, 0x1EC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD790u;
    sub_001FD790_0x1fd790(rdram, ctx, runtime); return;
    ctx->pc = 0x113344u;
label_113344:
    // 0x113344: 0x3e00008  jr          $ra
    ctx->pc = 0x113344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x113344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11334Cu;
    // 0x11334c: 0x0  nop
    ctx->pc = 0x11334cu;
    // NOP
    ctx->pc = 0x113350u;
}
