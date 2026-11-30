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

// Function: sub_00124180
// Address: 0x124180 - 0x124250
void sub_00124180_0x124180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124180_0x124180");
#endif

    switch (ctx->pc) {
        case 0x12419cu: goto label_12419c;
        case 0x1241a4u: goto label_1241a4;
        case 0x1241acu: goto label_1241ac;
        case 0x1241c8u: goto label_1241c8;
        case 0x1241e4u: goto label_1241e4;
        case 0x1241f8u: goto label_1241f8;
        case 0x124204u: goto label_124204;
        case 0x12420cu: goto label_12420c;
        case 0x12422cu: goto label_12422c;
        case 0x124238u: goto label_124238;
        default: break;
    }

    ctx->pc = 0x124180u;

    // 0x124180: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x124180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x124184: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x124184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x124188: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x124188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12418c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12418cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124190: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x124190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x124194: 0xc0538b8  jal         func_14E2E0
    ctx->pc = 0x124194u;
    SET_GPR_U32(ctx, 31, 0x12419Cu);
    ctx->pc = 0x124198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124194u;
    // 0x124198: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E2E0u, 0x124194u, 0x12419Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12419Cu;
label_12419c:
    // 0x12419c: 0xc0480f4  jal         func_1203D0
    ctx->pc = 0x12419Cu;
    SET_GPR_U32(ctx, 31, 0x1241A4u);
    ctx->pc = 0x1241A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12419Cu;
    // 0x1241a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1203D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1203D0u, 0x12419Cu, 0x1241A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1241A4u;
label_1241a4:
    // 0x1241a4: 0xc050098  jal         func_140260
    ctx->pc = 0x1241A4u;
    SET_GPR_U32(ctx, 31, 0x1241ACu);
    ctx->pc = 0x140260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140260u, 0x1241A4u, 0x1241ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1241ACu;
label_1241ac:
    // 0x1241ac: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1241ACu;
    {
        const bool branch_taken_0x1241ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1241B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1241ACu;
        // 0x1241b0: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1241ac) {
            ctx->pc = 0x124210u;
            goto label_124210;
        }
    }
    ctx->pc = 0x1241B4u;
    // 0x1241b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1241b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1241b8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1241b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1241bc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1241bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1241c0: 0xc054060  jal         func_150180
    ctx->pc = 0x1241C0u;
    SET_GPR_U32(ctx, 31, 0x1241C8u);
    ctx->pc = 0x1241C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1241C0u;
    // 0x1241c4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1241C0u, 0x1241C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1241C8u;
label_1241c8:
    // 0x1241c8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1241C8u;
    {
        const bool branch_taken_0x1241c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1241CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1241C8u;
        // 0x1241cc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1241c8) {
            ctx->pc = 0x1241F0u;
            goto label_1241f0;
        }
    }
    ctx->pc = 0x1241D0u;
    // 0x1241d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1241d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1241d4: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1241d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1241d8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1241d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1241dc: 0xc054060  jal         func_150180
    ctx->pc = 0x1241DCu;
    SET_GPR_U32(ctx, 31, 0x1241E4u);
    ctx->pc = 0x1241E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1241DCu;
    // 0x1241e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1241DCu, 0x1241E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1241E4u;
label_1241e4:
    // 0x1241e4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1241E4u;
    {
        const bool branch_taken_0x1241e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1241e4) {
            ctx->pc = 0x12420Cu;
            goto label_12420c;
        }
    }
    ctx->pc = 0x1241ECu;
    // 0x1241ec: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1241ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1241f0:
    // 0x1241f0: 0xc051008  jal         func_144020
    ctx->pc = 0x1241F0u;
    SET_GPR_U32(ctx, 31, 0x1241F8u);
    ctx->pc = 0x1241F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1241F0u;
    // 0x1241f4: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x1241F0u, 0x1241F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1241F8u;
label_1241f8:
    // 0x1241f8: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x1241f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x1241fc: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x1241FCu;
    SET_GPR_U32(ctx, 31, 0x124204u);
    ctx->pc = 0x124200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1241FCu;
    // 0x124200: 0x24844250  addiu       $a0, $a0, 0x4250 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x1241FCu, 0x124204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124204u;
label_124204:
    // 0x124204: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x124204u;
    {
        const bool branch_taken_0x124204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124204u;
        // 0x124208: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124204) {
            ctx->pc = 0x12423Cu;
            goto label_12423c;
        }
    }
    ctx->pc = 0x12420Cu;
label_12420c:
    // 0x12420c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x12420cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_124210:
    // 0x124210: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x124210u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x124214: 0x8023fa9c  lb          $v1, -0x564($at)
    ctx->pc = 0x124214u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294965916)));
    // 0x124218: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x124218u;
    {
        const bool branch_taken_0x124218 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x124218) {
            ctx->pc = 0x124238u;
            goto label_124238;
        }
    }
    ctx->pc = 0x124220u;
    // 0x124220: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x124220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x124224: 0xc051008  jal         func_144020
    ctx->pc = 0x124224u;
    SET_GPR_U32(ctx, 31, 0x12422Cu);
    ctx->pc = 0x124228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124224u;
    // 0x124228: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x124224u, 0x12422Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12422Cu;
label_12422c:
    // 0x12422c: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x12422cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x124230: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x124230u;
    SET_GPR_U32(ctx, 31, 0x124238u);
    ctx->pc = 0x124234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124230u;
    // 0x124234: 0x24844250  addiu       $a0, $a0, 0x4250 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x124230u, 0x124238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124238u;
label_124238:
    // 0x124238: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x124238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_12423c:
    // 0x12423c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12423cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x124240: 0x3e00008  jr          $ra
    ctx->pc = 0x124240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124240u;
        // 0x124244: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124248u;
    // 0x124248: 0x0  nop
    ctx->pc = 0x124248u;
    // NOP
    // 0x12424c: 0x0  nop
    ctx->pc = 0x12424cu;
    // NOP
    ctx->pc = 0x124250u;
}
