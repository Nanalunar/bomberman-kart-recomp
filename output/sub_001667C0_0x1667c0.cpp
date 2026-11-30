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

// Function: sub_001667C0
// Address: 0x1667c0 - 0x1669d0
void sub_001667C0_0x1667c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001667C0_0x1667c0");
#endif

    switch (ctx->pc) {
        case 0x1667f8u: goto label_1667f8;
        case 0x166800u: goto label_166800;
        case 0x166844u: goto label_166844;
        case 0x16684cu: goto label_16684c;
        case 0x16685cu: goto label_16685c;
        case 0x16686cu: goto label_16686c;
        case 0x166878u: goto label_166878;
        case 0x166880u: goto label_166880;
        case 0x166890u: goto label_166890;
        case 0x1668a0u: goto label_1668a0;
        case 0x1668acu: goto label_1668ac;
        case 0x1668b4u: goto label_1668b4;
        case 0x1668c4u: goto label_1668c4;
        case 0x1668d4u: goto label_1668d4;
        case 0x1668e0u: goto label_1668e0;
        case 0x1668e8u: goto label_1668e8;
        case 0x1668f8u: goto label_1668f8;
        case 0x166908u: goto label_166908;
        case 0x166914u: goto label_166914;
        case 0x16691cu: goto label_16691c;
        case 0x16692cu: goto label_16692c;
        case 0x16693cu: goto label_16693c;
        case 0x166948u: goto label_166948;
        case 0x166970u: goto label_166970;
        case 0x166980u: goto label_166980;
        case 0x166988u: goto label_166988;
        case 0x166994u: goto label_166994;
        case 0x1669a0u: goto label_1669a0;
        case 0x1669b4u: goto label_1669b4;
        default: break;
    }

    ctx->pc = 0x1667c0u;

    // 0x1667c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1667c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1667c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1667c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1667c8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1667c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1667cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1667ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1667d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1667d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1667d4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1667d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1667d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1667d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1667dc: 0x84830010  lh          $v1, 0x10($a0)
    ctx->pc = 0x1667dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1667e0: 0x10620060  beq         $v1, $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x1667E0u;
    {
        const bool branch_taken_0x1667e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1667E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1667E0u;
        // 0x1667e4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1667e0) {
            ctx->pc = 0x166964u;
            goto label_166964;
        }
    }
    ctx->pc = 0x1667E8u;
    // 0x1667e8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1667E8u;
    {
        const bool branch_taken_0x1667e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1667ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1667E8u;
        // 0x1667ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1667e8) {
            ctx->pc = 0x1667F8u;
            goto label_1667f8;
        }
    }
    ctx->pc = 0x1667F0u;
    // 0x1667f0: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x1667F0u;
    {
        const bool branch_taken_0x1667f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1667F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1667F0u;
        // 0x1667f4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1667f0) {
            ctx->pc = 0x1669B8u;
            goto label_1669b8;
        }
    }
    ctx->pc = 0x1667F8u;
label_1667f8:
    // 0x1667f8: 0xc04eee4  jal         func_13BB90
    ctx->pc = 0x1667F8u;
    SET_GPR_U32(ctx, 31, 0x166800u);
    ctx->pc = 0x13BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13BB90u, 0x1667F8u, 0x166800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166800u;
label_166800:
    // 0x166800: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x166800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x166804: 0x10430043  beq         $v0, $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x166804u;
    {
        const bool branch_taken_0x166804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x166808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166804u;
        // 0x166808: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166804) {
            ctx->pc = 0x166914u;
            goto label_166914;
        }
    }
    ctx->pc = 0x16680Cu;
    // 0x16680c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x16680cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x166810: 0x10430033  beq         $v0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x166810u;
    {
        const bool branch_taken_0x166810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x166814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166810u;
        // 0x166814: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166810) {
            ctx->pc = 0x1668E0u;
            goto label_1668e0;
        }
    }
    ctx->pc = 0x166818u;
    // 0x166818: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x166818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16681c: 0x10430023  beq         $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x16681Cu;
    {
        const bool branch_taken_0x16681c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x166820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16681Cu;
        // 0x166820: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16681c) {
            ctx->pc = 0x1668ACu;
            goto label_1668ac;
        }
    }
    ctx->pc = 0x166824u;
    // 0x166824: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x166824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x166828: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x166828u;
    {
        const bool branch_taken_0x166828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x16682Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166828u;
        // 0x16682c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166828) {
            ctx->pc = 0x166878u;
            goto label_166878;
        }
    }
    ctx->pc = 0x166830u;
    // 0x166830: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x166830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x166834: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x166834u;
    {
        const bool branch_taken_0x166834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x166838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166834u;
        // 0x166838: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166834) {
            ctx->pc = 0x166844u;
            goto label_166844;
        }
    }
    ctx->pc = 0x16683Cu;
    // 0x16683c: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x16683Cu;
    {
        const bool branch_taken_0x16683c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16683c) {
            ctx->pc = 0x166948u;
            goto label_166948;
        }
    }
    ctx->pc = 0x166844u;
label_166844:
    // 0x166844: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x166844u;
    SET_GPR_U32(ctx, 31, 0x16684Cu);
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x166844u, 0x16684Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16684Cu;
label_16684c:
    // 0x16684c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x16684cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x166850: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x166850u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166854: 0xc0472a4  jal         func_11CA90
    ctx->pc = 0x166854u;
    SET_GPR_U32(ctx, 31, 0x16685Cu);
    ctx->pc = 0x166858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166854u;
    // 0x166858: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CA90u, 0x166854u, 0x16685Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16685Cu;
label_16685c:
    // 0x16685c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16685Cu;
    {
        const bool branch_taken_0x16685c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16685c) {
            ctx->pc = 0x16686Cu;
            goto label_16686c;
        }
    }
    ctx->pc = 0x166864u;
    // 0x166864: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x166864u;
    {
        const bool branch_taken_0x166864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166864u;
        // 0x166868: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166864) {
            ctx->pc = 0x1669B8u;
            goto label_1669b8;
        }
    }
    ctx->pc = 0x16686Cu;
label_16686c:
    // 0x16686c: 0xa6200012  sh          $zero, 0x12($s1)
    ctx->pc = 0x16686cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 0));
    // 0x166870: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x166870u;
    {
        const bool branch_taken_0x166870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166870u;
        // 0x166874: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166870) {
            ctx->pc = 0x1669B8u;
            goto label_1669b8;
        }
    }
    ctx->pc = 0x166878u;
label_166878:
    // 0x166878: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x166878u;
    SET_GPR_U32(ctx, 31, 0x166880u);
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x166878u, 0x166880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166880u;
label_166880:
    // 0x166880: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x166880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x166884: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x166884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x166888: 0xc0472a4  jal         func_11CA90
    ctx->pc = 0x166888u;
    SET_GPR_U32(ctx, 31, 0x166890u);
    ctx->pc = 0x16688Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166888u;
    // 0x16688c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CA90u, 0x166888u, 0x166890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166890u;
label_166890:
    // 0x166890: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x166890u;
    {
        const bool branch_taken_0x166890 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x166894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166890u;
        // 0x166894: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166890) {
            ctx->pc = 0x1668A0u;
            goto label_1668a0;
        }
    }
    ctx->pc = 0x166898u;
    // 0x166898: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x166898u;
    {
        const bool branch_taken_0x166898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16689Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166898u;
        // 0x16689c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166898) {
            ctx->pc = 0x1669B8u;
            goto label_1669b8;
        }
    }
    ctx->pc = 0x1668A0u;
label_1668a0:
    // 0x1668a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1668a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1668a4: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x1668A4u;
    {
        const bool branch_taken_0x1668a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1668A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1668A4u;
        // 0x1668a8: 0xa6230012  sh          $v1, 0x12($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1668a4) {
            ctx->pc = 0x1669B8u;
            goto label_1669b8;
        }
    }
    ctx->pc = 0x1668ACu;
label_1668ac:
    // 0x1668ac: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1668ACu;
    SET_GPR_U32(ctx, 31, 0x1668B4u);
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1668ACu, 0x1668B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1668B4u;
label_1668b4:
    // 0x1668b4: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x1668b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1668b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1668b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1668bc: 0xc0472a4  jal         func_11CA90
    ctx->pc = 0x1668BCu;
    SET_GPR_U32(ctx, 31, 0x1668C4u);
    ctx->pc = 0x1668C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1668BCu;
    // 0x1668c0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CA90u, 0x1668BCu, 0x1668C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1668C4u;
label_1668c4:
    // 0x1668c4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1668C4u;
    {
        const bool branch_taken_0x1668c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1668c4) {
            ctx->pc = 0x1668D4u;
            goto label_1668d4;
        }
    }
    ctx->pc = 0x1668CCu;
    // 0x1668cc: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x1668CCu;
    {
        const bool branch_taken_0x1668cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1668D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1668CCu;
        // 0x1668d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1668cc) {
            ctx->pc = 0x1669B8u;
            goto label_1669b8;
        }
    }
    ctx->pc = 0x1668D4u;
label_1668d4:
    // 0x1668d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1668d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1668d8: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x1668D8u;
    {
        const bool branch_taken_0x1668d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1668DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1668D8u;
        // 0x1668dc: 0xa6220012  sh          $v0, 0x12($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1668d8) {
            ctx->pc = 0x1669B8u;
            goto label_1669b8;
        }
    }
    ctx->pc = 0x1668E0u;
label_1668e0:
    // 0x1668e0: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1668E0u;
    SET_GPR_U32(ctx, 31, 0x1668E8u);
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1668E0u, 0x1668E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1668E8u;
label_1668e8:
    // 0x1668e8: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x1668e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1668ec: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1668ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1668f0: 0xc0472a4  jal         func_11CA90
    ctx->pc = 0x1668F0u;
    SET_GPR_U32(ctx, 31, 0x1668F8u);
    ctx->pc = 0x1668F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1668F0u;
    // 0x1668f4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CA90u, 0x1668F0u, 0x1668F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1668F8u;
label_1668f8:
    // 0x1668f8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1668F8u;
    {
        const bool branch_taken_0x1668f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1668FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1668F8u;
        // 0x1668fc: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1668f8) {
            ctx->pc = 0x166908u;
            goto label_166908;
        }
    }
    ctx->pc = 0x166900u;
    // 0x166900: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x166900u;
    {
        const bool branch_taken_0x166900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166900u;
        // 0x166904: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166900) {
            ctx->pc = 0x1669B8u;
            goto label_1669b8;
        }
    }
    ctx->pc = 0x166908u;
label_166908:
    // 0x166908: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x166908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16690c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x16690Cu;
    {
        const bool branch_taken_0x16690c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16690Cu;
        // 0x166910: 0xa6230012  sh          $v1, 0x12($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16690c) {
            ctx->pc = 0x1669B8u;
            goto label_1669b8;
        }
    }
    ctx->pc = 0x166914u;
label_166914:
    // 0x166914: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x166914u;
    SET_GPR_U32(ctx, 31, 0x16691Cu);
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x166914u, 0x16691Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16691Cu;
label_16691c:
    // 0x16691c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x16691cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x166920: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x166920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x166924: 0xc0472a4  jal         func_11CA90
    ctx->pc = 0x166924u;
    SET_GPR_U32(ctx, 31, 0x16692Cu);
    ctx->pc = 0x166928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166924u;
    // 0x166928: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CA90u, 0x166924u, 0x16692Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16692Cu;
label_16692c:
    // 0x16692c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16692Cu;
    {
        const bool branch_taken_0x16692c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x166930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16692Cu;
        // 0x166930: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16692c) {
            ctx->pc = 0x16693Cu;
            goto label_16693c;
        }
    }
    ctx->pc = 0x166934u;
    // 0x166934: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x166934u;
    {
        const bool branch_taken_0x166934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166934u;
        // 0x166938: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166934) {
            ctx->pc = 0x1669B8u;
            goto label_1669b8;
        }
    }
    ctx->pc = 0x16693Cu;
label_16693c:
    // 0x16693c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16693cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x166940: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x166940u;
    {
        const bool branch_taken_0x166940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166940u;
        // 0x166944: 0xa6230012  sh          $v1, 0x12($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166940) {
            ctx->pc = 0x1669B8u;
            goto label_1669b8;
        }
    }
    ctx->pc = 0x166948u;
label_166948:
    // 0x166948: 0x0  nop
    ctx->pc = 0x166948u;
    // NOP
    // 0x16694c: 0x0  nop
    ctx->pc = 0x16694cu;
    // NOP
    // 0x166950: 0x0  nop
    ctx->pc = 0x166950u;
    // NOP
    // 0x166954: 0x0  nop
    ctx->pc = 0x166954u;
    // NOP
    // 0x166958: 0x0  nop
    ctx->pc = 0x166958u;
    // NOP
    // 0x16695c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x16695Cu;
    {
        const bool branch_taken_0x16695c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16695c) {
            ctx->pc = 0x166948u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166948;
        }
    }
    ctx->pc = 0x166964u;
label_166964:
    // 0x166964: 0x0  nop
    ctx->pc = 0x166964u;
    // NOP
    // 0x166968: 0xc047348  jal         func_11CD20
    ctx->pc = 0x166968u;
    SET_GPR_U32(ctx, 31, 0x166970u);
    ctx->pc = 0x16696Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166968u;
    // 0x16696c: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CD20u, 0x166968u, 0x166970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166970u;
label_166970:
    // 0x166970: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x166970u;
    {
        const bool branch_taken_0x166970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x166974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166970u;
        // 0x166974: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166970) {
            ctx->pc = 0x166980u;
            goto label_166980;
        }
    }
    ctx->pc = 0x166978u;
    // 0x166978: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x166978u;
    {
        const bool branch_taken_0x166978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16697Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166978u;
        // 0x16697c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166978) {
            ctx->pc = 0x1669B8u;
            goto label_1669b8;
        }
    }
    ctx->pc = 0x166980u;
label_166980:
    // 0x166980: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x166980u;
    SET_GPR_U32(ctx, 31, 0x166988u);
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x166980u, 0x166988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166988u;
label_166988:
    // 0x166988: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x166988u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16698c: 0xc044722  jal         func_111C88
    ctx->pc = 0x16698Cu;
    SET_GPR_U32(ctx, 31, 0x166994u);
    ctx->pc = 0x166990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16698Cu;
    // 0x166990: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C88u, 0x16698Cu, 0x166994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166994u;
label_166994:
    // 0x166994: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x166994u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166998: 0xc0598e4  jal         func_166390
    ctx->pc = 0x166998u;
    SET_GPR_U32(ctx, 31, 0x1669A0u);
    ctx->pc = 0x16699Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166998u;
    // 0x16699c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166390u, 0x166998u, 0x1669A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1669A0u;
label_1669a0:
    // 0x1669a0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1669a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x1669a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1669a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1669a8: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x1669a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1669ac: 0xc07f0f4  jal         func_1FC3D0
    ctx->pc = 0x1669ACu;
    SET_GPR_U32(ctx, 31, 0x1669B4u);
    ctx->pc = 0x1669B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1669ACu;
    // 0x1669b0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC3D0u, 0x1669ACu, 0x1669B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1669B4u;
label_1669b4:
    // 0x1669b4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1669b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1669b8:
    // 0x1669b8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1669b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1669bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1669bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1669c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1669c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1669c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1669c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1669c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1669C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1669CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1669C8u;
        // 0x1669cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1669C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1669D0u;
}
