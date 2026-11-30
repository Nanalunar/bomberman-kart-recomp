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

// Function: sub_00125210
// Address: 0x125210 - 0x125930
void sub_00125210_0x125210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125210_0x125210");
#endif

    switch (ctx->pc) {
        case 0x125238u: goto label_125238;
        case 0x12524cu: goto label_12524c;
        case 0x125260u: goto label_125260;
        case 0x125274u: goto label_125274;
        case 0x125288u: goto label_125288;
        case 0x125290u: goto label_125290;
        case 0x1252a4u: goto label_1252a4;
        case 0x1252c4u: goto label_1252c4;
        case 0x1252d4u: goto label_1252d4;
        case 0x125308u: goto label_125308;
        case 0x125330u: goto label_125330;
        case 0x125340u: goto label_125340;
        case 0x12534cu: goto label_12534c;
        case 0x125354u: goto label_125354;
        case 0x125368u: goto label_125368;
        case 0x125378u: goto label_125378;
        case 0x125390u: goto label_125390;
        case 0x125398u: goto label_125398;
        case 0x1253a4u: goto label_1253a4;
        case 0x1253b4u: goto label_1253b4;
        case 0x1253c0u: goto label_1253c0;
        case 0x1253d0u: goto label_1253d0;
        case 0x1253e0u: goto label_1253e0;
        case 0x1253e8u: goto label_1253e8;
        case 0x1253f8u: goto label_1253f8;
        case 0x125410u: goto label_125410;
        case 0x125428u: goto label_125428;
        case 0x125430u: goto label_125430;
        case 0x12543cu: goto label_12543c;
        case 0x12544cu: goto label_12544c;
        case 0x125454u: goto label_125454;
        case 0x125464u: goto label_125464;
        case 0x125470u: goto label_125470;
        case 0x125484u: goto label_125484;
        case 0x12548cu: goto label_12548c;
        case 0x1254bcu: goto label_1254bc;
        case 0x1254dcu: goto label_1254dc;
        case 0x1254e4u: goto label_1254e4;
        case 0x1254f4u: goto label_1254f4;
        case 0x125508u: goto label_125508;
        case 0x12555cu: goto label_12555c;
        case 0x1255a0u: goto label_1255a0;
        case 0x1255ccu: goto label_1255cc;
        case 0x1255dcu: goto label_1255dc;
        case 0x1255ecu: goto label_1255ec;
        case 0x1255f8u: goto label_1255f8;
        case 0x125608u: goto label_125608;
        case 0x125614u: goto label_125614;
        case 0x12561cu: goto label_12561c;
        case 0x125638u: goto label_125638;
        case 0x125644u: goto label_125644;
        case 0x125654u: goto label_125654;
        case 0x125660u: goto label_125660;
        case 0x125670u: goto label_125670;
        case 0x125680u: goto label_125680;
        case 0x125690u: goto label_125690;
        case 0x12569cu: goto label_12569c;
        case 0x1256acu: goto label_1256ac;
        case 0x1256b8u: goto label_1256b8;
        case 0x1256c4u: goto label_1256c4;
        case 0x1256f0u: goto label_1256f0;
        case 0x125718u: goto label_125718;
        case 0x12573cu: goto label_12573c;
        case 0x125780u: goto label_125780;
        case 0x1257d0u: goto label_1257d0;
        case 0x1257ecu: goto label_1257ec;
        case 0x1257f4u: goto label_1257f4;
        case 0x1257fcu: goto label_1257fc;
        case 0x125818u: goto label_125818;
        case 0x125824u: goto label_125824;
        case 0x125834u: goto label_125834;
        case 0x12583cu: goto label_12583c;
        case 0x125858u: goto label_125858;
        case 0x125864u: goto label_125864;
        case 0x125870u: goto label_125870;
        case 0x1258b4u: goto label_1258b4;
        case 0x1258ccu: goto label_1258cc;
        case 0x1258d8u: goto label_1258d8;
        case 0x1258e0u: goto label_1258e0;
        case 0x1258f0u: goto label_1258f0;
        case 0x1258fcu: goto label_1258fc;
        case 0x125908u: goto label_125908;
        case 0x125914u: goto label_125914;
        default: break;
    }

    ctx->pc = 0x125210u;

    // 0x125210: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x125210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x125214: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x125214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x125218: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x125218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x12521c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x12521cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x125220: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x125220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x125224: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x125224u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125228: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x125228u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x12522c: 0x8ca40108  lw          $a0, 0x108($a1)
    ctx->pc = 0x12522cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
    // 0x125230: 0xc04e13c  jal         func_1384F0
    ctx->pc = 0x125230u;
    SET_GPR_U32(ctx, 31, 0x125238u);
    ctx->pc = 0x125234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125230u;
    // 0x125234: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1384F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1384F0u, 0x125230u, 0x125238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125238u;
label_125238:
    // 0x125238: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x125238u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x12523c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x12523Cu;
    {
        const bool branch_taken_0x12523c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12523c) {
            ctx->pc = 0x125288u;
            goto label_125288;
        }
    }
    ctx->pc = 0x125244u;
    // 0x125244: 0xc051a98  jal         func_146A60
    ctx->pc = 0x125244u;
    SET_GPR_U32(ctx, 31, 0x12524Cu);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x125244u, 0x12524Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12524Cu;
label_12524c:
    // 0x12524c: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x12524cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x125250: 0x104301b0  beq         $v0, $v1, . + 4 + (0x1B0 << 2)
    ctx->pc = 0x125250u;
    {
        const bool branch_taken_0x125250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x125250) {
            ctx->pc = 0x125914u;
            goto label_125914;
        }
    }
    ctx->pc = 0x125258u;
    // 0x125258: 0xc051a98  jal         func_146A60
    ctx->pc = 0x125258u;
    SET_GPR_U32(ctx, 31, 0x125260u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x125258u, 0x125260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125260u;
label_125260:
    // 0x125260: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x125260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x125264: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x125264u;
    {
        const bool branch_taken_0x125264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x125264) {
            ctx->pc = 0x125288u;
            goto label_125288;
        }
    }
    ctx->pc = 0x12526Cu;
    // 0x12526c: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x12526Cu;
    SET_GPR_U32(ctx, 31, 0x125274u);
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x12526Cu, 0x125274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125274u;
label_125274:
    // 0x125274: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x125274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x125278: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x125278u;
    {
        const bool branch_taken_0x125278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x125278) {
            ctx->pc = 0x125288u;
            goto label_125288;
        }
    }
    ctx->pc = 0x125280u;
    // 0x125280: 0x100001a5  b           . + 4 + (0x1A5 << 2)
    ctx->pc = 0x125280u;
    {
        const bool branch_taken_0x125280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125280u;
        // 0x125284: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125280) {
            ctx->pc = 0x125918u;
            goto label_125918;
        }
    }
    ctx->pc = 0x125288u;
label_125288:
    // 0x125288: 0xc0473a4  jal         func_11CE90
    ctx->pc = 0x125288u;
    SET_GPR_U32(ctx, 31, 0x125290u);
    ctx->pc = 0x11CE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE90u, 0x125288u, 0x125290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125290u;
label_125290:
    // 0x125290: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x125290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x125294: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x125294u;
    {
        const bool branch_taken_0x125294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x125294) {
            ctx->pc = 0x1252C4u;
            goto label_1252c4;
        }
    }
    ctx->pc = 0x12529Cu;
    // 0x12529c: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x12529Cu;
    SET_GPR_U32(ctx, 31, 0x1252A4u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x12529Cu, 0x1252A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1252A4u;
label_1252a4:
    // 0x1252a4: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1252a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1252a8: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1252a8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1252ac: 0x9022f1b5  lbu         $v0, -0xE4B($at)
    ctx->pc = 0x1252acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963637)));
    // 0x1252b0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1252B0u;
    {
        const bool branch_taken_0x1252b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1252b0) {
            ctx->pc = 0x1252C4u;
            goto label_1252c4;
        }
    }
    ctx->pc = 0x1252B8u;
    // 0x1252b8: 0x3c024260  lui         $v0, 0x4260
    ctx->pc = 0x1252b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16992 << 16));
    // 0x1252bc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1252BCu;
    {
        const bool branch_taken_0x1252bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1252C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1252BCu;
        // 0x1252c0: 0xae0200f0  sw          $v0, 0xF0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1252bc) {
            ctx->pc = 0x1252CCu;
            goto label_1252cc;
        }
    }
    ctx->pc = 0x1252C4u;
label_1252c4:
    // 0x1252c4: 0x3c0241e0  lui         $v0, 0x41E0
    ctx->pc = 0x1252c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16864 << 16));
    // 0x1252c8: 0xae0200f0  sw          $v0, 0xF0($s0)
    ctx->pc = 0x1252c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 2));
label_1252cc:
    // 0x1252cc: 0xc04e9ac  jal         func_13A6B0
    ctx->pc = 0x1252CCu;
    SET_GPR_U32(ctx, 31, 0x1252D4u);
    ctx->pc = 0x1252D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1252CCu;
    // 0x1252d0: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A6B0u, 0x1252CCu, 0x1252D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1252D4u;
label_1252d4:
    // 0x1252d4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1252d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1252d8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1252d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1252dc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1252DCu;
    {
        const bool branch_taken_0x1252dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1252dc) {
            ctx->pc = 0x125300u;
            goto label_125300;
        }
    }
    ctx->pc = 0x1252E4u;
    // 0x1252e4: 0xc60000f0  lwc1        $f0, 0xF0($s0)
    ctx->pc = 0x1252e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1252e8: 0x3c023fa6  lui         $v0, 0x3FA6
    ctx->pc = 0x1252e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16294 << 16));
    // 0x1252ec: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x1252ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x1252f0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1252f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1252f4: 0x0  nop
    ctx->pc = 0x1252f4u;
    // NOP
    // 0x1252f8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1252f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1252fc: 0xe60000f0  swc1        $f0, 0xF0($s0)
    ctx->pc = 0x1252fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 240), bits); }
label_125300:
    // 0x125300: 0xc04df10  jal         func_137C40
    ctx->pc = 0x125300u;
    SET_GPR_U32(ctx, 31, 0x125308u);
    ctx->pc = 0x125304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125300u;
    // 0x125304: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x125300u, 0x125308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125308u;
label_125308:
    // 0x125308: 0x78430000  lq          $v1, 0x0($v0)
    ctx->pc = 0x125308u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12530c: 0x7e030060  sq          $v1, 0x60($s0)
    ctx->pc = 0x12530cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 96), GPR_VEC(ctx, 3));
    // 0x125310: 0x3c024160  lui         $v0, 0x4160
    ctx->pc = 0x125310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16736 << 16));
    // 0x125314: 0xc6000064  lwc1        $f0, 0x64($s0)
    ctx->pc = 0x125314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125318: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x125318u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12531c: 0x0  nop
    ctx->pc = 0x12531cu;
    // NOP
    // 0x125320: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x125320u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x125324: 0xe6000064  swc1        $f0, 0x64($s0)
    ctx->pc = 0x125324u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 100), bits); }
    // 0x125328: 0xc04e9a4  jal         func_13A690
    ctx->pc = 0x125328u;
    SET_GPR_U32(ctx, 31, 0x125330u);
    ctx->pc = 0x12532Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125328u;
    // 0x12532c: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A690u, 0x125328u, 0x125330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125330u;
label_125330:
    // 0x125330: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x125330u;
    {
        const bool branch_taken_0x125330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x125334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125330u;
        // 0x125334: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125330) {
            ctx->pc = 0x125344u;
            goto label_125344;
        }
    }
    ctx->pc = 0x125338u;
    // 0x125338: 0xc04944c  jal         func_125130
    ctx->pc = 0x125338u;
    SET_GPR_U32(ctx, 31, 0x125340u);
    ctx->pc = 0x12533Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125338u;
    // 0x12533c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125130u, 0x125338u, 0x125340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125340u;
label_125340:
    // 0x125340: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x125340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_125344:
    // 0x125344: 0xc04941c  jal         func_125070
    ctx->pc = 0x125344u;
    SET_GPR_U32(ctx, 31, 0x12534Cu);
    ctx->pc = 0x125070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125070u, 0x125344u, 0x12534Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12534Cu;
label_12534c:
    // 0x12534c: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x12534Cu;
    SET_GPR_U32(ctx, 31, 0x125354u);
    ctx->pc = 0x125350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12534Cu;
    // 0x125350: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x12534Cu, 0x125354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125354u;
label_125354:
    // 0x125354: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x125354u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x125358: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x125358u;
    {
        const bool branch_taken_0x125358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x125358) {
            ctx->pc = 0x125398u;
            goto label_125398;
        }
    }
    ctx->pc = 0x125360u;
    // 0x125360: 0xc04e2ec  jal         func_138BB0
    ctx->pc = 0x125360u;
    SET_GPR_U32(ctx, 31, 0x125368u);
    ctx->pc = 0x125364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125360u;
    // 0x125364: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138BB0u, 0x125360u, 0x125368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125368u;
label_125368:
    // 0x125368: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x125368u;
    {
        const bool branch_taken_0x125368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x125368) {
            ctx->pc = 0x125398u;
            goto label_125398;
        }
    }
    ctx->pc = 0x125370u;
    // 0x125370: 0xc051a98  jal         func_146A60
    ctx->pc = 0x125370u;
    SET_GPR_U32(ctx, 31, 0x125378u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x125370u, 0x125378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125378u;
label_125378:
    // 0x125378: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x125378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x12537c: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x12537Cu;
    {
        const bool branch_taken_0x12537c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x12537c) {
            ctx->pc = 0x125398u;
            goto label_125398;
        }
    }
    ctx->pc = 0x125384u;
    // 0x125384: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x125384u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x125388: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x125388u;
    SET_GPR_U32(ctx, 31, 0x125390u);
    ctx->pc = 0x12538Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125388u;
    // 0x12538c: 0x24844ec0  addiu       $a0, $a0, 0x4EC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x125388u, 0x125390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125390u;
label_125390:
    // 0x125390: 0x10000160  b           . + 4 + (0x160 << 2)
    ctx->pc = 0x125390u;
    {
        const bool branch_taken_0x125390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x125390) {
            ctx->pc = 0x125914u;
            goto label_125914;
        }
    }
    ctx->pc = 0x125398u;
label_125398:
    // 0x125398: 0x8e050108  lw          $a1, 0x108($s0)
    ctx->pc = 0x125398u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    // 0x12539c: 0xc04921c  jal         func_124870
    ctx->pc = 0x12539Cu;
    SET_GPR_U32(ctx, 31, 0x1253A4u);
    ctx->pc = 0x1253A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12539Cu;
    // 0x1253a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124870u, 0x12539Cu, 0x1253A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1253A4u;
label_1253a4:
    // 0x1253a4: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1253A4u;
    {
        const bool branch_taken_0x1253a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1253A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1253A4u;
        // 0x1253a8: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1253a4) {
            ctx->pc = 0x125458u;
            goto label_125458;
        }
    }
    ctx->pc = 0x1253ACu;
    // 0x1253ac: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1253ACu;
    SET_GPR_U32(ctx, 31, 0x1253B4u);
    ctx->pc = 0x1253B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1253ACu;
    // 0x1253b0: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1253ACu, 0x1253B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1253B4u;
label_1253b4:
    // 0x1253b4: 0x8e040108  lw          $a0, 0x108($s0)
    ctx->pc = 0x1253b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    // 0x1253b8: 0xc04df1c  jal         func_137C70
    ctx->pc = 0x1253B8u;
    SET_GPR_U32(ctx, 31, 0x1253C0u);
    ctx->pc = 0x1253BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1253B8u;
    // 0x1253bc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C70u, 0x1253B8u, 0x1253C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1253C0u;
label_1253c0:
    // 0x1253c0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1253c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1253c4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1253c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1253c8: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1253C8u;
    SET_GPR_U32(ctx, 31, 0x1253D0u);
    ctx->pc = 0x1253CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1253C8u;
    // 0x1253cc: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1253C8u, 0x1253D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1253D0u;
label_1253d0:
    // 0x1253d0: 0x260400c0  addiu       $a0, $s0, 0xC0
    ctx->pc = 0x1253d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1253d4: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1253d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1253d8: 0xc04604a  jal         func_118128
    ctx->pc = 0x1253D8u;
    SET_GPR_U32(ctx, 31, 0x1253E0u);
    ctx->pc = 0x1253DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1253D8u;
    // 0x1253dc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1253D8u, 0x1253E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1253E0u;
label_1253e0:
    // 0x1253e0: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1253E0u;
    SET_GPR_U32(ctx, 31, 0x1253E8u);
    ctx->pc = 0x1253E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1253E0u;
    // 0x1253e4: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1253E0u, 0x1253E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1253E8u;
label_1253e8:
    // 0x1253e8: 0x260400c0  addiu       $a0, $s0, 0xC0
    ctx->pc = 0x1253e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1253ec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1253ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1253f0: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1253F0u;
    SET_GPR_U32(ctx, 31, 0x1253F8u);
    ctx->pc = 0x1253F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1253F0u;
    // 0x1253f4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1253F0u, 0x1253F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1253F8u;
label_1253f8:
    // 0x1253f8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1253f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1253fc: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1253fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x125400: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x125400u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x125404: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x125404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x125408: 0xc046384  jal         func_118E10
    ctx->pc = 0x125408u;
    SET_GPR_U32(ctx, 31, 0x125410u);
    ctx->pc = 0x12540Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125408u;
    // 0x12540c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x125408u, 0x125410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125410u;
label_125410:
    // 0x125410: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x125410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x125414: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x125414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x125418: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x125418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x12541c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x12541cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x125420: 0xc045e8e  jal         func_117A38
    ctx->pc = 0x125420u;
    SET_GPR_U32(ctx, 31, 0x125428u);
    ctx->pc = 0x125424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125420u;
    // 0x125424: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117A38u, 0x125420u, 0x125428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125428u;
label_125428:
    // 0x125428: 0xc04df10  jal         func_137C40
    ctx->pc = 0x125428u;
    SET_GPR_U32(ctx, 31, 0x125430u);
    ctx->pc = 0x12542Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125428u;
    // 0x12542c: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x125428u, 0x125430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125430u;
label_125430:
    // 0x125430: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x125430u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125434: 0xc046380  jal         func_118E00
    ctx->pc = 0x125434u;
    SET_GPR_U32(ctx, 31, 0x12543Cu);
    ctx->pc = 0x125438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125434u;
    // 0x125438: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E00u, 0x125434u, 0x12543Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12543Cu;
label_12543c:
    // 0x12543c: 0x260400c0  addiu       $a0, $s0, 0xC0
    ctx->pc = 0x12543cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x125440: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x125440u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x125444: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x125444u;
    SET_GPR_U32(ctx, 31, 0x12544Cu);
    ctx->pc = 0x125448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125444u;
    // 0x125448: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x125444u, 0x12544Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12544Cu;
label_12544c:
    // 0x12544c: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x12544Cu;
    {
        const bool branch_taken_0x12544c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12544Cu;
        // 0x125450: 0x8e050108  lw          $a1, 0x108($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12544c) {
            ctx->pc = 0x125658u;
            goto label_125658;
        }
    }
    ctx->pc = 0x125454u;
label_125454:
    // 0x125454: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x125454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_125458:
    // 0x125458: 0x260500c0  addiu       $a1, $s0, 0xC0
    ctx->pc = 0x125458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x12545c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x12545Cu;
    SET_GPR_U32(ctx, 31, 0x125464u);
    ctx->pc = 0x125460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12545Cu;
    // 0x125460: 0x26060060  addiu       $a2, $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x12545Cu, 0x125464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125464u;
label_125464:
    // 0x125464: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x125464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x125468: 0xc046102  jal         func_118408
    ctx->pc = 0x125468u;
    SET_GPR_U32(ctx, 31, 0x125470u);
    ctx->pc = 0x12546Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125468u;
    // 0x12546c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x125468u, 0x125470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125470u;
label_125470:
    // 0x125470: 0xc60c00f0  lwc1        $f12, 0xF0($s0)
    ctx->pc = 0x125470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x125474: 0x260400c0  addiu       $a0, $s0, 0xC0
    ctx->pc = 0x125474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x125478: 0x26050060  addiu       $a1, $s0, 0x60
    ctx->pc = 0x125478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x12547c: 0xc04608c  jal         func_118230
    ctx->pc = 0x12547Cu;
    SET_GPR_U32(ctx, 31, 0x125484u);
    ctx->pc = 0x125480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12547Cu;
    // 0x125480: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x12547Cu, 0x125484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125484u;
label_125484:
    // 0x125484: 0xc04df10  jal         func_137C40
    ctx->pc = 0x125484u;
    SET_GPR_U32(ctx, 31, 0x12548Cu);
    ctx->pc = 0x125488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125484u;
    // 0x125488: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x125484u, 0x12548Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12548Cu;
label_12548c:
    // 0x12548c: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x12548cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x125490: 0xc60100c4  lwc1        $f1, 0xC4($s0)
    ctx->pc = 0x125490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x125494: 0x3c02c160  lui         $v0, 0xC160
    ctx->pc = 0x125494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49504 << 16));
    // 0x125498: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x125498u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x12549c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x12549cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1254a0: 0x0  nop
    ctx->pc = 0x1254a0u;
    // NOP
    // 0x1254a4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1254a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1254a8: 0x0  nop
    ctx->pc = 0x1254a8u;
    // NOP
    // 0x1254ac: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x1254ACu;
    {
        const bool branch_taken_0x1254ac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1254ac) {
            ctx->pc = 0x1254D4u;
            goto label_1254d4;
        }
    }
    ctx->pc = 0x1254B4u;
    // 0x1254b4: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1254B4u;
    SET_GPR_U32(ctx, 31, 0x1254BCu);
    ctx->pc = 0x1254B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1254B4u;
    // 0x1254b8: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1254B4u, 0x1254BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1254BCu;
label_1254bc:
    // 0x1254bc: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x1254bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1254c0: 0x3c024160  lui         $v0, 0x4160
    ctx->pc = 0x1254c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16736 << 16));
    // 0x1254c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1254c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1254c8: 0x0  nop
    ctx->pc = 0x1254c8u;
    // NOP
    // 0x1254cc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1254ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1254d0: 0xe60000c4  swc1        $f0, 0xC4($s0)
    ctx->pc = 0x1254d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 196), bits); }
label_1254d4:
    // 0x1254d4: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1254D4u;
    SET_GPR_U32(ctx, 31, 0x1254DCu);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1254D4u, 0x1254DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1254DCu;
label_1254dc:
    // 0x1254dc: 0xc049240  jal         func_124900
    ctx->pc = 0x1254DCu;
    SET_GPR_U32(ctx, 31, 0x1254E4u);
    ctx->pc = 0x1254E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1254DCu;
    // 0x1254e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1254DCu, 0x1254E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1254E4u;
label_1254e4:
    // 0x1254e4: 0x8e050100  lw          $a1, 0x100($s0)
    ctx->pc = 0x1254e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
    // 0x1254e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1254e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1254ec: 0xc04a444  jal         func_129110
    ctx->pc = 0x1254ECu;
    SET_GPR_U32(ctx, 31, 0x1254F4u);
    ctx->pc = 0x1254F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1254ECu;
    // 0x1254f0: 0x260600c0  addiu       $a2, $s0, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1254ECu, 0x1254F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1254F4u;
label_1254f4:
    // 0x1254f4: 0xae020100  sw          $v0, 0x100($s0)
    ctx->pc = 0x1254f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 256), GPR_U32(ctx, 2));
    // 0x1254f8: 0x260500c0  addiu       $a1, $s0, 0xC0
    ctx->pc = 0x1254f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1254fc: 0x8e040100  lw          $a0, 0x100($s0)
    ctx->pc = 0x1254fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
    // 0x125500: 0xc051634  jal         func_1458D0
    ctx->pc = 0x125500u;
    SET_GPR_U32(ctx, 31, 0x125508u);
    ctx->pc = 0x125504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125500u;
    // 0x125504: 0x26060104  addiu       $a2, $s0, 0x104 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x125500u, 0x125508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125508u;
label_125508:
    // 0x125508: 0x8e020104  lw          $v0, 0x104($s0)
    ctx->pc = 0x125508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 260)));
    // 0x12550c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x12550Cu;
    {
        const bool branch_taken_0x12550c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12550c) {
            ctx->pc = 0x125538u;
            goto label_125538;
        }
    }
    ctx->pc = 0x125514u;
    // 0x125514: 0x3c024160  lui         $v0, 0x4160
    ctx->pc = 0x125514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16736 << 16));
    // 0x125518: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x125518u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x12551c: 0xc60100c4  lwc1        $f1, 0xC4($s0)
    ctx->pc = 0x12551cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x125520: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x125520u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x125524: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x125524u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x125528: 0x0  nop
    ctx->pc = 0x125528u;
    // NOP
    // 0x12552c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x12552Cu;
    {
        const bool branch_taken_0x12552c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12552c) {
            ctx->pc = 0x125538u;
            goto label_125538;
        }
    }
    ctx->pc = 0x125534u;
    // 0x125534: 0xe60000c4  swc1        $f0, 0xC4($s0)
    ctx->pc = 0x125534u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 196), bits); }
label_125538:
    // 0x125538: 0x8e060100  lw          $a2, 0x100($s0)
    ctx->pc = 0x125538u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
    // 0x12553c: 0x3c024160  lui         $v0, 0x4160
    ctx->pc = 0x12553cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16736 << 16));
    // 0x125540: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x125540u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x125544: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x125544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x125548: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x125548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x12554c: 0x260700b0  addiu       $a3, $s0, 0xB0
    ctx->pc = 0x12554cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    // 0x125550: 0x260800c0  addiu       $t0, $s0, 0xC0
    ctx->pc = 0x125550u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x125554: 0xc05170c  jal         func_145C30
    ctx->pc = 0x125554u;
    SET_GPR_U32(ctx, 31, 0x12555Cu);
    ctx->pc = 0x125558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125554u;
    // 0x125558: 0x27a900fc  addiu       $t1, $sp, 0xFC (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145C30u, 0x125554u, 0x12555Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12555Cu;
label_12555c:
    // 0x12555c: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x12555Cu;
    {
        const bool branch_taken_0x12555c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12555c) {
            ctx->pc = 0x125654u;
            goto label_125654;
        }
    }
    ctx->pc = 0x125564u;
    // 0x125564: 0x8fa200fc  lw          $v0, 0xFC($sp)
    ctx->pc = 0x125564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x125568: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x125568u;
    {
        const bool branch_taken_0x125568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12556Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125568u;
        // 0x12556c: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125568) {
            ctx->pc = 0x125598u;
            goto label_125598;
        }
    }
    ctx->pc = 0x125570u;
    // 0x125570: 0xc60200c4  lwc1        $f2, 0xC4($s0)
    ctx->pc = 0x125570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x125574: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x125574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x125578: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x125578u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12557c: 0xc7a000a4  lwc1        $f0, 0xA4($sp)
    ctx->pc = 0x12557cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125580: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x125580u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x125584: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x125584u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x125588: 0x0  nop
    ctx->pc = 0x125588u;
    // NOP
    // 0x12558c: 0x45010031  bc1t        . + 4 + (0x31 << 2)
    ctx->pc = 0x12558Cu;
    {
        const bool branch_taken_0x12558c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12558c) {
            ctx->pc = 0x125654u;
            goto label_125654;
        }
    }
    ctx->pc = 0x125594u;
    // 0x125594: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x125594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_125598:
    // 0x125598: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x125598u;
    SET_GPR_U32(ctx, 31, 0x1255A0u);
    ctx->pc = 0x12559Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125598u;
    // 0x12559c: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x125598u, 0x1255A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1255A0u;
label_1255a0:
    // 0x1255a0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1255a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1255a4: 0x0  nop
    ctx->pc = 0x1255a4u;
    // NOP
    // 0x1255a8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1255a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1255ac: 0x0  nop
    ctx->pc = 0x1255acu;
    // NOP
    // 0x1255b0: 0x45010028  bc1t        . + 4 + (0x28 << 2)
    ctx->pc = 0x1255B0u;
    {
        const bool branch_taken_0x1255b0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1255b0) {
            ctx->pc = 0x125654u;
            goto label_125654;
        }
    }
    ctx->pc = 0x1255B8u;
    // 0x1255b8: 0xe60100fc  swc1        $f1, 0xFC($s0)
    ctx->pc = 0x1255b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 252), bits); }
    // 0x1255bc: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1255bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1255c0: 0x260500c0  addiu       $a1, $s0, 0xC0
    ctx->pc = 0x1255c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1255c4: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1255C4u;
    SET_GPR_U32(ctx, 31, 0x1255CCu);
    ctx->pc = 0x1255C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1255C4u;
    // 0x1255c8: 0x26060060  addiu       $a2, $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1255C4u, 0x1255CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1255CCu;
label_1255cc:
    // 0x1255cc: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1255ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1255d0: 0x260500c0  addiu       $a1, $s0, 0xC0
    ctx->pc = 0x1255d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1255d4: 0xc04604a  jal         func_118128
    ctx->pc = 0x1255D4u;
    SET_GPR_U32(ctx, 31, 0x1255DCu);
    ctx->pc = 0x1255D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1255D4u;
    // 0x1255d8: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1255D4u, 0x1255DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1255DCu;
label_1255dc:
    // 0x1255dc: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1255dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1255e0: 0x26060060  addiu       $a2, $s0, 0x60
    ctx->pc = 0x1255e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x1255e4: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1255E4u;
    SET_GPR_U32(ctx, 31, 0x1255ECu);
    ctx->pc = 0x1255E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1255E4u;
    // 0x1255e8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1255E4u, 0x1255ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1255ECu;
label_1255ec:
    // 0x1255ec: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1255ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1255f0: 0xc046102  jal         func_118408
    ctx->pc = 0x1255F0u;
    SET_GPR_U32(ctx, 31, 0x1255F8u);
    ctx->pc = 0x1255F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1255F0u;
    // 0x1255f4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1255F0u, 0x1255F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1255F8u;
label_1255f8:
    // 0x1255f8: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1255f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1255fc: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1255fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x125600: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x125600u;
    SET_GPR_U32(ctx, 31, 0x125608u);
    ctx->pc = 0x125604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125600u;
    // 0x125604: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x125600u, 0x125608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125608u;
label_125608:
    // 0x125608: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x125608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x12560c: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x12560Cu;
    SET_GPR_U32(ctx, 31, 0x125614u);
    ctx->pc = 0x125610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12560Cu;
    // 0x125610: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x12560Cu, 0x125614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125614u;
label_125614:
    // 0x125614: 0xc0805f8  jal         func_2017E0
    ctx->pc = 0x125614u;
    SET_GPR_U32(ctx, 31, 0x12561Cu);
    ctx->pc = 0x125618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125614u;
    // 0x125618: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2017E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2017E0u, 0x125614u, 0x12561Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12561Cu;
label_12561c:
    // 0x12561c: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x12561cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x125620: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x125620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x125624: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x125624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x125628: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x125628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x12562c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x12562cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x125630: 0xc045e8e  jal         func_117A38
    ctx->pc = 0x125630u;
    SET_GPR_U32(ctx, 31, 0x125638u);
    ctx->pc = 0x125634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125630u;
    // 0x125634: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117A38u, 0x125630u, 0x125638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125638u;
label_125638:
    // 0x125638: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x125638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x12563c: 0xc046380  jal         func_118E00
    ctx->pc = 0x12563Cu;
    SET_GPR_U32(ctx, 31, 0x125644u);
    ctx->pc = 0x125640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12563Cu;
    // 0x125640: 0x26050060  addiu       $a1, $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E00u, 0x12563Cu, 0x125644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125644u;
label_125644:
    // 0x125644: 0x260400c0  addiu       $a0, $s0, 0xC0
    ctx->pc = 0x125644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x125648: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x125648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x12564c: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x12564Cu;
    SET_GPR_U32(ctx, 31, 0x125654u);
    ctx->pc = 0x125650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12564Cu;
    // 0x125650: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x12564Cu, 0x125654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125654u;
label_125654:
    // 0x125654: 0x8e050108  lw          $a1, 0x108($s0)
    ctx->pc = 0x125654u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
label_125658:
    // 0x125658: 0xc04921c  jal         func_124870
    ctx->pc = 0x125658u;
    SET_GPR_U32(ctx, 31, 0x125660u);
    ctx->pc = 0x12565Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125658u;
    // 0x12565c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124870u, 0x125658u, 0x125660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125660u;
label_125660:
    // 0x125660: 0x14400086  bnez        $v0, . + 4 + (0x86 << 2)
    ctx->pc = 0x125660u;
    {
        const bool branch_taken_0x125660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x125660) {
            ctx->pc = 0x12587Cu;
            goto label_12587c;
        }
    }
    ctx->pc = 0x125668u;
    // 0x125668: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x125668u;
    SET_GPR_U32(ctx, 31, 0x125670u);
    ctx->pc = 0x12566Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125668u;
    // 0x12566c: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x125668u, 0x125670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125670u;
label_125670:
    // 0x125670: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x125670u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125674: 0x26040060  addiu       $a0, $s0, 0x60
    ctx->pc = 0x125674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x125678: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x125678u;
    SET_GPR_U32(ctx, 31, 0x125680u);
    ctx->pc = 0x12567Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125678u;
    // 0x12567c: 0x260500a0  addiu       $a1, $s0, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x125678u, 0x125680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125680u;
label_125680:
    // 0x125680: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x125680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x125684: 0x26050080  addiu       $a1, $s0, 0x80
    ctx->pc = 0x125684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x125688: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x125688u;
    SET_GPR_U32(ctx, 31, 0x125690u);
    ctx->pc = 0x12568Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125688u;
    // 0x12568c: 0x26060060  addiu       $a2, $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x125688u, 0x125690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125690u;
label_125690:
    // 0x125690: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x125690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x125694: 0xc046102  jal         func_118408
    ctx->pc = 0x125694u;
    SET_GPR_U32(ctx, 31, 0x12569Cu);
    ctx->pc = 0x125698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125694u;
    // 0x125698: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x125694u, 0x12569Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12569Cu;
label_12569c:
    // 0x12569c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x12569cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1256a0: 0x260500c0  addiu       $a1, $s0, 0xC0
    ctx->pc = 0x1256a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1256a4: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1256A4u;
    SET_GPR_U32(ctx, 31, 0x1256ACu);
    ctx->pc = 0x1256A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1256A4u;
    // 0x1256a8: 0x26060060  addiu       $a2, $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1256A4u, 0x1256ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1256ACu;
label_1256ac:
    // 0x1256ac: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1256acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1256b0: 0xc046102  jal         func_118408
    ctx->pc = 0x1256B0u;
    SET_GPR_U32(ctx, 31, 0x1256B8u);
    ctx->pc = 0x1256B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1256B0u;
    // 0x1256b4: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1256B0u, 0x1256B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1256B8u;
label_1256b8:
    // 0x1256b8: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1256b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1256bc: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x1256BCu;
    SET_GPR_U32(ctx, 31, 0x1256C4u);
    ctx->pc = 0x1256C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1256BCu;
    // 0x1256c0: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x1256BCu, 0x1256C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1256C4u;
label_1256c4:
    // 0x1256c4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1256c4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1256c8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1256c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1256cc: 0x0  nop
    ctx->pc = 0x1256ccu;
    // NOP
    // 0x1256d0: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1256d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1256d4: 0x0  nop
    ctx->pc = 0x1256d4u;
    // NOP
    // 0x1256d8: 0x45010059  bc1t        . + 4 + (0x59 << 2)
    ctx->pc = 0x1256D8u;
    {
        const bool branch_taken_0x1256d8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1256DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1256D8u;
        // 0x1256dc: 0x3c023ca3  lui         $v0, 0x3CA3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1256d8) {
            ctx->pc = 0x125840u;
            goto label_125840;
        }
    }
    ctx->pc = 0x1256E0u;
    // 0x1256e0: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1256e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1256e4: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1256e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1256e8: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x1256E8u;
    SET_GPR_U32(ctx, 31, 0x1256F0u);
    ctx->pc = 0x1256ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1256E8u;
    // 0x1256ec: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x1256E8u, 0x1256F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1256F0u;
label_1256f0:
    // 0x1256f0: 0x3c023f7f  lui         $v0, 0x3F7F
    ctx->pc = 0x1256f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16255 << 16));
    // 0x1256f4: 0x3442ffef  ori         $v0, $v0, 0xFFEF
    ctx->pc = 0x1256f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65519);
    // 0x1256f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1256f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1256fc: 0x0  nop
    ctx->pc = 0x1256fcu;
    // NOP
    // 0x125700: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x125700u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x125704: 0x0  nop
    ctx->pc = 0x125704u;
    // NOP
    // 0x125708: 0x45000050  bc1f        . + 4 + (0x50 << 2)
    ctx->pc = 0x125708u;
    {
        const bool branch_taken_0x125708 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12570Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125708u;
        // 0x12570c: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125708) {
            ctx->pc = 0x12584Cu;
            goto label_12584c;
        }
    }
    ctx->pc = 0x125710u;
    // 0x125710: 0xc04e024  jal         func_138090
    ctx->pc = 0x125710u;
    SET_GPR_U32(ctx, 31, 0x125718u);
    ctx->pc = 0x125714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125710u;
    // 0x125714: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138090u, 0x125710u, 0x125718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125718u;
label_125718:
    // 0x125718: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x125718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x12571c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x12571cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x125720: 0x0  nop
    ctx->pc = 0x125720u;
    // NOP
    // 0x125724: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x125724u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x125728: 0x0  nop
    ctx->pc = 0x125728u;
    // NOP
    // 0x12572c: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x12572Cu;
    {
        const bool branch_taken_0x12572c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12572c) {
            ctx->pc = 0x125780u;
            goto label_125780;
        }
    }
    ctx->pc = 0x125734u;
    // 0x125734: 0xc04e904  jal         func_13A410
    ctx->pc = 0x125734u;
    SET_GPR_U32(ctx, 31, 0x12573Cu);
    ctx->pc = 0x125738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125734u;
    // 0x125738: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A410u, 0x125734u, 0x12573Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12573Cu;
label_12573c:
    // 0x12573c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x12573cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x125740: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x125740u;
    {
        const bool branch_taken_0x125740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x125740) {
            ctx->pc = 0x125780u;
            goto label_125780;
        }
    }
    ctx->pc = 0x125748u;
    // 0x125748: 0xc60100f4  lwc1        $f1, 0xF4($s0)
    ctx->pc = 0x125748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12574c: 0x3c023c23  lui         $v0, 0x3C23
    ctx->pc = 0x12574cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15395 << 16));
    // 0x125750: 0x3443d70a  ori         $v1, $v0, 0xD70A
    ctx->pc = 0x125750u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x125754: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x125754u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x125758: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x125758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x12575c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x12575cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x125760: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x125760u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x125764: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x125764u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x125768: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x125768u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12576c: 0x0  nop
    ctx->pc = 0x12576cu;
    // NOP
    // 0x125770: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x125770u;
    {
        const bool branch_taken_0x125770 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x125774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125770u;
        // 0x125774: 0xe60000f4  swc1        $f0, 0xF4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 244), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x125770) {
            ctx->pc = 0x1257B4u;
            goto label_1257b4;
        }
    }
    ctx->pc = 0x125778u;
    // 0x125778: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x125778u;
    {
        const bool branch_taken_0x125778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12577Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125778u;
        // 0x12577c: 0xe60200f4  swc1        $f2, 0xF4($s0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 244), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x125778) {
            ctx->pc = 0x1257B4u;
            goto label_1257b4;
        }
    }
    ctx->pc = 0x125780u;
label_125780:
    // 0x125780: 0xc60100f4  lwc1        $f1, 0xF4($s0)
    ctx->pc = 0x125780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x125784: 0x3c023ba3  lui         $v0, 0x3BA3
    ctx->pc = 0x125784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15267 << 16));
    // 0x125788: 0x3443d70a  ori         $v1, $v0, 0xD70A
    ctx->pc = 0x125788u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x12578c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x12578cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x125790: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x125790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x125794: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x125794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x125798: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x125798u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x12579c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x12579cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1257a0: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x1257a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1257a4: 0x0  nop
    ctx->pc = 0x1257a4u;
    // NOP
    // 0x1257a8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1257A8u;
    {
        const bool branch_taken_0x1257a8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1257ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1257A8u;
        // 0x1257ac: 0xe60000f4  swc1        $f0, 0xF4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 244), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1257a8) {
            ctx->pc = 0x1257B4u;
            goto label_1257b4;
        }
    }
    ctx->pc = 0x1257B0u;
    // 0x1257b0: 0xe60200f4  swc1        $f2, 0xF4($s0)
    ctx->pc = 0x1257b0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 244), bits); }
label_1257b4:
    // 0x1257b4: 0xc60c00f8  lwc1        $f12, 0xF8($s0)
    ctx->pc = 0x1257b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1257b8: 0x460ca034  c.lt.s      $f20, $f12
    ctx->pc = 0x1257b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1257bc: 0x0  nop
    ctx->pc = 0x1257bcu;
    // NOP
    // 0x1257c0: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x1257C0u;
    {
        const bool branch_taken_0x1257c0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1257c0) {
            ctx->pc = 0x1257F4u;
            goto label_1257f4;
        }
    }
    ctx->pc = 0x1257C8u;
    // 0x1257c8: 0xc0805f8  jal         func_2017E0
    ctx->pc = 0x1257C8u;
    SET_GPR_U32(ctx, 31, 0x1257D0u);
    ctx->pc = 0x1257CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1257C8u;
    // 0x1257cc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2017E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2017E0u, 0x1257C8u, 0x1257D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1257D0u;
label_1257d0:
    // 0x1257d0: 0xc60200f4  lwc1        $f2, 0xF4($s0)
    ctx->pc = 0x1257d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1257d4: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1257d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1257d8: 0xc60100fc  lwc1        $f1, 0xFC($s0)
    ctx->pc = 0x1257d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1257dc: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x1257dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1257e0: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1257e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1257e4: 0xc045e8e  jal         func_117A38
    ctx->pc = 0x1257E4u;
    SET_GPR_U32(ctx, 31, 0x1257ECu);
    ctx->pc = 0x1257E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1257E4u;
    // 0x1257e8: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117A38u, 0x1257E4u, 0x1257ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1257ECu;
label_1257ec:
    // 0x1257ec: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1257ECu;
    {
        const bool branch_taken_0x1257ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1257F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1257ECu;
        // 0x1257f0: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1257ec) {
            ctx->pc = 0x12581Cu;
            goto label_12581c;
        }
    }
    ctx->pc = 0x1257F4u;
label_1257f4:
    // 0x1257f4: 0xc0805f8  jal         func_2017E0
    ctx->pc = 0x1257F4u;
    SET_GPR_U32(ctx, 31, 0x1257FCu);
    ctx->pc = 0x2017E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2017E0u, 0x1257F4u, 0x1257FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1257FCu;
label_1257fc:
    // 0x1257fc: 0xc60200f4  lwc1        $f2, 0xF4($s0)
    ctx->pc = 0x1257fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x125800: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x125800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x125804: 0xc60100fc  lwc1        $f1, 0xFC($s0)
    ctx->pc = 0x125804u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x125808: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x125808u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x12580c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x12580cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x125810: 0xc045e8e  jal         func_117A38
    ctx->pc = 0x125810u;
    SET_GPR_U32(ctx, 31, 0x125818u);
    ctx->pc = 0x125814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125810u;
    // 0x125814: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117A38u, 0x125810u, 0x125818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125818u;
label_125818:
    // 0x125818: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x125818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_12581c:
    // 0x12581c: 0xc046380  jal         func_118E00
    ctx->pc = 0x12581Cu;
    SET_GPR_U32(ctx, 31, 0x125824u);
    ctx->pc = 0x125820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12581Cu;
    // 0x125820: 0x26050060  addiu       $a1, $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E00u, 0x12581Cu, 0x125824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125824u;
label_125824:
    // 0x125824: 0x260400c0  addiu       $a0, $s0, 0xC0
    ctx->pc = 0x125824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x125828: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x125828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x12582c: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x12582Cu;
    SET_GPR_U32(ctx, 31, 0x125834u);
    ctx->pc = 0x125830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12582Cu;
    // 0x125830: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x12582Cu, 0x125834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125834u;
label_125834:
    // 0x125834: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x125834u;
    {
        const bool branch_taken_0x125834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x125834) {
            ctx->pc = 0x125848u;
            goto label_125848;
        }
    }
    ctx->pc = 0x12583Cu;
label_12583c:
    // 0x12583c: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x12583cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
label_125840:
    // 0x125840: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x125840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x125844: 0xae0200f4  sw          $v0, 0xF4($s0)
    ctx->pc = 0x125844u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 244), GPR_U32(ctx, 2));
label_125848:
    // 0x125848: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x125848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_12584c:
    // 0x12584c: 0x260500c0  addiu       $a1, $s0, 0xC0
    ctx->pc = 0x12584cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x125850: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x125850u;
    SET_GPR_U32(ctx, 31, 0x125858u);
    ctx->pc = 0x125854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125850u;
    // 0x125854: 0x26060060  addiu       $a2, $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x125850u, 0x125858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125858u;
label_125858:
    // 0x125858: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x125858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x12585c: 0xc046102  jal         func_118408
    ctx->pc = 0x12585Cu;
    SET_GPR_U32(ctx, 31, 0x125864u);
    ctx->pc = 0x125860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12585Cu;
    // 0x125860: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x12585Cu, 0x125864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125864u;
label_125864:
    // 0x125864: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x125864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x125868: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x125868u;
    SET_GPR_U32(ctx, 31, 0x125870u);
    ctx->pc = 0x12586Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125868u;
    // 0x12586c: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x125868u, 0x125870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125870u;
label_125870:
    // 0x125870: 0xe60000f8  swc1        $f0, 0xF8($s0)
    ctx->pc = 0x125870u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 248), bits); }
    // 0x125874: 0x7a0200c0  lq          $v0, 0xC0($s0)
    ctx->pc = 0x125874u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 192)));
    // 0x125878: 0x7e0200b0  sq          $v0, 0xB0($s0)
    ctx->pc = 0x125878u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 176), GPR_VEC(ctx, 2));
label_12587c:
    // 0x12587c: 0xc60100fc  lwc1        $f1, 0xFC($s0)
    ctx->pc = 0x12587cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x125880: 0x3c023c23  lui         $v0, 0x3C23
    ctx->pc = 0x125880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15395 << 16));
    // 0x125884: 0x3443d70a  ori         $v1, $v0, 0xD70A
    ctx->pc = 0x125884u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x125888: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x125888u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12588c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x12588cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x125890: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x125890u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x125894: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x125894u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x125898: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x125898u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12589c: 0x0  nop
    ctx->pc = 0x12589cu;
    // NOP
    // 0x1258a0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1258A0u;
    {
        const bool branch_taken_0x1258a0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1258A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1258A0u;
        // 0x1258a4: 0xe60000fc  swc1        $f0, 0xFC($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 252), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1258a0) {
            ctx->pc = 0x1258ACu;
            goto label_1258ac;
        }
    }
    ctx->pc = 0x1258A8u;
    // 0x1258a8: 0xe60200fc  swc1        $f2, 0xFC($s0)
    ctx->pc = 0x1258a8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 252), bits); }
label_1258ac:
    // 0x1258ac: 0xc04e9a4  jal         func_13A690
    ctx->pc = 0x1258ACu;
    SET_GPR_U32(ctx, 31, 0x1258B4u);
    ctx->pc = 0x1258B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1258ACu;
    // 0x1258b0: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A690u, 0x1258ACu, 0x1258B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1258B4u;
label_1258b4:
    // 0x1258b4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1258B4u;
    {
        const bool branch_taken_0x1258b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1258B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1258B4u;
        // 0x1258b8: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1258b4) {
            ctx->pc = 0x1258E4u;
            goto label_1258e4;
        }
    }
    ctx->pc = 0x1258BCu;
    // 0x1258bc: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x1258bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1258c0: 0x26050090  addiu       $a1, $s0, 0x90
    ctx->pc = 0x1258c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    // 0x1258c4: 0xc045ece  jal         func_117B38
    ctx->pc = 0x1258C4u;
    SET_GPR_U32(ctx, 31, 0x1258CCu);
    ctx->pc = 0x1258C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1258C4u;
    // 0x1258c8: 0x26060060  addiu       $a2, $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117B38u, 0x1258C4u, 0x1258CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1258CCu;
label_1258cc:
    // 0x1258cc: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x1258ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1258d0: 0xc046380  jal         func_118E00
    ctx->pc = 0x1258D0u;
    SET_GPR_U32(ctx, 31, 0x1258D8u);
    ctx->pc = 0x1258D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1258D0u;
    // 0x1258d4: 0x26050090  addiu       $a1, $s0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E00u, 0x1258D0u, 0x1258D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1258D8u;
label_1258d8:
    // 0x1258d8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1258D8u;
    {
        const bool branch_taken_0x1258d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1258DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1258D8u;
        // 0x1258dc: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1258d8) {
            ctx->pc = 0x125900u;
            goto label_125900;
        }
    }
    ctx->pc = 0x1258E0u;
label_1258e0:
    // 0x1258e0: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x1258e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_1258e4:
    // 0x1258e4: 0x260500c0  addiu       $a1, $s0, 0xC0
    ctx->pc = 0x1258e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1258e8: 0xc045ece  jal         func_117B38
    ctx->pc = 0x1258E8u;
    SET_GPR_U32(ctx, 31, 0x1258F0u);
    ctx->pc = 0x1258ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1258E8u;
    // 0x1258ec: 0x26060060  addiu       $a2, $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117B38u, 0x1258E8u, 0x1258F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1258F0u;
label_1258f0:
    // 0x1258f0: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x1258f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1258f4: 0xc046380  jal         func_118E00
    ctx->pc = 0x1258F4u;
    SET_GPR_U32(ctx, 31, 0x1258FCu);
    ctx->pc = 0x1258F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1258F4u;
    // 0x1258f8: 0x260500c0  addiu       $a1, $s0, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E00u, 0x1258F4u, 0x1258FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1258FCu;
label_1258fc:
    // 0x1258fc: 0x8e040108  lw          $a0, 0x108($s0)
    ctx->pc = 0x1258fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
label_125900:
    // 0x125900: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x125900u;
    SET_GPR_U32(ctx, 31, 0x125908u);
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x125900u, 0x125908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125908u;
label_125908:
    // 0x125908: 0x26050020  addiu       $a1, $s0, 0x20
    ctx->pc = 0x125908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x12590c: 0xc046950  jal         func_11A540
    ctx->pc = 0x12590Cu;
    SET_GPR_U32(ctx, 31, 0x125914u);
    ctx->pc = 0x125910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12590Cu;
    // 0x125910: 0x24440006  addiu       $a0, $v0, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A540u, 0x12590Cu, 0x125914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125914u;
label_125914:
    // 0x125914: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x125914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_125918:
    // 0x125918: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x125918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x12591c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x12591cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x125920: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x125920u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x125924: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x125924u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x125928: 0x3e00008  jr          $ra
    ctx->pc = 0x125928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12592Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125928u;
        // 0x12592c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125930u;
}
