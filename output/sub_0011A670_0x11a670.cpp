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

// Function: sub_0011A670
// Address: 0x11a670 - 0x11a7e0
void sub_0011A670_0x11a670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011A670_0x11a670");
#endif

    switch (ctx->pc) {
        case 0x11a6d4u: goto label_11a6d4;
        case 0x11a6e8u: goto label_11a6e8;
        case 0x11a704u: goto label_11a704;
        case 0x11a728u: goto label_11a728;
        case 0x11a76cu: goto label_11a76c;
        default: break;
    }

    ctx->pc = 0x11a670u;

    // 0x11a670: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x11a670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x11a674: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11a674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11a678: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x11a678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x11a67c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x11a67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x11a680: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x11a680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x11a684: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x11a684u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x11a688: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11a688u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a68c: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x11a68cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x11a690: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x11a690u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x11a694: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x11a694u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x11a698: 0x2484a580  addiu       $a0, $a0, -0x5A80
    ctx->pc = 0x11a698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944128));
    // 0x11a69c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x11a69cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x11a6a0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x11a6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x11a6a4: 0x80840000  lb          $a0, 0x0($a0)
    ctx->pc = 0x11a6a4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11a6a8: 0x46007d86  mov.s       $f22, $f15
    ctx->pc = 0x11a6a8u;
    ctx->f[22] = FPU_MOV_S(ctx->f[15]);
    // 0x11a6ac: 0x10830041  beq         $a0, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x11A6ACu;
    {
        const bool branch_taken_0x11a6ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x11A6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A6ACu;
        // 0x11a6b0: 0x46008546  mov.s       $f21, $f16 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[16]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a6ac) {
            ctx->pc = 0x11A7B4u;
            goto label_11a7b4;
        }
    }
    ctx->pc = 0x11A6B4u;
    // 0x11a6b4: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x11a6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x11a6b8: 0x3c023f5f  lui         $v0, 0x3F5F
    ctx->pc = 0x11a6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16223 << 16));
    // 0x11a6bc: 0x2463a560  addiu       $v1, $v1, -0x5AA0
    ctx->pc = 0x11a6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944096));
    // 0x11a6c0: 0x344266f3  ori         $v0, $v0, 0x66F3
    ctx->pc = 0x11a6c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26355);
    // 0x11a6c4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x11a6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x11a6c8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x11a6c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x11a6cc: 0xc080548  jal         func_201520
    ctx->pc = 0x11A6CCu;
    SET_GPR_U32(ctx, 31, 0x11A6D4u);
    ctx->pc = 0x11A6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A6CCu;
    // 0x11a6d0: 0x80710000  lb          $s1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201520u, 0x11A6CCu, 0x11A6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A6D4u;
label_11a6d4:
    // 0x11a6d4: 0x3c023f5f  lui         $v0, 0x3F5F
    ctx->pc = 0x11a6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16223 << 16));
    // 0x11a6d8: 0x344266f3  ori         $v0, $v0, 0x66F3
    ctx->pc = 0x11a6d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26355);
    // 0x11a6dc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x11a6dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x11a6e0: 0xc0805be  jal         func_2016F8
    ctx->pc = 0x11A6E0u;
    SET_GPR_U32(ctx, 31, 0x11A6E8u);
    ctx->pc = 0x11A6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A6E0u;
    // 0x11a6e4: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2016F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2016F8u, 0x11A6E0u, 0x11A6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A6E8u;
label_11a6e8:
    // 0x11a6e8: 0x0  nop
    ctx->pc = 0x11a6e8u;
    // NOP
    // 0x11a6ec: 0x0  nop
    ctx->pc = 0x11a6ecu;
    // NOP
    // 0x11a6f0: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x11a6f0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x11a6f4: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x11a6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x11a6f8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x11a6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x11a6fc: 0xc046658  jal         func_119960
    ctx->pc = 0x11A6FCu;
    SET_GPR_U32(ctx, 31, 0x11A704u);
    ctx->pc = 0x11A700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A6FCu;
    // 0x11a700: 0x288c0  sll         $s1, $v0, 3 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11A6FCu, 0x11A704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A704u;
label_11a704:
    // 0x11a704: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x11a704u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11a708: 0x0  nop
    ctx->pc = 0x11a708u;
    // NOP
    // 0x11a70c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x11a70cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x11a710: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11a710u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x11a714: 0x2442f444  addiu       $v0, $v0, -0xBBC
    ctx->pc = 0x11a714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964292));
    // 0x11a718: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x11a718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x11a71c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x11a71cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11a720: 0xc046658  jal         func_119960
    ctx->pc = 0x11A720u;
    SET_GPR_U32(ctx, 31, 0x11A728u);
    ctx->pc = 0x11A724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A720u;
    // 0x11a724: 0x460105c2  mul.s       $f23, $f0, $f1 (Delay Slot)
    ctx->f[23] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11A720u, 0x11A728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A728u;
label_11a728:
    // 0x11a728: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x11a728u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11a72c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11a72cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a730: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x11a730u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x11a734: 0x3c023f8c  lui         $v0, 0x3F8C
    ctx->pc = 0x11a734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16268 << 16));
    // 0x11a738: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x11a738u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x11a73c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11a73cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x11a740: 0x2442f440  addiu       $v0, $v0, -0xBC0
    ctx->pc = 0x11a740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964288));
    // 0x11a744: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x11a744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x11a748: 0x4601b883  div.s       $f2, $f23, $f1
    ctx->pc = 0x11a748u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[23], ctx->f[1]); }
    // 0x11a74c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x11a74cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x11a750: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x11a750u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11a754: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x11a754u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x11a758: 0x460105c3  div.s       $f23, $f0, $f1
    ctx->pc = 0x11a758u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[23] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x11a75c: 0x0  nop
    ctx->pc = 0x11a75cu;
    // NOP
    // 0x11a760: 0x0  nop
    ctx->pc = 0x11a760u;
    // NOP
    // 0x11a764: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x11A764u;
    SET_GPR_U32(ctx, 31, 0x11A76Cu);
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x11A764u, 0x11A76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A76Cu;
label_11a76c:
    // 0x11a76c: 0x0  nop
    ctx->pc = 0x11a76cu;
    // NOP
    // 0x11a770: 0x0  nop
    ctx->pc = 0x11a770u;
    // NOP
    // 0x11a774: 0x4617a003  div.s       $f0, $f20, $f23
    ctx->pc = 0x11a774u;
    { if (ctx->f[23] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[20], ctx->f[23]); }
    // 0x11a778: 0x3c03c000  lui         $v1, 0xC000
    ctx->pc = 0x11a778u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49152 << 16));
    // 0x11a77c: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x11a77cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x11a780: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x11a780u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x11a784: 0x4615b042  mul.s       $f1, $f22, $f21
    ctx->pc = 0x11a784u;
    ctx->f[1] = FPU_MUL_S(ctx->f[22], ctx->f[21]);
    // 0x11a788: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x11a788u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11a78c: 0x4616a880  add.s       $f2, $f21, $f22
    ctx->pc = 0x11a78cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[21], ctx->f[22]);
    // 0x11a790: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x11a790u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x11a794: 0x4615b0c1  sub.s       $f3, $f22, $f21
    ctx->pc = 0x11a794u;
    ctx->f[3] = FPU_SUB_S(ctx->f[22], ctx->f[21]);
    // 0x11a798: 0x46031043  div.s       $f1, $f2, $f3
    ctx->pc = 0x11a798u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x11a79c: 0xe6140014  swc1        $f20, 0x14($s0)
    ctx->pc = 0x11a79cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x11a7a0: 0xe6010028  swc1        $f1, 0x28($s0)
    ctx->pc = 0x11a7a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x11a7a4: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x11a7a4u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x11a7a8: 0xae04002c  sw          $a0, 0x2C($s0)
    ctx->pc = 0x11a7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 4));
    // 0x11a7ac: 0xe6000038  swc1        $f0, 0x38($s0)
    ctx->pc = 0x11a7acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x11a7b0: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x11a7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_11a7b4:
    // 0x11a7b4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x11a7b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11a7b8: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x11a7b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x11a7bc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x11a7bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11a7c0: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x11a7c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x11a7c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x11a7c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11a7c8: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x11a7c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x11a7cc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x11a7ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x11a7d0: 0x3e00008  jr          $ra
    ctx->pc = 0x11A7D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11A7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A7D0u;
        // 0x11a7d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11A7D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11A7D8u;
    // 0x11a7d8: 0x0  nop
    ctx->pc = 0x11a7d8u;
    // NOP
    // 0x11a7dc: 0x0  nop
    ctx->pc = 0x11a7dcu;
    // NOP
    ctx->pc = 0x11a7e0u;
}
