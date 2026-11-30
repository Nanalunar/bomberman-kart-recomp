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

// Function: sub_0011A0A0
// Address: 0x11a0a0 - 0x11a4a0
void sub_0011A0A0_0x11a0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011A0A0_0x11a0a0");
#endif

    switch (ctx->pc) {
        case 0x11a120u: goto label_11a120;
        case 0x11a144u: goto label_11a144;
        case 0x11a1ecu: goto label_11a1ec;
        case 0x11a22cu: goto label_11a22c;
        case 0x11a238u: goto label_11a238;
        case 0x11a2e0u: goto label_11a2e0;
        case 0x11a2f4u: goto label_11a2f4;
        case 0x11a308u: goto label_11a308;
        case 0x11a39cu: goto label_11a39c;
        case 0x11a448u: goto label_11a448;
        case 0x11a458u: goto label_11a458;
        default: break;
    }

    ctx->pc = 0x11a0a0u;

    // 0x11a0a0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x11a0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x11a0a4: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x11a0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x11a0a8: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x11a0a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x11a0ac: 0x2463a580  addiu       $v1, $v1, -0x5A80
    ctx->pc = 0x11a0acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944128));
    // 0x11a0b0: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x11a0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x11a0b4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x11a0b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11a0b8: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x11a0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x11a0bc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11a0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11a0c0: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x11a0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x11a0c4: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x11a0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x11a0c8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x11a0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x11a0cc: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x11a0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x11a0d0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x11a0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x11a0d4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x11a0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x11a0d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x11a0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x11a0dc: 0xe7b90014  swc1        $f25, 0x14($sp)
    ctx->pc = 0x11a0dcu;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x11a0e0: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x11a0e0u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x11a0e4: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x11a0e4u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x11a0e8: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x11a0e8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x11a0ec: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x11a0ecu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x11a0f0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x11a0f0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x11a0f4: 0x80b00000  lb          $s0, 0x0($a1)
    ctx->pc = 0x11a0f4u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x11a0f8: 0x120300d7  beq         $s0, $v1, . + 4 + (0xD7 << 2)
    ctx->pc = 0x11A0F8u;
    {
        const bool branch_taken_0x11a0f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x11a0f8) {
            ctx->pc = 0x11A458u;
            goto label_11a458;
        }
    }
    ctx->pc = 0x11A100u;
    // 0x11a100: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x11a100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x11a104: 0x2442a560  addiu       $v0, $v0, -0x5AA0
    ctx->pc = 0x11a104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944096));
    // 0x11a108: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x11a108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11a10c: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x11a10cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11a110: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x11a110u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x11a114: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11a114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11a118: 0xc046658  jal         func_119960
    ctx->pc = 0x11A118u;
    SET_GPR_U32(ctx, 31, 0x11A120u);
    ctx->pc = 0x11A11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A118u;
    // 0x11a11c: 0x288c0  sll         $s1, $v0, 3 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11A118u, 0x11A120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A120u;
label_11a120:
    // 0x11a120: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x11a120u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11a124: 0x0  nop
    ctx->pc = 0x11a124u;
    // NOP
    // 0x11a128: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x11a128u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x11a12c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11a12cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x11a130: 0x2442f444  addiu       $v0, $v0, -0xBBC
    ctx->pc = 0x11a130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964292));
    // 0x11a134: 0x51b821  addu        $s7, $v0, $s1
    ctx->pc = 0x11a134u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x11a138: 0xc6e00000  lwc1        $f0, 0x0($s7)
    ctx->pc = 0x11a138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11a13c: 0xc046658  jal         func_119960
    ctx->pc = 0x11A13Cu;
    SET_GPR_U32(ctx, 31, 0x11A144u);
    ctx->pc = 0x11A140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A13Cu;
    // 0x11a140: 0x46010502  mul.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11A13Cu, 0x11A144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A144u;
label_11a144:
    // 0x11a144: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x11a144u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11a148: 0x0  nop
    ctx->pc = 0x11a148u;
    // NOP
    // 0x11a14c: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x11a14cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x11a150: 0x3c023f8c  lui         $v0, 0x3F8C
    ctx->pc = 0x11a150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16268 << 16));
    // 0x11a154: 0x3445cccd  ori         $a1, $v0, 0xCCCD
    ctx->pc = 0x11a154u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x11a158: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11a158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x11a15c: 0x2442f440  addiu       $v0, $v0, -0xBC0
    ctx->pc = 0x11a15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964288));
    // 0x11a160: 0x51f021  addu        $fp, $v0, $s1
    ctx->pc = 0x11a160u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x11a164: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11a164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x11a168: 0x4602a0c3  div.s       $f3, $f20, $f2
    ctx->pc = 0x11a168u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[20], ctx->f[2]); }
    // 0x11a16c: 0x2442f448  addiu       $v0, $v0, -0xBB8
    ctx->pc = 0x11a16cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964296));
    // 0x11a170: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x11a170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x11a174: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x11a174u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x11a178: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x11a178u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x11a17c: 0x28940  sll         $s1, $v0, 5
    ctx->pc = 0x11a17cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x11a180: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11a180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x11a184: 0x2442ee78  addiu       $v0, $v0, -0x1188
    ctx->pc = 0x11a184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962808));
    // 0x11a188: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x11a188u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x11a18c: 0xc7c10000  lwc1        $f1, 0x0($fp)
    ctx->pc = 0x11a18cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11a190: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x11a190u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x11a194: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x11a194u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x11a198: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x11a198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11a19c: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x11a19cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x11a1a0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11a1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x11a1a4: 0x2442ee74  addiu       $v0, $v0, -0x118C
    ctx->pc = 0x11a1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962804));
    // 0x11a1a8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x11a1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x11a1ac: 0xc4790000  lwc1        $f25, 0x0($v1)
    ctx->pc = 0x11a1acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x11a1b0: 0xc4580000  lwc1        $f24, 0x0($v0)
    ctx->pc = 0x11a1b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x11a1b4: 0x46010582  mul.s       $f22, $f0, $f1
    ctx->pc = 0x11a1b4u;
    ctx->f[22] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x11a1b8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x11a1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x11a1bc: 0x4618c801  sub.s       $f0, $f25, $f24
    ctx->pc = 0x11a1bcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[25], ctx->f[24]);
    // 0x11a1c0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11a1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x11a1c4: 0x2442ecb0  addiu       $v0, $v0, -0x1350
    ctx->pc = 0x11a1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962352));
    // 0x11a1c8: 0x51a021  addu        $s4, $v0, $s1
    ctx->pc = 0x11a1c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x11a1cc: 0x269500c0  addiu       $s5, $s4, 0xC0
    ctx->pc = 0x11a1ccu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 192));
    // 0x11a1d0: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x11a1d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x11a1d4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x11a1d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a1d8: 0x460405c3  div.s       $f23, $f0, $f4
    ctx->pc = 0x11a1d8u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[23] = FPU_DIV_S(ctx->f[0], ctx->f[4]); }
    // 0x11a1dc: 0x0  nop
    ctx->pc = 0x11a1dcu;
    // NOP
    // 0x11a1e0: 0x0  nop
    ctx->pc = 0x11a1e0u;
    // NOP
    // 0x11a1e4: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x11A1E4u;
    SET_GPR_U32(ctx, 31, 0x11A1ECu);
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x11A1E4u, 0x11A1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A1ECu;
label_11a1ec:
    // 0x11a1ec: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x11a1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x11a1f0: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x11a1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x11a1f4: 0x2463ee70  addiu       $v1, $v1, -0x1190
    ctx->pc = 0x11a1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962800));
    // 0x11a1f8: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x11a1f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x11a1fc: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x11a1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x11a200: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x11a200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11a204: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x11a204u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x11a208: 0x3c0243b4  lui         $v0, 0x43B4
    ctx->pc = 0x11a208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17332 << 16));
    // 0x11a20c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x11a20cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11a210: 0x0  nop
    ctx->pc = 0x11a210u;
    // NOP
    // 0x11a214: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x11a214u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x11a218: 0x46000d03  div.s       $f20, $f1, $f0
    ctx->pc = 0x11a218u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x11a21c: 0x0  nop
    ctx->pc = 0x11a21cu;
    // NOP
    // 0x11a220: 0x0  nop
    ctx->pc = 0x11a220u;
    // NOP
    // 0x11a224: 0xc080548  jal         func_201520
    ctx->pc = 0x11A224u;
    SET_GPR_U32(ctx, 31, 0x11A22Cu);
    ctx->pc = 0x11A228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A224u;
    // 0x11a228: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x201520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201520u, 0x11A224u, 0x11A22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A22Cu;
label_11a22c:
    // 0x11a22c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x11a22cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x11a230: 0xc0805be  jal         func_2016F8
    ctx->pc = 0x11A230u;
    SET_GPR_U32(ctx, 31, 0x11A238u);
    ctx->pc = 0x11A234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A230u;
    // 0x11a234: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2016F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2016F8u, 0x11A230u, 0x11A238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A238u;
label_11a238:
    // 0x11a238: 0x0  nop
    ctx->pc = 0x11a238u;
    // NOP
    // 0x11a23c: 0x0  nop
    ctx->pc = 0x11a23cu;
    // NOP
    // 0x11a240: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x11a240u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x11a244: 0x3c063f60  lui         $a2, 0x3F60
    ctx->pc = 0x11a244u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16224 << 16));
    // 0x11a248: 0x3c033f6d  lui         $v1, 0x3F6D
    ctx->pc = 0x11a248u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16237 << 16));
    // 0x11a24c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11a24cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x11a250: 0x3465d2f2  ori         $a1, $v1, 0xD2F2
    ctx->pc = 0x11a250u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54002);
    // 0x11a254: 0x2442ee80  addiu       $v0, $v0, -0x1180
    ctx->pc = 0x11a254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962816));
    // 0x11a258: 0x519821  addu        $s3, $v0, $s1
    ctx->pc = 0x11a258u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x11a25c: 0x26960100  addiu       $s6, $s4, 0x100
    ctx->pc = 0x11a25cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 256));
    // 0x11a260: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11a260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x11a264: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x11a264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x11a268: 0x2442ee84  addiu       $v0, $v0, -0x117C
    ctx->pc = 0x11a268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962820));
    // 0x11a26c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x11a26cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a270: 0x519021  addu        $s2, $v0, $s1
    ctx->pc = 0x11a270u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x11a274: 0x3c02c000  lui         $v0, 0xC000
    ctx->pc = 0x11a274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49152 << 16));
    // 0x11a278: 0x4616a043  div.s       $f1, $f20, $f22
    ctx->pc = 0x11a278u;
    { if (ctx->f[22] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[20], ctx->f[22]); }
    // 0x11a27c: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x11a27cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x11a280: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x11a280u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11a284: 0x0  nop
    ctx->pc = 0x11a284u;
    // NOP
    // 0x11a288: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x11a288u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x11a28c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x11a28cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x11a290: 0xe6a10000  swc1        $f1, 0x0($s5)
    ctx->pc = 0x11a290u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x11a294: 0xe6a00014  swc1        $f0, 0x14($s5)
    ctx->pc = 0x11a294u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 20), bits); }
    // 0x11a298: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x11a298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11a29c: 0xc6420000  lwc1        $f2, 0x0($s2)
    ctx->pc = 0x11a29cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x11a2a0: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x11a2a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x11a2a4: 0x46001040  add.s       $f1, $f2, $f0
    ctx->pc = 0x11a2a4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x11a2a8: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x11a2a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x11a2ac: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x11a2acu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x11a2b0: 0xe6a00028  swc1        $f0, 0x28($s5)
    ctx->pc = 0x11a2b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 40), bits); }
    // 0x11a2b4: 0xaea3002c  sw          $v1, 0x2C($s5)
    ctx->pc = 0x11a2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 44), GPR_U32(ctx, 3));
    // 0x11a2b8: 0xc6420000  lwc1        $f2, 0x0($s2)
    ctx->pc = 0x11a2b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x11a2bc: 0xc6630000  lwc1        $f3, 0x0($s3)
    ctx->pc = 0x11a2bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x11a2c0: 0x46021802  mul.s       $f0, $f3, $f2
    ctx->pc = 0x11a2c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x11a2c4: 0x46002042  mul.s       $f1, $f4, $f0
    ctx->pc = 0x11a2c4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x11a2c8: 0x46021801  sub.s       $f0, $f3, $f2
    ctx->pc = 0x11a2c8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x11a2cc: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x11a2ccu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x11a2d0: 0x0  nop
    ctx->pc = 0x11a2d0u;
    // NOP
    // 0x11a2d4: 0xe6a00038  swc1        $f0, 0x38($s5)
    ctx->pc = 0x11a2d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 56), bits); }
    // 0x11a2d8: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x11A2D8u;
    SET_GPR_U32(ctx, 31, 0x11A2E0u);
    ctx->pc = 0x11A2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A2D8u;
    // 0x11a2dc: 0xaea0003c  sw          $zero, 0x3C($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 60), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x11A2D8u, 0x11A2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A2E0u;
label_11a2e0:
    // 0x11a2e0: 0x3c023f5f  lui         $v0, 0x3F5F
    ctx->pc = 0x11a2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16223 << 16));
    // 0x11a2e4: 0x344266f3  ori         $v0, $v0, 0x66F3
    ctx->pc = 0x11a2e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26355);
    // 0x11a2e8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x11a2e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x11a2ec: 0xc080548  jal         func_201520
    ctx->pc = 0x11A2ECu;
    SET_GPR_U32(ctx, 31, 0x11A2F4u);
    ctx->pc = 0x201520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201520u, 0x11A2ECu, 0x11A2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A2F4u;
label_11a2f4:
    // 0x11a2f4: 0x3c023f5f  lui         $v0, 0x3F5F
    ctx->pc = 0x11a2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16223 << 16));
    // 0x11a2f8: 0x344266f3  ori         $v0, $v0, 0x66F3
    ctx->pc = 0x11a2f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26355);
    // 0x11a2fc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x11a2fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x11a300: 0xc0805be  jal         func_2016F8
    ctx->pc = 0x11A300u;
    SET_GPR_U32(ctx, 31, 0x11A308u);
    ctx->pc = 0x11A304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A300u;
    // 0x11a304: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2016F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2016F8u, 0x11A300u, 0x11A308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A308u;
label_11a308:
    // 0x11a308: 0x0  nop
    ctx->pc = 0x11a308u;
    // NOP
    // 0x11a30c: 0x0  nop
    ctx->pc = 0x11a30cu;
    // NOP
    // 0x11a310: 0x4600ad43  div.s       $f21, $f21, $f0
    ctx->pc = 0x11a310u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[21], ctx->f[0]); }
    // 0x11a314: 0x3c063f60  lui         $a2, 0x3F60
    ctx->pc = 0x11a314u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16224 << 16));
    // 0x11a318: 0x3c023f6d  lui         $v0, 0x3F6D
    ctx->pc = 0x11a318u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16237 << 16));
    // 0x11a31c: 0x26900180  addiu       $s0, $s4, 0x180
    ctx->pc = 0x11a31cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 384));
    // 0x11a320: 0x3445d2f2  ori         $a1, $v0, 0xD2F2
    ctx->pc = 0x11a320u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)54002);
    // 0x11a324: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x11a324u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x11a328: 0x3c02c000  lui         $v0, 0xC000
    ctx->pc = 0x11a328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49152 << 16));
    // 0x11a32c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11a32cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a330: 0x4616a883  div.s       $f2, $f21, $f22
    ctx->pc = 0x11a330u;
    { if (ctx->f[22] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[21], ctx->f[22]); }
    // 0x11a334: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x11a334u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x11a338: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x11a338u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11a33c: 0x0  nop
    ctx->pc = 0x11a33cu;
    // NOP
    // 0x11a340: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x11a340u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x11a344: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x11a344u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x11a348: 0xe6c10000  swc1        $f1, 0x0($s6)
    ctx->pc = 0x11a348u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x11a34c: 0xe6c00014  swc1        $f0, 0x14($s6)
    ctx->pc = 0x11a34cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 20), bits); }
    // 0x11a350: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x11a350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11a354: 0xc6430000  lwc1        $f3, 0x0($s2)
    ctx->pc = 0x11a354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x11a358: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x11a358u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11a35c: 0x0  nop
    ctx->pc = 0x11a35cu;
    // NOP
    // 0x11a360: 0x46011880  add.s       $f2, $f3, $f1
    ctx->pc = 0x11a360u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[1]);
    // 0x11a364: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x11a364u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x11a368: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x11a368u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x11a36c: 0xe6c10028  swc1        $f1, 0x28($s6)
    ctx->pc = 0x11a36cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 40), bits); }
    // 0x11a370: 0xaec3002c  sw          $v1, 0x2C($s6)
    ctx->pc = 0x11a370u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 44), GPR_U32(ctx, 3));
    // 0x11a374: 0xc6420000  lwc1        $f2, 0x0($s2)
    ctx->pc = 0x11a374u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x11a378: 0xc6630000  lwc1        $f3, 0x0($s3)
    ctx->pc = 0x11a378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x11a37c: 0x46021842  mul.s       $f1, $f3, $f2
    ctx->pc = 0x11a37cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x11a380: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x11a380u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x11a384: 0x46021801  sub.s       $f0, $f3, $f2
    ctx->pc = 0x11a384u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x11a388: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x11a388u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x11a38c: 0x0  nop
    ctx->pc = 0x11a38cu;
    // NOP
    // 0x11a390: 0xe6c00038  swc1        $f0, 0x38($s6)
    ctx->pc = 0x11a390u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 56), bits); }
    // 0x11a394: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x11A394u;
    SET_GPR_U32(ctx, 31, 0x11A39Cu);
    ctx->pc = 0x11A398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A394u;
    // 0x11a398: 0xaec0003c  sw          $zero, 0x3C($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 60), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x11A394u, 0x11A39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A39Cu;
label_11a39c:
    // 0x11a39c: 0x0  nop
    ctx->pc = 0x11a39cu;
    // NOP
    // 0x11a3a0: 0x0  nop
    ctx->pc = 0x11a3a0u;
    // NOP
    // 0x11a3a4: 0xc7c10000  lwc1        $f1, 0x0($fp)
    ctx->pc = 0x11a3a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11a3a8: 0x3c094000  lui         $t1, 0x4000
    ctx->pc = 0x11a3a8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16384 << 16));
    // 0x11a3ac: 0x44891000  mtc1        $t1, $f2
    ctx->pc = 0x11a3acu;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x11a3b0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x11a3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x11a3b4: 0x4618c800  add.s       $f0, $f25, $f24
    ctx->pc = 0x11a3b4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[25], ctx->f[24]);
    // 0x11a3b8: 0x2463ee7c  addiu       $v1, $v1, -0x1184
    ctx->pc = 0x11a3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962812));
    // 0x11a3bc: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x11a3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x11a3c0: 0x3c07437f  lui         $a3, 0x437F
    ctx->pc = 0x11a3c0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17279 << 16));
    // 0x11a3c4: 0x26910040  addiu       $s1, $s4, 0x40
    ctx->pc = 0x11a3c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
    // 0x11a3c8: 0x3c084500  lui         $t0, 0x4500
    ctx->pc = 0x11a3c8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17664 << 16));
    // 0x11a3cc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x11a3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x11a3d0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x11a3d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a3d4: 0x4615a0c3  div.s       $f3, $f20, $f21
    ctx->pc = 0x11a3d4u;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[20], ctx->f[21]); }
    // 0x11a3d8: 0x26840140  addiu       $a0, $s4, 0x140
    ctx->pc = 0x11a3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 320));
    // 0x11a3dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x11a3dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a3e0: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x11a3e0u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x11a3e4: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x11a3e4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x11a3e8: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x11a3e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x11a3ec: 0xae080030  sw          $t0, 0x30($s0)
    ctx->pc = 0x11a3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 8));
    // 0x11a3f0: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x11a3f0u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x11a3f4: 0xc6e10000  lwc1        $f1, 0x0($s7)
    ctx->pc = 0x11a3f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11a3f8: 0x44872000  mtc1        $a3, $f4
    ctx->pc = 0x11a3f8u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x11a3fc: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x11a3fcu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x11a400: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x11a400u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x11a404: 0xe6010014  swc1        $f1, 0x14($s0)
    ctx->pc = 0x11a404u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x11a408: 0xae080034  sw          $t0, 0x34($s0)
    ctx->pc = 0x11a408u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 8));
    // 0x11a40c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x11a40cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x11a410: 0xe6170028  swc1        $f23, 0x28($s0)
    ctx->pc = 0x11a410u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x11a414: 0xe6000038  swc1        $f0, 0x38($s0)
    ctx->pc = 0x11a414u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x11a418: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x11a418u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x11a41c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x11a41cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11a420: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x11a420u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x11a424: 0x46002003  div.s       $f0, $f4, $f0
    ctx->pc = 0x11a424u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[4], ctx->f[0]); }
    // 0x11a428: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x11a428u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x11a42c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x11a42cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11a430: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x11a430u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x11a434: 0x46002003  div.s       $f0, $f4, $f0
    ctx->pc = 0x11a434u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[4], ctx->f[0]); }
    // 0x11a438: 0x0  nop
    ctx->pc = 0x11a438u;
    // NOP
    // 0x11a43c: 0x0  nop
    ctx->pc = 0x11a43cu;
    // NOP
    // 0x11a440: 0xc046094  jal         func_118250
    ctx->pc = 0x11A440u;
    SET_GPR_U32(ctx, 31, 0x11A448u);
    ctx->pc = 0x11A444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A440u;
    // 0x11a444: 0xe600003c  swc1        $f0, 0x3C($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x11A440u, 0x11A448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A448u;
label_11a448:
    // 0x11a448: 0x26840080  addiu       $a0, $s4, 0x80
    ctx->pc = 0x11a448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 128));
    // 0x11a44c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x11a44cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a450: 0xc046094  jal         func_118250
    ctx->pc = 0x11A450u;
    SET_GPR_U32(ctx, 31, 0x11A458u);
    ctx->pc = 0x11A454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A450u;
    // 0x11a454: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x11A450u, 0x11A458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A458u;
label_11a458:
    // 0x11a458: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x11a458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x11a45c: 0xc7b90014  lwc1        $f25, 0x14($sp)
    ctx->pc = 0x11a45cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x11a460: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x11a460u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x11a464: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x11a464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x11a468: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x11a468u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x11a46c: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x11a46cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x11a470: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x11a470u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x11a474: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x11a474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x11a478: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x11a478u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x11a47c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x11a47cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x11a480: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x11a480u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x11a484: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x11a484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x11a488: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x11a488u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11a48c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x11a48cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11a490: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x11a490u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11a494: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x11a494u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11a498: 0x3e00008  jr          $ra
    ctx->pc = 0x11A498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11A49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A498u;
        // 0x11a49c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11A498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11A4A0u;
}
