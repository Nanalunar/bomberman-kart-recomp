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

// Function: sub_0011F630
// Address: 0x11f630 - 0x11f830
void sub_0011F630_0x11f630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F630_0x11f630");
#endif

    switch (ctx->pc) {
        case 0x11f678u: goto label_11f678;
        case 0x11f680u: goto label_11f680;
        case 0x11f69cu: goto label_11f69c;
        case 0x11f6acu: goto label_11f6ac;
        case 0x11f6b4u: goto label_11f6b4;
        case 0x11f6ccu: goto label_11f6cc;
        case 0x11f6d8u: goto label_11f6d8;
        case 0x11f724u: goto label_11f724;
        case 0x11f734u: goto label_11f734;
        case 0x11f740u: goto label_11f740;
        case 0x11f748u: goto label_11f748;
        case 0x11f798u: goto label_11f798;
        case 0x11f7e8u: goto label_11f7e8;
        default: break;
    }

    ctx->pc = 0x11f630u;

    // 0x11f630: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x11f630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x11f634: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x11f634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x11f638: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x11f638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x11f63c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x11f63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x11f640: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x11f640u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f644: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x11f644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x11f648: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x11f648u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f64c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x11f64cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x11f650: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x11f650u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f654: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x11f654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x11f658: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x11f658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x11f65c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x11f65cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f660: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x11f660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x11f664: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x11f664u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f668: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x11f668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x11f66c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x11f66cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f670: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x11f670u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x11f674: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x11f674u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_11f678:
    // 0x11f678: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x11F678u;
    SET_GPR_U32(ctx, 31, 0x11F680u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x11F678u, 0x11F680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F680u;
label_11f680:
    // 0x11f680: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x11f680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11f684: 0x2a31804  sllv        $v1, $v1, $s5
    ctx->pc = 0x11f684u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 21) & 0x1F));
    // 0x11f688: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x11f688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x11f68c: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x11F68Cu;
    {
        const bool branch_taken_0x11f68c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F68Cu;
        // 0x11f690: 0x26a40012  addiu       $a0, $s5, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f68c) {
            ctx->pc = 0x11F7E8u;
            goto label_11f7e8;
        }
    }
    ctx->pc = 0x11F694u;
    // 0x11f694: 0xc046704  jal         func_119C10
    ctx->pc = 0x11F694u;
    SET_GPR_U32(ctx, 31, 0x11F69Cu);
    ctx->pc = 0x119C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119C10u, 0x11F694u, 0x11F69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F69Cu;
label_11f69c:
    // 0x11f69c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x11f69cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f6a0: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x11f6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x11f6a4: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x11F6A4u;
    SET_GPR_U32(ctx, 31, 0x11F6ACu);
    ctx->pc = 0x11F6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F6A4u;
    // 0x11f6a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x11F6A4u, 0x11F6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F6ACu;
label_11f6ac:
    // 0x11f6ac: 0xc0466c8  jal         func_119B20
    ctx->pc = 0x11F6ACu;
    SET_GPR_U32(ctx, 31, 0x11F6B4u);
    ctx->pc = 0x11F6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F6ACu;
    // 0x11f6b0: 0x26a40012  addiu       $a0, $s5, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119B20u, 0x11F6ACu, 0x11F6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F6B4u;
label_11f6b4:
    // 0x11f6b4: 0x27b400e8  addiu       $s4, $sp, 0xE8
    ctx->pc = 0x11f6b4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x11f6b8: 0x26a40012  addiu       $a0, $s5, 0x12
    ctx->pc = 0x11f6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 18));
    // 0x11f6bc: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x11f6bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11f6c0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x11f6c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x11f6c4: 0xc0466e0  jal         func_119B80
    ctx->pc = 0x11F6C4u;
    SET_GPR_U32(ctx, 31, 0x11F6CCu);
    ctx->pc = 0x11F6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F6C4u;
    // 0x11f6c8: 0xe6800000  swc1        $f0, 0x0($s4) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x119B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119B80u, 0x11F6C4u, 0x11F6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F6CCu;
label_11f6cc:
    // 0x11f6cc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x11f6ccu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x11f6d0: 0xc0466c8  jal         func_119B20
    ctx->pc = 0x11F6D0u;
    SET_GPR_U32(ctx, 31, 0x11F6D8u);
    ctx->pc = 0x11F6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F6D0u;
    // 0x11f6d4: 0x26a40012  addiu       $a0, $s5, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119B20u, 0x11F6D0u, 0x11F6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F6D8u;
label_11f6d8:
    // 0x11f6d8: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x11f6d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11f6dc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x11f6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x11f6e0: 0x4600a081  sub.s       $f2, $f20, $f0
    ctx->pc = 0x11f6e0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x11f6e4: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x11f6e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x11f6e8: 0x0  nop
    ctx->pc = 0x11f6e8u;
    // NOP
    // 0x11f6ec: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x11f6ecu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x11f6f0: 0x46011d01  sub.s       $f20, $f3, $f1
    ctx->pc = 0x11f6f0u;
    ctx->f[20] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x11f6f4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x11f6f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11f6f8: 0x0  nop
    ctx->pc = 0x11f6f8u;
    // NOP
    // 0x11f6fc: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x11f6fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11f700: 0x0  nop
    ctx->pc = 0x11f700u;
    // NOP
    // 0x11f704: 0x45010038  bc1t        . + 4 + (0x38 << 2)
    ctx->pc = 0x11F704u;
    {
        const bool branch_taken_0x11f704 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x11F708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F704u;
        // 0x11f708: 0xe6940000  swc1        $f20, 0x0($s4) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f704) {
            ctx->pc = 0x11F7E8u;
            goto label_11f7e8;
        }
    }
    ctx->pc = 0x11F70Cu;
    // 0x11f70c: 0x4603a036  c.le.s      $f20, $f3
    ctx->pc = 0x11f70cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11f710: 0x0  nop
    ctx->pc = 0x11f710u;
    // NOP
    // 0x11f714: 0x45000034  bc1f        . + 4 + (0x34 << 2)
    ctx->pc = 0x11F714u;
    {
        const bool branch_taken_0x11f714 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x11F718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F714u;
        // 0x11f718: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f714) {
            ctx->pc = 0x11F7E8u;
            goto label_11f7e8;
        }
    }
    ctx->pc = 0x11F71Cu;
    // 0x11f71c: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x11F71Cu;
    SET_GPR_U32(ctx, 31, 0x11F724u);
    ctx->pc = 0x11F720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F71Cu;
    // 0x11f720: 0x260a02d  daddu       $s4, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x11F71Cu, 0x11F724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F724u;
label_11f724:
    // 0x11f724: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x11f724u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f728: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x11f728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x11f72c: 0xc047600  jal         func_11D800
    ctx->pc = 0x11F72Cu;
    SET_GPR_U32(ctx, 31, 0x11F734u);
    ctx->pc = 0x11F730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F72Cu;
    // 0x11f730: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x11F72Cu, 0x11F734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F734u;
label_11f734:
    // 0x11f734: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x11f734u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f738: 0xc047698  jal         func_11DA60
    ctx->pc = 0x11F738u;
    SET_GPR_U32(ctx, 31, 0x11F740u);
    ctx->pc = 0x11F73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F738u;
    // 0x11f73c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DA60u, 0x11F738u, 0x11F740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F740u;
label_11f740:
    // 0x11f740: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x11F740u;
    SET_GPR_U32(ctx, 31, 0x11F748u);
    ctx->pc = 0x11F744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F740u;
    // 0x11f744: 0x26a40012  addiu       $a0, $s5, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x11F740u, 0x11F748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F748u;
label_11f748:
    // 0x11f748: 0x784a0000  lq          $t2, 0x0($v0)
    ctx->pc = 0x11f748u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11f74c: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x11f74cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x11f750: 0x78490010  lq          $t1, 0x10($v0)
    ctx->pc = 0x11f750u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x11f754: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11f754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f758: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x11f758u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x11f75c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x11f75cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f760: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x11f760u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f764: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x11f764u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f768: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x11f768u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x11f76c: 0x7cca0000  sq          $t2, 0x0($a2)
    ctx->pc = 0x11f76cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 10));
    // 0x11f770: 0x7cc90010  sq          $t1, 0x10($a2)
    ctx->pc = 0x11f770u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 9));
    // 0x11f774: 0x7cc30020  sq          $v1, 0x20($a2)
    ctx->pc = 0x11f774u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 32), GPR_VEC(ctx, 3));
    // 0x11f778: 0x7cc20030  sq          $v0, 0x30($a2)
    ctx->pc = 0x11f778u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 48), GPR_VEC(ctx, 2));
    // 0x11f77c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x11f77cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11f780: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x11f780u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x11f784: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x11f784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11f788: 0xe7a000d4  swc1        $f0, 0xD4($sp)
    ctx->pc = 0x11f788u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x11f78c: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x11f78cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11f790: 0xc047ce4  jal         func_11F390
    ctx->pc = 0x11F790u;
    SET_GPR_U32(ctx, 31, 0x11F798u);
    ctx->pc = 0x11F794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F790u;
    // 0x11f794: 0xe7a000d8  swc1        $f0, 0xD8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F390u, 0x11F790u, 0x11F798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F798u;
label_11f798:
    // 0x11f798: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x11f798u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x11f79c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x11f79cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11f7a0: 0xa0430003  sb          $v1, 0x3($v0)
    ctx->pc = 0x11f7a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x11f7a4: 0x24530010  addiu       $s3, $v0, 0x10
    ctx->pc = 0x11f7a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x11f7a8: 0x3c03447f  lui         $v1, 0x447F
    ctx->pc = 0x11f7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17535 << 16));
    // 0x11f7ac: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x11f7acu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x11f7b0: 0x3463c000  ori         $v1, $v1, 0xC000
    ctx->pc = 0x11f7b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49152);
    // 0x11f7b4: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x11f7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x11f7b8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x11f7b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11f7bc: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x11f7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x11f7c0: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x11f7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x11f7c4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x11f7c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f7c8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x11f7c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x11f7cc: 0x2551821  addu        $v1, $s2, $s5
    ctx->pc = 0x11f7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
    // 0x11f7d0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x11f7d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f7d4: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x11f7d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x11f7d8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x11f7d8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x11f7dc: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x11f7dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x11f7e0: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x11F7E0u;
    SET_GPR_U32(ctx, 31, 0x11F7E8u);
    ctx->pc = 0x11F7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F7E0u;
    // 0x11f7e4: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x11F7E0u, 0x11F7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F7E8u;
label_11f7e8:
    // 0x11f7e8: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x11f7e8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x11f7ec: 0x2aa20004  slti        $v0, $s5, 0x4
    ctx->pc = 0x11f7ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x11f7f0: 0x1440ffa1  bnez        $v0, . + 4 + (-0x5F << 2)
    ctx->pc = 0x11F7F0u;
    {
        const bool branch_taken_0x11f7f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F7F0u;
        // 0x11f7f4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f7f0) {
            ctx->pc = 0x11F678u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f678;
        }
    }
    ctx->pc = 0x11F7F8u;
    // 0x11f7f8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x11f7f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x11f7fc: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x11f7fcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x11f800: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x11f800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x11f804: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x11f804u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x11f808: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x11f808u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x11f80c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x11f80cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11f810: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x11f810u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11f814: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x11f814u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11f818: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x11f818u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11f81c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x11f81cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11f820: 0x3e00008  jr          $ra
    ctx->pc = 0x11F820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F820u;
        // 0x11f824: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F828u;
    // 0x11f828: 0x0  nop
    ctx->pc = 0x11f828u;
    // NOP
    // 0x11f82c: 0x0  nop
    ctx->pc = 0x11f82cu;
    // NOP
    ctx->pc = 0x11f830u;
}
