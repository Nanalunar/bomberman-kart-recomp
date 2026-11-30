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

// Function: sub_0011F830
// Address: 0x11f830 - 0x11fa20
void sub_0011F830_0x11f830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F830_0x11f830");
#endif

    switch (ctx->pc) {
        case 0x11f87cu: goto label_11f87c;
        case 0x11f884u: goto label_11f884;
        case 0x11f8a0u: goto label_11f8a0;
        case 0x11f8b0u: goto label_11f8b0;
        case 0x11f8b8u: goto label_11f8b8;
        case 0x11f8d0u: goto label_11f8d0;
        case 0x11f8dcu: goto label_11f8dc;
        case 0x11f928u: goto label_11f928;
        case 0x11f938u: goto label_11f938;
        case 0x11f944u: goto label_11f944;
        case 0x11f94cu: goto label_11f94c;
        case 0x11f99cu: goto label_11f99c;
        case 0x11f9d0u: goto label_11f9d0;
        default: break;
    }

    ctx->pc = 0x11f830u;

    // 0x11f830: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x11f830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x11f834: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x11f834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x11f838: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x11f838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x11f83c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x11f83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x11f840: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x11f840u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f844: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x11f844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x11f848: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x11f848u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f84c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x11f84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x11f850: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x11f850u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f854: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x11f854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x11f858: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x11f858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x11f85c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x11f85cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f860: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x11f860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x11f864: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x11f864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x11f868: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x11f868u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f86c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x11f86cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x11f870: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x11f870u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f874: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x11f874u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x11f878: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x11f878u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_11f87c:
    // 0x11f87c: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x11F87Cu;
    SET_GPR_U32(ctx, 31, 0x11F884u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x11F87Cu, 0x11F884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F884u;
label_11f884:
    // 0x11f884: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x11f884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11f888: 0x2831804  sllv        $v1, $v1, $s4
    ctx->pc = 0x11f888u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 20) & 0x1F));
    // 0x11f88c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x11f88cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x11f890: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x11F890u;
    {
        const bool branch_taken_0x11f890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F890u;
        // 0x11f894: 0x234a821  addu        $s5, $s1, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f890) {
            ctx->pc = 0x11F9D0u;
            goto label_11f9d0;
        }
    }
    ctx->pc = 0x11F898u;
    // 0x11f898: 0xc046704  jal         func_119C10
    ctx->pc = 0x11F898u;
    SET_GPR_U32(ctx, 31, 0x11F8A0u);
    ctx->pc = 0x11F89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F898u;
    // 0x11f89c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119C10u, 0x11F898u, 0x11F8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F8A0u;
label_11f8a0:
    // 0x11f8a0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x11f8a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f8a4: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x11f8a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x11f8a8: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x11F8A8u;
    SET_GPR_U32(ctx, 31, 0x11F8B0u);
    ctx->pc = 0x11F8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F8A8u;
    // 0x11f8ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x11F8A8u, 0x11F8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F8B0u;
label_11f8b0:
    // 0x11f8b0: 0xc0466c8  jal         func_119B20
    ctx->pc = 0x11F8B0u;
    SET_GPR_U32(ctx, 31, 0x11F8B8u);
    ctx->pc = 0x11F8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F8B0u;
    // 0x11f8b4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119B20u, 0x11F8B0u, 0x11F8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F8B8u;
label_11f8b8:
    // 0x11f8b8: 0x27b300f8  addiu       $s3, $sp, 0xF8
    ctx->pc = 0x11f8b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x11f8bc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x11f8bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f8c0: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x11f8c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11f8c4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x11f8c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x11f8c8: 0xc0466e0  jal         func_119B80
    ctx->pc = 0x11F8C8u;
    SET_GPR_U32(ctx, 31, 0x11F8D0u);
    ctx->pc = 0x11F8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F8C8u;
    // 0x11f8cc: 0xe6600000  swc1        $f0, 0x0($s3) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x119B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119B80u, 0x11F8C8u, 0x11F8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F8D0u;
label_11f8d0:
    // 0x11f8d0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x11f8d0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x11f8d4: 0xc0466c8  jal         func_119B20
    ctx->pc = 0x11F8D4u;
    SET_GPR_U32(ctx, 31, 0x11F8DCu);
    ctx->pc = 0x11F8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F8D4u;
    // 0x11f8d8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119B20u, 0x11F8D4u, 0x11F8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F8DCu;
label_11f8dc:
    // 0x11f8dc: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x11f8dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11f8e0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x11f8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x11f8e4: 0x4600a081  sub.s       $f2, $f20, $f0
    ctx->pc = 0x11f8e4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x11f8e8: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x11f8e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x11f8ec: 0x0  nop
    ctx->pc = 0x11f8ecu;
    // NOP
    // 0x11f8f0: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x11f8f0u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x11f8f4: 0x46011841  sub.s       $f1, $f3, $f1
    ctx->pc = 0x11f8f4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x11f8f8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x11f8f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11f8fc: 0x0  nop
    ctx->pc = 0x11f8fcu;
    // NOP
    // 0x11f900: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x11f900u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11f904: 0x0  nop
    ctx->pc = 0x11f904u;
    // NOP
    // 0x11f908: 0x45010031  bc1t        . + 4 + (0x31 << 2)
    ctx->pc = 0x11F908u;
    {
        const bool branch_taken_0x11f908 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x11F90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F908u;
        // 0x11f90c: 0xe6610000  swc1        $f1, 0x0($s3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f908) {
            ctx->pc = 0x11F9D0u;
            goto label_11f9d0;
        }
    }
    ctx->pc = 0x11F910u;
    // 0x11f910: 0x46030836  c.le.s      $f1, $f3
    ctx->pc = 0x11f910u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11f914: 0x0  nop
    ctx->pc = 0x11f914u;
    // NOP
    // 0x11f918: 0x4500002d  bc1f        . + 4 + (0x2D << 2)
    ctx->pc = 0x11F918u;
    {
        const bool branch_taken_0x11f918 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x11F91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F918u;
        // 0x11f91c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f918) {
            ctx->pc = 0x11F9D0u;
            goto label_11f9d0;
        }
    }
    ctx->pc = 0x11F920u;
    // 0x11f920: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x11F920u;
    SET_GPR_U32(ctx, 31, 0x11F928u);
    ctx->pc = 0x11F924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F920u;
    // 0x11f924: 0x240982d  daddu       $s3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x11F920u, 0x11F928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F928u;
label_11f928:
    // 0x11f928: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x11f928u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f92c: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x11f92cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x11f930: 0xc047600  jal         func_11D800
    ctx->pc = 0x11F930u;
    SET_GPR_U32(ctx, 31, 0x11F938u);
    ctx->pc = 0x11F934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F930u;
    // 0x11f934: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x11F930u, 0x11F938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F938u;
label_11f938:
    // 0x11f938: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x11f938u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f93c: 0xc047698  jal         func_11DA60
    ctx->pc = 0x11F93Cu;
    SET_GPR_U32(ctx, 31, 0x11F944u);
    ctx->pc = 0x11F940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F93Cu;
    // 0x11f940: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DA60u, 0x11F93Cu, 0x11F944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F944u;
label_11f944:
    // 0x11f944: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x11F944u;
    SET_GPR_U32(ctx, 31, 0x11F94Cu);
    ctx->pc = 0x11F948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F944u;
    // 0x11f948: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x11F944u, 0x11F94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F94Cu;
label_11f94c:
    // 0x11f94c: 0x784a0000  lq          $t2, 0x0($v0)
    ctx->pc = 0x11f94cu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11f950: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x11f950u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x11f954: 0x78490010  lq          $t1, 0x10($v0)
    ctx->pc = 0x11f954u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x11f958: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11f958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f95c: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x11f95cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x11f960: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x11f960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f964: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x11f964u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f968: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x11f968u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f96c: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x11f96cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x11f970: 0x7cca0000  sq          $t2, 0x0($a2)
    ctx->pc = 0x11f970u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 10));
    // 0x11f974: 0x7cc90010  sq          $t1, 0x10($a2)
    ctx->pc = 0x11f974u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 9));
    // 0x11f978: 0x7cc30020  sq          $v1, 0x20($a2)
    ctx->pc = 0x11f978u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 32), GPR_VEC(ctx, 3));
    // 0x11f97c: 0x7cc20030  sq          $v0, 0x30($a2)
    ctx->pc = 0x11f97cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 48), GPR_VEC(ctx, 2));
    // 0x11f980: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x11f980u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11f984: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x11f984u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x11f988: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x11f988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11f98c: 0xe7a000e4  swc1        $f0, 0xE4($sp)
    ctx->pc = 0x11f98cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x11f990: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x11f990u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11f994: 0xc047ce4  jal         func_11F390
    ctx->pc = 0x11F994u;
    SET_GPR_U32(ctx, 31, 0x11F99Cu);
    ctx->pc = 0x11F998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F994u;
    // 0x11f998: 0xe7a000e8  swc1        $f0, 0xE8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F390u, 0x11F994u, 0x11F99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F99Cu;
label_11f99c:
    // 0x11f99c: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x11f99cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x11f9a0: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x11f9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11f9a4: 0xa0430003  sb          $v1, 0x3($v0)
    ctx->pc = 0x11f9a4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x11f9a8: 0x32a4ffff  andi        $a0, $s5, 0xFFFF
    ctx->pc = 0x11f9a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    // 0x11f9ac: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x11f9acu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x11f9b0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x11f9b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f9b4: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x11f9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x11f9b8: 0x24520010  addiu       $s2, $v0, 0x10
    ctx->pc = 0x11f9b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x11f9bc: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x11f9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x11f9c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11f9c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f9c4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x11f9c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f9c8: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x11F9C8u;
    SET_GPR_U32(ctx, 31, 0x11F9D0u);
    ctx->pc = 0x11F9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F9C8u;
    // 0x11f9cc: 0xac40000c  sw          $zero, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x11F9C8u, 0x11F9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F9D0u;
label_11f9d0:
    // 0x11f9d0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x11f9d0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x11f9d4: 0x2a820004  slti        $v0, $s4, 0x4
    ctx->pc = 0x11f9d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x11f9d8: 0x1440ffa8  bnez        $v0, . + 4 + (-0x58 << 2)
    ctx->pc = 0x11F9D8u;
    {
        const bool branch_taken_0x11f9d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F9D8u;
        // 0x11f9dc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f9d8) {
            ctx->pc = 0x11F87Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f87c;
        }
    }
    ctx->pc = 0x11F9E0u;
    // 0x11f9e0: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x11f9e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x11f9e4: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x11f9e4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x11f9e8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x11f9e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x11f9ec: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x11f9ecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x11f9f0: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x11f9f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x11f9f4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x11f9f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x11f9f8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x11f9f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11f9fc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x11f9fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11fa00: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x11fa00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11fa04: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x11fa04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11fa08: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x11fa08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11fa0c: 0x3e00008  jr          $ra
    ctx->pc = 0x11FA0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FA0Cu;
        // 0x11fa10: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FA0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FA14u;
    // 0x11fa14: 0x0  nop
    ctx->pc = 0x11fa14u;
    // NOP
    // 0x11fa18: 0x0  nop
    ctx->pc = 0x11fa18u;
    // NOP
    // 0x11fa1c: 0x0  nop
    ctx->pc = 0x11fa1cu;
    // NOP
    ctx->pc = 0x11fa20u;
}
