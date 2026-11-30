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

// Function: sub_00185280
// Address: 0x185280 - 0x185530
void sub_00185280_0x185280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00185280_0x185280");
#endif

    switch (ctx->pc) {
        case 0x1852b4u: goto label_1852b4;
        case 0x1852d0u: goto label_1852d0;
        case 0x185304u: goto label_185304;
        case 0x185320u: goto label_185320;
        case 0x18532cu: goto label_18532c;
        case 0x185340u: goto label_185340;
        case 0x1853b0u: goto label_1853b0;
        case 0x1853d8u: goto label_1853d8;
        case 0x1853f0u: goto label_1853f0;
        case 0x185454u: goto label_185454;
        case 0x185470u: goto label_185470;
        case 0x1854a4u: goto label_1854a4;
        case 0x1854b0u: goto label_1854b0;
        case 0x1854c8u: goto label_1854c8;
        default: break;
    }

    ctx->pc = 0x185280u;

    // 0x185280: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x185280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x185284: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x185284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x185288: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x185288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x18528c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x18528cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x185290: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x185290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x185294: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x185294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x185298: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x185298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18529c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18529cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1852a0: 0xafa40080  sw          $a0, 0x80($sp)
    ctx->pc = 0x1852a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 4));
    // 0x1852a4: 0xafa50090  sw          $a1, 0x90($sp)
    ctx->pc = 0x1852a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 5));
    // 0x1852a8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1852a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1852ac: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1852ACu;
    SET_GPR_U32(ctx, 31, 0x1852B4u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1852ACu, 0x1852B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1852B4u;
label_1852b4:
    // 0x1852b4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1852b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1852b8: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x1852b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1852bc: 0x84420070  lh          $v0, 0x70($v0)
    ctx->pc = 0x1852bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x1852c0: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x1852c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1852c4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1852c4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1852c8: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x1852C8u;
    SET_GPR_U32(ctx, 31, 0x1852D0u);
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x1852C8u, 0x1852D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1852D0u;
label_1852d0:
    // 0x1852d0: 0x3c03471c  lui         $v1, 0x471C
    ctx->pc = 0x1852d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18204 << 16));
    // 0x1852d4: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x1852d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x1852d8: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1852d8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1852dc: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x1852dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1852e0: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x1852e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1852e4: 0x84630070  lh          $v1, 0x70($v1)
    ctx->pc = 0x1852e4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
    // 0x1852e8: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x1852e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1852ec: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1852ecu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1852f0: 0x27a4007c  addiu       $a0, $sp, 0x7C
    ctx->pc = 0x1852f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x1852f4: 0x8ca50030  lw          $a1, 0x30($a1)
    ctx->pc = 0x1852f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1852f8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1852f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1852fc: 0xc04db50  jal         func_136D40
    ctx->pc = 0x1852FCu;
    SET_GPR_U32(ctx, 31, 0x185304u);
    ctx->pc = 0x136D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136D40u, 0x1852FCu, 0x185304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185304u;
label_185304:
    // 0x185304: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x185304u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x185308: 0x8fa2007c  lw          $v0, 0x7C($sp)
    ctx->pc = 0x185308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x18530c: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18530Cu;
    {
        const bool branch_taken_0x18530c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x18530c) {
            ctx->pc = 0x185320u;
            goto label_185320;
        }
    }
    ctx->pc = 0x185314u;
    // 0x185314: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x185314u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185318: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x185318u;
    {
        const bool branch_taken_0x185318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185318) {
            ctx->pc = 0x185508u;
            goto label_185508;
        }
    }
    ctx->pc = 0x185320u;
label_185320:
    // 0x185320: 0x8fa4007c  lw          $a0, 0x7C($sp)
    ctx->pc = 0x185320u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x185324: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x185324u;
    SET_GPR_U32(ctx, 31, 0x18532Cu);
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x185324u, 0x18532Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18532Cu;
label_18532c:
    // 0x18532c: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x18532cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x185330: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x185330u;
    {
        const bool branch_taken_0x185330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x185330) {
            ctx->pc = 0x1853B0u;
            goto label_1853b0;
        }
    }
    ctx->pc = 0x185338u;
    // 0x185338: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x185338u;
    SET_GPR_U32(ctx, 31, 0x185340u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x185338u, 0x185340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185340u;
label_185340:
    // 0x185340: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x185340u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x185344: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x185344u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x185348: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x185348u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x18534c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x18534cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x185350: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x185350u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x185354: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x185354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x185358: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x185358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x18535c: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x18535cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x185360: 0x440019  multu       $v0, $a0
    ctx->pc = 0x185360u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x185364: 0x0  nop
    ctx->pc = 0x185364u;
    // NOP
    // 0x185368: 0x0  nop
    ctx->pc = 0x185368u;
    // NOP
    // 0x18536c: 0x1810  mfhi        $v1
    ctx->pc = 0x18536cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x185370: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x185370u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x185374: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x185374u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x185378: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x185378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18537c: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x18537cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x185380: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x185380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x185384: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x185384u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x185388: 0x24020384  addiu       $v0, $zero, 0x384
    ctx->pc = 0x185388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 900));
    // 0x18538c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18538cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x185390: 0x0  nop
    ctx->pc = 0x185390u;
    // NOP
    // 0x185394: 0x0  nop
    ctx->pc = 0x185394u;
    // NOP
    // 0x185398: 0x1010  mfhi        $v0
    ctx->pc = 0x185398u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18539c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18539Cu;
    {
        const bool branch_taken_0x18539c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18539c) {
            ctx->pc = 0x1853B0u;
            goto label_1853b0;
        }
    }
    ctx->pc = 0x1853A4u;
    // 0x1853a4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1853a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1853a8: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x1853A8u;
    {
        const bool branch_taken_0x1853a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1853a8) {
            ctx->pc = 0x185508u;
            goto label_185508;
        }
    }
    ctx->pc = 0x1853B0u;
label_1853b0:
    // 0x1853b0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1853b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1853b4: 0x1682002e  bne         $s4, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x1853B4u;
    {
        const bool branch_taken_0x1853b4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x1853b4) {
            ctx->pc = 0x185470u;
            goto label_185470;
        }
    }
    ctx->pc = 0x1853BCu;
    // 0x1853bc: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x1853bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1853c0: 0x84420070  lh          $v0, 0x70($v0)
    ctx->pc = 0x1853c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x1853c4: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1853c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1853c8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1853c8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1853cc: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x1853ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1853d0: 0xc049200  jal         func_124800
    ctx->pc = 0x1853D0u;
    SET_GPR_U32(ctx, 31, 0x1853D8u);
    ctx->pc = 0x124800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124800u, 0x1853D0u, 0x1853D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1853D8u;
label_1853d8:
    // 0x1853d8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1853d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1853dc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1853dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1853e0: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x1853e0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1853e4: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x1853e4u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x1853e8: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1853E8u;
    SET_GPR_U32(ctx, 31, 0x1853F0u);
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1853E8u, 0x1853F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1853F0u;
label_1853f0:
    // 0x1853f0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1853f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1853f4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1853f4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1853f8: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x1853f8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1853fc: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1853fcu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x185400: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x185400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x185404: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x185404u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x185408: 0x28410007  slti        $at, $v0, 0x7
    ctx->pc = 0x185408u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x18540c: 0x14200011  bnez        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x18540Cu;
    {
        const bool branch_taken_0x18540c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18540c) {
            ctx->pc = 0x185454u;
            goto label_185454;
        }
    }
    ctx->pc = 0x185414u;
    // 0x185414: 0x15243c  dsll32      $a0, $s5, 16
    ctx->pc = 0x185414u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 16));
    // 0x185418: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x185418u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x18541c: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x18541cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x185420: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x185420u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x185424: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x185424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x185428: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x185428u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x18542c: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x18542Cu;
    {
        const bool branch_taken_0x18542c = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x18542c) {
            ctx->pc = 0x18543Cu;
            goto label_18543c;
        }
    }
    ctx->pc = 0x185434u;
    // 0x185434: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x185434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x185438: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x185438u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_18543c:
    // 0x18543c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x18543cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x185440: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x185440u;
    {
        const bool branch_taken_0x185440 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x185440) {
            ctx->pc = 0x185454u;
            goto label_185454;
        }
    }
    ctx->pc = 0x185448u;
    // 0x185448: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x185448u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18544c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x18544Cu;
    {
        const bool branch_taken_0x18544c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18544c) {
            ctx->pc = 0x185508u;
            goto label_185508;
        }
    }
    ctx->pc = 0x185454u;
label_185454:
    // 0x185454: 0x3c0246ab  lui         $v0, 0x46AB
    ctx->pc = 0x185454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18091 << 16));
    // 0x185458: 0x3442e000  ori         $v0, $v0, 0xE000
    ctx->pc = 0x185458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x18545c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18545cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x185460: 0x0  nop
    ctx->pc = 0x185460u;
    // NOP
    // 0x185464: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x185464u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x185468: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x185468u;
    {
        const bool branch_taken_0x185468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185468) {
            ctx->pc = 0x185480u;
            goto label_185480;
        }
    }
    ctx->pc = 0x185470u;
label_185470:
    // 0x185470: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x185470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x185474: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x185474u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x185478: 0x0  nop
    ctx->pc = 0x185478u;
    // NOP
    // 0x18547c: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x18547cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
label_185480:
    // 0x185480: 0xc7a10074  lwc1        $f1, 0x74($sp)
    ctx->pc = 0x185480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x185484: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x185484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x185488: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x185488u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18548c: 0x0  nop
    ctx->pc = 0x18548cu;
    // NOP
    // 0x185490: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x185490u;
    {
        const bool branch_taken_0x185490 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x185490) {
            ctx->pc = 0x1854A4u;
            goto label_1854a4;
        }
    }
    ctx->pc = 0x185498u;
    // 0x185498: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x185498u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18549c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x18549Cu;
    {
        const bool branch_taken_0x18549c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18549c) {
            ctx->pc = 0x185508u;
            goto label_185508;
        }
    }
    ctx->pc = 0x1854A4u;
label_1854a4:
    // 0x1854a4: 0x8fa4007c  lw          $a0, 0x7C($sp)
    ctx->pc = 0x1854a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x1854a8: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1854A8u;
    SET_GPR_U32(ctx, 31, 0x1854B0u);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1854A8u, 0x1854B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1854B0u;
label_1854b0:
    // 0x1854b0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1854b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1854b4: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x1854b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1854b8: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x1854b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x1854bc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1854bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1854c0: 0xc05bfa0  jal         func_16FE80
    ctx->pc = 0x1854C0u;
    SET_GPR_U32(ctx, 31, 0x1854C8u);
    ctx->pc = 0x16FE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FE80u, 0x1854C0u, 0x1854C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1854C8u;
label_1854c8:
    // 0x1854c8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1854c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1854cc: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1854ccu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1854d0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1854d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1854d4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1854d4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1854d8: 0x28410301  slti        $at, $v0, 0x301
    ctx->pc = 0x1854d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)769) ? 1 : 0);
    // 0x1854dc: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1854DCu;
    {
        const bool branch_taken_0x1854dc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1854dc) {
            ctx->pc = 0x1854F8u;
            goto label_1854f8;
        }
    }
    ctx->pc = 0x1854E4u;
    // 0x1854e4: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1854e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1854e8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1854e8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1854ec: 0x28420300  slti        $v0, $v0, 0x300
    ctx->pc = 0x1854ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)768) ? 1 : 0);
    // 0x1854f0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1854F0u;
    {
        const bool branch_taken_0x1854f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1854f0) {
            ctx->pc = 0x185504u;
            goto label_185504;
        }
    }
    ctx->pc = 0x1854F8u;
label_1854f8:
    // 0x1854f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1854f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1854fc: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1854fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x185500: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x185500u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_185504:
    // 0x185504: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x185504u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_185508:
    // 0x185508: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x185508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18550c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x18550cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x185510: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x185510u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x185514: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x185514u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x185518: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x185518u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18551c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18551cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x185520: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x185520u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x185524: 0x27bd00a0  addiu       $sp, $sp, 0xA0
    ctx->pc = 0x185524u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x185528: 0x3e00008  jr          $ra
    ctx->pc = 0x185528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185530u;
}
