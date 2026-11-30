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

// Function: sub_00182610
// Address: 0x182610 - 0x1829c0
void sub_00182610_0x182610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182610_0x182610");
#endif

    switch (ctx->pc) {
        case 0x182674u: goto label_182674;
        case 0x182688u: goto label_182688;
        case 0x182690u: goto label_182690;
        case 0x1826a0u: goto label_1826a0;
        case 0x1826acu: goto label_1826ac;
        case 0x1826b4u: goto label_1826b4;
        case 0x1826c0u: goto label_1826c0;
        case 0x1826d8u: goto label_1826d8;
        case 0x182710u: goto label_182710;
        case 0x182780u: goto label_182780;
        case 0x1827e4u: goto label_1827e4;
        case 0x1827fcu: goto label_1827fc;
        case 0x182818u: goto label_182818;
        case 0x1828d0u: goto label_1828d0;
        case 0x182940u: goto label_182940;
        case 0x18296cu: goto label_18296c;
        case 0x18297cu: goto label_18297c;
        case 0x1829a0u: goto label_1829a0;
        default: break;
    }

    ctx->pc = 0x182610u;

label_182610:
    // 0x182610: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x182610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x182614: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x182614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x182618: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x182618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x18261c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x18261cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x182620: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x182620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x182624: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x182624u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182628: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x182628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x18262c: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x18262cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182630: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x182630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x182634: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x182634u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x182638: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x182638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x18263c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x18263cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182640: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x182640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x182644: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x182644u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182648: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x182648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18264c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x18264cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182650: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x182650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x182654: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x182654u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182658: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x182658u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18265c: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x18265cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x182660: 0x24842510  addiu       $a0, $a0, 0x2510
    ctx->pc = 0x182660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9488));
    // 0x182664: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x182664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182668: 0x240601d0  addiu       $a2, $zero, 0x1D0
    ctx->pc = 0x182668u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 464));
    // 0x18266c: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x18266Cu;
    SET_GPR_U32(ctx, 31, 0x182674u);
    ctx->pc = 0x182670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18266Cu;
    // 0x182670: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x18266Cu, 0x182674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182674u;
label_182674:
    // 0x182674: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x182674u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182678: 0x12a000a0  beqz        $s5, . + 4 + (0xA0 << 2)
    ctx->pc = 0x182678u;
    {
        const bool branch_taken_0x182678 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x182678) {
            ctx->pc = 0x1828FCu;
            goto label_1828fc;
        }
    }
    ctx->pc = 0x182680u;
    // 0x182680: 0xc051a90  jal         func_146A40
    ctx->pc = 0x182680u;
    SET_GPR_U32(ctx, 31, 0x182688u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x182680u, 0x182688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182688u;
label_182688:
    // 0x182688: 0xc051a98  jal         func_146A60
    ctx->pc = 0x182688u;
    SET_GPR_U32(ctx, 31, 0x182690u);
    ctx->pc = 0x18268Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182688u;
    // 0x18268c: 0xaea20170  sw          $v0, 0x170($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 368), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x182688u, 0x182690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182690u;
label_182690:
    // 0x182690: 0xaea20174  sw          $v0, 0x174($s5)
    ctx->pc = 0x182690u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 372), GPR_U32(ctx, 2));
    // 0x182694: 0x8ea50174  lw          $a1, 0x174($s5)
    ctx->pc = 0x182694u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 372)));
    // 0x182698: 0xc060820  jal         func_182080
    ctx->pc = 0x182698u;
    SET_GPR_U32(ctx, 31, 0x1826A0u);
    ctx->pc = 0x18269Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182698u;
    // 0x18269c: 0x8ea40170  lw          $a0, 0x170($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 368)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182080u, 0x182698u, 0x1826A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1826A0u;
label_1826a0:
    // 0x1826a0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1826a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1826a4: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1826A4u;
    SET_GPR_U32(ctx, 31, 0x1826ACu);
    ctx->pc = 0x1826A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1826A4u;
    // 0x1826a8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1826A4u, 0x1826ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1826ACu;
label_1826ac:
    // 0x1826ac: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1826ACu;
    SET_GPR_U32(ctx, 31, 0x1826B4u);
    ctx->pc = 0x1826B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1826ACu;
    // 0x1826b0: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1826ACu, 0x1826B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1826B4u;
label_1826b4:
    // 0x1826b4: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x1826b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1826b8: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1826B8u;
    SET_GPR_U32(ctx, 31, 0x1826C0u);
    ctx->pc = 0x1826BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1826B8u;
    // 0x1826bc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1826B8u, 0x1826C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1826C0u;
label_1826c0:
    // 0x1826c0: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1826c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1826c4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1826c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1826c8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1826c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1826cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1826ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1826d0: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1826D0u;
    SET_GPR_U32(ctx, 31, 0x1826D8u);
    ctx->pc = 0x1826D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1826D0u;
    // 0x1826d4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1826D0u, 0x1826D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1826D8u;
label_1826d8:
    // 0x1826d8: 0x7a480000  lq          $t0, 0x0($s2)
    ctx->pc = 0x1826d8u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1826dc: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1826dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1826e0: 0x7a470010  lq          $a3, 0x10($s2)
    ctx->pc = 0x1826e0u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1826e4: 0x26a60100  addiu       $a2, $s5, 0x100
    ctx->pc = 0x1826e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 256));
    // 0x1826e8: 0x7a430020  lq          $v1, 0x20($s2)
    ctx->pc = 0x1826e8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x1826ec: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1826ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1826f0: 0x7a420030  lq          $v0, 0x30($s2)
    ctx->pc = 0x1826f0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x1826f4: 0x7ea80100  sq          $t0, 0x100($s5)
    ctx->pc = 0x1826f4u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 256), GPR_VEC(ctx, 8));
    // 0x1826f8: 0x7ea70110  sq          $a3, 0x110($s5)
    ctx->pc = 0x1826f8u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 272), GPR_VEC(ctx, 7));
    // 0x1826fc: 0x7ea30120  sq          $v1, 0x120($s5)
    ctx->pc = 0x1826fcu;
    WRITE128(ADD32(GPR_U32(ctx, 21), 288), GPR_VEC(ctx, 3));
    // 0x182700: 0x7ea20130  sq          $v0, 0x130($s5)
    ctx->pc = 0x182700u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 304), GPR_VEC(ctx, 2));
    // 0x182704: 0x7a220000  lq          $v0, 0x0($s1)
    ctx->pc = 0x182704u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x182708: 0xc0460c2  jal         func_118308
    ctx->pc = 0x182708u;
    SET_GPR_U32(ctx, 31, 0x182710u);
    ctx->pc = 0x18270Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182708u;
    // 0x18270c: 0x7c820000  sq          $v0, 0x0($a0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x182708u, 0x182710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182710u;
label_182710:
    // 0x182710: 0xc6a10130  lwc1        $f1, 0x130($s5)
    ctx->pc = 0x182710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x182714: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x182714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x182718: 0xc7a000e0  lwc1        $f0, 0xE0($sp)
    ctx->pc = 0x182718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18271c: 0x138c3c  dsll32      $s1, $s3, 16
    ctx->pc = 0x18271cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) << (32 + 16));
    // 0x182720: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x182720u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x182724: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x182724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x182728: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x182728u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18272c: 0x26a40100  addiu       $a0, $s5, 0x100
    ctx->pc = 0x18272cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 256));
    // 0x182730: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x182730u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182734: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x182734u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x182738: 0xe6a00130  swc1        $f0, 0x130($s5)
    ctx->pc = 0x182738u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 304), bits); }
    // 0x18273c: 0xc6a10134  lwc1        $f1, 0x134($s5)
    ctx->pc = 0x18273cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 308)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x182740: 0xc7a000e4  lwc1        $f0, 0xE4($sp)
    ctx->pc = 0x182740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x182744: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x182744u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x182748: 0xe6a00134  swc1        $f0, 0x134($s5)
    ctx->pc = 0x182748u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 308), bits); }
    // 0x18274c: 0xc6a10138  lwc1        $f1, 0x138($s5)
    ctx->pc = 0x18274cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x182750: 0xc7a000e8  lwc1        $f0, 0xE8($sp)
    ctx->pc = 0x182750u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x182754: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x182754u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x182758: 0xe6a00138  swc1        $f0, 0x138($s5)
    ctx->pc = 0x182758u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 312), bits); }
    // 0x18275c: 0x7aa80100  lq          $t0, 0x100($s5)
    ctx->pc = 0x18275cu;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 21), 256)));
    // 0x182760: 0x7aa70110  lq          $a3, 0x110($s5)
    ctx->pc = 0x182760u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 21), 272)));
    // 0x182764: 0x7aa30120  lq          $v1, 0x120($s5)
    ctx->pc = 0x182764u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 21), 288)));
    // 0x182768: 0x7aa20130  lq          $v0, 0x130($s5)
    ctx->pc = 0x182768u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 21), 304)));
    // 0x18276c: 0x7ca80000  sq          $t0, 0x0($a1)
    ctx->pc = 0x18276cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 8));
    // 0x182770: 0x7ca70010  sq          $a3, 0x10($a1)
    ctx->pc = 0x182770u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 7));
    // 0x182774: 0x7ca30020  sq          $v1, 0x20($a1)
    ctx->pc = 0x182774u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 32), GPR_VEC(ctx, 3));
    // 0x182778: 0xc074b50  jal         func_1D2D40
    ctx->pc = 0x182778u;
    SET_GPR_U32(ctx, 31, 0x182780u);
    ctx->pc = 0x18277Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182778u;
    // 0x18277c: 0x7ca20030  sq          $v0, 0x30($a1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 5), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2D40u, 0x182778u, 0x182780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182780u;
label_182780:
    // 0x182780: 0xc7a000d0  lwc1        $f0, 0xD0($sp)
    ctx->pc = 0x182780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x182784: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x182784u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x182788: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x182788u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18278c: 0x32e3ffff  andi        $v1, $s7, 0xFFFF
    ctx->pc = 0x18278cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)65535);
    // 0x182790: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x182790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
    // 0x182794: 0x26a401b0  addiu       $a0, $s5, 0x1B0
    ctx->pc = 0x182794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    // 0x182798: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x182798u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x18279c: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x18279cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1827a0: 0xe6a00130  swc1        $f0, 0x130($s5)
    ctx->pc = 0x1827a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 304), bits); }
    // 0x1827a4: 0xc7a000d4  lwc1        $f0, 0xD4($sp)
    ctx->pc = 0x1827a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1827a8: 0xe6a00134  swc1        $f0, 0x134($s5)
    ctx->pc = 0x1827a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 308), bits); }
    // 0x1827ac: 0xc7a000d8  lwc1        $f0, 0xD8($sp)
    ctx->pc = 0x1827acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1827b0: 0xe6a00138  swc1        $f0, 0x138($s5)
    ctx->pc = 0x1827b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 312), bits); }
    // 0x1827b4: 0xaea5013c  sw          $a1, 0x13C($s5)
    ctx->pc = 0x1827b4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 316), GPR_U32(ctx, 5));
    // 0x1827b8: 0xaea00140  sw          $zero, 0x140($s5)
    ctx->pc = 0x1827b8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 320), GPR_U32(ctx, 0));
    // 0x1827bc: 0xaea00144  sw          $zero, 0x144($s5)
    ctx->pc = 0x1827bcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 324), GPR_U32(ctx, 0));
    // 0x1827c0: 0xa6b00180  sh          $s0, 0x180($s5)
    ctx->pc = 0x1827c0u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 384), (uint16_t)GPR_U32(ctx, 16));
    // 0x1827c4: 0xaea3017c  sw          $v1, 0x17C($s5)
    ctx->pc = 0x1827c4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 380), GPR_U32(ctx, 3));
    // 0x1827c8: 0xaeb60178  sw          $s6, 0x178($s5)
    ctx->pc = 0x1827c8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 376), GPR_U32(ctx, 22));
    // 0x1827cc: 0x7aa30130  lq          $v1, 0x130($s5)
    ctx->pc = 0x1827ccu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 21), 304)));
    // 0x1827d0: 0x7ea30150  sq          $v1, 0x150($s5)
    ctx->pc = 0x1827d0u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 336), GPR_VEC(ctx, 3));
    // 0x1827d4: 0xaea20160  sw          $v0, 0x160($s5)
    ctx->pc = 0x1827d4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 352), GPR_U32(ctx, 2));
    // 0x1827d8: 0x7aa20150  lq          $v0, 0x150($s5)
    ctx->pc = 0x1827d8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 21), 336)));
    // 0x1827dc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1827DCu;
    SET_GPR_U32(ctx, 31, 0x1827E4u);
    ctx->pc = 0x1827E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1827DCu;
    // 0x1827e0: 0x7ea201a0  sq          $v0, 0x1A0($s5) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 21), 416), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1827DCu, 0x1827E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1827E4u;
label_1827e4:
    // 0x1827e4: 0x3c02bf00  lui         $v0, 0xBF00
    ctx->pc = 0x1827e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48896 << 16));
    // 0x1827e8: 0xaea201c0  sw          $v0, 0x1C0($s5)
    ctx->pc = 0x1827e8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 448), GPR_U32(ctx, 2));
    // 0x1827ec: 0xaeb101c4  sw          $s1, 0x1C4($s5)
    ctx->pc = 0x1827ecu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 452), GPR_U32(ctx, 17));
    // 0x1827f0: 0xc6ad0128  lwc1        $f13, 0x128($s5)
    ctx->pc = 0x1827f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1827f4: 0xc0459d8  jal         func_116760
    ctx->pc = 0x1827F4u;
    SET_GPR_U32(ctx, 31, 0x1827FCu);
    ctx->pc = 0x1827F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1827F4u;
    // 0x1827f8: 0xc6ac0120  lwc1        $f12, 0x120($s5) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x116760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116760u, 0x1827F4u, 0x1827FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1827FCu;
label_1827fc:
    // 0x1827fc: 0x30430fff  andi        $v1, $v0, 0xFFF
    ctx->pc = 0x1827fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x182800: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x182800u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x182804: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x182804u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182808: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x182808u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18280c: 0xaea30184  sw          $v1, 0x184($s5)
    ctx->pc = 0x18280cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 388), GPR_U32(ctx, 3));
    // 0x182810: 0xa2a0018a  sb          $zero, 0x18A($s5)
    ctx->pc = 0x182810u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 394), (uint8_t)GPR_U32(ctx, 0));
    // 0x182814: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x182814u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
label_182818:
    // 0x182818: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x182818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x18281c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x18281cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x182820: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x182820u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x182824: 0x2a42021  addu        $a0, $s5, $a0
    ctx->pc = 0x182824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x182828: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x182828u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18282c: 0xa080018b  sb          $zero, 0x18B($a0)
    ctx->pc = 0x18282cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 395), (uint8_t)GPR_U32(ctx, 0));
    // 0x182830: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x182830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x182834: 0xa060018b  sb          $zero, 0x18B($v1)
    ctx->pc = 0x182834u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 395), (uint8_t)GPR_U32(ctx, 0));
    // 0x182838: 0x24430002  addiu       $v1, $v0, 0x2
    ctx->pc = 0x182838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x18283c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x18283cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x182840: 0x24430003  addiu       $v1, $v0, 0x3
    ctx->pc = 0x182840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x182844: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x182844u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x182848: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x182848u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18284c: 0x2a42021  addu        $a0, $s5, $a0
    ctx->pc = 0x18284cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x182850: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x182850u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x182854: 0xa080018b  sb          $zero, 0x18B($a0)
    ctx->pc = 0x182854u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 395), (uint8_t)GPR_U32(ctx, 0));
    // 0x182858: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x182858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x18285c: 0xa060018b  sb          $zero, 0x18B($v1)
    ctx->pc = 0x18285cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 395), (uint8_t)GPR_U32(ctx, 0));
    // 0x182860: 0x24430004  addiu       $v1, $v0, 0x4
    ctx->pc = 0x182860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x182864: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x182864u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x182868: 0x24430005  addiu       $v1, $v0, 0x5
    ctx->pc = 0x182868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x18286c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x18286cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x182870: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x182870u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x182874: 0x2a42021  addu        $a0, $s5, $a0
    ctx->pc = 0x182874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x182878: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x182878u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18287c: 0xa080018b  sb          $zero, 0x18B($a0)
    ctx->pc = 0x18287cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 395), (uint8_t)GPR_U32(ctx, 0));
    // 0x182880: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x182880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x182884: 0xa060018b  sb          $zero, 0x18B($v1)
    ctx->pc = 0x182884u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 395), (uint8_t)GPR_U32(ctx, 0));
    // 0x182888: 0x24430006  addiu       $v1, $v0, 0x6
    ctx->pc = 0x182888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x18288c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x18288cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x182890: 0x24430007  addiu       $v1, $v0, 0x7
    ctx->pc = 0x182890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
    // 0x182894: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x182894u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x182898: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x182898u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18289c: 0x2a42021  addu        $a0, $s5, $a0
    ctx->pc = 0x18289cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x1828a0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1828a0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1828a4: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x1828a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1828a8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1828a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1828ac: 0xa080018b  sb          $zero, 0x18B($a0)
    ctx->pc = 0x1828acu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 395), (uint8_t)GPR_U32(ctx, 0));
    // 0x1828b0: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1828b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1828b4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1828b4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1828b8: 0xa060018b  sb          $zero, 0x18B($v1)
    ctx->pc = 0x1828b8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 395), (uint8_t)GPR_U32(ctx, 0));
    // 0x1828bc: 0x28430004  slti        $v1, $v0, 0x4
    ctx->pc = 0x1828bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1828c0: 0x1460ffd5  bnez        $v1, . + 4 + (-0x2B << 2)
    ctx->pc = 0x1828C0u;
    {
        const bool branch_taken_0x1828c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1828C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1828C0u;
        // 0x1828c4: 0x2243c  dsll32      $a0, $v0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1828c0) {
            ctx->pc = 0x182818u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182818;
        }
    }
    ctx->pc = 0x1828C8u;
    // 0x1828c8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1828C8u;
    {
        const bool branch_taken_0x1828c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1828c8) {
            ctx->pc = 0x1828E4u;
            goto label_1828e4;
        }
    }
    ctx->pc = 0x1828D0u;
label_1828d0:
    // 0x1828d0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1828d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1828d4: 0x2a41821  addu        $v1, $s5, $a0
    ctx->pc = 0x1828d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x1828d8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1828d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1828dc: 0xa060018b  sb          $zero, 0x18B($v1)
    ctx->pc = 0x1828dcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 395), (uint8_t)GPR_U32(ctx, 0));
    // 0x1828e0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1828e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_1828e4:
    // 0x1828e4: 0x0  nop
    ctx->pc = 0x1828e4u;
    // NOP
    // 0x1828e8: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x1828e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1828ec: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1828ecu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1828f0: 0x2883000c  slti        $v1, $a0, 0xC
    ctx->pc = 0x1828f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1828f4: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x1828F4u;
    {
        const bool branch_taken_0x1828f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1828f4) {
            ctx->pc = 0x1828D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1828d0;
        }
    }
    ctx->pc = 0x1828FCu;
label_1828fc:
    // 0x1828fc: 0x0  nop
    ctx->pc = 0x1828fcu;
    // NOP
    // 0x182900: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x182900u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182904: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x182904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x182908: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x182908u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x18290c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x18290cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x182910: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x182910u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x182914: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x182914u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x182918: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x182918u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18291c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x18291cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x182920: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x182920u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x182924: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x182924u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x182928: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x182928u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18292c: 0x3e00008  jr          $ra
    ctx->pc = 0x18292Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18292Cu;
        // 0x182930: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18292Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182934u;
    // 0x182934: 0x0  nop
    ctx->pc = 0x182934u;
    // NOP
    // 0x182938: 0x0  nop
    ctx->pc = 0x182938u;
    // NOP
    // 0x18293c: 0x0  nop
    ctx->pc = 0x18293cu;
    // NOP
label_182940:
    // 0x182940: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x182940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x182944: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x182944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x182948: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x182948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18294c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18294cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x182950: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x182950u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182954: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x182954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x182958: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x182958u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18295c: 0x4843c  dsll32      $s0, $a0, 16
    ctx->pc = 0x18295cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) << (32 + 16));
    // 0x182960: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x182960u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x182964: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x182964u;
    SET_GPR_U32(ctx, 31, 0x18296Cu);
    ctx->pc = 0x182968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182964u;
    // 0x182968: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x182964u, 0x18296Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18296Cu;
label_18296c:
    // 0x18296c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18296cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182970: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x182970u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x182974: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x182974u;
    SET_GPR_U32(ctx, 31, 0x18297Cu);
    ctx->pc = 0x182978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182974u;
    // 0x182978: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x182974u, 0x18297Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18297Cu;
label_18297c:
    // 0x18297c: 0x11443c  dsll32      $t0, $s1, 16
    ctx->pc = 0x18297cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 17) << (32 + 16));
    // 0x182980: 0x3c060026  lui         $a2, 0x26
    ctx->pc = 0x182980u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
    // 0x182984: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x182984u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x182988: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x182988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18298c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x18298cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182990: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x182990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182994: 0x24c6f4d0  addiu       $a2, $a2, -0xB30
    ctx->pc = 0x182994u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964432));
    // 0x182998: 0xc060984  jal         func_182610
    ctx->pc = 0x182998u;
    SET_GPR_U32(ctx, 31, 0x1829A0u);
    ctx->pc = 0x18299Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182998u;
    // 0x18299c: 0x2409012c  addiu       $t1, $zero, 0x12C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182610u;
    goto label_182610;
    ctx->pc = 0x1829A0u;
label_1829a0:
    // 0x1829a0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1829a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1829a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1829a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1829a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1829a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1829ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1829acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1829b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1829B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1829B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1829B0u;
        // 0x1829b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1829B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1829B8u;
    // 0x1829b8: 0x0  nop
    ctx->pc = 0x1829b8u;
    // NOP
    // 0x1829bc: 0x0  nop
    ctx->pc = 0x1829bcu;
    // NOP
    ctx->pc = 0x1829c0u;
}
