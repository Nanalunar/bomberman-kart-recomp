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

// Function: sub_001311E0
// Address: 0x1311e0 - 0x1313c0
void sub_001311E0_0x1311e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001311E0_0x1311e0");
#endif

    switch (ctx->pc) {
        case 0x1311fcu: goto label_1311fc;
        case 0x131204u: goto label_131204;
        case 0x131210u: goto label_131210;
        case 0x131218u: goto label_131218;
        case 0x13122cu: goto label_13122c;
        case 0x131248u: goto label_131248;
        case 0x13129cu: goto label_13129c;
        case 0x1312a4u: goto label_1312a4;
        case 0x1312acu: goto label_1312ac;
        case 0x1312ccu: goto label_1312cc;
        case 0x1312f0u: goto label_1312f0;
        case 0x1312f8u: goto label_1312f8;
        case 0x131320u: goto label_131320;
        case 0x131330u: goto label_131330;
        case 0x131360u: goto label_131360;
        case 0x131370u: goto label_131370;
        case 0x131384u: goto label_131384;
        case 0x13138cu: goto label_13138c;
        case 0x13139cu: goto label_13139c;
        case 0x1313a4u: goto label_1313a4;
        default: break;
    }

    ctx->pc = 0x1311e0u;

    // 0x1311e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1311e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1311e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1311e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1311e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1311e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1311ec: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1311ecu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1311f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1311f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1311f4: 0xc04998c  jal         func_126630
    ctx->pc = 0x1311F4u;
    SET_GPR_U32(ctx, 31, 0x1311FCu);
    ctx->pc = 0x1311F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1311F4u;
    // 0x1311f8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x126630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126630u, 0x1311F4u, 0x1311FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1311FCu;
label_1311fc:
    // 0x1311fc: 0xc049948  jal         func_126520
    ctx->pc = 0x1311FCu;
    SET_GPR_U32(ctx, 31, 0x131204u);
    ctx->pc = 0x131200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1311FCu;
    // 0x131200: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x1311FCu, 0x131204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131204u;
label_131204:
    // 0x131204: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x131204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131208: 0xc046102  jal         func_118408
    ctx->pc = 0x131208u;
    SET_GPR_U32(ctx, 31, 0x131210u);
    ctx->pc = 0x13120Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131208u;
    // 0x13120c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x131208u, 0x131210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131210u;
label_131210:
    // 0x131210: 0xc049944  jal         func_126510
    ctx->pc = 0x131210u;
    SET_GPR_U32(ctx, 31, 0x131218u);
    ctx->pc = 0x131214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131210u;
    // 0x131214: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x131210u, 0x131218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131218u;
label_131218:
    // 0x131218: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x131218u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13121c: 0x3c024188  lui         $v0, 0x4188
    ctx->pc = 0x13121cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16776 << 16));
    // 0x131220: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x131220u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x131224: 0xc04c3bc  jal         func_130EF0
    ctx->pc = 0x131224u;
    SET_GPR_U32(ctx, 31, 0x13122Cu);
    ctx->pc = 0x131228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131224u;
    // 0x131228: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x130EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130EF0u, 0x131224u, 0x13122Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13122Cu;
label_13122c:
    // 0x13122c: 0xc6010a58  lwc1        $f1, 0xA58($s0)
    ctx->pc = 0x13122cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 2648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x131230: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x131230u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x131234: 0x0  nop
    ctx->pc = 0x131234u;
    // NOP
    // 0x131238: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x131238u;
    {
        const bool branch_taken_0x131238 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x13123Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131238u;
        // 0x13123c: 0x3c033d4c  lui         $v1, 0x3D4C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15692 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131238) {
            ctx->pc = 0x131248u;
            goto label_131248;
        }
    }
    ctx->pc = 0x131240u;
    // 0x131240: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x131240u;
    {
        const bool branch_taken_0x131240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x131244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131240u;
        // 0x131244: 0xe6000a58  swc1        $f0, 0xA58($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 2648), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x131240) {
            ctx->pc = 0x131270u;
            goto label_131270;
        }
    }
    ctx->pc = 0x131248u;
label_131248:
    // 0x131248: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x131248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x13124c: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x13124cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x131250: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x131250u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x131254: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x131254u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x131258: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x131258u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x13125c: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x13125cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x131260: 0x0  nop
    ctx->pc = 0x131260u;
    // NOP
    // 0x131264: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x131264u;
    {
        const bool branch_taken_0x131264 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x131268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131264u;
        // 0x131268: 0xe6000a58  swc1        $f0, 0xA58($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 2648), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x131264) {
            ctx->pc = 0x131270u;
            goto label_131270;
        }
    }
    ctx->pc = 0x13126Cu;
    // 0x13126c: 0xe6020a58  swc1        $f2, 0xA58($s0)
    ctx->pc = 0x13126cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 2648), bits); }
label_131270:
    // 0x131270: 0xc60c0a58  lwc1        $f12, 0xA58($s0)
    ctx->pc = 0x131270u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 2648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x131274: 0x3c023f7d  lui         $v0, 0x3F7D
    ctx->pc = 0x131274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16253 << 16));
    // 0x131278: 0x344270a4  ori         $v0, $v0, 0x70A4
    ctx->pc = 0x131278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28836);
    // 0x13127c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13127cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x131280: 0x0  nop
    ctx->pc = 0x131280u;
    // NOP
    // 0x131284: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x131284u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x131288: 0x0  nop
    ctx->pc = 0x131288u;
    // NOP
    // 0x13128c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x13128Cu;
    {
        const bool branch_taken_0x13128c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x131290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13128Cu;
        // 0x131290: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13128c) {
            ctx->pc = 0x1312A4u;
            goto label_1312a4;
        }
    }
    ctx->pc = 0x131294u;
    // 0x131294: 0xc04c434  jal         func_1310D0
    ctx->pc = 0x131294u;
    SET_GPR_U32(ctx, 31, 0x13129Cu);
    ctx->pc = 0x1310D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1310D0u, 0x131294u, 0x13129Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13129Cu;
label_13129c:
    // 0x13129c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x13129Cu;
    {
        const bool branch_taken_0x13129c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13129c) {
            ctx->pc = 0x1312ACu;
            goto label_1312ac;
        }
    }
    ctx->pc = 0x1312A4u;
label_1312a4:
    // 0x1312a4: 0xc0506dc  jal         func_141B70
    ctx->pc = 0x1312A4u;
    SET_GPR_U32(ctx, 31, 0x1312ACu);
    ctx->pc = 0x1312A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1312A4u;
    // 0x1312a8: 0x8e041800  lw          $a0, 0x1800($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141B70u, 0x1312A4u, 0x1312ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1312ACu;
label_1312ac:
    // 0x1312ac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1312acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1312b0: 0x0  nop
    ctx->pc = 0x1312b0u;
    // NOP
    // 0x1312b4: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x1312b4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1312b8: 0x0  nop
    ctx->pc = 0x1312b8u;
    // NOP
    // 0x1312bc: 0x45010039  bc1t        . + 4 + (0x39 << 2)
    ctx->pc = 0x1312BCu;
    {
        const bool branch_taken_0x1312bc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1312bc) {
            ctx->pc = 0x1313A4u;
            goto label_1313a4;
        }
    }
    ctx->pc = 0x1312C4u;
    // 0x1312c4: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1312C4u;
    SET_GPR_U32(ctx, 31, 0x1312CCu);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1312C4u, 0x1312CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1312CCu;
label_1312cc:
    // 0x1312cc: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1312ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1312d0: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1312D0u;
    {
        const bool branch_taken_0x1312d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1312d0) {
            ctx->pc = 0x1312F0u;
            goto label_1312f0;
        }
    }
    ctx->pc = 0x1312D8u;
    // 0x1312d8: 0x8e030ab8  lw          $v1, 0xAB8($s0)
    ctx->pc = 0x1312d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2744)));
    // 0x1312dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1312dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1312e0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1312E0u;
    {
        const bool branch_taken_0x1312e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1312e0) {
            ctx->pc = 0x1312F0u;
            goto label_1312f0;
        }
    }
    ctx->pc = 0x1312E8u;
    // 0x1312e8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1312E8u;
    {
        const bool branch_taken_0x1312e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1312ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1312E8u;
        // 0x1312ec: 0xae000a60  sw          $zero, 0xA60($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2656), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1312e8) {
            ctx->pc = 0x131358u;
            goto label_131358;
        }
    }
    ctx->pc = 0x1312F0u;
label_1312f0:
    // 0x1312f0: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1312F0u;
    SET_GPR_U32(ctx, 31, 0x1312F8u);
    ctx->pc = 0x1312F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1312F0u;
    // 0x1312f4: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1312F0u, 0x1312F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1312F8u;
label_1312f8:
    // 0x1312f8: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x1312f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x1312fc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1312FCu;
    {
        const bool branch_taken_0x1312fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1312fc) {
            ctx->pc = 0x131320u;
            goto label_131320;
        }
    }
    ctx->pc = 0x131304u;
    // 0x131304: 0xc6020a54  lwc1        $f2, 0xA54($s0)
    ctx->pc = 0x131304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 2644)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x131308: 0xc6010a58  lwc1        $f1, 0xA58($s0)
    ctx->pc = 0x131308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 2648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13130c: 0xc6000a5c  lwc1        $f0, 0xA5C($s0)
    ctx->pc = 0x13130cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 2652)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x131310: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x131310u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x131314: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x131314u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x131318: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x131318u;
    {
        const bool branch_taken_0x131318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13131Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131318u;
        // 0x13131c: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x131318) {
            ctx->pc = 0x131328u;
            goto label_131328;
        }
    }
    ctx->pc = 0x131320u;
label_131320:
    // 0x131320: 0xc6000a54  lwc1        $f0, 0xA54($s0)
    ctx->pc = 0x131320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 2644)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x131324: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x131324u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_131328:
    // 0x131328: 0xc04e278  jal         func_1389E0
    ctx->pc = 0x131328u;
    SET_GPR_U32(ctx, 31, 0x131330u);
    ctx->pc = 0x13132Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131328u;
    // 0x13132c: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1389E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1389E0u, 0x131328u, 0x131330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131330u;
label_131330:
    // 0x131330: 0x3c034270  lui         $v1, 0x4270
    ctx->pc = 0x131330u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17008 << 16));
    // 0x131334: 0x8e0217c4  lw          $v0, 0x17C4($s0)
    ctx->pc = 0x131334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6084)));
    // 0x131338: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x131338u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x13133c: 0x0  nop
    ctx->pc = 0x13133cu;
    // NOP
    // 0x131340: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x131340u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x131344: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x131344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x131348: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x131348u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x13134c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x13134cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x131350: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x131350u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x131354: 0xe6000a60  swc1        $f0, 0xA60($s0)
    ctx->pc = 0x131354u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 2656), bits); }
label_131358:
    // 0x131358: 0xc04e18c  jal         func_138630
    ctx->pc = 0x131358u;
    SET_GPR_U32(ctx, 31, 0x131360u);
    ctx->pc = 0x13135Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131358u;
    // 0x13135c: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138630u, 0x131358u, 0x131360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131360u;
label_131360:
    // 0x131360: 0xc6010a60  lwc1        $f1, 0xA60($s0)
    ctx->pc = 0x131360u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 2656)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x131364: 0x26040720  addiu       $a0, $s0, 0x720
    ctx->pc = 0x131364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1824));
    // 0x131368: 0xc049858  jal         func_126160
    ctx->pc = 0x131368u;
    SET_GPR_U32(ctx, 31, 0x131370u);
    ctx->pc = 0x13136Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131368u;
    // 0x13136c: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x126160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126160u, 0x131368u, 0x131370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131370u;
label_131370:
    // 0x131370: 0xc6000a60  lwc1        $f0, 0xA60($s0)
    ctx->pc = 0x131370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 2656)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x131374: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x131374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x131378: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x131378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13137c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x13137Cu;
    SET_GPR_U32(ctx, 31, 0x131384u);
    ctx->pc = 0x131380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13137Cu;
    // 0x131380: 0x46000307  neg.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_NEG_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x13137Cu, 0x131384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131384u;
label_131384:
    // 0x131384: 0xc0498fc  jal         func_1263F0
    ctx->pc = 0x131384u;
    SET_GPR_U32(ctx, 31, 0x13138Cu);
    ctx->pc = 0x131388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131384u;
    // 0x131388: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1263F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1263F0u, 0x131384u, 0x13138Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13138Cu;
label_13138c:
    // 0x13138c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13138cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131390: 0x24450030  addiu       $a1, $v0, 0x30
    ctx->pc = 0x131390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x131394: 0xc049910  jal         func_126440
    ctx->pc = 0x131394u;
    SET_GPR_U32(ctx, 31, 0x13139Cu);
    ctx->pc = 0x131398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131394u;
    // 0x131398: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126440u, 0x131394u, 0x13139Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13139Cu;
label_13139c:
    // 0x13139c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x13139Cu;
    {
        const bool branch_taken_0x13139c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1313A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13139Cu;
        // 0x1313a0: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13139c) {
            ctx->pc = 0x1313ACu;
            goto label_1313ac;
        }
    }
    ctx->pc = 0x1313A4u;
label_1313a4:
    // 0x1313a4: 0xe6000a60  swc1        $f0, 0xA60($s0)
    ctx->pc = 0x1313a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 2656), bits); }
    // 0x1313a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1313a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1313ac:
    // 0x1313ac: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1313acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1313b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1313b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1313b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1313B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1313B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1313B4u;
        // 0x1313b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1313B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1313BCu;
    // 0x1313bc: 0x0  nop
    ctx->pc = 0x1313bcu;
    // NOP
    ctx->pc = 0x1313c0u;
}
