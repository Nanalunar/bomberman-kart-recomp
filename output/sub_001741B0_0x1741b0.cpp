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

// Function: sub_001741B0
// Address: 0x1741b0 - 0x174280
void sub_001741B0_0x1741b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001741B0_0x1741b0");
#endif

    switch (ctx->pc) {
        case 0x1741ccu: goto label_1741cc;
        case 0x1741e0u: goto label_1741e0;
        case 0x1741e8u: goto label_1741e8;
        case 0x1741fcu: goto label_1741fc;
        case 0x174210u: goto label_174210;
        case 0x174228u: goto label_174228;
        case 0x174234u: goto label_174234;
        case 0x174250u: goto label_174250;
        case 0x174258u: goto label_174258;
        case 0x174260u: goto label_174260;
        default: break;
    }

    ctx->pc = 0x1741b0u;

    // 0x1741b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1741b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1741b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1741b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1741b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1741b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1741bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1741bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1741c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1741c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1741c4: 0xc049248  jal         func_124920
    ctx->pc = 0x1741C4u;
    SET_GPR_U32(ctx, 31, 0x1741CCu);
    ctx->pc = 0x1741C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1741C4u;
    // 0x1741c8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x1741C4u, 0x1741CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1741CCu;
label_1741cc:
    // 0x1741cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1741ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1741d0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1741D0u;
    {
        const bool branch_taken_0x1741d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1741D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1741D0u;
        // 0x1741d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1741d0) {
            ctx->pc = 0x1741E0u;
            goto label_1741e0;
        }
    }
    ctx->pc = 0x1741D8u;
    // 0x1741d8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1741D8u;
    {
        const bool branch_taken_0x1741d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1741DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1741D8u;
        // 0x1741dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1741d8) {
            ctx->pc = 0x174264u;
            goto label_174264;
        }
    }
    ctx->pc = 0x1741E0u;
label_1741e0:
    // 0x1741e0: 0xc049250  jal         func_124940
    ctx->pc = 0x1741E0u;
    SET_GPR_U32(ctx, 31, 0x1741E8u);
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1741E0u, 0x1741E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1741E8u;
label_1741e8:
    // 0x1741e8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1741e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1741ec: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1741ECu;
    {
        const bool branch_taken_0x1741ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1741F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1741ECu;
        // 0x1741f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1741ec) {
            ctx->pc = 0x17421Cu;
            goto label_17421c;
        }
    }
    ctx->pc = 0x1741F4u;
    // 0x1741f4: 0xc049250  jal         func_124940
    ctx->pc = 0x1741F4u;
    SET_GPR_U32(ctx, 31, 0x1741FCu);
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1741F4u, 0x1741FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1741FCu;
label_1741fc:
    // 0x1741fc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1741fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x174200: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x174200u;
    {
        const bool branch_taken_0x174200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x174204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174200u;
        // 0x174204: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174200) {
            ctx->pc = 0x17421Cu;
            goto label_17421c;
        }
    }
    ctx->pc = 0x174208u;
    // 0x174208: 0xc049250  jal         func_124940
    ctx->pc = 0x174208u;
    SET_GPR_U32(ctx, 31, 0x174210u);
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x174208u, 0x174210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174210u;
label_174210:
    // 0x174210: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x174210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x174214: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x174214u;
    {
        const bool branch_taken_0x174214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x174214) {
            ctx->pc = 0x174228u;
            goto label_174228;
        }
    }
    ctx->pc = 0x17421Cu;
label_17421c:
    // 0x17421c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17421cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x174220: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x174220u;
    {
        const bool branch_taken_0x174220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174220u;
        // 0x174224: 0xa2020009  sb          $v0, 0x9($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174220) {
            ctx->pc = 0x17422Cu;
            goto label_17422c;
        }
    }
    ctx->pc = 0x174228u;
label_174228:
    // 0x174228: 0xa2000009  sb          $zero, 0x9($s0)
    ctx->pc = 0x174228u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 0));
label_17422c:
    // 0x17422c: 0xc051a90  jal         func_146A40
    ctx->pc = 0x17422Cu;
    SET_GPR_U32(ctx, 31, 0x174234u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x17422Cu, 0x174234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174234u;
label_174234:
    // 0x174234: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x174234u;
    {
        const bool branch_taken_0x174234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x174238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174234u;
        // 0x174238: 0x3c040017  lui         $a0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174234) {
            ctx->pc = 0x174258u;
            goto label_174258;
        }
    }
    ctx->pc = 0x17423Cu;
    // 0x17423c: 0x2402005a  addiu       $v0, $zero, 0x5A
    ctx->pc = 0x17423cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x174240: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x174240u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x174244: 0x24844570  addiu       $a0, $a0, 0x4570
    ctx->pc = 0x174244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17776));
    // 0x174248: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x174248u;
    SET_GPR_U32(ctx, 31, 0x174250u);
    ctx->pc = 0x17424Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174248u;
    // 0x17424c: 0xa6020002  sh          $v0, 0x2($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x174248u, 0x174250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174250u;
label_174250:
    // 0x174250: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x174250u;
    {
        const bool branch_taken_0x174250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174250u;
        // 0x174254: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174250) {
            ctx->pc = 0x174264u;
            goto label_174264;
        }
    }
    ctx->pc = 0x174258u;
label_174258:
    // 0x174258: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x174258u;
    SET_GPR_U32(ctx, 31, 0x174260u);
    ctx->pc = 0x17425Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174258u;
    // 0x17425c: 0x24844280  addiu       $a0, $a0, 0x4280 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x174258u, 0x174260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174260u;
label_174260:
    // 0x174260: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x174260u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_174264:
    // 0x174264: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x174264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x174268: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x174268u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17426c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17426cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174270: 0x3e00008  jr          $ra
    ctx->pc = 0x174270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174270u;
        // 0x174274: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174278u;
    // 0x174278: 0x0  nop
    ctx->pc = 0x174278u;
    // NOP
    // 0x17427c: 0x0  nop
    ctx->pc = 0x17427cu;
    // NOP
    ctx->pc = 0x174280u;
}
