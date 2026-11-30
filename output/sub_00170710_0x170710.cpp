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

// Function: sub_00170710
// Address: 0x170710 - 0x170910
void sub_00170710_0x170710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170710_0x170710");
#endif

    switch (ctx->pc) {
        case 0x170750u: goto label_170750;
        case 0x170788u: goto label_170788;
        case 0x1707d4u: goto label_1707d4;
        case 0x1707e8u: goto label_1707e8;
        case 0x170850u: goto label_170850;
        case 0x170868u: goto label_170868;
        case 0x170884u: goto label_170884;
        case 0x17088cu: goto label_17088c;
        case 0x1708c4u: goto label_1708c4;
        default: break;
    }

    ctx->pc = 0x170710u;

    // 0x170710: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x170710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x170714: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x170714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x170718: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x170718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x17071c: 0x2442dab0  addiu       $v0, $v0, -0x2550
    ctx->pc = 0x17071cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957744));
    // 0x170720: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x170720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x170724: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x170724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x170728: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x170728u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17072c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17072cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x170730: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x170730u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170734: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x170734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x170738: 0x8ca40064  lw          $a0, 0x64($a1)
    ctx->pc = 0x170738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 100)));
    // 0x17073c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x17073cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x170740: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x170740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x170744: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x170744u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x170748: 0xc051a98  jal         func_146A60
    ctx->pc = 0x170748u;
    SET_GPR_U32(ctx, 31, 0x170750u);
    ctx->pc = 0x17074Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170748u;
    // 0x17074c: 0x438821  addu        $s1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x170748u, 0x170750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170750u;
label_170750:
    // 0x170750: 0x8644007a  lh          $a0, 0x7A($s2)
    ctx->pc = 0x170750u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 122)));
    // 0x170754: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x170754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x170758: 0x1083004c  beq         $a0, $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x170758u;
    {
        const bool branch_taken_0x170758 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x17075Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170758u;
        // 0x17075c: 0x26500014  addiu       $s0, $s2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170758) {
            ctx->pc = 0x17088Cu;
            goto label_17088c;
        }
    }
    ctx->pc = 0x170760u;
    // 0x170760: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x170760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x170764: 0x1083003a  beq         $a0, $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x170764u;
    {
        const bool branch_taken_0x170764 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x170768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170764u;
        // 0x170768: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170764) {
            ctx->pc = 0x170850u;
            goto label_170850;
        }
    }
    ctx->pc = 0x17076Cu;
    // 0x17076c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x17076cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x170770: 0x1085001d  beq         $a0, $a1, . + 4 + (0x1D << 2)
    ctx->pc = 0x170770u;
    {
        const bool branch_taken_0x170770 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x170770) {
            ctx->pc = 0x1707E8u;
            goto label_1707e8;
        }
    }
    ctx->pc = 0x170778u;
    // 0x170778: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x170778u;
    {
        const bool branch_taken_0x170778 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x170778) {
            ctx->pc = 0x170788u;
            goto label_170788;
        }
    }
    ctx->pc = 0x170780u;
    // 0x170780: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x170780u;
    {
        const bool branch_taken_0x170780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x170784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170780u;
        // 0x170784: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170780) {
            ctx->pc = 0x1708F8u;
            goto label_1708f8;
        }
    }
    ctx->pc = 0x170788u;
label_170788:
    // 0x170788: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x170788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x17078c: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x17078cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x170790: 0xa644006a  sh          $a0, 0x6A($s2)
    ctx->pc = 0x170790u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 106), (uint16_t)GPR_U32(ctx, 4));
    // 0x170794: 0xa2030005  sb          $v1, 0x5($s0)
    ctx->pc = 0x170794u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x170798: 0xa640006c  sh          $zero, 0x6C($s2)
    ctx->pc = 0x170798u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 108), (uint16_t)GPR_U32(ctx, 0));
    // 0x17079c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x17079cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1707a0: 0xe64000e0  swc1        $f0, 0xE0($s2)
    ctx->pc = 0x1707a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 224), bits); }
    // 0x1707a4: 0x14450008  bne         $v0, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1707A4u;
    {
        const bool branch_taken_0x1707a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1707A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1707A4u;
        // 0x1707a8: 0xae200020  sw          $zero, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1707a4) {
            ctx->pc = 0x1707C8u;
            goto label_1707c8;
        }
    }
    ctx->pc = 0x1707ACu;
    // 0x1707ac: 0xc64000e0  lwc1        $f0, 0xE0($s2)
    ctx->pc = 0x1707acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1707b0: 0x3c023f4c  lui         $v0, 0x3F4C
    ctx->pc = 0x1707b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16204 << 16));
    // 0x1707b4: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1707b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1707b8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1707b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1707bc: 0x0  nop
    ctx->pc = 0x1707bcu;
    // NOP
    // 0x1707c0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1707c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1707c4: 0xe64000e0  swc1        $f0, 0xE0($s2)
    ctx->pc = 0x1707c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 224), bits); }
label_1707c8:
    // 0x1707c8: 0x86450070  lh          $a1, 0x70($s2)
    ctx->pc = 0x1707c8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 112)));
    // 0x1707cc: 0xc0491f8  jal         func_1247E0
    ctx->pc = 0x1707CCu;
    SET_GPR_U32(ctx, 31, 0x1707D4u);
    ctx->pc = 0x1707D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1707CCu;
    // 0x1707d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247E0u, 0x1707CCu, 0x1707D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1707D4u;
label_1707d4:
    // 0x1707d4: 0x14400047  bnez        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x1707D4u;
    {
        const bool branch_taken_0x1707d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1707D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1707D4u;
        // 0x1707d8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1707d4) {
            ctx->pc = 0x1708F4u;
            goto label_1708f4;
        }
    }
    ctx->pc = 0x1707DCu;
    // 0x1707dc: 0xa643007a  sh          $v1, 0x7A($s2)
    ctx->pc = 0x1707dcu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 122), (uint16_t)GPR_U32(ctx, 3));
    // 0x1707e0: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x1707E0u;
    {
        const bool branch_taken_0x1707e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1707E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1707E0u;
        // 0x1707e4: 0xa640007c  sh          $zero, 0x7C($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 124), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1707e0) {
            ctx->pc = 0x1708F4u;
            goto label_1708f4;
        }
    }
    ctx->pc = 0x1707E8u;
label_1707e8:
    // 0x1707e8: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x1707e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1707ec: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x1707ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1707f0: 0xa644006a  sh          $a0, 0x6A($s2)
    ctx->pc = 0x1707f0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 106), (uint16_t)GPR_U32(ctx, 4));
    // 0x1707f4: 0xa2030005  sb          $v1, 0x5($s0)
    ctx->pc = 0x1707f4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x1707f8: 0xa640006c  sh          $zero, 0x6C($s2)
    ctx->pc = 0x1707f8u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 108), (uint16_t)GPR_U32(ctx, 0));
    // 0x1707fc: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1707fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x170800: 0x14450008  bne         $v0, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x170800u;
    {
        const bool branch_taken_0x170800 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x170804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170800u;
        // 0x170804: 0xe64000e0  swc1        $f0, 0xE0($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 224), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x170800) {
            ctx->pc = 0x170824u;
            goto label_170824;
        }
    }
    ctx->pc = 0x170808u;
    // 0x170808: 0xc64000e0  lwc1        $f0, 0xE0($s2)
    ctx->pc = 0x170808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17080c: 0x3c033f4c  lui         $v1, 0x3F4C
    ctx->pc = 0x17080cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16204 << 16));
    // 0x170810: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x170810u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x170814: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x170814u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x170818: 0x0  nop
    ctx->pc = 0x170818u;
    // NOP
    // 0x17081c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x17081cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x170820: 0xe64000e0  swc1        $f0, 0xE0($s2)
    ctx->pc = 0x170820u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 224), bits); }
label_170824:
    // 0x170824: 0x9643007c  lhu         $v1, 0x7C($s2)
    ctx->pc = 0x170824u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 124)));
    // 0x170828: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x170828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x17082c: 0xa643007c  sh          $v1, 0x7C($s2)
    ctx->pc = 0x17082cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 124), (uint16_t)GPR_U32(ctx, 3));
    // 0x170830: 0x96230004  lhu         $v1, 0x4($s1)
    ctx->pc = 0x170830u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x170834: 0x9644007c  lhu         $a0, 0x7C($s2)
    ctx->pc = 0x170834u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 124)));
    // 0x170838: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x170838u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x17083c: 0x1020002d  beqz        $at, . + 4 + (0x2D << 2)
    ctx->pc = 0x17083Cu;
    {
        const bool branch_taken_0x17083c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x170840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17083Cu;
        // 0x170840: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17083c) {
            ctx->pc = 0x1708F4u;
            goto label_1708f4;
        }
    }
    ctx->pc = 0x170844u;
    // 0x170844: 0xa643007a  sh          $v1, 0x7A($s2)
    ctx->pc = 0x170844u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 122), (uint16_t)GPR_U32(ctx, 3));
    // 0x170848: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x170848u;
    {
        const bool branch_taken_0x170848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17084Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170848u;
        // 0x17084c: 0xa640007c  sh          $zero, 0x7C($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 124), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170848) {
            ctx->pc = 0x1708F4u;
            goto label_1708f4;
        }
    }
    ctx->pc = 0x170850u;
label_170850:
    // 0x170850: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x170850u;
    {
        const bool branch_taken_0x170850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x170850) {
            ctx->pc = 0x170868u;
            goto label_170868;
        }
    }
    ctx->pc = 0x170858u;
    // 0x170858: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x170858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17085c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17085cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x170860: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x170860u;
    {
        const bool branch_taken_0x170860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x170864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170860u;
        // 0x170864: 0x82070005  lb          $a3, 0x5($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170860) {
            ctx->pc = 0x170874u;
            goto label_170874;
        }
    }
    ctx->pc = 0x170868u;
label_170868:
    // 0x170868: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x170868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17086c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17086cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x170870: 0x82070005  lb          $a3, 0x5($s0)
    ctx->pc = 0x170870u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
label_170874:
    // 0x170874: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x170874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170878: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x170878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17087c: 0xc05c0b4  jal         func_1702D0
    ctx->pc = 0x17087Cu;
    SET_GPR_U32(ctx, 31, 0x170884u);
    ctx->pc = 0x170880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17087Cu;
    // 0x170880: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1702D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1702D0u, 0x17087Cu, 0x170884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170884u;
label_170884:
    // 0x170884: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x170884u;
    {
        const bool branch_taken_0x170884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x170888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170884u;
        // 0x170888: 0xa2020005  sb          $v0, 0x5($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170884) {
            ctx->pc = 0x1708F4u;
            goto label_1708f4;
        }
    }
    ctx->pc = 0x17088Cu;
label_17088c:
    // 0x17088c: 0xc6410058  lwc1        $f1, 0x58($s2)
    ctx->pc = 0x17088cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x170890: 0x3c034220  lui         $v1, 0x4220
    ctx->pc = 0x170890u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16928 << 16));
    // 0x170894: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x170894u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x170898: 0x0  nop
    ctx->pc = 0x170898u;
    // NOP
    // 0x17089c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x17089cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1708a0: 0x0  nop
    ctx->pc = 0x1708a0u;
    // NOP
    // 0x1708a4: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x1708A4u;
    {
        const bool branch_taken_0x1708a4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1708A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1708A4u;
        // 0x1708a8: 0x3c0341f0  lui         $v1, 0x41F0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16880 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1708a4) {
            ctx->pc = 0x1708C4u;
            goto label_1708c4;
        }
    }
    ctx->pc = 0x1708ACu;
    // 0x1708ac: 0x82030005  lb          $v1, 0x5($s0)
    ctx->pc = 0x1708acu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x1708b0: 0x18600010  blez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1708B0u;
    {
        const bool branch_taken_0x1708b0 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x1708b0) {
            ctx->pc = 0x1708F4u;
            goto label_1708f4;
        }
    }
    ctx->pc = 0x1708B8u;
    // 0x1708b8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1708b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1708bc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1708BCu;
    {
        const bool branch_taken_0x1708bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1708C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1708BCu;
        // 0x1708c0: 0xa2030005  sb          $v1, 0x5($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1708bc) {
            ctx->pc = 0x1708F4u;
            goto label_1708f4;
        }
    }
    ctx->pc = 0x1708C4u;
label_1708c4:
    // 0x1708c4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1708c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1708c8: 0x0  nop
    ctx->pc = 0x1708c8u;
    // NOP
    // 0x1708cc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1708ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1708d0: 0x0  nop
    ctx->pc = 0x1708d0u;
    // NOP
    // 0x1708d4: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x1708D4u;
    {
        const bool branch_taken_0x1708d4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1708d4) {
            ctx->pc = 0x1708F4u;
            goto label_1708f4;
        }
    }
    ctx->pc = 0x1708DCu;
    // 0x1708dc: 0x82030005  lb          $v1, 0x5($s0)
    ctx->pc = 0x1708dcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x1708e0: 0x28610064  slti        $at, $v1, 0x64
    ctx->pc = 0x1708e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x1708e4: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1708E4u;
    {
        const bool branch_taken_0x1708e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1708e4) {
            ctx->pc = 0x1708F4u;
            goto label_1708f4;
        }
    }
    ctx->pc = 0x1708ECu;
    // 0x1708ec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1708ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1708f0: 0xa2030005  sb          $v1, 0x5($s0)
    ctx->pc = 0x1708f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 3));
label_1708f4:
    // 0x1708f4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1708f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1708f8:
    // 0x1708f8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1708f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1708fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1708fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x170900: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x170900u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x170904: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x170904u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x170908: 0x3e00008  jr          $ra
    ctx->pc = 0x170908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17090Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170908u;
        // 0x17090c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170910u;
}
