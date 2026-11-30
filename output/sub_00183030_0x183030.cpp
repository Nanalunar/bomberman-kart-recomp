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

// Function: sub_00183030
// Address: 0x183030 - 0x1831f0
void sub_00183030_0x183030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183030_0x183030");
#endif

    switch (ctx->pc) {
        case 0x1830acu: goto label_1830ac;
        case 0x1830dcu: goto label_1830dc;
        case 0x183108u: goto label_183108;
        case 0x18311cu: goto label_18311c;
        case 0x183194u: goto label_183194;
        case 0x1831b0u: goto label_1831b0;
        default: break;
    }

    ctx->pc = 0x183030u;

    // 0x183030: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x183030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x183034: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x183034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x183038: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x183038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x18303c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18303cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x183040: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x183040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x183044: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x183044u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183048: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x183048u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x18304c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x18304cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x183050: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x183050u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x183054: 0x8c83033c  lw          $v1, 0x33C($a0)
    ctx->pc = 0x183054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 828)));
    // 0x183058: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x183058u;
    {
        const bool branch_taken_0x183058 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x18305Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183058u;
        // 0x18305c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183058) {
            ctx->pc = 0x18306Cu;
            goto label_18306c;
        }
    }
    ctx->pc = 0x183060u;
    // 0x183060: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x183060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x183064: 0x14620023  bne         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x183064u;
    {
        const bool branch_taken_0x183064 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x183064) {
            ctx->pc = 0x1830F4u;
            goto label_1830f4;
        }
    }
    ctx->pc = 0x18306Cu;
label_18306c:
    // 0x18306c: 0x8e230340  lw          $v1, 0x340($s1)
    ctx->pc = 0x18306cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 832)));
    // 0x183070: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x183070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x183074: 0x1462001f  bne         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x183074u;
    {
        const bool branch_taken_0x183074 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x183074) {
            ctx->pc = 0x1830F4u;
            goto label_1830f4;
        }
    }
    ctx->pc = 0x18307Cu;
    // 0x18307c: 0x7a260200  lq          $a2, 0x200($s1)
    ctx->pc = 0x18307cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 17), 512)));
    // 0x183080: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x183080u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x183084: 0x7a250210  lq          $a1, 0x210($s1)
    ctx->pc = 0x183084u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 17), 528)));
    // 0x183088: 0x7a230220  lq          $v1, 0x220($s1)
    ctx->pc = 0x183088u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 17), 544)));
    // 0x18308c: 0x7a220230  lq          $v0, 0x230($s1)
    ctx->pc = 0x18308cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 560)));
    // 0x183090: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x183090u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x183094: 0x7ce50010  sq          $a1, 0x10($a3)
    ctx->pc = 0x183094u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 5));
    // 0x183098: 0x7ce30020  sq          $v1, 0x20($a3)
    ctx->pc = 0x183098u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 3));
    // 0x18309c: 0x7ce20030  sq          $v0, 0x30($a3)
    ctx->pc = 0x18309cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 2));
    // 0x1830a0: 0x86250362  lh          $a1, 0x362($s1)
    ctx->pc = 0x1830a0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 866)));
    // 0x1830a4: 0xc045d64  jal         func_117590
    ctx->pc = 0x1830A4u;
    SET_GPR_U32(ctx, 31, 0x1830ACu);
    ctx->pc = 0x1830A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1830A4u;
    // 0x1830a8: 0x26240200  addiu       $a0, $s1, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1830A4u, 0x1830ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1830ACu;
label_1830ac:
    // 0x1830ac: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x1830acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1830b0: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1830b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1830b4: 0x26240200  addiu       $a0, $s1, 0x200
    ctx->pc = 0x1830b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 512));
    // 0x1830b8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1830b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1830bc: 0xe6340230  swc1        $f20, 0x230($s1)
    ctx->pc = 0x1830bcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 560), bits); }
    // 0x1830c0: 0xc7b50074  lwc1        $f21, 0x74($sp)
    ctx->pc = 0x1830c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1830c4: 0xe6350234  swc1        $f21, 0x234($s1)
    ctx->pc = 0x1830c4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 564), bits); }
    // 0x1830c8: 0xc7b60078  lwc1        $f22, 0x78($sp)
    ctx->pc = 0x1830c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1830cc: 0xe6360238  swc1        $f22, 0x238($s1)
    ctx->pc = 0x1830ccu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 568), bits); }
    // 0x1830d0: 0x8e260330  lw          $a2, 0x330($s1)
    ctx->pc = 0x1830d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    // 0x1830d4: 0xc074b50  jal         func_1D2D40
    ctx->pc = 0x1830D4u;
    SET_GPR_U32(ctx, 31, 0x1830DCu);
    ctx->pc = 0x1830D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1830D4u;
    // 0x1830d8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2D40u, 0x1830D4u, 0x1830DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1830DCu;
label_1830dc:
    // 0x1830dc: 0xe6340230  swc1        $f20, 0x230($s1)
    ctx->pc = 0x1830dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 560), bits); }
    // 0x1830e0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1830e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1830e4: 0xe6350234  swc1        $f21, 0x234($s1)
    ctx->pc = 0x1830e4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 564), bits); }
    // 0x1830e8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1830e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1830ec: 0xe6360238  swc1        $f22, 0x238($s1)
    ctx->pc = 0x1830ecu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 568), bits); }
    // 0x1830f0: 0xae22023c  sw          $v0, 0x23C($s1)
    ctx->pc = 0x1830f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 572), GPR_U32(ctx, 2));
label_1830f4:
    // 0x1830f4: 0x7a2202e0  lq          $v0, 0x2E0($s1)
    ctx->pc = 0x1830f4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 736)));
    // 0x1830f8: 0x7e220300  sq          $v0, 0x300($s1)
    ctx->pc = 0x1830f8u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 768), GPR_VEC(ctx, 2));
    // 0x1830fc: 0x8e240330  lw          $a0, 0x330($s1)
    ctx->pc = 0x1830fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    // 0x183100: 0xc0517a4  jal         func_145E90
    ctx->pc = 0x183100u;
    SET_GPR_U32(ctx, 31, 0x183108u);
    ctx->pc = 0x183104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183100u;
    // 0x183104: 0x262502e0  addiu       $a1, $s1, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145E90u, 0x183100u, 0x183108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183108u;
label_183108:
    // 0x183108: 0xae220330  sw          $v0, 0x330($s1)
    ctx->pc = 0x183108u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 816), GPR_U32(ctx, 2));
    // 0x18310c: 0x262502e0  addiu       $a1, $s1, 0x2E0
    ctx->pc = 0x18310cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 736));
    // 0x183110: 0x8e240330  lw          $a0, 0x330($s1)
    ctx->pc = 0x183110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    // 0x183114: 0xc051634  jal         func_1458D0
    ctx->pc = 0x183114u;
    SET_GPR_U32(ctx, 31, 0x18311Cu);
    ctx->pc = 0x183118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183114u;
    // 0x183118: 0x26260334  addiu       $a2, $s1, 0x334 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 820));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x183114u, 0x18311Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18311Cu;
label_18311c:
    // 0x18311c: 0xc6210314  lwc1        $f1, 0x314($s1)
    ctx->pc = 0x18311cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 788)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x183120: 0xc62202e4  lwc1        $f2, 0x2E4($s1)
    ctx->pc = 0x183120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 740)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x183124: 0x460008c0  add.s       $f3, $f1, $f0
    ctx->pc = 0x183124u;
    ctx->f[3] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x183128: 0x46031034  c.lt.s      $f2, $f3
    ctx->pc = 0x183128u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18312c: 0x0  nop
    ctx->pc = 0x18312cu;
    // NOP
    // 0x183130: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x183130u;
    {
        const bool branch_taken_0x183130 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x183130) {
            ctx->pc = 0x183160u;
            goto label_183160;
        }
    }
    ctx->pc = 0x183138u;
    // 0x183138: 0xc6210284  lwc1        $f1, 0x284($s1)
    ctx->pc = 0x183138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 644)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18313c: 0x3c023d4c  lui         $v0, 0x3D4C
    ctx->pc = 0x18313cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15692 << 16));
    // 0x183140: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x183140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x183144: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x183144u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x183148: 0x0  nop
    ctx->pc = 0x183148u;
    // NOP
    // 0x18314c: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x18314cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x183150: 0xe62102e4  swc1        $f1, 0x2E4($s1)
    ctx->pc = 0x183150u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 740), bits); }
    // 0x183154: 0xc6210284  lwc1        $f1, 0x284($s1)
    ctx->pc = 0x183154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 644)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x183158: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x183158u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x18315c: 0xe6200284  swc1        $f0, 0x284($s1)
    ctx->pc = 0x18315cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 644), bits); }
label_183160:
    // 0x183160: 0xc62002e4  lwc1        $f0, 0x2E4($s1)
    ctx->pc = 0x183160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 740)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x183164: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x183164u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x183168: 0x0  nop
    ctx->pc = 0x183168u;
    // NOP
    // 0x18316c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x18316Cu;
    {
        const bool branch_taken_0x18316c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18316c) {
            ctx->pc = 0x18317Cu;
            goto label_18317c;
        }
    }
    ctx->pc = 0x183174u;
    // 0x183174: 0xe62302e4  swc1        $f3, 0x2E4($s1)
    ctx->pc = 0x183174u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 740), bits); }
    // 0x183178: 0xae200284  sw          $zero, 0x284($s1)
    ctx->pc = 0x183178u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 644), GPR_U32(ctx, 0));
label_18317c:
    // 0x18317c: 0x8e250330  lw          $a1, 0x330($s1)
    ctx->pc = 0x18317cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    // 0x183180: 0xc62c02f0  lwc1        $f12, 0x2F0($s1)
    ctx->pc = 0x183180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 752)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x183184: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x183184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x183188: 0x26260300  addiu       $a2, $s1, 0x300
    ctx->pc = 0x183188u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 768));
    // 0x18318c: 0xc0516ac  jal         func_145AB0
    ctx->pc = 0x18318Cu;
    SET_GPR_U32(ctx, 31, 0x183194u);
    ctx->pc = 0x183190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18318Cu;
    // 0x183190: 0x262702e0  addiu       $a3, $s1, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145AB0u, 0x18318Cu, 0x183194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183194u;
label_183194:
    // 0x183194: 0xae220338  sw          $v0, 0x338($s1)
    ctx->pc = 0x183194u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 824), GPR_U32(ctx, 2));
    // 0x183198: 0x8e220338  lw          $v0, 0x338($s1)
    ctx->pc = 0x183198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 824)));
    // 0x18319c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18319Cu;
    {
        const bool branch_taken_0x18319c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1831A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18319Cu;
        // 0x1831a0: 0x262402e0  addiu       $a0, $s1, 0x2E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 736));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18319c) {
            ctx->pc = 0x1831B0u;
            goto label_1831b0;
        }
    }
    ctx->pc = 0x1831A4u;
    // 0x1831a4: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1831a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1831a8: 0xc04604a  jal         func_118128
    ctx->pc = 0x1831A8u;
    SET_GPR_U32(ctx, 31, 0x1831B0u);
    ctx->pc = 0x1831ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1831A8u;
    // 0x1831ac: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1831A8u, 0x1831B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1831B0u;
label_1831b0:
    // 0x1831b0: 0xc62002e0  lwc1        $f0, 0x2E0($s1)
    ctx->pc = 0x1831b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 736)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1831b4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1831b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1831b8: 0xe6200230  swc1        $f0, 0x230($s1)
    ctx->pc = 0x1831b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 560), bits); }
    // 0x1831bc: 0xc62002e4  lwc1        $f0, 0x2E4($s1)
    ctx->pc = 0x1831bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 740)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1831c0: 0xe6200234  swc1        $f0, 0x234($s1)
    ctx->pc = 0x1831c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 564), bits); }
    // 0x1831c4: 0xc62002e8  lwc1        $f0, 0x2E8($s1)
    ctx->pc = 0x1831c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 744)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1831c8: 0xe6200238  swc1        $f0, 0x238($s1)
    ctx->pc = 0x1831c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 568), bits); }
    // 0x1831cc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1831ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1831d0: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1831d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1831d4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1831d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1831d8: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1831d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1831dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1831dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1831e0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1831e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1831e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1831E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1831E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1831E4u;
        // 0x1831e8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1831E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1831ECu;
    // 0x1831ec: 0x0  nop
    ctx->pc = 0x1831ecu;
    // NOP
    ctx->pc = 0x1831f0u;
}
