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

// Function: sub_00186160
// Address: 0x186160 - 0x1862e0
void sub_00186160_0x186160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186160_0x186160");
#endif

    switch (ctx->pc) {
        case 0x1861a8u: goto label_1861a8;
        case 0x1861c4u: goto label_1861c4;
        case 0x1861d4u: goto label_1861d4;
        case 0x1861e4u: goto label_1861e4;
        case 0x186200u: goto label_186200;
        case 0x186210u: goto label_186210;
        case 0x186220u: goto label_186220;
        case 0x186234u: goto label_186234;
        case 0x186244u: goto label_186244;
        case 0x1862a4u: goto label_1862a4;
        default: break;
    }

    ctx->pc = 0x186160u;

    // 0x186160: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x186160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x186164: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x186164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x186168: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x186168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x18616c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x18616cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x186170: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x186170u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186174: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x186174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x186178: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x186178u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18617c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x18617cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x186180: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x186180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x186184: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x186184u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186188: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x186188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x18618c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x18618cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186190: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x186190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x186194: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x186194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x186198: 0x11000003  beqz        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x186198u;
    {
        const bool branch_taken_0x186198 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x18619Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186198u;
        // 0x18619c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186198) {
            ctx->pc = 0x1861A8u;
            goto label_1861a8;
        }
    }
    ctx->pc = 0x1861A0u;
    // 0x1861a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1861A0u;
    {
        const bool branch_taken_0x1861a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1861A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1861A0u;
        // 0x1861a4: 0x2416ffff  addiu       $s6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1861a0) {
            ctx->pc = 0x1861ACu;
            goto label_1861ac;
        }
    }
    ctx->pc = 0x1861A8u;
label_1861a8:
    // 0x1861a8: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x1861a8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1861ac:
    // 0x1861ac: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1861acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1861b0: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1861b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1861b4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1861b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1861b8: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1861b8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1861bc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1861BCu;
    SET_GPR_U32(ctx, 31, 0x1861C4u);
    ctx->pc = 0x1861C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1861BCu;
    // 0x1861c0: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1861BCu, 0x1861C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1861C4u;
label_1861c4:
    // 0x1861c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1861c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1861c8: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1861c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1861cc: 0xc061844  jal         func_186110
    ctx->pc = 0x1861CCu;
    SET_GPR_U32(ctx, 31, 0x1861D4u);
    ctx->pc = 0x1861D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1861CCu;
    // 0x1861d0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186110u, 0x1861CCu, 0x1861D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1861D4u;
label_1861d4:
    // 0x1861d4: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1861d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1861d8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1861d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1861dc: 0xc061800  jal         func_186000
    ctx->pc = 0x1861DCu;
    SET_GPR_U32(ctx, 31, 0x1861E4u);
    ctx->pc = 0x1861E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1861DCu;
    // 0x1861e0: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186000u, 0x1861DCu, 0x1861E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1861E4u;
label_1861e4:
    // 0x1861e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1861e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1861e8: 0x149c3c  dsll32      $s3, $s4, 16
    ctx->pc = 0x1861e8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 20) << (32 + 16));
    // 0x1861ec: 0x2561021  addu        $v0, $s2, $s6
    ctx->pc = 0x1861ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 22)));
    // 0x1861f0: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x1861f0u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x1861f4: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x1861f4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1861f8: 0x1280001a  beqz        $s4, . + 4 + (0x1A << 2)
    ctx->pc = 0x1861F8u;
    {
        const bool branch_taken_0x1861f8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1861FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1861F8u;
        // 0x1861fc: 0x12943f  dsra32      $s2, $s2, 16 (Delay Slot)
        SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1861f8) {
            ctx->pc = 0x186264u;
            goto label_186264;
        }
    }
    ctx->pc = 0x186200u;
label_186200:
    // 0x186200: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x186200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186204: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x186204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186208: 0xc061844  jal         func_186110
    ctx->pc = 0x186208u;
    SET_GPR_U32(ctx, 31, 0x186210u);
    ctx->pc = 0x18620Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186208u;
    // 0x18620c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186110u, 0x186208u, 0x186210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186210u;
label_186210:
    // 0x186210: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x186210u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x186214: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x186214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186218: 0xc061800  jal         func_186000
    ctx->pc = 0x186218u;
    SET_GPR_U32(ctx, 31, 0x186220u);
    ctx->pc = 0x18621Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186218u;
    // 0x18621c: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186000u, 0x186218u, 0x186220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186220u;
label_186220:
    // 0x186220: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x186220u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186224: 0x26060010  addiu       $a2, $s0, 0x10
    ctx->pc = 0x186224u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x186228: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x186228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x18622c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x18622Cu;
    SET_GPR_U32(ctx, 31, 0x186234u);
    ctx->pc = 0x186230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18622Cu;
    // 0x186230: 0x26250010  addiu       $a1, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x18622Cu, 0x186234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186234u;
label_186234:
    // 0x186234: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x186234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x186238: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x186238u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x18623c: 0xc04604a  jal         func_118128
    ctx->pc = 0x18623Cu;
    SET_GPR_U32(ctx, 31, 0x186244u);
    ctx->pc = 0x186240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18623Cu;
    // 0x186240: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x18623Cu, 0x186244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186244u;
label_186244:
    // 0x186244: 0x2561021  addu        $v0, $s2, $s6
    ctx->pc = 0x186244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 22)));
    // 0x186248: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x186248u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18624c: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x18624cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x186250: 0x2662ffff  addiu       $v0, $s3, -0x1
    ctx->pc = 0x186250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x186254: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x186254u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x186258: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x186258u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x18625c: 0x1660ffe8  bnez        $s3, . + 4 + (-0x18 << 2)
    ctx->pc = 0x18625Cu;
    {
        const bool branch_taken_0x18625c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x186260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18625Cu;
        // 0x186260: 0x12943f  dsra32      $s2, $s2, 16 (Delay Slot)
        SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18625c) {
            ctx->pc = 0x186200u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_186200;
        }
    }
    ctx->pc = 0x186264u;
label_186264:
    // 0x186264: 0x0  nop
    ctx->pc = 0x186264u;
    // NOP
    // 0x186268: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x186268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x18626c: 0x44941800  mtc1        $s4, $f3
    ctx->pc = 0x18626cu;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x186270: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x186270u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186274: 0xc7a200a0  lwc1        $f2, 0xA0($sp)
    ctx->pc = 0x186274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x186278: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x186278u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x18627c: 0xc7a100a4  lwc1        $f1, 0xA4($sp)
    ctx->pc = 0x18627cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x186280: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x186280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x186284: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x186284u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x186288: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x186288u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x18628c: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x18628cu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x186290: 0xe7a200a0  swc1        $f2, 0xA0($sp)
    ctx->pc = 0x186290u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x186294: 0x0  nop
    ctx->pc = 0x186294u;
    // NOP
    // 0x186298: 0xe7a100a4  swc1        $f1, 0xA4($sp)
    ctx->pc = 0x186298u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 164), bits); }
    // 0x18629c: 0xc046102  jal         func_118408
    ctx->pc = 0x18629Cu;
    SET_GPR_U32(ctx, 31, 0x1862A4u);
    ctx->pc = 0x1862A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18629Cu;
    // 0x1862a0: 0xe7a000a8  swc1        $f0, 0xA8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x18629Cu, 0x1862A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1862A4u;
label_1862a4:
    // 0x1862a4: 0x27a300a0  addiu       $v1, $sp, 0xA0
    ctx->pc = 0x1862a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1862a8: 0x78630000  lq          $v1, 0x0($v1)
    ctx->pc = 0x1862a8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1862ac: 0x7fc30000  sq          $v1, 0x0($fp)
    ctx->pc = 0x1862acu;
    WRITE128(ADD32(GPR_U32(ctx, 30), 0), GPR_VEC(ctx, 3));
    // 0x1862b0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1862b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1862b4: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1862b4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1862b8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1862b8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1862bc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1862bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1862c0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1862c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1862c4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1862c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1862c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1862c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1862cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1862ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1862d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1862d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1862d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1862d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1862d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1862D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1862DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1862D8u;
        // 0x1862dc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1862D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1862E0u;
}
