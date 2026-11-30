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

// Function: sub_00180740
// Address: 0x180740 - 0x180a30
void sub_00180740_0x180740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180740_0x180740");
#endif

    switch (ctx->pc) {
        case 0x180764u: goto label_180764;
        case 0x180774u: goto label_180774;
        case 0x18077cu: goto label_18077c;
        case 0x180784u: goto label_180784;
        case 0x1807b0u: goto label_1807b0;
        case 0x1807c8u: goto label_1807c8;
        case 0x1807e0u: goto label_1807e0;
        case 0x1807e8u: goto label_1807e8;
        case 0x1807f0u: goto label_1807f0;
        case 0x1807f8u: goto label_1807f8;
        case 0x180834u: goto label_180834;
        case 0x18085cu: goto label_18085c;
        case 0x18088cu: goto label_18088c;
        case 0x180898u: goto label_180898;
        case 0x1808acu: goto label_1808ac;
        case 0x1808fcu: goto label_1808fc;
        case 0x180910u: goto label_180910;
        case 0x180928u: goto label_180928;
        case 0x18093cu: goto label_18093c;
        case 0x1809e4u: goto label_1809e4;
        default: break;
    }

    ctx->pc = 0x180740u;

    // 0x180740: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x180740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x180744: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x180744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x180748: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x180748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18074c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18074cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x180750: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x180750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x180754: 0x8cb003fc  lw          $s0, 0x3FC($a1)
    ctx->pc = 0x180754u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1020)));
    // 0x180758: 0x8ca403e8  lw          $a0, 0x3E8($a1)
    ctx->pc = 0x180758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1000)));
    // 0x18075c: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x18075Cu;
    SET_GPR_U32(ctx, 31, 0x180764u);
    ctx->pc = 0x180760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18075Cu;
    // 0x180760: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x18075Cu, 0x180764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180764u;
label_180764:
    // 0x180764: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x180764u;
    {
        const bool branch_taken_0x180764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x180764) {
            ctx->pc = 0x18077Cu;
            goto label_18077c;
        }
    }
    ctx->pc = 0x18076Cu;
    // 0x18076c: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x18076Cu;
    SET_GPR_U32(ctx, 31, 0x180774u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x18076Cu, 0x180774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180774u;
label_180774:
    // 0x180774: 0x100000a6  b           . + 4 + (0xA6 << 2)
    ctx->pc = 0x180774u;
    {
        const bool branch_taken_0x180774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180774u;
        // 0x180778: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180774) {
            ctx->pc = 0x180A10u;
            goto label_180a10;
        }
    }
    ctx->pc = 0x18077Cu;
label_18077c:
    // 0x18077c: 0xc04df98  jal         func_137E60
    ctx->pc = 0x18077Cu;
    SET_GPR_U32(ctx, 31, 0x180784u);
    ctx->pc = 0x180780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18077Cu;
    // 0x180780: 0x8e4403e8  lw          $a0, 0x3E8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1000)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E60u, 0x18077Cu, 0x180784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180784u;
label_180784:
    // 0x180784: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x180784u;
    {
        const bool branch_taken_0x180784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x180784) {
            ctx->pc = 0x180794u;
            goto label_180794;
        }
    }
    ctx->pc = 0x18078Cu;
    // 0x18078c: 0x8e4203e0  lw          $v0, 0x3E0($s2)
    ctx->pc = 0x18078cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 992)));
    // 0x180790: 0xae4203dc  sw          $v0, 0x3DC($s2)
    ctx->pc = 0x180790u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 988), GPR_U32(ctx, 2));
label_180794:
    // 0x180794: 0x8e4303dc  lw          $v1, 0x3DC($s2)
    ctx->pc = 0x180794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 988)));
    // 0x180798: 0x8e4203e0  lw          $v0, 0x3E0($s2)
    ctx->pc = 0x180798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 992)));
    // 0x18079c: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x18079cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1807a0: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1807A0u;
    {
        const bool branch_taken_0x1807a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1807a0) {
            ctx->pc = 0x1807BCu;
            goto label_1807bc;
        }
    }
    ctx->pc = 0x1807A8u;
    // 0x1807a8: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x1807A8u;
    SET_GPR_U32(ctx, 31, 0x1807B0u);
    ctx->pc = 0x1807ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1807A8u;
    // 0x1807ac: 0x8e4403e8  lw          $a0, 0x3E8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1000)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x1807A8u, 0x1807B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1807B0u;
label_1807b0:
    // 0x1807b0: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x1807b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1807b4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1807B4u;
    {
        const bool branch_taken_0x1807b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1807b4) {
            ctx->pc = 0x1807F0u;
            goto label_1807f0;
        }
    }
    ctx->pc = 0x1807BCu;
label_1807bc:
    // 0x1807bc: 0x92500469  lbu         $s0, 0x469($s2)
    ctx->pc = 0x1807bcu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1129)));
    // 0x1807c0: 0xc0600bc  jal         func_1802F0
    ctx->pc = 0x1807C0u;
    SET_GPR_U32(ctx, 31, 0x1807C8u);
    ctx->pc = 0x1807C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1807C0u;
    // 0x1807c4: 0x864403e8  lh          $a0, 0x3E8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 1000)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1802F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1802F0u, 0x1807C0u, 0x1807C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1807C8u;
label_1807c8:
    // 0x1807c8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1807c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1807cc: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1807CCu;
    {
        const bool branch_taken_0x1807cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1807cc) {
            ctx->pc = 0x1807E0u;
            goto label_1807e0;
        }
    }
    ctx->pc = 0x1807D4u;
    // 0x1807d4: 0x8e4403e8  lw          $a0, 0x3E8($s2)
    ctx->pc = 0x1807d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1000)));
    // 0x1807d8: 0xc04dfe4  jal         func_137F90
    ctx->pc = 0x1807D8u;
    SET_GPR_U32(ctx, 31, 0x1807E0u);
    ctx->pc = 0x1807DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1807D8u;
    // 0x1807dc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137F90u, 0x1807D8u, 0x1807E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1807E0u;
label_1807e0:
    // 0x1807e0: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1807E0u;
    SET_GPR_U32(ctx, 31, 0x1807E8u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1807E0u, 0x1807E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1807E8u;
label_1807e8:
    // 0x1807e8: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x1807E8u;
    {
        const bool branch_taken_0x1807e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1807ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1807E8u;
        // 0x1807ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1807e8) {
            ctx->pc = 0x180A0Cu;
            goto label_180a0c;
        }
    }
    ctx->pc = 0x1807F0u;
label_1807f0:
    // 0x1807f0: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x1807F0u;
    SET_GPR_U32(ctx, 31, 0x1807F8u);
    ctx->pc = 0x1807F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1807F0u;
    // 0x1807f4: 0x8e4403e8  lw          $a0, 0x3E8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1000)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x1807F0u, 0x1807F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1807F8u;
label_1807f8:
    // 0x1807f8: 0x78450000  lq          $a1, 0x0($v0)
    ctx->pc = 0x1807f8u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1807fc: 0x78440010  lq          $a0, 0x10($v0)
    ctx->pc = 0x1807fcu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x180800: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x180800u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x180804: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x180804u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x180808: 0x7e450300  sq          $a1, 0x300($s2)
    ctx->pc = 0x180808u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 768), GPR_VEC(ctx, 5));
    // 0x18080c: 0x7e440310  sq          $a0, 0x310($s2)
    ctx->pc = 0x18080cu;
    WRITE128(ADD32(GPR_U32(ctx, 18), 784), GPR_VEC(ctx, 4));
    // 0x180810: 0x7e430320  sq          $v1, 0x320($s2)
    ctx->pc = 0x180810u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 800), GPR_VEC(ctx, 3));
    // 0x180814: 0x7e420330  sq          $v0, 0x330($s2)
    ctx->pc = 0x180814u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 816), GPR_VEC(ctx, 2));
    // 0x180818: 0x8e4303dc  lw          $v1, 0x3DC($s2)
    ctx->pc = 0x180818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 988)));
    // 0x18081c: 0x8e4203e4  lw          $v0, 0x3E4($s2)
    ctx->pc = 0x18081cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 996)));
    // 0x180820: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x180820u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x180824: 0x10200038  beqz        $at, . + 4 + (0x38 << 2)
    ctx->pc = 0x180824u;
    {
        const bool branch_taken_0x180824 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x180824) {
            ctx->pc = 0x180908u;
            goto label_180908;
        }
    }
    ctx->pc = 0x18082Cu;
    // 0x18082c: 0xc04e264  jal         func_138990
    ctx->pc = 0x18082Cu;
    SET_GPR_U32(ctx, 31, 0x180834u);
    ctx->pc = 0x180830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18082Cu;
    // 0x180830: 0x8e4403e8  lw          $a0, 0x3E8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1000)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138990u, 0x18082Cu, 0x180834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180834u;
label_180834:
    // 0x180834: 0x3c024334  lui         $v0, 0x4334
    ctx->pc = 0x180834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17204 << 16));
    // 0x180838: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x180838u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18083c: 0x0  nop
    ctx->pc = 0x18083cu;
    // NOP
    // 0x180840: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x180840u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x180844: 0x0  nop
    ctx->pc = 0x180844u;
    // NOP
    // 0x180848: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x180848u;
    {
        const bool branch_taken_0x180848 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x18084Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180848u;
        // 0x18084c: 0x3c02bdcc  lui         $v0, 0xBDCC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48588 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180848) {
            ctx->pc = 0x18085Cu;
            goto label_18085c;
        }
    }
    ctx->pc = 0x180850u;
    // 0x180850: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x180850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x180854: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x180854u;
    {
        const bool branch_taken_0x180854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180854u;
        // 0x180858: 0xae4203d4  sw          $v0, 0x3D4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 980), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180854) {
            ctx->pc = 0x180884u;
            goto label_180884;
        }
    }
    ctx->pc = 0x18085Cu;
label_18085c:
    // 0x18085c: 0xc64103d4  lwc1        $f1, 0x3D4($s2)
    ctx->pc = 0x18085cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 980)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x180860: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x180860u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x180864: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x180864u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x180868: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x180868u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18086c: 0x0  nop
    ctx->pc = 0x18086cu;
    // NOP
    // 0x180870: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x180870u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x180874: 0x0  nop
    ctx->pc = 0x180874u;
    // NOP
    // 0x180878: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x180878u;
    {
        const bool branch_taken_0x180878 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x180878) {
            ctx->pc = 0x180884u;
            goto label_180884;
        }
    }
    ctx->pc = 0x180880u;
    // 0x180880: 0xae4003d4  sw          $zero, 0x3D4($s2)
    ctx->pc = 0x180880u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 980), GPR_U32(ctx, 0));
label_180884:
    // 0x180884: 0xc04e000  jal         func_138000
    ctx->pc = 0x180884u;
    SET_GPR_U32(ctx, 31, 0x18088Cu);
    ctx->pc = 0x180888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180884u;
    // 0x180888: 0x8e4403e8  lw          $a0, 0x3E8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1000)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x180884u, 0x18088Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18088Cu;
label_18088c:
    // 0x18088c: 0x8e4403e8  lw          $a0, 0x3E8($s2)
    ctx->pc = 0x18088cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1000)));
    // 0x180890: 0xc04e000  jal         func_138000
    ctx->pc = 0x180890u;
    SET_GPR_U32(ctx, 31, 0x180898u);
    ctx->pc = 0x180894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180890u;
    // 0x180894: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x180890u, 0x180898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180898u;
label_180898:
    // 0x180898: 0xc64c03d4  lwc1        $f12, 0x3D4($s2)
    ctx->pc = 0x180898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 980)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18089c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18089cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1808a0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1808a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1808a4: 0xc04608c  jal         func_118230
    ctx->pc = 0x1808A4u;
    SET_GPR_U32(ctx, 31, 0x1808ACu);
    ctx->pc = 0x1808A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1808A4u;
    // 0x1808a8: 0x26460360  addiu       $a2, $s2, 0x360 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x1808A4u, 0x1808ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1808ACu;
label_1808ac:
    // 0x1808ac: 0xc64103d4  lwc1        $f1, 0x3D4($s2)
    ctx->pc = 0x1808acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 980)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1808b0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1808b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1808b4: 0x0  nop
    ctx->pc = 0x1808b4u;
    // NOP
    // 0x1808b8: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1808b8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1808bc: 0x0  nop
    ctx->pc = 0x1808bcu;
    // NOP
    // 0x1808c0: 0x45010011  bc1t        . + 4 + (0x11 << 2)
    ctx->pc = 0x1808C0u;
    {
        const bool branch_taken_0x1808c0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1808C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1808C0u;
        // 0x1808c4: 0x3c023fc7  lui         $v0, 0x3FC7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16327 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1808c0) {
            ctx->pc = 0x180908u;
            goto label_180908;
        }
    }
    ctx->pc = 0x1808C8u;
    // 0x1808c8: 0x3442ae14  ori         $v0, $v0, 0xAE14
    ctx->pc = 0x1808c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)44564);
    // 0x1808cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1808ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1808d0: 0x0  nop
    ctx->pc = 0x1808d0u;
    // NOP
    // 0x1808d4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1808d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1808d8: 0x0  nop
    ctx->pc = 0x1808d8u;
    // NOP
    // 0x1808dc: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x1808DCu;
    {
        const bool branch_taken_0x1808dc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1808dc) {
            ctx->pc = 0x1808FCu;
            goto label_1808fc;
        }
    }
    ctx->pc = 0x1808E4u;
    // 0x1808e4: 0x3c023fc0  lui         $v0, 0x3FC0
    ctx->pc = 0x1808e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16320 << 16));
    // 0x1808e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1808e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1808ec: 0x0  nop
    ctx->pc = 0x1808ecu;
    // NOP
    // 0x1808f0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1808f0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1808f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1808F4u;
    {
        const bool branch_taken_0x1808f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1808F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1808F4u;
        // 0x1808f8: 0xe64003d4  swc1        $f0, 0x3D4($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 980), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1808f4) {
            ctx->pc = 0x180908u;
            goto label_180908;
        }
    }
    ctx->pc = 0x1808FCu;
label_1808fc:
    // 0x1808fc: 0x3c023d75  lui         $v0, 0x3D75
    ctx->pc = 0x1808fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15733 << 16));
    // 0x180900: 0x3442c28f  ori         $v0, $v0, 0xC28F
    ctx->pc = 0x180900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
    // 0x180904: 0xae4203d4  sw          $v0, 0x3D4($s2)
    ctx->pc = 0x180904u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 980), GPR_U32(ctx, 2));
label_180908:
    // 0x180908: 0xc04df88  jal         func_137E20
    ctx->pc = 0x180908u;
    SET_GPR_U32(ctx, 31, 0x180910u);
    ctx->pc = 0x18090Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180908u;
    // 0x18090c: 0x8e4403e8  lw          $a0, 0x3E8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1000)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E20u, 0x180908u, 0x180910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180910u;
label_180910:
    // 0x180910: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x180910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180914: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x180914u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x180918: 0x24840310  addiu       $a0, $a0, 0x310
    ctx->pc = 0x180918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 784));
    // 0x18091c: 0xae4203ec  sw          $v0, 0x3EC($s2)
    ctx->pc = 0x18091cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1004), GPR_U32(ctx, 2));
    // 0x180920: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x180920u;
    SET_GPR_U32(ctx, 31, 0x180928u);
    ctx->pc = 0x180924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180920u;
    // 0x180924: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x180920u, 0x180928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180928u;
label_180928:
    // 0x180928: 0x8e4203dc  lw          $v0, 0x3DC($s2)
    ctx->pc = 0x180928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 988)));
    // 0x18092c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x18092cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180930: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x180930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x180934: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x180934u;
    {
        const bool branch_taken_0x180934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180934u;
        // 0x180938: 0xae4203dc  sw          $v0, 0x3DC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 988), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180934) {
            ctx->pc = 0x1809F8u;
            goto label_1809f8;
        }
    }
    ctx->pc = 0x18093Cu;
label_18093c:
    // 0x18093c: 0x9602002e  lhu         $v0, 0x2E($s0)
    ctx->pc = 0x18093cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 46)));
    // 0x180940: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x180940u;
    {
        const bool branch_taken_0x180940 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x180940) {
            ctx->pc = 0x180954u;
            goto label_180954;
        }
    }
    ctx->pc = 0x180948u;
    // 0x180948: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x180948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x18094c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x18094Cu;
    {
        const bool branch_taken_0x18094c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18094Cu;
        // 0x180950: 0xa602002e  sh          $v0, 0x2E($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 46), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18094c) {
            ctx->pc = 0x1809E4u;
            goto label_1809e4;
        }
    }
    ctx->pc = 0x180954u;
label_180954:
    // 0x180954: 0x0  nop
    ctx->pc = 0x180954u;
    // NOP
    // 0x180958: 0xc6020020  lwc1        $f2, 0x20($s0)
    ctx->pc = 0x180958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18095c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18095cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x180960: 0x0  nop
    ctx->pc = 0x180960u;
    // NOP
    // 0x180964: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x180964u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x180968: 0x0  nop
    ctx->pc = 0x180968u;
    // NOP
    // 0x18096c: 0x45010014  bc1t        . + 4 + (0x14 << 2)
    ctx->pc = 0x18096Cu;
    {
        const bool branch_taken_0x18096c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x180970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18096Cu;
        // 0x180970: 0x3c033e4c  lui         $v1, 0x3E4C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15948 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18096c) {
            ctx->pc = 0x1809C0u;
            goto label_1809c0;
        }
    }
    ctx->pc = 0x180974u;
    // 0x180974: 0x3c023f19  lui         $v0, 0x3F19
    ctx->pc = 0x180974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
    // 0x180978: 0x3464cccd  ori         $a0, $v1, 0xCCCD
    ctx->pc = 0x180978u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x18097c: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x18097cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x180980: 0x3443999a  ori         $v1, $v0, 0x999A
    ctx->pc = 0x180980u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x180984: 0x3c023e38  lui         $v0, 0x3E38
    ctx->pc = 0x180984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15928 << 16));
    // 0x180988: 0x46031001  sub.s       $f0, $f2, $f3
    ctx->pc = 0x180988u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x18098c: 0x344251ec  ori         $v0, $v0, 0x51EC
    ctx->pc = 0x18098cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20972);
    // 0x180990: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x180990u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x180994: 0xc6020024  lwc1        $f2, 0x24($s0)
    ctx->pc = 0x180994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x180998: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x180998u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18099c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18099cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1809a0: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x1809a0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x1809a4: 0xe6020024  swc1        $f2, 0x24($s0)
    ctx->pc = 0x1809a4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x1809a8: 0xc6020028  lwc1        $f2, 0x28($s0)
    ctx->pc = 0x1809a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1809ac: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1809acu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1809b0: 0xe6010028  swc1        $f1, 0x28($s0)
    ctx->pc = 0x1809b0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x1809b4: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x1809b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1809b8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1809b8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1809bc: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x1809bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
label_1809c0:
    // 0x1809c0: 0x8603002c  lh          $v1, 0x2C($s0)
    ctx->pc = 0x1809c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x1809c4: 0x3c023daa  lui         $v0, 0x3DAA
    ctx->pc = 0x1809c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15786 << 16));
    // 0x1809c8: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x1809c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x1809cc: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x1809ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x1809d0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1809d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1809d4: 0x24620f34  addiu       $v0, $v1, 0xF34
    ctx->pc = 0x1809d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 3892));
    // 0x1809d8: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1809d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1809dc: 0xc05f1b4  jal         func_17C6D0
    ctx->pc = 0x1809DCu;
    SET_GPR_U32(ctx, 31, 0x1809E4u);
    ctx->pc = 0x1809E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1809DCu;
    // 0x1809e0: 0xa602002c  sh          $v0, 0x2C($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 44), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C6D0u, 0x1809DCu, 0x1809E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1809E4u;
label_1809e4:
    // 0x1809e4: 0x0  nop
    ctx->pc = 0x1809e4u;
    // NOP
    // 0x1809e8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1809e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1809ec: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1809ecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1809f0: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x1809f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x1809f4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1809f4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_1809f8:
    // 0x1809f8: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1809f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1809fc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1809fcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x180a00: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x180a00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x180a04: 0x1440ffcd  bnez        $v0, . + 4 + (-0x33 << 2)
    ctx->pc = 0x180A04u;
    {
        const bool branch_taken_0x180a04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x180A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180A04u;
        // 0x180a08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180a04) {
            ctx->pc = 0x18093Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18093c;
        }
    }
    ctx->pc = 0x180A0Cu;
label_180a0c:
    // 0x180a0c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x180a0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_180a10:
    // 0x180a10: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x180a10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x180a14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x180a14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x180a18: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x180a18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180a1c: 0x3e00008  jr          $ra
    ctx->pc = 0x180A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x180A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180A1Cu;
        // 0x180a20: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180A24u;
    // 0x180a24: 0x0  nop
    ctx->pc = 0x180a24u;
    // NOP
    // 0x180a28: 0x0  nop
    ctx->pc = 0x180a28u;
    // NOP
    // 0x180a2c: 0x0  nop
    ctx->pc = 0x180a2cu;
    // NOP
    ctx->pc = 0x180a30u;
}
