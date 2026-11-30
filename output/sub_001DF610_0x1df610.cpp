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

// Function: sub_001DF610
// Address: 0x1df610 - 0x1df8e0
void sub_001DF610_0x1df610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DF610_0x1df610");
#endif

    switch (ctx->pc) {
        case 0x1df634u: goto label_1df634;
        case 0x1df658u: goto label_1df658;
        case 0x1df674u: goto label_1df674;
        case 0x1df68cu: goto label_1df68c;
        case 0x1df6a8u: goto label_1df6a8;
        case 0x1df6c0u: goto label_1df6c0;
        case 0x1df6dcu: goto label_1df6dc;
        case 0x1df6f4u: goto label_1df6f4;
        case 0x1df710u: goto label_1df710;
        case 0x1df724u: goto label_1df724;
        case 0x1df738u: goto label_1df738;
        case 0x1df74cu: goto label_1df74c;
        case 0x1df760u: goto label_1df760;
        case 0x1df77cu: goto label_1df77c;
        case 0x1df798u: goto label_1df798;
        case 0x1df7b8u: goto label_1df7b8;
        case 0x1df7d4u: goto label_1df7d4;
        case 0x1df7f0u: goto label_1df7f0;
        case 0x1df808u: goto label_1df808;
        case 0x1df824u: goto label_1df824;
        case 0x1df844u: goto label_1df844;
        case 0x1df84cu: goto label_1df84c;
        case 0x1df858u: goto label_1df858;
        case 0x1df860u: goto label_1df860;
        case 0x1df88cu: goto label_1df88c;
        case 0x1df8acu: goto label_1df8ac;
        case 0x1df8b8u: goto label_1df8b8;
        default: break;
    }

    ctx->pc = 0x1df610u;

    // 0x1df610: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1df610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1df614: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1df614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1df618: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1df618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1df61c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1df61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1df620: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1df620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1df624: 0x8cb102ec  lw          $s1, 0x2EC($a1)
    ctx->pc = 0x1df624u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1df628: 0x8cb002f0  lw          $s0, 0x2F0($a1)
    ctx->pc = 0x1df628u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1df62c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1DF62Cu;
    SET_GPR_U32(ctx, 31, 0x1DF634u);
    ctx->pc = 0x1DF630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF62Cu;
    // 0x1df630: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1DF62Cu, 0x1DF634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF634u;
label_1df634:
    // 0x1df634: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1df634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1df638: 0x144300a0  bne         $v0, $v1, . + 4 + (0xA0 << 2)
    ctx->pc = 0x1DF638u;
    {
        const bool branch_taken_0x1df638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1df638) {
            ctx->pc = 0x1DF8BCu;
            goto label_1df8bc;
        }
    }
    ctx->pc = 0x1DF640u;
    // 0x1df640: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1df640u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1df644: 0x3c02c2c8  lui         $v0, 0xC2C8
    ctx->pc = 0x1df644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49864 << 16));
    // 0x1df648: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1df648u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df64c: 0x260400b0  addiu       $a0, $s0, 0xB0
    ctx->pc = 0x1df64cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    // 0x1df650: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DF650u;
    SET_GPR_U32(ctx, 31, 0x1DF658u);
    ctx->pc = 0x1DF654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF650u;
    // 0x1df654: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DF650u, 0x1DF658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF658u;
label_1df658:
    // 0x1df658: 0x3c02c2c8  lui         $v0, 0xC2C8
    ctx->pc = 0x1df658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49864 << 16));
    // 0x1df65c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1df65cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df660: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1df660u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1df664: 0x3c02c448  lui         $v0, 0xC448
    ctx->pc = 0x1df664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50248 << 16));
    // 0x1df668: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1df668u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1df66c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DF66Cu;
    SET_GPR_U32(ctx, 31, 0x1DF674u);
    ctx->pc = 0x1DF670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF66Cu;
    // 0x1df670: 0x260400a0  addiu       $a0, $s0, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DF66Cu, 0x1DF674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF674u;
label_1df674:
    // 0x1df674: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1df674u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1df678: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1df678u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1df67c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1df67cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df680: 0x26040090  addiu       $a0, $s0, 0x90
    ctx->pc = 0x1df680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    // 0x1df684: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DF684u;
    SET_GPR_U32(ctx, 31, 0x1DF68Cu);
    ctx->pc = 0x1DF688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF684u;
    // 0x1df688: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DF684u, 0x1DF68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF68Cu;
label_1df68c:
    // 0x1df68c: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1df68cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1df690: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1df690u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df694: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1df694u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1df698: 0x3c02c448  lui         $v0, 0xC448
    ctx->pc = 0x1df698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50248 << 16));
    // 0x1df69c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1df69cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1df6a0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DF6A0u;
    SET_GPR_U32(ctx, 31, 0x1DF6A8u);
    ctx->pc = 0x1DF6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF6A0u;
    // 0x1df6a4: 0x26040080  addiu       $a0, $s0, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DF6A0u, 0x1DF6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF6A8u;
label_1df6a8:
    // 0x1df6a8: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1df6a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1df6ac: 0x3c02c2c8  lui         $v0, 0xC2C8
    ctx->pc = 0x1df6acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49864 << 16));
    // 0x1df6b0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1df6b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df6b4: 0x26040070  addiu       $a0, $s0, 0x70
    ctx->pc = 0x1df6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x1df6b8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DF6B8u;
    SET_GPR_U32(ctx, 31, 0x1DF6C0u);
    ctx->pc = 0x1DF6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF6B8u;
    // 0x1df6bc: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DF6B8u, 0x1DF6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF6C0u;
label_1df6c0:
    // 0x1df6c0: 0x3c02c2c8  lui         $v0, 0xC2C8
    ctx->pc = 0x1df6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49864 << 16));
    // 0x1df6c4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1df6c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df6c8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1df6c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1df6cc: 0x3c02c448  lui         $v0, 0xC448
    ctx->pc = 0x1df6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50248 << 16));
    // 0x1df6d0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1df6d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1df6d4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DF6D4u;
    SET_GPR_U32(ctx, 31, 0x1DF6DCu);
    ctx->pc = 0x1DF6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF6D4u;
    // 0x1df6d8: 0x26040060  addiu       $a0, $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DF6D4u, 0x1DF6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF6DCu;
label_1df6dc:
    // 0x1df6dc: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1df6dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1df6e0: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1df6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1df6e4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1df6e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df6e8: 0x26040050  addiu       $a0, $s0, 0x50
    ctx->pc = 0x1df6e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x1df6ec: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DF6ECu;
    SET_GPR_U32(ctx, 31, 0x1DF6F4u);
    ctx->pc = 0x1DF6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF6ECu;
    // 0x1df6f0: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DF6ECu, 0x1DF6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF6F4u;
label_1df6f4:
    // 0x1df6f4: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1df6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1df6f8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1df6f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df6fc: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1df6fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1df700: 0x3c02c448  lui         $v0, 0xC448
    ctx->pc = 0x1df700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50248 << 16));
    // 0x1df704: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1df704u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1df708: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DF708u;
    SET_GPR_U32(ctx, 31, 0x1DF710u);
    ctx->pc = 0x1DF70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF708u;
    // 0x1df70c: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DF708u, 0x1DF710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF710u;
label_1df710:
    // 0x1df710: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1df710u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df714: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1df714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df718: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1df718u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1df71c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DF71Cu;
    SET_GPR_U32(ctx, 31, 0x1DF724u);
    ctx->pc = 0x1DF720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF71Cu;
    // 0x1df720: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DF71Cu, 0x1DF724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF724u;
label_1df724:
    // 0x1df724: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1df724u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df728: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x1df728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1df72c: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1df72cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1df730: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DF730u;
    SET_GPR_U32(ctx, 31, 0x1DF738u);
    ctx->pc = 0x1DF734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF730u;
    // 0x1df734: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DF730u, 0x1DF738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF738u;
label_1df738:
    // 0x1df738: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1df738u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df73c: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x1df73cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1df740: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1df740u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1df744: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DF744u;
    SET_GPR_U32(ctx, 31, 0x1DF74Cu);
    ctx->pc = 0x1DF748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF744u;
    // 0x1df748: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DF744u, 0x1DF74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF74Cu;
label_1df74c:
    // 0x1df74c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1df74cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df750: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x1df750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x1df754: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1df754u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1df758: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DF758u;
    SET_GPR_U32(ctx, 31, 0x1DF760u);
    ctx->pc = 0x1DF75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF758u;
    // 0x1df75c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DF758u, 0x1DF760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF760u;
label_1df760:
    // 0x1df760: 0x3c02437f  lui         $v0, 0x437F
    ctx->pc = 0x1df760u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17279 << 16));
    // 0x1df764: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1df764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df768: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1df768u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df76c: 0x0  nop
    ctx->pc = 0x1df76cu;
    // NOP
    // 0x1df770: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1df770u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1df774: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DF774u;
    SET_GPR_U32(ctx, 31, 0x1DF77Cu);
    ctx->pc = 0x1DF778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF774u;
    // 0x1df778: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DF774u, 0x1DF77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF77Cu;
label_1df77c:
    // 0x1df77c: 0x3c02437f  lui         $v0, 0x437F
    ctx->pc = 0x1df77cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17279 << 16));
    // 0x1df780: 0x26240010  addiu       $a0, $s1, 0x10
    ctx->pc = 0x1df780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1df784: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1df784u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df788: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x1df788u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x1df78c: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1df78cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1df790: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DF790u;
    SET_GPR_U32(ctx, 31, 0x1DF798u);
    ctx->pc = 0x1DF794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF790u;
    // 0x1df794: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DF790u, 0x1DF798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF798u;
label_1df798:
    // 0x1df798: 0x3c02437f  lui         $v0, 0x437F
    ctx->pc = 0x1df798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17279 << 16));
    // 0x1df79c: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1df79cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1df7a0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1df7a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df7a4: 0xae23001c  sw          $v1, 0x1C($s1)
    ctx->pc = 0x1df7a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 3));
    // 0x1df7a8: 0x26240020  addiu       $a0, $s1, 0x20
    ctx->pc = 0x1df7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x1df7ac: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1df7acu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1df7b0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DF7B0u;
    SET_GPR_U32(ctx, 31, 0x1DF7B8u);
    ctx->pc = 0x1DF7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF7B0u;
    // 0x1df7b4: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DF7B0u, 0x1DF7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF7B8u;
label_1df7b8:
    // 0x1df7b8: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1df7b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1df7bc: 0x3c02c248  lui         $v0, 0xC248
    ctx->pc = 0x1df7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49736 << 16));
    // 0x1df7c0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1df7c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df7c4: 0x26440260  addiu       $a0, $s2, 0x260
    ctx->pc = 0x1df7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 608));
    // 0x1df7c8: 0x46006b86  mov.s       $f14, $f13
    ctx->pc = 0x1df7c8u;
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    // 0x1df7cc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DF7CCu;
    SET_GPR_U32(ctx, 31, 0x1DF7D4u);
    ctx->pc = 0x1DF7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF7CCu;
    // 0x1df7d0: 0xae20002c  sw          $zero, 0x2C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DF7CCu, 0x1DF7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF7D4u;
label_1df7d4:
    // 0x1df7d4: 0x3c02c248  lui         $v0, 0xC248
    ctx->pc = 0x1df7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49736 << 16));
    // 0x1df7d8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1df7d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df7dc: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1df7dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1df7e0: 0x3c02c348  lui         $v0, 0xC348
    ctx->pc = 0x1df7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49992 << 16));
    // 0x1df7e4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1df7e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1df7e8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DF7E8u;
    SET_GPR_U32(ctx, 31, 0x1DF7F0u);
    ctx->pc = 0x1DF7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF7E8u;
    // 0x1df7ec: 0x26440250  addiu       $a0, $s2, 0x250 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DF7E8u, 0x1DF7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF7F0u;
label_1df7f0:
    // 0x1df7f0: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x1df7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x1df7f4: 0x26440240  addiu       $a0, $s2, 0x240
    ctx->pc = 0x1df7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 576));
    // 0x1df7f8: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1df7f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1df7fc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1df7fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df800: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DF800u;
    SET_GPR_U32(ctx, 31, 0x1DF808u);
    ctx->pc = 0x1DF804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF800u;
    // 0x1df804: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DF800u, 0x1DF808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF808u;
label_1df808:
    // 0x1df808: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x1df808u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x1df80c: 0x3c02c348  lui         $v0, 0xC348
    ctx->pc = 0x1df80cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49992 << 16));
    // 0x1df810: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1df810u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df814: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1df814u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1df818: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1df818u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1df81c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DF81Cu;
    SET_GPR_U32(ctx, 31, 0x1DF824u);
    ctx->pc = 0x1DF820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF81Cu;
    // 0x1df820: 0x26440230  addiu       $a0, $s2, 0x230 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DF81Cu, 0x1DF824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF824u;
label_1df824:
    // 0x1df824: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1df824u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df828: 0x3c02c200  lui         $v0, 0xC200
    ctx->pc = 0x1df828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49664 << 16));
    // 0x1df82c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1df82cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1df830: 0xa64002e6  sh          $zero, 0x2E6($s2)
    ctx->pc = 0x1df830u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 742), (uint16_t)GPR_U32(ctx, 0));
    // 0x1df834: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1df834u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1df838: 0x264402b0  addiu       $a0, $s2, 0x2B0
    ctx->pc = 0x1df838u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 688));
    // 0x1df83c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DF83Cu;
    SET_GPR_U32(ctx, 31, 0x1DF844u);
    ctx->pc = 0x1DF840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF83Cu;
    // 0x1df840: 0xae400278  sw          $zero, 0x278($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 632), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DF83Cu, 0x1DF844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF844u;
label_1df844:
    // 0x1df844: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DF844u;
    SET_GPR_U32(ctx, 31, 0x1DF84Cu);
    ctx->pc = 0x1DF848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF844u;
    // 0x1df848: 0xae4002e8  sw          $zero, 0x2E8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 744), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DF844u, 0x1DF84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF84Cu;
label_1df84c:
    // 0x1df84c: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x1df84cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x1df850: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DF850u;
    {
        const bool branch_taken_0x1df850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF850u;
        // 0x1df854: 0xae42028c  sw          $v0, 0x28C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 652), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df850) {
            ctx->pc = 0x1DF868u;
            goto label_1df868;
        }
    }
    ctx->pc = 0x1DF858u;
label_1df858:
    // 0x1df858: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DF858u;
    SET_GPR_U32(ctx, 31, 0x1DF860u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DF858u, 0x1DF860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF860u;
label_1df860:
    // 0x1df860: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x1df860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x1df864: 0xae42028c  sw          $v0, 0x28C($s2)
    ctx->pc = 0x1df864u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 652), GPR_U32(ctx, 2));
label_1df868:
    // 0x1df868: 0x8e46028c  lw          $a2, 0x28C($s2)
    ctx->pc = 0x1df868u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 652)));
    // 0x1df86c: 0x28c100b0  slti        $at, $a2, 0xB0
    ctx->pc = 0x1df86cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)176) ? 1 : 0);
    // 0x1df870: 0x1420fff9  bnez        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1DF870u;
    {
        const bool branch_taken_0x1df870 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF870u;
        // 0x1df874: 0x28c10113  slti        $at, $a2, 0x113 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)275) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df870) {
            ctx->pc = 0x1DF858u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1df858;
        }
    }
    ctx->pc = 0x1DF878u;
    // 0x1df878: 0x1020fff7  beqz        $at, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1DF878u;
    {
        const bool branch_taken_0x1df878 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df878) {
            ctx->pc = 0x1DF858u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1df858;
        }
    }
    ctx->pc = 0x1DF880u;
    // 0x1df880: 0x8e4502e0  lw          $a1, 0x2E0($s2)
    ctx->pc = 0x1df880u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 736)));
    // 0x1df884: 0xc04a608  jal         func_129820
    ctx->pc = 0x1DF884u;
    SET_GPR_U32(ctx, 31, 0x1DF88Cu);
    ctx->pc = 0x1DF888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF884u;
    // 0x1df888: 0x26440290  addiu       $a0, $s2, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1DF884u, 0x1DF88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF88Cu;
label_1df88c:
    // 0x1df88c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1df88cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df890: 0x3c02c200  lui         $v0, 0xC200
    ctx->pc = 0x1df890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49664 << 16));
    // 0x1df894: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1df894u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1df898: 0xa64002e6  sh          $zero, 0x2E6($s2)
    ctx->pc = 0x1df898u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 742), (uint16_t)GPR_U32(ctx, 0));
    // 0x1df89c: 0x264402b0  addiu       $a0, $s2, 0x2B0
    ctx->pc = 0x1df89cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 688));
    // 0x1df8a0: 0xae400278  sw          $zero, 0x278($s2)
    ctx->pc = 0x1df8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 632), GPR_U32(ctx, 0));
    // 0x1df8a4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DF8A4u;
    SET_GPR_U32(ctx, 31, 0x1DF8ACu);
    ctx->pc = 0x1DF8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF8A4u;
    // 0x1df8a8: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DF8A4u, 0x1DF8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF8ACu;
label_1df8ac:
    // 0x1df8ac: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1df8acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1df8b0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1DF8B0u;
    SET_GPR_U32(ctx, 31, 0x1DF8B8u);
    ctx->pc = 0x1DF8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF8B0u;
    // 0x1df8b4: 0x2484f8e0  addiu       $a0, $a0, -0x720 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1DF8B0u, 0x1DF8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF8B8u;
label_1df8b8:
    // 0x1df8b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1df8b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1df8bc:
    // 0x1df8bc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1df8bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1df8c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1df8c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1df8c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1df8c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1df8c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1df8c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1df8cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DF8CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DF8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF8CCu;
        // 0x1df8d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DF8CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DF8D4u;
    // 0x1df8d4: 0x0  nop
    ctx->pc = 0x1df8d4u;
    // NOP
    // 0x1df8d8: 0x0  nop
    ctx->pc = 0x1df8d8u;
    // NOP
    // 0x1df8dc: 0x0  nop
    ctx->pc = 0x1df8dcu;
    // NOP
    ctx->pc = 0x1df8e0u;
}
