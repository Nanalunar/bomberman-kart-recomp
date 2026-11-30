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

// Function: sub_00185530
// Address: 0x185530 - 0x185780
void sub_00185530_0x185530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00185530_0x185530");
#endif

    switch (ctx->pc) {
        case 0x185568u: goto label_185568;
        case 0x18557cu: goto label_18557c;
        case 0x1855acu: goto label_1855ac;
        case 0x1855c8u: goto label_1855c8;
        case 0x1855e0u: goto label_1855e0;
        case 0x1855f4u: goto label_1855f4;
        case 0x185664u: goto label_185664;
        case 0x185670u: goto label_185670;
        case 0x18567cu: goto label_18567c;
        case 0x185694u: goto label_185694;
        case 0x1856e8u: goto label_1856e8;
        default: break;
    }

    ctx->pc = 0x185530u;

    // 0x185530: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x185530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x185534: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x185534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x185538: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x185538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18553c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18553cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x185540: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x185540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x185544: 0xafa50060  sw          $a1, 0x60($sp)
    ctx->pc = 0x185544u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 5));
    // 0x185548: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x185548u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18554c: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x18554cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x185550: 0x84420070  lh          $v0, 0x70($v0)
    ctx->pc = 0x185550u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x185554: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x185554u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x185558: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x185558u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x18555c: 0x27a50048  addiu       $a1, $sp, 0x48
    ctx->pc = 0x18555cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x185560: 0xc04e144  jal         func_138510
    ctx->pc = 0x185560u;
    SET_GPR_U32(ctx, 31, 0x185568u);
    ctx->pc = 0x138510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138510u, 0x185560u, 0x185568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185568u;
label_185568:
    // 0x185568: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x185568u;
    {
        const bool branch_taken_0x185568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x185568) {
            ctx->pc = 0x18557Cu;
            goto label_18557c;
        }
    }
    ctx->pc = 0x185570u;
    // 0x185570: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x185570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x185574: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x185574u;
    {
        const bool branch_taken_0x185574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185574) {
            ctx->pc = 0x185760u;
            goto label_185760;
        }
    }
    ctx->pc = 0x18557Cu;
label_18557c:
    // 0x18557c: 0x3c02471c  lui         $v0, 0x471C
    ctx->pc = 0x18557cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18204 << 16));
    // 0x185580: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x185580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x185584: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x185584u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x185588: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x185588u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18558c: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x18558cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x185590: 0x84420070  lh          $v0, 0x70($v0)
    ctx->pc = 0x185590u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x185594: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x185594u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x185598: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x185598u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x18559c: 0x27a4004c  addiu       $a0, $sp, 0x4C
    ctx->pc = 0x18559cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x1855a0: 0x8c650030  lw          $a1, 0x30($v1)
    ctx->pc = 0x1855a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x1855a4: 0xc04db08  jal         func_136C20
    ctx->pc = 0x1855A4u;
    SET_GPR_U32(ctx, 31, 0x1855ACu);
    ctx->pc = 0x136C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C20u, 0x1855A4u, 0x1855ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1855ACu;
label_1855ac:
    // 0x1855ac: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x1855acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1855b0: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x1855b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1855b4: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1855B4u;
    {
        const bool branch_taken_0x1855b4 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1855b4) {
            ctx->pc = 0x1855C8u;
            goto label_1855c8;
        }
    }
    ctx->pc = 0x1855BCu;
    // 0x1855bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1855bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1855c0: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x1855C0u;
    {
        const bool branch_taken_0x1855c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1855c0) {
            ctx->pc = 0x185760u;
            goto label_185760;
        }
    }
    ctx->pc = 0x1855C8u;
label_1855c8:
    // 0x1855c8: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x1855c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1855cc: 0x4400028  bltz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1855CCu;
    {
        const bool branch_taken_0x1855cc = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1855cc) {
            ctx->pc = 0x185670u;
            goto label_185670;
        }
    }
    ctx->pc = 0x1855D4u;
    // 0x1855d4: 0x8fa4004c  lw          $a0, 0x4C($sp)
    ctx->pc = 0x1855d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1855d8: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1855D8u;
    SET_GPR_U32(ctx, 31, 0x1855E0u);
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1855D8u, 0x1855E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1855E0u;
label_1855e0:
    // 0x1855e0: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x1855e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x1855e4: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1855E4u;
    {
        const bool branch_taken_0x1855e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1855e4) {
            ctx->pc = 0x185670u;
            goto label_185670;
        }
    }
    ctx->pc = 0x1855ECu;
    // 0x1855ec: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1855ECu;
    SET_GPR_U32(ctx, 31, 0x1855F4u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1855ECu, 0x1855F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1855F4u;
label_1855f4:
    // 0x1855f4: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x1855f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1855f8: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x1855f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1855fc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1855fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x185600: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x185600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x185604: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x185604u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x185608: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x185608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x18560c: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x18560cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x185610: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x185610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x185614: 0x440019  multu       $v0, $a0
    ctx->pc = 0x185614u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x185618: 0x0  nop
    ctx->pc = 0x185618u;
    // NOP
    // 0x18561c: 0x0  nop
    ctx->pc = 0x18561cu;
    // NOP
    // 0x185620: 0x1810  mfhi        $v1
    ctx->pc = 0x185620u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x185624: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x185624u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x185628: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x185628u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x18562c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18562cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x185630: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x185630u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x185634: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x185634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x185638: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x185638u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18563c: 0x24020258  addiu       $v0, $zero, 0x258
    ctx->pc = 0x18563cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
    // 0x185640: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x185640u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x185644: 0x0  nop
    ctx->pc = 0x185644u;
    // NOP
    // 0x185648: 0x0  nop
    ctx->pc = 0x185648u;
    // NOP
    // 0x18564c: 0x1010  mfhi        $v0
    ctx->pc = 0x18564cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x185650: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x185650u;
    {
        const bool branch_taken_0x185650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x185650) {
            ctx->pc = 0x185664u;
            goto label_185664;
        }
    }
    ctx->pc = 0x185658u;
    // 0x185658: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x185658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18565c: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x18565Cu;
    {
        const bool branch_taken_0x18565c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18565c) {
            ctx->pc = 0x185760u;
            goto label_185760;
        }
    }
    ctx->pc = 0x185664u;
label_185664:
    // 0x185664: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x185664u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185668: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x185668u;
    {
        const bool branch_taken_0x185668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185668) {
            ctx->pc = 0x185760u;
            goto label_185760;
        }
    }
    ctx->pc = 0x185670u;
label_185670:
    // 0x185670: 0x8fa4004c  lw          $a0, 0x4C($sp)
    ctx->pc = 0x185670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x185674: 0xc04df10  jal         func_137C40
    ctx->pc = 0x185674u;
    SET_GPR_U32(ctx, 31, 0x18567Cu);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x185674u, 0x18567Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18567Cu;
label_18567c:
    // 0x18567c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x18567cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185680: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x185680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x185684: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x185684u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x185688: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x185688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18568c: 0xc05bfa0  jal         func_16FE80
    ctx->pc = 0x18568Cu;
    SET_GPR_U32(ctx, 31, 0x185694u);
    ctx->pc = 0x16FE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FE80u, 0x18568Cu, 0x185694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185694u;
label_185694:
    // 0x185694: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x185694u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x185698: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x185698u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x18569c: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x18569cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1856a0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1856a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1856a4: 0x28420700  slti        $v0, $v0, 0x700
    ctx->pc = 0x1856a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1792) ? 1 : 0);
    // 0x1856a8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1856A8u;
    {
        const bool branch_taken_0x1856a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1856a8) {
            ctx->pc = 0x1856D0u;
            goto label_1856d0;
        }
    }
    ctx->pc = 0x1856B0u;
    // 0x1856b0: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1856b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1856b4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1856b4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1856b8: 0x28410901  slti        $at, $v0, 0x901
    ctx->pc = 0x1856b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2305) ? 1 : 0);
    // 0x1856bc: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1856BCu;
    {
        const bool branch_taken_0x1856bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1856bc) {
            ctx->pc = 0x1856D0u;
            goto label_1856d0;
        }
    }
    ctx->pc = 0x1856C4u;
    // 0x1856c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1856c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1856c8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1856c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1856cc: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1856ccu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1856d0:
    // 0x1856d0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1856d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1856d4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1856d4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1856d8: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1856D8u;
    {
        const bool branch_taken_0x1856d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1856d8) {
            ctx->pc = 0x18575Cu;
            goto label_18575c;
        }
    }
    ctx->pc = 0x1856E0u;
    // 0x1856e0: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1856E0u;
    SET_GPR_U32(ctx, 31, 0x1856E8u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1856E0u, 0x1856E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1856E8u;
label_1856e8:
    // 0x1856e8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1856e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1856ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1856ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1856f0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1856f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1856f4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1856f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1856f8: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x1856f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1856fc: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1856fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x185700: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x185700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x185704: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x185704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x185708: 0x440019  multu       $v0, $a0
    ctx->pc = 0x185708u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x18570c: 0x0  nop
    ctx->pc = 0x18570cu;
    // NOP
    // 0x185710: 0x0  nop
    ctx->pc = 0x185710u;
    // NOP
    // 0x185714: 0x1810  mfhi        $v1
    ctx->pc = 0x185714u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x185718: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x185718u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x18571c: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x18571cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x185720: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x185720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x185724: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x185724u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x185728: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x185728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18572c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x18572cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x185730: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x185730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x185734: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x185734u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x185738: 0x0  nop
    ctx->pc = 0x185738u;
    // NOP
    // 0x18573c: 0x0  nop
    ctx->pc = 0x18573cu;
    // NOP
    // 0x185740: 0x1010  mfhi        $v0
    ctx->pc = 0x185740u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x185744: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x185744u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x185748: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x185748u;
    {
        const bool branch_taken_0x185748 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x185748) {
            ctx->pc = 0x18575Cu;
            goto label_18575c;
        }
    }
    ctx->pc = 0x185750u;
    // 0x185750: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x185750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x185754: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x185754u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x185758: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x185758u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_18575c:
    // 0x18575c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x18575cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_185760:
    // 0x185760: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x185760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x185764: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x185764u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x185768: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x185768u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18576c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18576cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x185770: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x185770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x185774: 0x3e00008  jr          $ra
    ctx->pc = 0x185774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18577Cu;
    // 0x18577c: 0x0  nop
    ctx->pc = 0x18577cu;
    // NOP
    ctx->pc = 0x185780u;
}
