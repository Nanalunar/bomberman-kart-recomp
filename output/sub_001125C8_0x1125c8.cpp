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

// Function: sub_001125C8
// Address: 0x1125c8 - 0x112820
void sub_001125C8_0x1125c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001125C8_0x1125c8");
#endif

    switch (ctx->pc) {
        case 0x112630u: goto label_112630;
        case 0x112658u: goto label_112658;
        case 0x112670u: goto label_112670;
        case 0x1126a0u: goto label_1126a0;
        case 0x1126a8u: goto label_1126a8;
        case 0x1126b8u: goto label_1126b8;
        case 0x1126e4u: goto label_1126e4;
        case 0x1126fcu: goto label_1126fc;
        case 0x11272cu: goto label_11272c;
        case 0x112734u: goto label_112734;
        case 0x112744u: goto label_112744;
        case 0x112770u: goto label_112770;
        case 0x112788u: goto label_112788;
        case 0x1127b8u: goto label_1127b8;
        case 0x1127c0u: goto label_1127c0;
        case 0x1127d0u: goto label_1127d0;
        default: break;
    }

    ctx->pc = 0x1125c8u;

    // 0x1125c8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1125c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1125cc: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x1125ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1125d0: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x1125d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x1125d4: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x1125d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1125d8: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x1125d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x1125dc: 0x2a21818  mult        $v1, $s5, $v0
    ctx->pc = 0x1125dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1125e0: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x1125e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x1125e4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1125e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1125e8: 0x88102b  sltu        $v0, $a0, $t0
    ctx->pc = 0x1125e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x1125ec: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1125ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1125f0: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1125f0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1125f4: 0xffb70070  sd          $s7, 0x70($sp)
    ctx->pc = 0x1125f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 23));
    // 0x1125f8: 0x102b00a  movz        $s6, $t0, $v0
    ctx->pc = 0x1125f8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 8));
    // 0x1125fc: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x1125fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x112600: 0x659021  addu        $s2, $v1, $a1
    ctx->pc = 0x112600u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x112604: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x112604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x112608: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x112608u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11260c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11260cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x112610: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x112610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x112614: 0xcc800000  pref        0x00, 0x0($a0)
    ctx->pc = 0x112614u;
    // PREF instruction (ignored)
    // 0x112618: 0x26530008  addiu       $s3, $s2, 0x8
    ctx->pc = 0x112618u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x11261c: 0x2b6102a  slt         $v0, $s5, $s6
    ctx->pc = 0x11261cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x112620: 0x10400072  beqz        $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x112620u;
    {
        const bool branch_taken_0x112620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x112624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112620u;
        // 0x112624: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112620) {
            ctx->pc = 0x1127ECu;
            goto label_1127ec;
        }
    }
    ctx->pc = 0x112628u;
    // 0x112628: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x112628u;
    {
        const bool branch_taken_0x112628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11262Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112628u;
        // 0x11262c: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112628) {
            ctx->pc = 0x112638u;
            goto label_112638;
        }
    }
    ctx->pc = 0x112630u;
label_112630:
    // 0x112630: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x112630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x112634: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x112634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_112638:
    // 0x112638: 0xcc400000  pref        0x00, 0x0($v0)
    ctx->pc = 0x112638u;
    // PREF instruction (ignored)
    // 0x11263c: 0x1080001f  beqz        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x11263Cu;
    {
        const bool branch_taken_0x11263c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x112640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11263Cu;
        // 0x112640: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11263c) {
            ctx->pc = 0x1126BCu;
            goto label_1126bc;
        }
    }
    ctx->pc = 0x112644u;
    // 0x112644: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x112644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x112648: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x112648u;
    {
        const bool branch_taken_0x112648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112648u;
        // 0x11264c: 0x41042  srl         $v0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112648) {
            ctx->pc = 0x1126A8u;
            goto label_1126a8;
        }
    }
    ctx->pc = 0x112650u;
    // 0x112650: 0xc0448c0  jal         func_112300
    ctx->pc = 0x112650u;
    SET_GPR_U32(ctx, 31, 0x112658u);
    ctx->pc = 0x112654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112650u;
    // 0x112654: 0x8e510004  lw          $s1, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112300u, 0x112650u, 0x112658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112658u;
label_112658:
    // 0x112658: 0x28300  sll         $s0, $v0, 12
    ctx->pc = 0x112658u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x11265c: 0x12300016  beq         $s1, $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x11265Cu;
    {
        const bool branch_taken_0x11265c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        if (branch_taken_0x11265c) {
            ctx->pc = 0x1126B8u;
            goto label_1126b8;
        }
    }
    ctx->pc = 0x112664u;
    // 0x112664: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x112664u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x112668: 0xc0448ca  jal         func_112328
    ctx->pc = 0x112668u;
    SET_GPR_U32(ctx, 31, 0x112670u);
    ctx->pc = 0x11266Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112668u;
    // 0x11266c: 0x2484000a  addiu       $a0, $a0, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112328u, 0x112668u, 0x112670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112670u;
label_112670:
    // 0x112670: 0x21b00  sll         $v1, $v0, 12
    ctx->pc = 0x112670u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x112674: 0x2301023  subu        $v0, $s1, $s0
    ctx->pc = 0x112674u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x112678: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x112678u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x11267c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x11267cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x112680: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x112680u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x112684: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x112684u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x112688: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x112688u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x11268c: 0x0  nop
    ctx->pc = 0x11268cu;
    // NOP
    // 0x112690: 0x0  nop
    ctx->pc = 0x112690u;
    // NOP
    // 0x112694: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x112694u;
    { if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[12]); }
    // 0x112698: 0xc044920  jal         func_112480
    ctx->pc = 0x112698u;
    SET_GPR_U32(ctx, 31, 0x1126A0u);
    ctx->pc = 0x112480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112480u, 0x112698u, 0x1126A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1126A0u;
label_1126a0:
    // 0x1126a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1126A0u;
    {
        const bool branch_taken_0x1126a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1126a0) {
            ctx->pc = 0x1126B8u;
            goto label_1126b8;
        }
    }
    ctx->pc = 0x1126A8u;
label_1126a8:
    // 0x1126a8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1126a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1126ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1126acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1126b0: 0xc0448c0  jal         func_112300
    ctx->pc = 0x1126B0u;
    SET_GPR_U32(ctx, 31, 0x1126B8u);
    ctx->pc = 0x1126B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1126B0u;
    // 0x1126b4: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112300u, 0x1126B0u, 0x1126B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1126B8u;
label_1126b8:
    // 0x1126b8: 0xfa810000  sqc2        $vf1, 0x0($s4)
    ctx->pc = 0x1126b8u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 0), _mm_castps_si128(ctx->vu0_vf[1]));
label_1126bc:
    // 0x1126bc: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1126bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1126c0: 0xcc400000  pref        0x00, 0x0($v0)
    ctx->pc = 0x1126c0u;
    // PREF instruction (ignored)
    // 0x1126c4: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x1126c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1126c8: 0x1080001f  beqz        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1126C8u;
    {
        const bool branch_taken_0x1126c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1126CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1126C8u;
        // 0x1126cc: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1126c8) {
            ctx->pc = 0x112748u;
            goto label_112748;
        }
    }
    ctx->pc = 0x1126D0u;
    // 0x1126d0: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x1126d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1126d4: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1126D4u;
    {
        const bool branch_taken_0x1126d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1126D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1126D4u;
        // 0x1126d8: 0x41042  srl         $v0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1126d4) {
            ctx->pc = 0x112734u;
            goto label_112734;
        }
    }
    ctx->pc = 0x1126DCu;
    // 0x1126dc: 0xc0448d4  jal         func_112350
    ctx->pc = 0x1126DCu;
    SET_GPR_U32(ctx, 31, 0x1126E4u);
    ctx->pc = 0x1126E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1126DCu;
    // 0x1126e0: 0x8e51000c  lw          $s1, 0xC($s2) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112350u, 0x1126DCu, 0x1126E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1126E4u;
label_1126e4:
    // 0x1126e4: 0x28300  sll         $s0, $v0, 12
    ctx->pc = 0x1126e4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x1126e8: 0x12300016  beq         $s1, $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1126E8u;
    {
        const bool branch_taken_0x1126e8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        if (branch_taken_0x1126e8) {
            ctx->pc = 0x112744u;
            goto label_112744;
        }
    }
    ctx->pc = 0x1126F0u;
    // 0x1126f0: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x1126f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1126f4: 0xc0448e4  jal         func_112390
    ctx->pc = 0x1126F4u;
    SET_GPR_U32(ctx, 31, 0x1126FCu);
    ctx->pc = 0x1126F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1126F4u;
    // 0x1126f8: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112390u, 0x1126F4u, 0x1126FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1126FCu;
label_1126fc:
    // 0x1126fc: 0x21b00  sll         $v1, $v0, 12
    ctx->pc = 0x1126fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x112700: 0x2301023  subu        $v0, $s1, $s0
    ctx->pc = 0x112700u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x112704: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x112704u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x112708: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x112708u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11270c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x11270cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x112710: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x112710u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x112714: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x112714u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x112718: 0x0  nop
    ctx->pc = 0x112718u;
    // NOP
    // 0x11271c: 0x0  nop
    ctx->pc = 0x11271cu;
    // NOP
    // 0x112720: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x112720u;
    { if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[12]); }
    // 0x112724: 0xc044914  jal         func_112450
    ctx->pc = 0x112724u;
    SET_GPR_U32(ctx, 31, 0x11272Cu);
    ctx->pc = 0x112450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112450u, 0x112724u, 0x11272Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11272Cu;
label_11272c:
    // 0x11272c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x11272Cu;
    {
        const bool branch_taken_0x11272c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x11272c) {
            ctx->pc = 0x112744u;
            goto label_112744;
        }
    }
    ctx->pc = 0x112734u;
label_112734:
    // 0x112734: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x112734u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x112738: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x112738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11273c: 0xc0448d4  jal         func_112350
    ctx->pc = 0x11273Cu;
    SET_GPR_U32(ctx, 31, 0x112744u);
    ctx->pc = 0x112740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11273Cu;
    // 0x112740: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112350u, 0x11273Cu, 0x112744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112744u;
label_112744:
    // 0x112744: 0xfa830030  sqc2        $vf3, 0x30($s4)
    ctx->pc = 0x112744u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 48), _mm_castps_si128(ctx->vu0_vf[3]));
label_112748:
    // 0x112748: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x112748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x11274c: 0xcc400000  pref        0x00, 0x0($v0)
    ctx->pc = 0x11274cu;
    // PREF instruction (ignored)
    // 0x112750: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x112750u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x112754: 0x1080001f  beqz        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x112754u;
    {
        const bool branch_taken_0x112754 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x112758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112754u;
        // 0x112758: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112754) {
            ctx->pc = 0x1127D4u;
            goto label_1127d4;
        }
    }
    ctx->pc = 0x11275Cu;
    // 0x11275c: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x11275cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x112760: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x112760u;
    {
        const bool branch_taken_0x112760 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x112764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112760u;
        // 0x112764: 0x41042  srl         $v0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112760) {
            ctx->pc = 0x1127C0u;
            goto label_1127c0;
        }
    }
    ctx->pc = 0x112768u;
    // 0x112768: 0xc0448f4  jal         func_1123D0
    ctx->pc = 0x112768u;
    SET_GPR_U32(ctx, 31, 0x112770u);
    ctx->pc = 0x11276Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112768u;
    // 0x11276c: 0x8e510014  lw          $s1, 0x14($s2) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1123D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1123D0u, 0x112768u, 0x112770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112770u;
label_112770:
    // 0x112770: 0x28300  sll         $s0, $v0, 12
    ctx->pc = 0x112770u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x112774: 0x12300016  beq         $s1, $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x112774u;
    {
        const bool branch_taken_0x112774 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        if (branch_taken_0x112774) {
            ctx->pc = 0x1127D0u;
            goto label_1127d0;
        }
    }
    ctx->pc = 0x11277Cu;
    // 0x11277c: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x11277cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x112780: 0xc044904  jal         func_112410
    ctx->pc = 0x112780u;
    SET_GPR_U32(ctx, 31, 0x112788u);
    ctx->pc = 0x112784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112780u;
    // 0x112784: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112410u, 0x112780u, 0x112788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112788u;
label_112788:
    // 0x112788: 0x21b00  sll         $v1, $v0, 12
    ctx->pc = 0x112788u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x11278c: 0x2301023  subu        $v0, $s1, $s0
    ctx->pc = 0x11278cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x112790: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x112790u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x112794: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x112794u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x112798: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x112798u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11279c: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x11279cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1127a0: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1127a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1127a4: 0x0  nop
    ctx->pc = 0x1127a4u;
    // NOP
    // 0x1127a8: 0x0  nop
    ctx->pc = 0x1127a8u;
    // NOP
    // 0x1127ac: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x1127acu;
    { if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[12]); }
    // 0x1127b0: 0xc04491a  jal         func_112468
    ctx->pc = 0x1127B0u;
    SET_GPR_U32(ctx, 31, 0x1127B8u);
    ctx->pc = 0x112468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112468u, 0x1127B0u, 0x1127B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1127B8u;
label_1127b8:
    // 0x1127b8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1127B8u;
    {
        const bool branch_taken_0x1127b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1127b8) {
            ctx->pc = 0x1127D0u;
            goto label_1127d0;
        }
    }
    ctx->pc = 0x1127C0u;
label_1127c0:
    // 0x1127c0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1127c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1127c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1127c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1127c8: 0xc0448f4  jal         func_1123D0
    ctx->pc = 0x1127C8u;
    SET_GPR_U32(ctx, 31, 0x1127D0u);
    ctx->pc = 0x1127CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1127C8u;
    // 0x1127cc: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1123D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1123D0u, 0x1127C8u, 0x1127D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1127D0u;
label_1127d0:
    // 0x1127d0: 0xfa850010  sqc2        $vf5, 0x10($s4)
    ctx->pc = 0x1127d0u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 16), _mm_castps_si128(ctx->vu0_vf[5]));
label_1127d4:
    // 0x1127d4: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1127d4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1127d8: 0x26940040  addiu       $s4, $s4, 0x40
    ctx->pc = 0x1127d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
    // 0x1127dc: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x1127dcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x1127e0: 0x2b6102a  slt         $v0, $s5, $s6
    ctx->pc = 0x1127e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x1127e4: 0x1440ff92  bnez        $v0, . + 4 + (-0x6E << 2)
    ctx->pc = 0x1127E4u;
    {
        const bool branch_taken_0x1127e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1127E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1127E4u;
        // 0x1127e8: 0x26520018  addiu       $s2, $s2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1127e4) {
            ctx->pc = 0x112630u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_112630;
        }
    }
    ctx->pc = 0x1127ECu;
label_1127ec:
    // 0x1127ec: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x1127ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1127f0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1127f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1127f4: 0xdfb70070  ld          $s7, 0x70($sp)
    ctx->pc = 0x1127f4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1127f8: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x1127f8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1127fc: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x1127fcu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x112800: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x112800u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x112804: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x112804u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x112808: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x112808u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11280c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x11280cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x112810: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x112810u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x112814: 0x3e00008  jr          $ra
    ctx->pc = 0x112814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x112818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112814u;
        // 0x112818: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x112814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11281Cu;
    // 0x11281c: 0x0  nop
    ctx->pc = 0x11281cu;
    // NOP
    ctx->pc = 0x112820u;
}
