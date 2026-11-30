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

// Function: sub_00172720
// Address: 0x172720 - 0x172d30
void sub_00172720_0x172720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00172720_0x172720");
#endif

    switch (ctx->pc) {
        case 0x17274cu: goto label_17274c;
        case 0x172754u: goto label_172754;
        case 0x172768u: goto label_172768;
        case 0x172770u: goto label_172770;
        case 0x172784u: goto label_172784;
        case 0x1727a8u: goto label_1727a8;
        case 0x1728b0u: goto label_1728b0;
        case 0x1728d0u: goto label_1728d0;
        case 0x17291cu: goto label_17291c;
        case 0x172934u: goto label_172934;
        case 0x172944u: goto label_172944;
        case 0x172960u: goto label_172960;
        case 0x172980u: goto label_172980;
        case 0x17298cu: goto label_17298c;
        case 0x1729a8u: goto label_1729a8;
        case 0x1729bcu: goto label_1729bc;
        case 0x1729c4u: goto label_1729c4;
        case 0x1729f0u: goto label_1729f0;
        case 0x1729fcu: goto label_1729fc;
        case 0x172a18u: goto label_172a18;
        case 0x172a58u: goto label_172a58;
        case 0x172a9cu: goto label_172a9c;
        case 0x172ac8u: goto label_172ac8;
        case 0x172ae4u: goto label_172ae4;
        case 0x172af8u: goto label_172af8;
        case 0x172c2cu: goto label_172c2c;
        case 0x172c40u: goto label_172c40;
        case 0x172c50u: goto label_172c50;
        case 0x172c9cu: goto label_172c9c;
        case 0x172cb8u: goto label_172cb8;
        case 0x172cccu: goto label_172ccc;
        case 0x172cfcu: goto label_172cfc;
        default: break;
    }

    ctx->pc = 0x172720u;

    // 0x172720: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x172720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x172724: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x172724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x172728: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x172728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x17272c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x17272cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x172730: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x172730u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172734: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x172734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x172738: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x172738u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17273c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17273cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x172740: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x172740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x172744: 0xc049240  jal         func_124900
    ctx->pc = 0x172744u;
    SET_GPR_U32(ctx, 31, 0x17274Cu);
    ctx->pc = 0x172748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172744u;
    // 0x172748: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x172744u, 0x17274Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17274Cu;
label_17274c:
    // 0x17274c: 0xc049244  jal         func_124910
    ctx->pc = 0x17274Cu;
    SET_GPR_U32(ctx, 31, 0x172754u);
    ctx->pc = 0x172750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17274Cu;
    // 0x172750: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124910u, 0x17274Cu, 0x172754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172754u;
label_172754:
    // 0x172754: 0x9282035c  lbu         $v0, 0x35C($s4)
    ctx->pc = 0x172754u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 860)));
    // 0x172758: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x172758u;
    {
        const bool branch_taken_0x172758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17275Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172758u;
        // 0x17275c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172758) {
            ctx->pc = 0x172770u;
            goto label_172770;
        }
    }
    ctx->pc = 0x172760u;
    // 0x172760: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x172760u;
    SET_GPR_U32(ctx, 31, 0x172768u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x172760u, 0x172768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172768u;
label_172768:
    // 0x172768: 0x10000165  b           . + 4 + (0x165 << 2)
    ctx->pc = 0x172768u;
    {
        const bool branch_taken_0x172768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17276Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172768u;
        // 0x17276c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172768) {
            ctx->pc = 0x172D00u;
            goto label_172d00;
        }
    }
    ctx->pc = 0x172770u;
label_172770:
    // 0x172770: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x172770u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172774: 0xa682035a  sh          $v0, 0x35A($s4)
    ctx->pc = 0x172774u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 858), (uint16_t)GPR_U32(ctx, 2));
    // 0x172778: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x172778u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17277c: 0x10000158  b           . + 4 + (0x158 << 2)
    ctx->pc = 0x17277Cu;
    {
        const bool branch_taken_0x17277c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17277Cu;
        // 0x172780: 0xa6820358  sh          $v0, 0x358($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 856), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17277c) {
            ctx->pc = 0x172CE0u;
            goto label_172ce0;
        }
    }
    ctx->pc = 0x172784u;
label_172784:
    // 0x172784: 0x8e840300  lw          $a0, 0x300($s4)
    ctx->pc = 0x172784u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 768)));
    // 0x172788: 0x3c02bb08  lui         $v0, 0xBB08
    ctx->pc = 0x172788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)47880 << 16));
    // 0x17278c: 0x34428889  ori         $v0, $v0, 0x8889
    ctx->pc = 0x17278cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x172790: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x172790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x172794: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x172794u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x172798: 0x938021  addu        $s0, $a0, $s3
    ctx->pc = 0x172798u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x17279c: 0xa6030116  sh          $v1, 0x116($s0)
    ctx->pc = 0x17279cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 278), (uint16_t)GPR_U32(ctx, 3));
    // 0x1727a0: 0xc05f1b4  jal         func_17C6D0
    ctx->pc = 0x1727A0u;
    SET_GPR_U32(ctx, 31, 0x1727A8u);
    ctx->pc = 0x1727A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1727A0u;
    // 0x1727a4: 0x260400e0  addiu       $a0, $s0, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C6D0u, 0x1727A0u, 0x1727A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1727A8u;
label_1727a8:
    // 0x1727a8: 0x96030084  lhu         $v1, 0x84($s0)
    ctx->pc = 0x1727a8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 132)));
    // 0x1727ac: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1727acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1727b0: 0x10620127  beq         $v1, $v0, . + 4 + (0x127 << 2)
    ctx->pc = 0x1727B0u;
    {
        const bool branch_taken_0x1727b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1727B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1727B0u;
        // 0x1727b4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1727b0) {
            ctx->pc = 0x172C50u;
            goto label_172c50;
        }
    }
    ctx->pc = 0x1727B8u;
    // 0x1727b8: 0x106200d9  beq         $v1, $v0, . + 4 + (0xD9 << 2)
    ctx->pc = 0x1727B8u;
    {
        const bool branch_taken_0x1727b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1727b8) {
            ctx->pc = 0x172B20u;
            goto label_172b20;
        }
    }
    ctx->pc = 0x1727C0u;
    // 0x1727c0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1727c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1727c4: 0x106200ad  beq         $v1, $v0, . + 4 + (0xAD << 2)
    ctx->pc = 0x1727C4u;
    {
        const bool branch_taken_0x1727c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1727C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1727C4u;
        // 0x1727c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1727c4) {
            ctx->pc = 0x172A7Cu;
            goto label_172a7c;
        }
    }
    ctx->pc = 0x1727CCu;
    // 0x1727cc: 0x10620092  beq         $v1, $v0, . + 4 + (0x92 << 2)
    ctx->pc = 0x1727CCu;
    {
        const bool branch_taken_0x1727cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1727cc) {
            ctx->pc = 0x172A18u;
            goto label_172a18;
        }
    }
    ctx->pc = 0x1727D4u;
    // 0x1727d4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1727D4u;
    {
        const bool branch_taken_0x1727d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1727d4) {
            ctx->pc = 0x1727E4u;
            goto label_1727e4;
        }
    }
    ctx->pc = 0x1727DCu;
    // 0x1727dc: 0x1000013d  b           . + 4 + (0x13D << 2)
    ctx->pc = 0x1727DCu;
    {
        const bool branch_taken_0x1727dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1727dc) {
            ctx->pc = 0x172CD4u;
            goto label_172cd4;
        }
    }
    ctx->pc = 0x1727E4u;
label_1727e4:
    // 0x1727e4: 0x0  nop
    ctx->pc = 0x1727e4u;
    // NOP
    // 0x1727e8: 0xc60200b4  lwc1        $f2, 0xB4($s0)
    ctx->pc = 0x1727e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1727ec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1727ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1727f0: 0x0  nop
    ctx->pc = 0x1727f0u;
    // NOP
    // 0x1727f4: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x1727f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1727f8: 0x0  nop
    ctx->pc = 0x1727f8u;
    // NOP
    // 0x1727fc: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x1727FCu;
    {
        const bool branch_taken_0x1727fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1727fc) {
            ctx->pc = 0x172824u;
            goto label_172824;
        }
    }
    ctx->pc = 0x172804u;
    // 0x172804: 0xc60100a4  lwc1        $f1, 0xA4($s0)
    ctx->pc = 0x172804u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x172808: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x172808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x17280c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17280cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x172810: 0x0  nop
    ctx->pc = 0x172810u;
    // NOP
    // 0x172814: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x172814u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x172818: 0x0  nop
    ctx->pc = 0x172818u;
    // NOP
    // 0x17281c: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x17281Cu;
    {
        const bool branch_taken_0x17281c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x17281c) {
            ctx->pc = 0x172860u;
            goto label_172860;
        }
    }
    ctx->pc = 0x172824u;
label_172824:
    // 0x172824: 0x0  nop
    ctx->pc = 0x172824u;
    // NOP
    // 0x172828: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x172828u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17282c: 0x0  nop
    ctx->pc = 0x17282cu;
    // NOP
    // 0x172830: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x172830u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x172834: 0x0  nop
    ctx->pc = 0x172834u;
    // NOP
    // 0x172838: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x172838u;
    {
        const bool branch_taken_0x172838 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x172838) {
            ctx->pc = 0x172878u;
            goto label_172878;
        }
    }
    ctx->pc = 0x172840u;
    // 0x172840: 0xc60100a4  lwc1        $f1, 0xA4($s0)
    ctx->pc = 0x172840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x172844: 0x3c02c040  lui         $v0, 0xC040
    ctx->pc = 0x172844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49216 << 16));
    // 0x172848: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x172848u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17284c: 0x0  nop
    ctx->pc = 0x17284cu;
    // NOP
    // 0x172850: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x172850u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x172854: 0x0  nop
    ctx->pc = 0x172854u;
    // NOP
    // 0x172858: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x172858u;
    {
        const bool branch_taken_0x172858 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x172858) {
            ctx->pc = 0x172878u;
            goto label_172878;
        }
    }
    ctx->pc = 0x172860u;
label_172860:
    // 0x172860: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x172860u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x172864: 0xc60000b4  lwc1        $f0, 0xB4($s0)
    ctx->pc = 0x172864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x172868: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x172868u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17286c: 0x0  nop
    ctx->pc = 0x17286cu;
    // NOP
    // 0x172870: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x172870u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x172874: 0xe60000b4  swc1        $f0, 0xB4($s0)
    ctx->pc = 0x172874u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 180), bits); }
label_172878:
    // 0x172878: 0xc60100b4  lwc1        $f1, 0xB4($s0)
    ctx->pc = 0x172878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17287c: 0xc60000a4  lwc1        $f0, 0xA4($s0)
    ctx->pc = 0x17287cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x172880: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x172880u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x172884: 0xe60000a4  swc1        $f0, 0xA4($s0)
    ctx->pc = 0x172884u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 164), bits); }
    // 0x172888: 0x9202011c  lbu         $v0, 0x11C($s0)
    ctx->pc = 0x172888u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x17288c: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x17288Cu;
    {
        const bool branch_taken_0x17288c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17288c) {
            ctx->pc = 0x172964u;
            goto label_172964;
        }
    }
    ctx->pc = 0x172894u;
    // 0x172894: 0x8e060080  lw          $a2, 0x80($s0)
    ctx->pc = 0x172894u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x172898: 0x3c0240e0  lui         $v0, 0x40E0
    ctx->pc = 0x172898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16608 << 16));
    // 0x17289c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17289cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1728a0: 0x27a4007c  addiu       $a0, $sp, 0x7C
    ctx->pc = 0x1728a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x1728a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1728a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1728a8: 0xc04da90  jal         func_136A40
    ctx->pc = 0x1728A8u;
    SET_GPR_U32(ctx, 31, 0x1728B0u);
    ctx->pc = 0x1728ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1728A8u;
    // 0x1728ac: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136A40u, 0x1728A8u, 0x1728B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1728B0u;
label_1728b0:
    // 0x1728b0: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1728B0u;
    {
        const bool branch_taken_0x1728b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1728b0) {
            ctx->pc = 0x172964u;
            goto label_172964;
        }
    }
    ctx->pc = 0x1728B8u;
    // 0x1728b8: 0x9283032d  lbu         $v1, 0x32D($s4)
    ctx->pc = 0x1728b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 813)));
    // 0x1728bc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1728bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1728c0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1728C0u;
    {
        const bool branch_taken_0x1728c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1728C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1728C0u;
        // 0x1728c4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1728c0) {
            ctx->pc = 0x1728E0u;
            goto label_1728e0;
        }
    }
    ctx->pc = 0x1728C8u;
    // 0x1728c8: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1728C8u;
    SET_GPR_U32(ctx, 31, 0x1728D0u);
    ctx->pc = 0x1728CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1728C8u;
    // 0x1728cc: 0x8fa4007c  lw          $a0, 0x7C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1728C8u, 0x1728D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1728D0u;
label_1728d0:
    // 0x1728d0: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x1728d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x1728d4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1728D4u;
    {
        const bool branch_taken_0x1728d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1728d4) {
            ctx->pc = 0x1728E0u;
            goto label_1728e0;
        }
    }
    ctx->pc = 0x1728DCu;
    // 0x1728dc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1728dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1728e0:
    // 0x1728e0: 0x12400020  beqz        $s2, . + 4 + (0x20 << 2)
    ctx->pc = 0x1728E0u;
    {
        const bool branch_taken_0x1728e0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1728E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1728E0u;
        // 0x1728e4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1728e0) {
            ctx->pc = 0x172964u;
            goto label_172964;
        }
    }
    ctx->pc = 0x1728E8u;
    // 0x1728e8: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x1728e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1728ec: 0xa6030084  sh          $v1, 0x84($s0)
    ctx->pc = 0x1728ecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 132), (uint16_t)GPR_U32(ctx, 3));
    // 0x1728f0: 0xae020088  sw          $v0, 0x88($s0)
    ctx->pc = 0x1728f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 2));
    // 0x1728f4: 0x87a2007c  lh          $v0, 0x7C($sp)
    ctx->pc = 0x1728f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x1728f8: 0xa6020116  sh          $v0, 0x116($s0)
    ctx->pc = 0x1728f8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 278), (uint16_t)GPR_U32(ctx, 2));
    // 0x1728fc: 0x86020116  lh          $v0, 0x116($s0)
    ctx->pc = 0x1728fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 278)));
    // 0x172900: 0xa6820358  sh          $v0, 0x358($s4)
    ctx->pc = 0x172900u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 856), (uint16_t)GPR_U32(ctx, 2));
    // 0x172904: 0xa691035a  sh          $s1, 0x35A($s4)
    ctx->pc = 0x172904u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 858), (uint16_t)GPR_U32(ctx, 17));
    // 0x172908: 0x8e82031c  lw          $v0, 0x31C($s4)
    ctx->pc = 0x172908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x17290c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x17290Cu;
    {
        const bool branch_taken_0x17290c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17290c) {
            ctx->pc = 0x172960u;
            goto label_172960;
        }
    }
    ctx->pc = 0x172914u;
    // 0x172914: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x172914u;
    SET_GPR_U32(ctx, 31, 0x17291Cu);
    ctx->pc = 0x172918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172914u;
    // 0x172918: 0x8fa4007c  lw          $a0, 0x7C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x172914u, 0x17291Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17291Cu;
label_17291c:
    // 0x17291c: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x17291cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x172920: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x172920u;
    {
        const bool branch_taken_0x172920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x172920) {
            ctx->pc = 0x172944u;
            goto label_172944;
        }
    }
    ctx->pc = 0x172928u;
    // 0x172928: 0x8fb2007c  lw          $s2, 0x7C($sp)
    ctx->pc = 0x172928u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x17292c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x17292Cu;
    SET_GPR_U32(ctx, 31, 0x172934u);
    ctx->pc = 0x172930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17292Cu;
    // 0x172930: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x17292Cu, 0x172934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172934u;
label_172934:
    // 0x172934: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x172934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172938: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x172938u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17293c: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x17293Cu;
    SET_GPR_U32(ctx, 31, 0x172944u);
    ctx->pc = 0x172940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17293Cu;
    // 0x172940: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x17293Cu, 0x172944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172944u;
label_172944:
    // 0x172944: 0x0  nop
    ctx->pc = 0x172944u;
    // NOP
    // 0x172948: 0x86050090  lh          $a1, 0x90($s0)
    ctx->pc = 0x172948u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x17294c: 0x8e82031c  lw          $v0, 0x31C($s4)
    ctx->pc = 0x17294cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x172950: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x172950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x172954: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x172954u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x172958: 0xc04e040  jal         func_138100
    ctx->pc = 0x172958u;
    SET_GPR_U32(ctx, 31, 0x172960u);
    ctx->pc = 0x17295Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172958u;
    // 0x17295c: 0x8fa4007c  lw          $a0, 0x7C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138100u, 0x172958u, 0x172960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172960u;
label_172960:
    // 0x172960: 0xa6000094  sh          $zero, 0x94($s0)
    ctx->pc = 0x172960u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 148), (uint16_t)GPR_U32(ctx, 0));
label_172964:
    // 0x172964: 0x0  nop
    ctx->pc = 0x172964u;
    // NOP
    // 0x172968: 0x96020094  lhu         $v0, 0x94($s0)
    ctx->pc = 0x172968u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 148)));
    // 0x17296c: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x17296Cu;
    {
        const bool branch_taken_0x17296c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x17296c) {
            ctx->pc = 0x172980u;
            goto label_172980;
        }
    }
    ctx->pc = 0x172974u;
    // 0x172974: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x172974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x172978: 0x100000d6  b           . + 4 + (0xD6 << 2)
    ctx->pc = 0x172978u;
    {
        const bool branch_taken_0x172978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17297Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172978u;
        // 0x17297c: 0xa6020094  sh          $v0, 0x94($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 148), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172978) {
            ctx->pc = 0x172CD4u;
            goto label_172cd4;
        }
    }
    ctx->pc = 0x172980u;
label_172980:
    // 0x172980: 0x86050090  lh          $a1, 0x90($s0)
    ctx->pc = 0x172980u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x172984: 0xc05c9c0  jal         func_172700
    ctx->pc = 0x172984u;
    SET_GPR_U32(ctx, 31, 0x17298Cu);
    ctx->pc = 0x172988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172984u;
    // 0x172988: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172700u, 0x172984u, 0x17298Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17298Cu;
label_17298c:
    // 0x17298c: 0x8e060080  lw          $a2, 0x80($s0)
    ctx->pc = 0x17298cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x172990: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x172990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x172994: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x172994u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x172998: 0x27a4007c  addiu       $a0, $sp, 0x7C
    ctx->pc = 0x172998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x17299c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17299cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1729a0: 0xc04da90  jal         func_136A40
    ctx->pc = 0x1729A0u;
    SET_GPR_U32(ctx, 31, 0x1729A8u);
    ctx->pc = 0x1729A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1729A0u;
    // 0x1729a4: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136A40u, 0x1729A0u, 0x1729A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1729A8u;
label_1729a8:
    // 0x1729a8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1729A8u;
    {
        const bool branch_taken_0x1729a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1729a8) {
            ctx->pc = 0x1729C4u;
            goto label_1729c4;
        }
    }
    ctx->pc = 0x1729B0u;
    // 0x1729b0: 0x8fa5007c  lw          $a1, 0x7C($sp)
    ctx->pc = 0x1729b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x1729b4: 0xc049200  jal         func_124800
    ctx->pc = 0x1729B4u;
    SET_GPR_U32(ctx, 31, 0x1729BCu);
    ctx->pc = 0x1729B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1729B4u;
    // 0x1729b8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124800u, 0x1729B4u, 0x1729BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1729BCu;
label_1729bc:
    // 0x1729bc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1729BCu;
    {
        const bool branch_taken_0x1729bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1729C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1729BCu;
        // 0x1729c0: 0x86040086  lh          $a0, 0x86($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 134)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1729bc) {
            ctx->pc = 0x1729CCu;
            goto label_1729cc;
        }
    }
    ctx->pc = 0x1729C4u;
label_1729c4:
    // 0x1729c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1729c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1729c8: 0x86040086  lh          $a0, 0x86($s0)
    ctx->pc = 0x1729c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 134)));
label_1729cc:
    // 0x1729cc: 0x25c3c  dsll32      $t3, $v0, 16
    ctx->pc = 0x1729ccu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1729d0: 0x92870324  lbu         $a3, 0x324($s4)
    ctx->pc = 0x1729d0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 804)));
    // 0x1729d4: 0xb5c3f  dsra32      $t3, $t3, 16
    ctx->pc = 0x1729d4u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 16));
    // 0x1729d8: 0x9289032c  lbu         $t1, 0x32C($s4)
    ctx->pc = 0x1729d8u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 812)));
    // 0x1729dc: 0x8e85031c  lw          $a1, 0x31C($s4)
    ctx->pc = 0x1729dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x1729e0: 0x8e860320  lw          $a2, 0x320($s4)
    ctx->pc = 0x1729e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 800)));
    // 0x1729e4: 0x8e880328  lw          $t0, 0x328($s4)
    ctx->pc = 0x1729e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 808)));
    // 0x1729e8: 0xc05c8c0  jal         func_172300
    ctx->pc = 0x1729E8u;
    SET_GPR_U32(ctx, 31, 0x1729F0u);
    ctx->pc = 0x1729ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1729E8u;
    // 0x1729ec: 0x268a034a  addiu       $t2, $s4, 0x34A (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 20), 842));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172300u, 0x1729E8u, 0x1729F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1729F0u;
label_1729f0:
    // 0x1729f0: 0xa6020090  sh          $v0, 0x90($s0)
    ctx->pc = 0x1729f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 144), (uint16_t)GPR_U32(ctx, 2));
    // 0x1729f4: 0xc05c778  jal         func_171DE0
    ctx->pc = 0x1729F4u;
    SET_GPR_U32(ctx, 31, 0x1729FCu);
    ctx->pc = 0x1729F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1729F4u;
    // 0x1729f8: 0x96040096  lhu         $a0, 0x96($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 150)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171DE0u, 0x1729F4u, 0x1729FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1729FCu;
label_1729fc:
    // 0x1729fc: 0xa6020094  sh          $v0, 0x94($s0)
    ctx->pc = 0x1729fcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 148), (uint16_t)GPR_U32(ctx, 2));
    // 0x172a00: 0x96020084  lhu         $v0, 0x84($s0)
    ctx->pc = 0x172a00u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 132)));
    // 0x172a04: 0x144000b3  bnez        $v0, . + 4 + (0xB3 << 2)
    ctx->pc = 0x172A04u;
    {
        const bool branch_taken_0x172a04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x172a04) {
            ctx->pc = 0x172CD4u;
            goto label_172cd4;
        }
    }
    ctx->pc = 0x172A0Cu;
    // 0x172a0c: 0x86020090  lh          $v0, 0x90($s0)
    ctx->pc = 0x172a0cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x172a10: 0x100000b0  b           . + 4 + (0xB0 << 2)
    ctx->pc = 0x172A10u;
    {
        const bool branch_taken_0x172a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172A10u;
        // 0x172a14: 0xa6020092  sh          $v0, 0x92($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 146), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172a10) {
            ctx->pc = 0x172CD4u;
            goto label_172cd4;
        }
    }
    ctx->pc = 0x172A18u;
label_172a18:
    // 0x172a18: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x172a18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x172a1c: 0xc60100c4  lwc1        $f1, 0xC4($s0)
    ctx->pc = 0x172a1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x172a20: 0x3c023d4c  lui         $v0, 0x3D4C
    ctx->pc = 0x172a20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15692 << 16));
    // 0x172a24: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x172a24u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x172a28: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x172a28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x172a2c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x172a2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x172a30: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x172a30u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x172a34: 0xe60000c4  swc1        $f0, 0xC4($s0)
    ctx->pc = 0x172a34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 196), bits); }
    // 0x172a38: 0xc600010c  lwc1        $f0, 0x10C($s0)
    ctx->pc = 0x172a38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 268)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x172a3c: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x172a3cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x172a40: 0x0  nop
    ctx->pc = 0x172a40u;
    // NOP
    // 0x172a44: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x172A44u;
    {
        const bool branch_taken_0x172a44 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x172a44) {
            ctx->pc = 0x172A58u;
            goto label_172a58;
        }
    }
    ctx->pc = 0x172A4Cu;
    // 0x172a4c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x172a4cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x172a50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x172A50u;
    {
        const bool branch_taken_0x172a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172A50u;
        // 0x172a54: 0xe600010c  swc1        $f0, 0x10C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 268), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x172a50) {
            ctx->pc = 0x172A5Cu;
            goto label_172a5c;
        }
    }
    ctx->pc = 0x172A58u;
label_172a58:
    // 0x172a58: 0xae00010c  sw          $zero, 0x10C($s0)
    ctx->pc = 0x172a58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 268), GPR_U32(ctx, 0));
label_172a5c:
    // 0x172a5c: 0x0  nop
    ctx->pc = 0x172a5cu;
    // NOP
    // 0x172a60: 0x8e020088  lw          $v0, 0x88($s0)
    ctx->pc = 0x172a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
    // 0x172a64: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x172a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x172a68: 0xae020088  sw          $v0, 0x88($s0)
    ctx->pc = 0x172a68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 2));
    // 0x172a6c: 0x8e020088  lw          $v0, 0x88($s0)
    ctx->pc = 0x172a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
    // 0x172a70: 0x14400098  bnez        $v0, . + 4 + (0x98 << 2)
    ctx->pc = 0x172A70u;
    {
        const bool branch_taken_0x172a70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x172A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172A70u;
        // 0x172a74: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172a70) {
            ctx->pc = 0x172CD4u;
            goto label_172cd4;
        }
    }
    ctx->pc = 0x172A78u;
    // 0x172a78: 0xa6020084  sh          $v0, 0x84($s0)
    ctx->pc = 0x172a78u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 132), (uint16_t)GPR_U32(ctx, 2));
label_172a7c:
    // 0x172a7c: 0x0  nop
    ctx->pc = 0x172a7cu;
    // NOP
    // 0x172a80: 0x8e060080  lw          $a2, 0x80($s0)
    ctx->pc = 0x172a80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x172a84: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x172a84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x172a88: 0x27a4007c  addiu       $a0, $sp, 0x7C
    ctx->pc = 0x172a88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x172a8c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x172a8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x172a90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x172a90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172a94: 0xc04da90  jal         func_136A40
    ctx->pc = 0x172A94u;
    SET_GPR_U32(ctx, 31, 0x172A9Cu);
    ctx->pc = 0x172A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172A94u;
    // 0x172a98: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136A40u, 0x172A94u, 0x172A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172A9Cu;
label_172a9c:
    // 0x172a9c: 0x1440008d  bnez        $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x172A9Cu;
    {
        const bool branch_taken_0x172a9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x172a9c) {
            ctx->pc = 0x172CD4u;
            goto label_172cd4;
        }
    }
    ctx->pc = 0x172AA4u;
    // 0x172aa4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x172aa4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x172aa8: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x172aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x172aac: 0xae00008c  sw          $zero, 0x8C($s0)
    ctx->pc = 0x172aacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 0));
    // 0x172ab0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x172ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x172ab4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x172ab4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x172ab8: 0xa6030084  sh          $v1, 0x84($s0)
    ctx->pc = 0x172ab8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 132), (uint16_t)GPR_U32(ctx, 3));
    // 0x172abc: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x172abcu;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x172ac0: 0xc046384  jal         func_118E10
    ctx->pc = 0x172AC0u;
    SET_GPR_U32(ctx, 31, 0x172AC8u);
    ctx->pc = 0x172AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172AC0u;
    // 0x172ac4: 0x260400a0  addiu       $a0, $s0, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x172AC0u, 0x172AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172AC8u;
label_172ac8:
    // 0x172ac8: 0x3c023d75  lui         $v0, 0x3D75
    ctx->pc = 0x172ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15733 << 16));
    // 0x172acc: 0x260400b0  addiu       $a0, $s0, 0xB0
    ctx->pc = 0x172accu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    // 0x172ad0: 0x3442c28f  ori         $v0, $v0, 0xC28F
    ctx->pc = 0x172ad0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
    // 0x172ad4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x172ad4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x172ad8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x172ad8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x172adc: 0xc046384  jal         func_118E10
    ctx->pc = 0x172ADCu;
    SET_GPR_U32(ctx, 31, 0x172AE4u);
    ctx->pc = 0x172AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172ADCu;
    // 0x172ae0: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x172ADCu, 0x172AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172AE4u;
label_172ae4:
    // 0x172ae4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x172ae4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x172ae8: 0x260400c0  addiu       $a0, $s0, 0xC0
    ctx->pc = 0x172ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x172aec: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x172aecu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x172af0: 0xc046384  jal         func_118E10
    ctx->pc = 0x172AF0u;
    SET_GPR_U32(ctx, 31, 0x172AF8u);
    ctx->pc = 0x172AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172AF0u;
    // 0x172af4: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x172AF0u, 0x172AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172AF8u;
label_172af8:
    // 0x172af8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x172af8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x172afc: 0x3c034040  lui         $v1, 0x4040
    ctx->pc = 0x172afcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16448 << 16));
    // 0x172b00: 0xae02010c  sw          $v0, 0x10C($s0)
    ctx->pc = 0x172b00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 268), GPR_U32(ctx, 2));
    // 0x172b04: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x172b04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x172b08: 0xae0300c4  sw          $v1, 0xC4($s0)
    ctx->pc = 0x172b08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 196), GPR_U32(ctx, 3));
    // 0x172b0c: 0xae0200b4  sw          $v0, 0xB4($s0)
    ctx->pc = 0x172b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 2));
    // 0x172b10: 0x9282032d  lbu         $v0, 0x32D($s4)
    ctx->pc = 0x172b10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 813)));
    // 0x172b14: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x172B14u;
    {
        const bool branch_taken_0x172b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x172B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172B14u;
        // 0x172b18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172b14) {
            ctx->pc = 0x172B20u;
            goto label_172b20;
        }
    }
    ctx->pc = 0x172B1Cu;
    // 0x172b1c: 0xa2020115  sb          $v0, 0x115($s0)
    ctx->pc = 0x172b1cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 277), (uint8_t)GPR_U32(ctx, 2));
label_172b20:
    // 0x172b20: 0x92020115  lbu         $v0, 0x115($s0)
    ctx->pc = 0x172b20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 277)));
    // 0x172b24: 0x1440006b  bnez        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x172B24u;
    {
        const bool branch_taken_0x172b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x172b24) {
            ctx->pc = 0x172CD4u;
            goto label_172cd4;
        }
    }
    ctx->pc = 0x172B2Cu;
    // 0x172b2c: 0x86030090  lh          $v1, 0x90($s0)
    ctx->pc = 0x172b2cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x172b30: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x172b30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x172b34: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x172b34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x172b38: 0xa6030092  sh          $v1, 0x92($s0)
    ctx->pc = 0x172b38u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 146), (uint16_t)GPR_U32(ctx, 3));
    // 0x172b3c: 0xc600008c  lwc1        $f0, 0x8C($s0)
    ctx->pc = 0x172b3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x172b40: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x172b40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x172b44: 0x0  nop
    ctx->pc = 0x172b44u;
    // NOP
    // 0x172b48: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x172B48u;
    {
        const bool branch_taken_0x172b48 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x172b48) {
            ctx->pc = 0x172B84u;
            goto label_172b84;
        }
    }
    ctx->pc = 0x172B50u;
    // 0x172b50: 0xc60200a4  lwc1        $f2, 0xA4($s0)
    ctx->pc = 0x172b50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x172b54: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x172b54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x172b58: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x172b58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x172b5c: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x172b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x172b60: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x172b60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x172b64: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x172b64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x172b68: 0x0  nop
    ctx->pc = 0x172b68u;
    // NOP
    // 0x172b6c: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x172b6cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x172b70: 0xe60100a4  swc1        $f1, 0xA4($s0)
    ctx->pc = 0x172b70u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 164), bits); }
    // 0x172b74: 0xc601008c  lwc1        $f1, 0x8C($s0)
    ctx->pc = 0x172b74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x172b78: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x172b78u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x172b7c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x172B7Cu;
    {
        const bool branch_taken_0x172b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172B7Cu;
        // 0x172b80: 0xe600008c  swc1        $f0, 0x8C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 140), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x172b7c) {
            ctx->pc = 0x172BE4u;
            goto label_172be4;
        }
    }
    ctx->pc = 0x172B84u;
label_172b84:
    // 0x172b84: 0x0  nop
    ctx->pc = 0x172b84u;
    // NOP
    // 0x172b88: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x172b88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x172b8c: 0xc60300b4  lwc1        $f3, 0xB4($s0)
    ctx->pc = 0x172b8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x172b90: 0xc60100c4  lwc1        $f1, 0xC4($s0)
    ctx->pc = 0x172b90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x172b94: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x172b94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x172b98: 0x3c023f19  lui         $v0, 0x3F19
    ctx->pc = 0x172b98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
    // 0x172b9c: 0x34429999  ori         $v0, $v0, 0x9999
    ctx->pc = 0x172b9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39321);
    // 0x172ba0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x172ba0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x172ba4: 0x0  nop
    ctx->pc = 0x172ba4u;
    // NOP
    // 0x172ba8: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x172ba8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x172bac: 0xe60100a4  swc1        $f1, 0xA4($s0)
    ctx->pc = 0x172bacu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 164), bits); }
    // 0x172bb0: 0xc60100b4  lwc1        $f1, 0xB4($s0)
    ctx->pc = 0x172bb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x172bb4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x172bb4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x172bb8: 0xe60100b4  swc1        $f1, 0xB4($s0)
    ctx->pc = 0x172bb8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 180), bits); }
    // 0x172bbc: 0xc60100c4  lwc1        $f1, 0xC4($s0)
    ctx->pc = 0x172bbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x172bc0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x172bc0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x172bc4: 0x0  nop
    ctx->pc = 0x172bc4u;
    // NOP
    // 0x172bc8: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x172BC8u;
    {
        const bool branch_taken_0x172bc8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x172BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172BC8u;
        // 0x172bcc: 0x3c023d4c  lui         $v0, 0x3D4C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15692 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172bc8) {
            ctx->pc = 0x172BE4u;
            goto label_172be4;
        }
    }
    ctx->pc = 0x172BD0u;
    // 0x172bd0: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x172bd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x172bd4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x172bd4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x172bd8: 0x0  nop
    ctx->pc = 0x172bd8u;
    // NOP
    // 0x172bdc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x172bdcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x172be0: 0xe60000c4  swc1        $f0, 0xC4($s0)
    ctx->pc = 0x172be0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 196), bits); }
label_172be4:
    // 0x172be4: 0x0  nop
    ctx->pc = 0x172be4u;
    // NOP
    // 0x172be8: 0x3c023f19  lui         $v0, 0x3F19
    ctx->pc = 0x172be8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
    // 0x172bec: 0xc60100c4  lwc1        $f1, 0xC4($s0)
    ctx->pc = 0x172becu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x172bf0: 0x34429999  ori         $v0, $v0, 0x9999
    ctx->pc = 0x172bf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39321);
    // 0x172bf4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x172bf4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x172bf8: 0x0  nop
    ctx->pc = 0x172bf8u;
    // NOP
    // 0x172bfc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x172bfcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x172c00: 0x0  nop
    ctx->pc = 0x172c00u;
    // NOP
    // 0x172c04: 0x45000033  bc1f        . + 4 + (0x33 << 2)
    ctx->pc = 0x172C04u;
    {
        const bool branch_taken_0x172c04 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x172C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172C04u;
        // 0x172c08: 0x3c023d75  lui         $v0, 0x3D75 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15733 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172c04) {
            ctx->pc = 0x172CD4u;
            goto label_172cd4;
        }
    }
    ctx->pc = 0x172C0Cu;
    // 0x172c0c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x172c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x172c10: 0x3442c28f  ori         $v0, $v0, 0xC28F
    ctx->pc = 0x172c10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
    // 0x172c14: 0xae03010c  sw          $v1, 0x10C($s0)
    ctx->pc = 0x172c14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 268), GPR_U32(ctx, 3));
    // 0x172c18: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x172c18u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x172c1c: 0x260400b0  addiu       $a0, $s0, 0xB0
    ctx->pc = 0x172c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    // 0x172c20: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x172c20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x172c24: 0xc046384  jal         func_118E10
    ctx->pc = 0x172C24u;
    SET_GPR_U32(ctx, 31, 0x172C2Cu);
    ctx->pc = 0x172C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172C24u;
    // 0x172c28: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x172C24u, 0x172C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172C2Cu;
label_172c2c:
    // 0x172c2c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x172c2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x172c30: 0x260400c0  addiu       $a0, $s0, 0xC0
    ctx->pc = 0x172c30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x172c34: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x172c34u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x172c38: 0xc046384  jal         func_118E10
    ctx->pc = 0x172C38u;
    SET_GPR_U32(ctx, 31, 0x172C40u);
    ctx->pc = 0x172C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172C38u;
    // 0x172c3c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x172C38u, 0x172C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172C40u;
label_172c40:
    // 0x172c40: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x172c40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x172c44: 0xae02008c  sw          $v0, 0x8C($s0)
    ctx->pc = 0x172c44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 2));
    // 0x172c48: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x172C48u;
    {
        const bool branch_taken_0x172c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172C48u;
        // 0x172c4c: 0xa6000084  sh          $zero, 0x84($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 132), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172c48) {
            ctx->pc = 0x172CD4u;
            goto label_172cd4;
        }
    }
    ctx->pc = 0x172C50u;
label_172c50:
    // 0x172c50: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x172c50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x172c54: 0xc601008c  lwc1        $f1, 0x8C($s0)
    ctx->pc = 0x172c54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x172c58: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x172c58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x172c5c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x172c5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x172c60: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x172c60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x172c64: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x172c64u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x172c68: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x172c68u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x172c6c: 0x0  nop
    ctx->pc = 0x172c6cu;
    // NOP
    // 0x172c70: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x172C70u;
    {
        const bool branch_taken_0x172c70 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x172C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172C70u;
        // 0x172c74: 0xe600008c  swc1        $f0, 0x8C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 140), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x172c70) {
            ctx->pc = 0x172CD4u;
            goto label_172cd4;
        }
    }
    ctx->pc = 0x172C78u;
    // 0x172c78: 0xe60c008c  swc1        $f12, 0x8C($s0)
    ctx->pc = 0x172c78u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 140), bits); }
    // 0x172c7c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x172c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x172c80: 0xa6020084  sh          $v0, 0x84($s0)
    ctx->pc = 0x172c80u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 132), (uint16_t)GPR_U32(ctx, 2));
    // 0x172c84: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x172c84u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x172c88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x172c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x172c8c: 0x260400a0  addiu       $a0, $s0, 0xA0
    ctx->pc = 0x172c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    // 0x172c90: 0xa2020115  sb          $v0, 0x115($s0)
    ctx->pc = 0x172c90u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 277), (uint8_t)GPR_U32(ctx, 2));
    // 0x172c94: 0xc046384  jal         func_118E10
    ctx->pc = 0x172C94u;
    SET_GPR_U32(ctx, 31, 0x172C9Cu);
    ctx->pc = 0x172C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172C94u;
    // 0x172c98: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x172C94u, 0x172C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172C9Cu;
label_172c9c:
    // 0x172c9c: 0x3c023d75  lui         $v0, 0x3D75
    ctx->pc = 0x172c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15733 << 16));
    // 0x172ca0: 0x260400b0  addiu       $a0, $s0, 0xB0
    ctx->pc = 0x172ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    // 0x172ca4: 0x3442c28f  ori         $v0, $v0, 0xC28F
    ctx->pc = 0x172ca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
    // 0x172ca8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x172ca8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x172cac: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x172cacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x172cb0: 0xc046384  jal         func_118E10
    ctx->pc = 0x172CB0u;
    SET_GPR_U32(ctx, 31, 0x172CB8u);
    ctx->pc = 0x172CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172CB0u;
    // 0x172cb4: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x172CB0u, 0x172CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172CB8u;
label_172cb8:
    // 0x172cb8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x172cb8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x172cbc: 0x260400c0  addiu       $a0, $s0, 0xC0
    ctx->pc = 0x172cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x172cc0: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x172cc0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x172cc4: 0xc046384  jal         func_118E10
    ctx->pc = 0x172CC4u;
    SET_GPR_U32(ctx, 31, 0x172CCCu);
    ctx->pc = 0x172CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172CC4u;
    // 0x172cc8: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x172CC4u, 0x172CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172CCCu;
label_172ccc:
    // 0x172ccc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x172cccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x172cd0: 0xae02010c  sw          $v0, 0x10C($s0)
    ctx->pc = 0x172cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 268), GPR_U32(ctx, 2));
label_172cd4:
    // 0x172cd4: 0x0  nop
    ctx->pc = 0x172cd4u;
    // NOP
    // 0x172cd8: 0x26730130  addiu       $s3, $s3, 0x130
    ctx->pc = 0x172cd8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 304));
    // 0x172cdc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x172cdcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_172ce0:
    // 0x172ce0: 0x8e820308  lw          $v0, 0x308($s4)
    ctx->pc = 0x172ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 776)));
    // 0x172ce4: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x172ce4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x172ce8: 0x1440fea6  bnez        $v0, . + 4 + (-0x15A << 2)
    ctx->pc = 0x172CE8u;
    {
        const bool branch_taken_0x172ce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x172CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172CE8u;
        // 0x172cec: 0x3c040017  lui         $a0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172ce8) {
            ctx->pc = 0x172784u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_172784;
        }
    }
    ctx->pc = 0x172CF0u;
    // 0x172cf0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x172cf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172cf4: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x172CF4u;
    SET_GPR_U32(ctx, 31, 0x172CFCu);
    ctx->pc = 0x172CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172CF4u;
    // 0x172cf8: 0x24842d90  addiu       $a0, $a0, 0x2D90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x172CF4u, 0x172CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172CFCu;
label_172cfc:
    // 0x172cfc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x172cfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_172d00:
    // 0x172d00: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x172d00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x172d04: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x172d04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x172d08: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x172d08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x172d0c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x172d0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x172d10: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x172d10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x172d14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x172d14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x172d18: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x172d18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x172d1c: 0x3e00008  jr          $ra
    ctx->pc = 0x172D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172D1Cu;
        // 0x172d20: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172D1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172D24u;
    // 0x172d24: 0x0  nop
    ctx->pc = 0x172d24u;
    // NOP
    // 0x172d28: 0x0  nop
    ctx->pc = 0x172d28u;
    // NOP
    // 0x172d2c: 0x0  nop
    ctx->pc = 0x172d2cu;
    // NOP
    ctx->pc = 0x172d30u;
}
