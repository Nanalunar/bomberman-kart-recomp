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

// Function: sub_00126170
// Address: 0x126170 - 0x1262e0
void sub_00126170_0x126170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126170_0x126170");
#endif

    switch (ctx->pc) {
        case 0x1261ccu: goto label_1261cc;
        case 0x1261e0u: goto label_1261e0;
        case 0x126220u: goto label_126220;
        case 0x12622cu: goto label_12622c;
        case 0x12626cu: goto label_12626c;
        case 0x126280u: goto label_126280;
        case 0x1262c0u: goto label_1262c0;
        default: break;
    }

    ctx->pc = 0x126170u;

    // 0x126170: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x126170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x126174: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x126174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x126178: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x126178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x12617c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x12617cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x126180: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x126180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x126184: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x126184u;
    {
        const bool branch_taken_0x126184 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x126188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126184u;
        // 0x126188: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126184) {
            ctx->pc = 0x12622Cu;
            goto label_12622c;
        }
    }
    ctx->pc = 0x12618Cu;
    // 0x12618c: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x12618cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x126190: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x126190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x126194: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x126194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x126198: 0x3c0240c9  lui         $v0, 0x40C9
    ctx->pc = 0x126198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16585 << 16));
    // 0x12619c: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x12619cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1261a0: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x1261a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x1261a4: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x1261a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1261a8: 0x3c023b36  lui         $v0, 0x3B36
    ctx->pc = 0x1261a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15158 << 16));
    // 0x1261ac: 0x34420b61  ori         $v0, $v0, 0xB61
    ctx->pc = 0x1261acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2913);
    // 0x1261b0: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x1261b0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1261b4: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1261b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1261b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1261b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1261bc: 0x46032082  mul.s       $f2, $f4, $f3
    ctx->pc = 0x1261bcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x1261c0: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1261c0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1261c4: 0xc04e278  jal         func_1389E0
    ctx->pc = 0x1261C4u;
    SET_GPR_U32(ctx, 31, 0x1261CCu);
    ctx->pc = 0x1261C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1261C4u;
    // 0x1261c8: 0x46010502  mul.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1389E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1389E0u, 0x1261C4u, 0x1261CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1261CCu;
label_1261cc:
    // 0x1261cc: 0x4600a041  sub.s       $f1, $f20, $f0
    ctx->pc = 0x1261ccu;
    ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x1261d0: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x1261d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x1261d4: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x1261d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1261d8: 0xc04e184  jal         func_138610
    ctx->pc = 0x1261D8u;
    SET_GPR_U32(ctx, 31, 0x1261E0u);
    ctx->pc = 0x1261DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1261D8u;
    // 0x1261dc: 0x46010500  add.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x138610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138610u, 0x1261D8u, 0x1261E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1261E0u;
label_1261e0:
    // 0x1261e0: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x1261e0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1261e4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1261e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1261e8: 0x0  nop
    ctx->pc = 0x1261e8u;
    // NOP
    // 0x1261ec: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1261ecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1261f0: 0x0  nop
    ctx->pc = 0x1261f0u;
    // NOP
    // 0x1261f4: 0x45010033  bc1t        . + 4 + (0x33 << 2)
    ctx->pc = 0x1261F4u;
    {
        const bool branch_taken_0x1261f4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1261f4) {
            ctx->pc = 0x1262C4u;
            goto label_1262c4;
        }
    }
    ctx->pc = 0x1261FCu;
    // 0x1261fc: 0xe6140018  swc1        $f20, 0x18($s0)
    ctx->pc = 0x1261fcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x126200: 0xc6010014  lwc1        $f1, 0x14($s0)
    ctx->pc = 0x126200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x126204: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x126204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126208: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x126208u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12620c: 0x0  nop
    ctx->pc = 0x12620cu;
    // NOP
    // 0x126210: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x126210u;
    {
        const bool branch_taken_0x126210 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x126210) {
            ctx->pc = 0x126220u;
            goto label_126220;
        }
    }
    ctx->pc = 0x126218u;
    // 0x126218: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x126218u;
    {
        const bool branch_taken_0x126218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12621Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126218u;
        // 0x12621c: 0x46000007  neg.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x126218) {
            ctx->pc = 0x126224u;
            goto label_126224;
        }
    }
    ctx->pc = 0x126220u;
label_126220:
    // 0x126220: 0x46000807  neg.s       $f0, $f1
    ctx->pc = 0x126220u;
    ctx->f[0] = FPU_NEG_S(ctx->f[1]);
label_126224:
    // 0x126224: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x126224u;
    {
        const bool branch_taken_0x126224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x126228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126224u;
        // 0x126228: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126224) {
            ctx->pc = 0x1262C8u;
            goto label_1262c8;
        }
    }
    ctx->pc = 0x12622Cu;
label_12622c:
    // 0x12622c: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x12622cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x126230: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x126230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x126234: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x126234u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x126238: 0x3c0240c9  lui         $v0, 0x40C9
    ctx->pc = 0x126238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16585 << 16));
    // 0x12623c: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x12623cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x126240: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x126240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x126244: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x126244u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x126248: 0x3c023b36  lui         $v0, 0x3B36
    ctx->pc = 0x126248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15158 << 16));
    // 0x12624c: 0x34420b61  ori         $v0, $v0, 0xB61
    ctx->pc = 0x12624cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2913);
    // 0x126250: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x126250u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x126254: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x126254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x126258: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x126258u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12625c: 0x46032082  mul.s       $f2, $f4, $f3
    ctx->pc = 0x12625cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x126260: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x126260u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x126264: 0xc04e278  jal         func_1389E0
    ctx->pc = 0x126264u;
    SET_GPR_U32(ctx, 31, 0x12626Cu);
    ctx->pc = 0x126268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126264u;
    // 0x126268: 0x46010502  mul.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1389E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1389E0u, 0x126264u, 0x12626Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12626Cu;
label_12626c:
    // 0x12626c: 0x4600a041  sub.s       $f1, $f20, $f0
    ctx->pc = 0x12626cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x126270: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x126270u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x126274: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x126274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126278: 0xc04e184  jal         func_138610
    ctx->pc = 0x126278u;
    SET_GPR_U32(ctx, 31, 0x126280u);
    ctx->pc = 0x12627Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126278u;
    // 0x12627c: 0x46010500  add.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x138610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138610u, 0x126278u, 0x126280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126280u;
label_126280:
    // 0x126280: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x126280u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x126284: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x126284u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x126288: 0x0  nop
    ctx->pc = 0x126288u;
    // NOP
    // 0x12628c: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x12628cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x126290: 0x0  nop
    ctx->pc = 0x126290u;
    // NOP
    // 0x126294: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x126294u;
    {
        const bool branch_taken_0x126294 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x126294) {
            ctx->pc = 0x1262C4u;
            goto label_1262c4;
        }
    }
    ctx->pc = 0x12629Cu;
    // 0x12629c: 0xe6140018  swc1        $f20, 0x18($s0)
    ctx->pc = 0x12629cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x1262a0: 0xc6010014  lwc1        $f1, 0x14($s0)
    ctx->pc = 0x1262a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1262a4: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x1262a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1262a8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1262a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1262ac: 0x0  nop
    ctx->pc = 0x1262acu;
    // NOP
    // 0x1262b0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1262B0u;
    {
        const bool branch_taken_0x1262b0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1262b0) {
            ctx->pc = 0x1262C0u;
            goto label_1262c0;
        }
    }
    ctx->pc = 0x1262B8u;
    // 0x1262b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1262B8u;
    {
        const bool branch_taken_0x1262b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1262b8) {
            ctx->pc = 0x1262C4u;
            goto label_1262c4;
        }
    }
    ctx->pc = 0x1262C0u;
label_1262c0:
    // 0x1262c0: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x1262c0u;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
label_1262c4:
    // 0x1262c4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1262c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1262c8:
    // 0x1262c8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1262c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1262cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1262ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1262d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1262D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1262D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1262D0u;
        // 0x1262d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1262D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1262D8u;
    // 0x1262d8: 0x0  nop
    ctx->pc = 0x1262d8u;
    // NOP
    // 0x1262dc: 0x0  nop
    ctx->pc = 0x1262dcu;
    // NOP
    ctx->pc = 0x1262e0u;
}
