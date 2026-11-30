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

// Function: sub_001E0820
// Address: 0x1e0820 - 0x1e1aa0
void sub_001E0820_0x1e0820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E0820_0x1e0820");
#endif

    switch (ctx->pc) {
        case 0x1e0894u: goto label_1e0894;
        case 0x1e08a4u: goto label_1e08a4;
        case 0x1e08acu: goto label_1e08ac;
        case 0x1e08c8u: goto label_1e08c8;
        case 0x1e0918u: goto label_1e0918;
        case 0x1e0940u: goto label_1e0940;
        case 0x1e0968u: goto label_1e0968;
        case 0x1e0998u: goto label_1e0998;
        case 0x1e09a0u: goto label_1e09a0;
        case 0x1e09c4u: goto label_1e09c4;
        case 0x1e09dcu: goto label_1e09dc;
        case 0x1e0a28u: goto label_1e0a28;
        case 0x1e0a48u: goto label_1e0a48;
        case 0x1e0a58u: goto label_1e0a58;
        case 0x1e0a60u: goto label_1e0a60;
        case 0x1e0a84u: goto label_1e0a84;
        case 0x1e0a9cu: goto label_1e0a9c;
        case 0x1e0ae8u: goto label_1e0ae8;
        case 0x1e0b10u: goto label_1e0b10;
        case 0x1e0b40u: goto label_1e0b40;
        case 0x1e0b48u: goto label_1e0b48;
        case 0x1e0b6cu: goto label_1e0b6c;
        case 0x1e0b84u: goto label_1e0b84;
        case 0x1e0b8cu: goto label_1e0b8c;
        case 0x1e0ba8u: goto label_1e0ba8;
        case 0x1e0bc4u: goto label_1e0bc4;
        case 0x1e0be4u: goto label_1e0be4;
        case 0x1e0becu: goto label_1e0bec;
        case 0x1e0c08u: goto label_1e0c08;
        case 0x1e0c10u: goto label_1e0c10;
        case 0x1e0c34u: goto label_1e0c34;
        case 0x1e0c4cu: goto label_1e0c4c;
        case 0x1e0c54u: goto label_1e0c54;
        case 0x1e0c70u: goto label_1e0c70;
        case 0x1e0c8cu: goto label_1e0c8c;
        case 0x1e0cacu: goto label_1e0cac;
        case 0x1e0cb4u: goto label_1e0cb4;
        case 0x1e0ce0u: goto label_1e0ce0;
        case 0x1e0ce8u: goto label_1e0ce8;
        case 0x1e0d28u: goto label_1e0d28;
        case 0x1e0d50u: goto label_1e0d50;
        case 0x1e0d80u: goto label_1e0d80;
        case 0x1e0d88u: goto label_1e0d88;
        case 0x1e0dacu: goto label_1e0dac;
        case 0x1e0dc4u: goto label_1e0dc4;
        case 0x1e0e10u: goto label_1e0e10;
        case 0x1e0e38u: goto label_1e0e38;
        case 0x1e0e68u: goto label_1e0e68;
        case 0x1e0e70u: goto label_1e0e70;
        case 0x1e0e94u: goto label_1e0e94;
        case 0x1e0eacu: goto label_1e0eac;
        case 0x1e0eb4u: goto label_1e0eb4;
        case 0x1e0ed0u: goto label_1e0ed0;
        case 0x1e0eecu: goto label_1e0eec;
        case 0x1e0f0cu: goto label_1e0f0c;
        case 0x1e0f34u: goto label_1e0f34;
        case 0x1e0f68u: goto label_1e0f68;
        case 0x1e0f70u: goto label_1e0f70;
        case 0x1e0f94u: goto label_1e0f94;
        case 0x1e0facu: goto label_1e0fac;
        case 0x1e0ff8u: goto label_1e0ff8;
        case 0x1e101cu: goto label_1e101c;
        case 0x1e1024u: goto label_1e1024;
        case 0x1e1064u: goto label_1e1064;
        case 0x1e1078u: goto label_1e1078;
        case 0x1e1084u: goto label_1e1084;
        case 0x1e10a0u: goto label_1e10a0;
        case 0x1e10bcu: goto label_1e10bc;
        case 0x1e10dcu: goto label_1e10dc;
        case 0x1e1104u: goto label_1e1104;
        case 0x1e1138u: goto label_1e1138;
        case 0x1e1140u: goto label_1e1140;
        case 0x1e1164u: goto label_1e1164;
        case 0x1e117cu: goto label_1e117c;
        case 0x1e11b8u: goto label_1e11b8;
        case 0x1e11e0u: goto label_1e11e0;
        case 0x1e11e8u: goto label_1e11e8;
        case 0x1e1228u: goto label_1e1228;
        case 0x1e123cu: goto label_1e123c;
        case 0x1e1248u: goto label_1e1248;
        case 0x1e1264u: goto label_1e1264;
        case 0x1e1280u: goto label_1e1280;
        case 0x1e12a0u: goto label_1e12a0;
        case 0x1e12c8u: goto label_1e12c8;
        case 0x1e12f8u: goto label_1e12f8;
        case 0x1e1300u: goto label_1e1300;
        case 0x1e1324u: goto label_1e1324;
        case 0x1e133cu: goto label_1e133c;
        case 0x1e1388u: goto label_1e1388;
        case 0x1e13acu: goto label_1e13ac;
        case 0x1e13b4u: goto label_1e13b4;
        case 0x1e13f4u: goto label_1e13f4;
        case 0x1e1408u: goto label_1e1408;
        case 0x1e1414u: goto label_1e1414;
        case 0x1e1430u: goto label_1e1430;
        case 0x1e144cu: goto label_1e144c;
        case 0x1e146cu: goto label_1e146c;
        case 0x1e1494u: goto label_1e1494;
        case 0x1e14c8u: goto label_1e14c8;
        case 0x1e14d0u: goto label_1e14d0;
        case 0x1e14f4u: goto label_1e14f4;
        case 0x1e150cu: goto label_1e150c;
        case 0x1e1548u: goto label_1e1548;
        case 0x1e1570u: goto label_1e1570;
        case 0x1e1578u: goto label_1e1578;
        case 0x1e15b8u: goto label_1e15b8;
        case 0x1e15ccu: goto label_1e15cc;
        case 0x1e15d8u: goto label_1e15d8;
        case 0x1e15f4u: goto label_1e15f4;
        case 0x1e1610u: goto label_1e1610;
        case 0x1e1630u: goto label_1e1630;
        case 0x1e1658u: goto label_1e1658;
        case 0x1e1694u: goto label_1e1694;
        case 0x1e16e4u: goto label_1e16e4;
        case 0x1e16fcu: goto label_1e16fc;
        case 0x1e170cu: goto label_1e170c;
        case 0x1e1744u: goto label_1e1744;
        case 0x1e1760u: goto label_1e1760;
        case 0x1e1774u: goto label_1e1774;
        case 0x1e17a8u: goto label_1e17a8;
        case 0x1e17b0u: goto label_1e17b0;
        case 0x1e17bcu: goto label_1e17bc;
        case 0x1e17ccu: goto label_1e17cc;
        case 0x1e17dcu: goto label_1e17dc;
        case 0x1e1834u: goto label_1e1834;
        case 0x1e1844u: goto label_1e1844;
        case 0x1e184cu: goto label_1e184c;
        case 0x1e185cu: goto label_1e185c;
        case 0x1e1864u: goto label_1e1864;
        case 0x1e1888u: goto label_1e1888;
        case 0x1e18a0u: goto label_1e18a0;
        case 0x1e18c8u: goto label_1e18c8;
        case 0x1e18d0u: goto label_1e18d0;
        case 0x1e18ecu: goto label_1e18ec;
        case 0x1e18f4u: goto label_1e18f4;
        case 0x1e1918u: goto label_1e1918;
        case 0x1e1930u: goto label_1e1930;
        case 0x1e1938u: goto label_1e1938;
        case 0x1e1954u: goto label_1e1954;
        case 0x1e1980u: goto label_1e1980;
        case 0x1e19a0u: goto label_1e19a0;
        case 0x1e19a8u: goto label_1e19a8;
        case 0x1e19c4u: goto label_1e19c4;
        case 0x1e19ccu: goto label_1e19cc;
        case 0x1e19f0u: goto label_1e19f0;
        case 0x1e1a08u: goto label_1e1a08;
        case 0x1e1a10u: goto label_1e1a10;
        case 0x1e1a2cu: goto label_1e1a2c;
        case 0x1e1a58u: goto label_1e1a58;
        default: break;
    }

    ctx->pc = 0x1e0820u;

    // 0x1e0820: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1e0820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1e0824: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1e0824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1e0828: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1e0828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1e082c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e082cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e0830: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1e0830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1e0834: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1e0834u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e0838: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1e0838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1e083c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e083cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e0840: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1e0840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1e0844: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1e0844u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0848: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1e0848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1e084c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1e084cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1e0850: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1e0850u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1e0854: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1e0854u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0858: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1e0858u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1e085c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1e085cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0860: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1e0860u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1e0864: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1e0864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1e0868: 0x8ca31d74  lw          $v1, 0x1D74($a1)
    ctx->pc = 0x1e0868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7540)));
    // 0x1e086c: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1e086cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1e0870: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1e0870u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e0874: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1e0874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1e0878: 0xc4401960  lwc1        $f0, 0x1960($v0)
    ctx->pc = 0x1e0878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 6496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e087c: 0x46800520  cvt.s.w     $f20, $f0
    ctx->pc = 0x1e087cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x1e0880: 0x4601a503  div.s       $f20, $f20, $f1
    ctx->pc = 0x1e0880u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[1]); }
    // 0x1e0884: 0x0  nop
    ctx->pc = 0x1e0884u;
    // NOP
    // 0x1e0888: 0x0  nop
    ctx->pc = 0x1e0888u;
    // NOP
    // 0x1e088c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1E088Cu;
    SET_GPR_U32(ctx, 31, 0x1E0894u);
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1E088Cu, 0x1E0894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0894u;
label_1e0894:
    // 0x1e0894: 0x8e221d64  lw          $v0, 0x1D64($s1)
    ctx->pc = 0x1e0894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7524)));
    // 0x1e0898: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e0898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e089c: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1E089Cu;
    SET_GPR_U32(ctx, 31, 0x1E08A4u);
    ctx->pc = 0x1E08A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E089Cu;
    // 0x1e08a0: 0xae221d64  sw          $v0, 0x1D64($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 7524), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1E089Cu, 0x1E08A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E08A4u;
label_1e08a4:
    // 0x1e08a4: 0xc049250  jal         func_124940
    ctx->pc = 0x1E08A4u;
    SET_GPR_U32(ctx, 31, 0x1E08ACu);
    ctx->pc = 0x1E08A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E08A4u;
    // 0x1e08a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1E08A4u, 0x1E08ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E08ACu;
label_1e08ac:
    // 0x1e08ac: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1e08acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e08b0: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1E08B0u;
    {
        const bool branch_taken_0x1e08b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E08B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E08B0u;
        // 0x1e08b4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e08b0) {
            ctx->pc = 0x1E08F0u;
            goto label_1e08f0;
        }
    }
    ctx->pc = 0x1E08B8u;
    // 0x1e08b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e08b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e08bc: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x1e08bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1e08c0: 0xc054060  jal         func_150180
    ctx->pc = 0x1E08C0u;
    SET_GPR_U32(ctx, 31, 0x1E08C8u);
    ctx->pc = 0x1E08C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E08C0u;
    // 0x1e08c4: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1E08C0u, 0x1E08C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E08C8u;
label_1e08c8:
    // 0x1e08c8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E08C8u;
    {
        const bool branch_taken_0x1e08c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e08c8) {
            ctx->pc = 0x1E08DCu;
            goto label_1e08dc;
        }
    }
    ctx->pc = 0x1E08D0u;
    // 0x1e08d0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1e08d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1e08d4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e08d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e08d8: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x1e08d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_1e08dc:
    // 0x1e08dc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1e08dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1e08e0: 0x28610003  slti        $at, $v1, 0x3
    ctx->pc = 0x1e08e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1e08e4: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E08E4u;
    {
        const bool branch_taken_0x1e08e4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e08e4) {
            ctx->pc = 0x1E08F0u;
            goto label_1e08f0;
        }
    }
    ctx->pc = 0x1E08ECu;
    // 0x1e08ec: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x1e08ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_1e08f0:
    // 0x1e08f0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1e08f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1e08f4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1e08f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e08f8: 0x10830429  beq         $a0, $v1, . + 4 + (0x429 << 2)
    ctx->pc = 0x1E08F8u;
    {
        const bool branch_taken_0x1e08f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E08FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E08F8u;
        // 0x1e08fc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e08f8) {
            ctx->pc = 0x1E19A0u;
            goto label_1e19a0;
        }
    }
    ctx->pc = 0x1E0900u;
    // 0x1e0900: 0x108303f1  beq         $a0, $v1, . + 4 + (0x3F1 << 2)
    ctx->pc = 0x1E0900u;
    {
        const bool branch_taken_0x1e0900 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e0900) {
            ctx->pc = 0x1E18C8u;
            goto label_1e18c8;
        }
    }
    ctx->pc = 0x1E0908u;
    // 0x1e0908: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E0908u;
    {
        const bool branch_taken_0x1e0908 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0908) {
            ctx->pc = 0x1E0918u;
            goto label_1e0918;
        }
    }
    ctx->pc = 0x1E0910u;
    // 0x1e0910: 0x10000459  b           . + 4 + (0x459 << 2)
    ctx->pc = 0x1E0910u;
    {
        const bool branch_taken_0x1e0910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0910u;
        // 0x1e0914: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0910) {
            ctx->pc = 0x1E1A78u;
            goto label_1e1a78;
        }
    }
    ctx->pc = 0x1E0918u;
label_1e0918:
    // 0x1e0918: 0x8e231d68  lw          $v1, 0x1D68($s1)
    ctx->pc = 0x1e0918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7528)));
    // 0x1e091c: 0x2c61000f  sltiu       $at, $v1, 0xF
    ctx->pc = 0x1e091cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x1e0920: 0x10200454  beqz        $at, . + 4 + (0x454 << 2)
    ctx->pc = 0x1E0920u;
    {
        const bool branch_taken_0x1e0920 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0920u;
        // 0x1e0924: 0x3c040027  lui         $a0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0920) {
            ctx->pc = 0x1E1A74u;
            goto label_1e1a74;
        }
    }
    ctx->pc = 0x1E0928u;
    // 0x1e0928: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1e0928u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e092c: 0x248453a0  addiu       $a0, $a0, 0x53A0
    ctx->pc = 0x1e092cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21408));
    // 0x1e0930: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e0930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e0934: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1e0934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e0938: 0x600008  jr          $v1
    ctx->pc = 0x1E0938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1E0940u: goto label_1e0940;
            case 0x1E0A28u: goto label_1e0a28;
            case 0x1E0AE8u: goto label_1e0ae8;
            case 0x1E0BE4u: goto label_1e0be4;
            case 0x1E0CACu: goto label_1e0cac;
            case 0x1E0CE0u: goto label_1e0ce0;
            case 0x1E0D28u: goto label_1e0d28;
            case 0x1E0E10u: goto label_1e0e10;
            case 0x1E0F0Cu: goto label_1e0f0c;
            case 0x1E10DCu: goto label_1e10dc;
            case 0x1E12A0u: goto label_1e12a0;
            case 0x1E146Cu: goto label_1e146c;
            case 0x1E1630u: goto label_1e1630;
            case 0x1E1A74u: goto label_1e1a74;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E0938u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1E0940u;
label_1e0940:
    // 0x1e0940: 0x8e231d74  lw          $v1, 0x1D74($s1)
    ctx->pc = 0x1e0940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7540)));
    // 0x1e0944: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e0944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e0948: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1e0948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1e094c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1e094cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e0950: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1e0950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1e0954: 0x78630160  lq          $v1, 0x160($v1)
    ctx->pc = 0x1e0954u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 352)));
    // 0x1e0958: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x1e0958u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    // 0x1e095c: 0x8e241d74  lw          $a0, 0x1D74($s1)
    ctx->pc = 0x1e095cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7540)));
    // 0x1e0960: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E0960u;
    {
        const bool branch_taken_0x1e0960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0960u;
        // 0x1e0964: 0x42880  sll         $a1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0960) {
            ctx->pc = 0x1E0970u;
            goto label_1e0970;
        }
    }
    ctx->pc = 0x1E0968u;
label_1e0968:
    // 0x1e0968: 0x24a5fffc  addiu       $a1, $a1, -0x4
    ctx->pc = 0x1e0968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
    // 0x1e096c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1e096cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_1e0970:
    // 0x1e0970: 0x2251821  addu        $v1, $s1, $a1
    ctx->pc = 0x1e0970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x1e0974: 0x8c631560  lw          $v1, 0x1560($v1)
    ctx->pc = 0x1e0974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 5472)));
    // 0x1e0978: 0x1462fffb  bne         $v1, $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1E0978u;
    {
        const bool branch_taken_0x1e0978 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e0978) {
            ctx->pc = 0x1E0968u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0968;
        }
    }
    ctx->pc = 0x1E0980u;
    // 0x1e0980: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x1e0980u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1e0984: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e0984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e0988: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1e0988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1e098c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1e098cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0990: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1E0990u;
    SET_GPR_U32(ctx, 31, 0x1E0998u);
    ctx->pc = 0x1E0994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0990u;
    // 0x1e0994: 0x24450160  addiu       $a1, $v0, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1E0990u, 0x1E0998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0998u;
label_1e0998:
    // 0x1e0998: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1E0998u;
    SET_GPR_U32(ctx, 31, 0x1E09A0u);
    ctx->pc = 0x1E099Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0998u;
    // 0x1e099c: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1E0998u, 0x1E09A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E09A0u;
label_1e09a0:
    // 0x1e09a0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e09a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e09a4: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1e09a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e09a8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e09a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e09ac: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1e09acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e09b0: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1e09b0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1e09b4: 0x0  nop
    ctx->pc = 0x1e09b4u;
    // NOP
    // 0x1e09b8: 0x0  nop
    ctx->pc = 0x1e09b8u;
    // NOP
    // 0x1e09bc: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E09BCu;
    SET_GPR_U32(ctx, 31, 0x1E09C4u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E09BCu, 0x1E09C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E09C4u;
label_1e09c4:
    // 0x1e09c4: 0x108180  sll         $s0, $s0, 6
    ctx->pc = 0x1e09c4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1e09c8: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1e09c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e09cc: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x1e09ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1e09d0: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1e09d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1e09d4: 0xc045f1c  jal         func_117C70
    ctx->pc = 0x1E09D4u;
    SET_GPR_U32(ctx, 31, 0x1E09DCu);
    ctx->pc = 0x1E09D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E09D4u;
    // 0x1e09d8: 0x24440040  addiu       $a0, $v0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C70u, 0x1E09D4u, 0x1E09DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E09DCu;
label_1e09dc:
    // 0x1e09dc: 0x8e241d70  lw          $a0, 0x1D70($s1)
    ctx->pc = 0x1e09dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7536)));
    // 0x1e09e0: 0x2112821  addu        $a1, $s0, $s1
    ctx->pc = 0x1e09e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1e09e4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e09e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e09e8: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1e09e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1e09ec: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x1e09ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x1e09f0: 0xc4800160  lwc1        $f0, 0x160($a0)
    ctx->pc = 0x1e09f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e09f4: 0xe4a00070  swc1        $f0, 0x70($a1)
    ctx->pc = 0x1e09f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 112), bits); }
    // 0x1e09f8: 0x8e241d70  lw          $a0, 0x1D70($s1)
    ctx->pc = 0x1e09f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7536)));
    // 0x1e09fc: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1e09fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1e0a00: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x1e0a00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x1e0a04: 0xc4800164  lwc1        $f0, 0x164($a0)
    ctx->pc = 0x1e0a04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 356)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e0a08: 0xe4a00074  swc1        $f0, 0x74($a1)
    ctx->pc = 0x1e0a08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 116), bits); }
    // 0x1e0a0c: 0x8e241d70  lw          $a0, 0x1D70($s1)
    ctx->pc = 0x1e0a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7536)));
    // 0x1e0a10: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1e0a10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1e0a14: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x1e0a14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x1e0a18: 0xc4800168  lwc1        $f0, 0x168($a0)
    ctx->pc = 0x1e0a18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e0a1c: 0xe4a00078  swc1        $f0, 0x78($a1)
    ctx->pc = 0x1e0a1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 120), bits); }
    // 0x1e0a20: 0x10000414  b           . + 4 + (0x414 << 2)
    ctx->pc = 0x1E0A20u;
    {
        const bool branch_taken_0x1e0a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0A20u;
        // 0x1e0a24: 0xaca3007c  sw          $v1, 0x7C($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 124), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0a20) {
            ctx->pc = 0x1E1A74u;
            goto label_1e1a74;
        }
    }
    ctx->pc = 0x1E0A28u;
label_1e0a28:
    // 0x1e0a28: 0x8e221d74  lw          $v0, 0x1D74($s1)
    ctx->pc = 0x1e0a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7540)));
    // 0x1e0a2c: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x1e0a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e0a30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e0a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0a34: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1e0a34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1e0a38: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1e0a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1e0a3c: 0x78420160  lq          $v0, 0x160($v0)
    ctx->pc = 0x1e0a3cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 352)));
    // 0x1e0a40: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E0A40u;
    SET_GPR_U32(ctx, 31, 0x1E0A48u);
    ctx->pc = 0x1E0A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0A40u;
    // 0x1e0a44: 0x7c620000  sq          $v0, 0x0($v1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E0A40u, 0x1E0A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0A48u;
label_1e0a48:
    // 0x1e0a48: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e0a48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e0a4c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1e0a4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0a50: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1E0A50u;
    SET_GPR_U32(ctx, 31, 0x1E0A58u);
    ctx->pc = 0x1E0A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0A50u;
    // 0x1e0a54: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1E0A50u, 0x1E0A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0A58u;
label_1e0a58:
    // 0x1e0a58: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1E0A58u;
    SET_GPR_U32(ctx, 31, 0x1E0A60u);
    ctx->pc = 0x1E0A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0A58u;
    // 0x1e0a5c: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1E0A58u, 0x1E0A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0A60u;
label_1e0a60:
    // 0x1e0a60: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e0a60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e0a64: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1e0a64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e0a68: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e0a68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e0a6c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1e0a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e0a70: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1e0a70u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1e0a74: 0x0  nop
    ctx->pc = 0x1e0a74u;
    // NOP
    // 0x1e0a78: 0x0  nop
    ctx->pc = 0x1e0a78u;
    // NOP
    // 0x1e0a7c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E0A7Cu;
    SET_GPR_U32(ctx, 31, 0x1E0A84u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E0A7Cu, 0x1E0A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0A84u;
label_1e0a84:
    // 0x1e0a84: 0x108180  sll         $s0, $s0, 6
    ctx->pc = 0x1e0a84u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1e0a88: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1e0a88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e0a8c: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x1e0a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1e0a90: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1e0a90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1e0a94: 0xc045f1c  jal         func_117C70
    ctx->pc = 0x1E0A94u;
    SET_GPR_U32(ctx, 31, 0x1E0A9Cu);
    ctx->pc = 0x1E0A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0A94u;
    // 0x1e0a98: 0x24440040  addiu       $a0, $v0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C70u, 0x1E0A94u, 0x1E0A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0A9Cu;
label_1e0a9c:
    // 0x1e0a9c: 0x8e241d70  lw          $a0, 0x1D70($s1)
    ctx->pc = 0x1e0a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7536)));
    // 0x1e0aa0: 0x2112821  addu        $a1, $s0, $s1
    ctx->pc = 0x1e0aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1e0aa4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e0aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e0aa8: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1e0aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1e0aac: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x1e0aacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x1e0ab0: 0xc4800160  lwc1        $f0, 0x160($a0)
    ctx->pc = 0x1e0ab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e0ab4: 0xe4a00070  swc1        $f0, 0x70($a1)
    ctx->pc = 0x1e0ab4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 112), bits); }
    // 0x1e0ab8: 0x8e241d70  lw          $a0, 0x1D70($s1)
    ctx->pc = 0x1e0ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7536)));
    // 0x1e0abc: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1e0abcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1e0ac0: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x1e0ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x1e0ac4: 0xc4800164  lwc1        $f0, 0x164($a0)
    ctx->pc = 0x1e0ac4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 356)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e0ac8: 0xe4a00074  swc1        $f0, 0x74($a1)
    ctx->pc = 0x1e0ac8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 116), bits); }
    // 0x1e0acc: 0x8e241d70  lw          $a0, 0x1D70($s1)
    ctx->pc = 0x1e0accu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7536)));
    // 0x1e0ad0: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1e0ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1e0ad4: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x1e0ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x1e0ad8: 0xc4800168  lwc1        $f0, 0x168($a0)
    ctx->pc = 0x1e0ad8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e0adc: 0xe4a00078  swc1        $f0, 0x78($a1)
    ctx->pc = 0x1e0adcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 120), bits); }
    // 0x1e0ae0: 0x100003e4  b           . + 4 + (0x3E4 << 2)
    ctx->pc = 0x1E0AE0u;
    {
        const bool branch_taken_0x1e0ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0AE0u;
        // 0x1e0ae4: 0xaca3007c  sw          $v1, 0x7C($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 124), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0ae0) {
            ctx->pc = 0x1E1A74u;
            goto label_1e1a74;
        }
    }
    ctx->pc = 0x1E0AE8u;
label_1e0ae8:
    // 0x1e0ae8: 0x8e231d74  lw          $v1, 0x1D74($s1)
    ctx->pc = 0x1e0ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7540)));
    // 0x1e0aec: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e0aecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e0af0: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1e0af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1e0af4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1e0af4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e0af8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1e0af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1e0afc: 0x78630160  lq          $v1, 0x160($v1)
    ctx->pc = 0x1e0afcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 352)));
    // 0x1e0b00: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x1e0b00u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    // 0x1e0b04: 0x8e251d74  lw          $a1, 0x1D74($s1)
    ctx->pc = 0x1e0b04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7540)));
    // 0x1e0b08: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E0B08u;
    {
        const bool branch_taken_0x1e0b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0B08u;
        // 0x1e0b0c: 0x52080  sll         $a0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0b08) {
            ctx->pc = 0x1E0B18u;
            goto label_1e0b18;
        }
    }
    ctx->pc = 0x1E0B10u;
label_1e0b10:
    // 0x1e0b10: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x1e0b10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x1e0b14: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1e0b14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_1e0b18:
    // 0x1e0b18: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x1e0b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x1e0b1c: 0x8c631560  lw          $v1, 0x1560($v1)
    ctx->pc = 0x1e0b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 5472)));
    // 0x1e0b20: 0x1462fffb  bne         $v1, $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1E0B20u;
    {
        const bool branch_taken_0x1e0b20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e0b20) {
            ctx->pc = 0x1E0B10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0b10;
        }
    }
    ctx->pc = 0x1E0B28u;
    // 0x1e0b28: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x1e0b28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1e0b2c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e0b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e0b30: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1e0b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1e0b34: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1e0b34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0b38: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1E0B38u;
    SET_GPR_U32(ctx, 31, 0x1E0B40u);
    ctx->pc = 0x1E0B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0B38u;
    // 0x1e0b3c: 0x24450160  addiu       $a1, $v0, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1E0B38u, 0x1E0B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0B40u;
label_1e0b40:
    // 0x1e0b40: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1E0B40u;
    SET_GPR_U32(ctx, 31, 0x1E0B48u);
    ctx->pc = 0x1E0B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0B40u;
    // 0x1e0b44: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1E0B40u, 0x1E0B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0B48u;
label_1e0b48:
    // 0x1e0b48: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e0b48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e0b4c: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1e0b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e0b50: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e0b50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e0b54: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1e0b54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e0b58: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1e0b58u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1e0b5c: 0x0  nop
    ctx->pc = 0x1e0b5cu;
    // NOP
    // 0x1e0b60: 0x0  nop
    ctx->pc = 0x1e0b60u;
    // NOP
    // 0x1e0b64: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E0B64u;
    SET_GPR_U32(ctx, 31, 0x1E0B6Cu);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E0B64u, 0x1E0B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0B6Cu;
label_1e0b6c:
    // 0x1e0b6c: 0x109180  sll         $s2, $s0, 6
    ctx->pc = 0x1e0b6cu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1e0b70: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1e0b70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e0b74: 0x2321021  addu        $v0, $s1, $s2
    ctx->pc = 0x1e0b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x1e0b78: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1e0b78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1e0b7c: 0xc045f1c  jal         func_117C70
    ctx->pc = 0x1E0B7Cu;
    SET_GPR_U32(ctx, 31, 0x1E0B84u);
    ctx->pc = 0x1E0B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0B7Cu;
    // 0x1e0b80: 0x24440040  addiu       $a0, $v0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C70u, 0x1E0B7Cu, 0x1E0B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0B84u;
label_1e0b84:
    // 0x1e0b84: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E0B84u;
    SET_GPR_U32(ctx, 31, 0x1E0B8Cu);
    ctx->pc = 0x1E0B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0B84u;
    // 0x1e0b88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E0B84u, 0x1E0B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0B8Cu;
label_1e0b8c:
    // 0x1e0b8c: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1e0b8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e0b90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e0b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0b94: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x1e0b94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e0b98: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x1e0b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1e0b9c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e0b9cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e0ba0: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E0BA0u;
    SET_GPR_U32(ctx, 31, 0x1E0BA8u);
    ctx->pc = 0x1E0BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0BA0u;
    // 0x1e0ba4: 0xe4400070  swc1        $f0, 0x70($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E0BA0u, 0x1E0BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0BA8u;
label_1e0ba8:
    // 0x1e0ba8: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x1e0ba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e0bac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e0bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0bb0: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x1e0bb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e0bb4: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x1e0bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1e0bb8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e0bb8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e0bbc: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E0BBCu;
    SET_GPR_U32(ctx, 31, 0x1E0BC4u);
    ctx->pc = 0x1E0BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0BBCu;
    // 0x1e0bc0: 0xe4400074  swc1        $f0, 0x74($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 116), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E0BBCu, 0x1E0BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0BC4u;
label_1e0bc4:
    // 0x1e0bc4: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x1e0bc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e0bc8: 0x2512021  addu        $a0, $s2, $s1
    ctx->pc = 0x1e0bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1e0bcc: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x1e0bccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e0bd0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e0bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e0bd4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e0bd4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e0bd8: 0xe4800078  swc1        $f0, 0x78($a0)
    ctx->pc = 0x1e0bd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 120), bits); }
    // 0x1e0bdc: 0x100003a5  b           . + 4 + (0x3A5 << 2)
    ctx->pc = 0x1E0BDCu;
    {
        const bool branch_taken_0x1e0bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0BDCu;
        // 0x1e0be0: 0xac83007c  sw          $v1, 0x7C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 124), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0bdc) {
            ctx->pc = 0x1E1A74u;
            goto label_1e1a74;
        }
    }
    ctx->pc = 0x1E0BE4u;
label_1e0be4:
    // 0x1e0be4: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x1E0BE4u;
    SET_GPR_U32(ctx, 31, 0x1E0BECu);
    ctx->pc = 0x1E0BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0BE4u;
    // 0x1e0be8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x1E0BE4u, 0x1E0BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0BECu;
label_1e0bec:
    // 0x1e0bec: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x1e0becu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1e0bf0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e0bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e0bf4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1e0bf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0bf8: 0x3c02c200  lui         $v0, 0xC200
    ctx->pc = 0x1e0bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49664 << 16));
    // 0x1e0bfc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e0bfcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e0c00: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E0C00u;
    SET_GPR_U32(ctx, 31, 0x1E0C08u);
    ctx->pc = 0x1E0C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0C00u;
    // 0x1e0c04: 0x7c830000  sq          $v1, 0x0($a0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E0C00u, 0x1E0C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0C08u;
label_1e0c08:
    // 0x1e0c08: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1E0C08u;
    SET_GPR_U32(ctx, 31, 0x1E0C10u);
    ctx->pc = 0x1E0C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0C08u;
    // 0x1e0c0c: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1E0C08u, 0x1E0C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0C10u;
label_1e0c10:
    // 0x1e0c10: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e0c10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e0c14: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1e0c14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e0c18: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e0c18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e0c1c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1e0c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e0c20: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1e0c20u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1e0c24: 0x0  nop
    ctx->pc = 0x1e0c24u;
    // NOP
    // 0x1e0c28: 0x0  nop
    ctx->pc = 0x1e0c28u;
    // NOP
    // 0x1e0c2c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E0C2Cu;
    SET_GPR_U32(ctx, 31, 0x1E0C34u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E0C2Cu, 0x1E0C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0C34u;
label_1e0c34:
    // 0x1e0c34: 0x109180  sll         $s2, $s0, 6
    ctx->pc = 0x1e0c34u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1e0c38: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1e0c38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e0c3c: 0x2321021  addu        $v0, $s1, $s2
    ctx->pc = 0x1e0c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x1e0c40: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1e0c40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1e0c44: 0xc045f1c  jal         func_117C70
    ctx->pc = 0x1E0C44u;
    SET_GPR_U32(ctx, 31, 0x1E0C4Cu);
    ctx->pc = 0x1E0C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0C44u;
    // 0x1e0c48: 0x24440040  addiu       $a0, $v0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C70u, 0x1E0C44u, 0x1E0C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0C4Cu;
label_1e0c4c:
    // 0x1e0c4c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E0C4Cu;
    SET_GPR_U32(ctx, 31, 0x1E0C54u);
    ctx->pc = 0x1E0C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0C4Cu;
    // 0x1e0c50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E0C4Cu, 0x1E0C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0C54u;
label_1e0c54:
    // 0x1e0c54: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1e0c54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e0c58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e0c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0c5c: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x1e0c5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e0c60: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x1e0c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1e0c64: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e0c64u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e0c68: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E0C68u;
    SET_GPR_U32(ctx, 31, 0x1E0C70u);
    ctx->pc = 0x1E0C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0C68u;
    // 0x1e0c6c: 0xe4400070  swc1        $f0, 0x70($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E0C68u, 0x1E0C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0C70u;
label_1e0c70:
    // 0x1e0c70: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x1e0c70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e0c74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e0c74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0c78: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x1e0c78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e0c7c: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x1e0c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1e0c80: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e0c80u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e0c84: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E0C84u;
    SET_GPR_U32(ctx, 31, 0x1E0C8Cu);
    ctx->pc = 0x1E0C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0C84u;
    // 0x1e0c88: 0xe4400074  swc1        $f0, 0x74($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 116), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E0C84u, 0x1E0C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0C8Cu;
label_1e0c8c:
    // 0x1e0c8c: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x1e0c8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e0c90: 0x2512021  addu        $a0, $s2, $s1
    ctx->pc = 0x1e0c90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1e0c94: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x1e0c94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e0c98: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e0c98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e0c9c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e0c9cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e0ca0: 0xe4800078  swc1        $f0, 0x78($a0)
    ctx->pc = 0x1e0ca0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 120), bits); }
    // 0x1e0ca4: 0x10000373  b           . + 4 + (0x373 << 2)
    ctx->pc = 0x1E0CA4u;
    {
        const bool branch_taken_0x1e0ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0CA4u;
        // 0x1e0ca8: 0xac83007c  sw          $v1, 0x7C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 124), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0ca4) {
            ctx->pc = 0x1E1A74u;
            goto label_1e1a74;
        }
    }
    ctx->pc = 0x1E0CACu;
label_1e0cac:
    // 0x1e0cac: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x1E0CACu;
    SET_GPR_U32(ctx, 31, 0x1E0CB4u);
    ctx->pc = 0x1E0CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0CACu;
    // 0x1e0cb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x1E0CACu, 0x1E0CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0CB4u;
label_1e0cb4:
    // 0x1e0cb4: 0x101980  sll         $v1, $s0, 6
    ctx->pc = 0x1e0cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1e0cb8: 0x78460000  lq          $a2, 0x0($v0)
    ctx->pc = 0x1e0cb8u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e0cbc: 0x713821  addu        $a3, $v1, $s1
    ctx->pc = 0x1e0cbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1e0cc0: 0x78450010  lq          $a1, 0x10($v0)
    ctx->pc = 0x1e0cc0u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1e0cc4: 0x78440020  lq          $a0, 0x20($v0)
    ctx->pc = 0x1e0cc4u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1e0cc8: 0x78430030  lq          $v1, 0x30($v0)
    ctx->pc = 0x1e0cc8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1e0ccc: 0x7ce60040  sq          $a2, 0x40($a3)
    ctx->pc = 0x1e0cccu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 64), GPR_VEC(ctx, 6));
    // 0x1e0cd0: 0x7ce50050  sq          $a1, 0x50($a3)
    ctx->pc = 0x1e0cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 80), GPR_VEC(ctx, 5));
    // 0x1e0cd4: 0x7ce40060  sq          $a0, 0x60($a3)
    ctx->pc = 0x1e0cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 96), GPR_VEC(ctx, 4));
    // 0x1e0cd8: 0x10000366  b           . + 4 + (0x366 << 2)
    ctx->pc = 0x1E0CD8u;
    {
        const bool branch_taken_0x1e0cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0CD8u;
        // 0x1e0cdc: 0x7ce30070  sq          $v1, 0x70($a3) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 7), 112), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0cd8) {
            ctx->pc = 0x1E1A74u;
            goto label_1e1a74;
        }
    }
    ctx->pc = 0x1E0CE0u;
label_1e0ce0:
    // 0x1e0ce0: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1E0CE0u;
    SET_GPR_U32(ctx, 31, 0x1E0CE8u);
    ctx->pc = 0x1E0CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0CE0u;
    // 0x1e0ce4: 0x26040006  addiu       $a0, $s0, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1E0CE0u, 0x1E0CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0CE8u;
label_1e0ce8:
    // 0x1e0ce8: 0x101980  sll         $v1, $s0, 6
    ctx->pc = 0x1e0ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1e0cec: 0x78460000  lq          $a2, 0x0($v0)
    ctx->pc = 0x1e0cecu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e0cf0: 0x713821  addu        $a3, $v1, $s1
    ctx->pc = 0x1e0cf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1e0cf4: 0x78450010  lq          $a1, 0x10($v0)
    ctx->pc = 0x1e0cf4u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1e0cf8: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x1e0cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x1e0cfc: 0x78440020  lq          $a0, 0x20($v0)
    ctx->pc = 0x1e0cfcu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1e0d00: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1e0d00u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e0d04: 0x78430030  lq          $v1, 0x30($v0)
    ctx->pc = 0x1e0d04u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1e0d08: 0x7ce60040  sq          $a2, 0x40($a3)
    ctx->pc = 0x1e0d08u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 64), GPR_VEC(ctx, 6));
    // 0x1e0d0c: 0x7ce50050  sq          $a1, 0x50($a3)
    ctx->pc = 0x1e0d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 80), GPR_VEC(ctx, 5));
    // 0x1e0d10: 0x7ce40060  sq          $a0, 0x60($a3)
    ctx->pc = 0x1e0d10u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 96), GPR_VEC(ctx, 4));
    // 0x1e0d14: 0x7ce30070  sq          $v1, 0x70($a3)
    ctx->pc = 0x1e0d14u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 112), GPR_VEC(ctx, 3));
    // 0x1e0d18: 0xc4e10074  lwc1        $f1, 0x74($a3)
    ctx->pc = 0x1e0d18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e0d1c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e0d1cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1e0d20: 0x10000354  b           . + 4 + (0x354 << 2)
    ctx->pc = 0x1E0D20u;
    {
        const bool branch_taken_0x1e0d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0D20u;
        // 0x1e0d24: 0xe4e00074  swc1        $f0, 0x74($a3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 116), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0d20) {
            ctx->pc = 0x1E1A74u;
            goto label_1e1a74;
        }
    }
    ctx->pc = 0x1E0D28u;
label_1e0d28:
    // 0x1e0d28: 0x8e231d74  lw          $v1, 0x1D74($s1)
    ctx->pc = 0x1e0d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7540)));
    // 0x1e0d2c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e0d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e0d30: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1e0d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1e0d34: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1e0d34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e0d38: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1e0d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1e0d3c: 0x78630160  lq          $v1, 0x160($v1)
    ctx->pc = 0x1e0d3cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 352)));
    // 0x1e0d40: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x1e0d40u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    // 0x1e0d44: 0x8e251d74  lw          $a1, 0x1D74($s1)
    ctx->pc = 0x1e0d44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7540)));
    // 0x1e0d48: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E0D48u;
    {
        const bool branch_taken_0x1e0d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0D48u;
        // 0x1e0d4c: 0x52080  sll         $a0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0d48) {
            ctx->pc = 0x1E0D58u;
            goto label_1e0d58;
        }
    }
    ctx->pc = 0x1E0D50u;
label_1e0d50:
    // 0x1e0d50: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1e0d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1e0d54: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1e0d54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1e0d58:
    // 0x1e0d58: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x1e0d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x1e0d5c: 0x8c631560  lw          $v1, 0x1560($v1)
    ctx->pc = 0x1e0d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 5472)));
    // 0x1e0d60: 0x1462fffb  bne         $v1, $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1E0D60u;
    {
        const bool branch_taken_0x1e0d60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e0d60) {
            ctx->pc = 0x1E0D50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0d50;
        }
    }
    ctx->pc = 0x1E0D68u;
    // 0x1e0d68: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x1e0d68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1e0d6c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e0d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e0d70: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1e0d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1e0d74: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1e0d74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0d78: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1E0D78u;
    SET_GPR_U32(ctx, 31, 0x1E0D80u);
    ctx->pc = 0x1E0D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0D78u;
    // 0x1e0d7c: 0x24450160  addiu       $a1, $v0, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1E0D78u, 0x1E0D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0D80u;
label_1e0d80:
    // 0x1e0d80: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1E0D80u;
    SET_GPR_U32(ctx, 31, 0x1E0D88u);
    ctx->pc = 0x1E0D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0D80u;
    // 0x1e0d84: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1E0D80u, 0x1E0D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0D88u;
label_1e0d88:
    // 0x1e0d88: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e0d88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e0d8c: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1e0d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e0d90: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e0d90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e0d94: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1e0d94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e0d98: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1e0d98u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1e0d9c: 0x0  nop
    ctx->pc = 0x1e0d9cu;
    // NOP
    // 0x1e0da0: 0x0  nop
    ctx->pc = 0x1e0da0u;
    // NOP
    // 0x1e0da4: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E0DA4u;
    SET_GPR_U32(ctx, 31, 0x1E0DACu);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E0DA4u, 0x1E0DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0DACu;
label_1e0dac:
    // 0x1e0dac: 0x108180  sll         $s0, $s0, 6
    ctx->pc = 0x1e0dacu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1e0db0: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1e0db0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e0db4: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x1e0db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1e0db8: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1e0db8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1e0dbc: 0xc045f1c  jal         func_117C70
    ctx->pc = 0x1E0DBCu;
    SET_GPR_U32(ctx, 31, 0x1E0DC4u);
    ctx->pc = 0x1E0DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0DBCu;
    // 0x1e0dc0: 0x24440040  addiu       $a0, $v0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C70u, 0x1E0DBCu, 0x1E0DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0DC4u;
label_1e0dc4:
    // 0x1e0dc4: 0x8e241d70  lw          $a0, 0x1D70($s1)
    ctx->pc = 0x1e0dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7536)));
    // 0x1e0dc8: 0x2112821  addu        $a1, $s0, $s1
    ctx->pc = 0x1e0dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1e0dcc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e0dccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e0dd0: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1e0dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1e0dd4: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x1e0dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x1e0dd8: 0xc4800160  lwc1        $f0, 0x160($a0)
    ctx->pc = 0x1e0dd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e0ddc: 0xe4a00070  swc1        $f0, 0x70($a1)
    ctx->pc = 0x1e0ddcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 112), bits); }
    // 0x1e0de0: 0x8e241d70  lw          $a0, 0x1D70($s1)
    ctx->pc = 0x1e0de0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7536)));
    // 0x1e0de4: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1e0de4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1e0de8: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x1e0de8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x1e0dec: 0xc4800164  lwc1        $f0, 0x164($a0)
    ctx->pc = 0x1e0decu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 356)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e0df0: 0xe4a00074  swc1        $f0, 0x74($a1)
    ctx->pc = 0x1e0df0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 116), bits); }
    // 0x1e0df4: 0x8e241d70  lw          $a0, 0x1D70($s1)
    ctx->pc = 0x1e0df4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7536)));
    // 0x1e0df8: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1e0df8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1e0dfc: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x1e0dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x1e0e00: 0xc4800168  lwc1        $f0, 0x168($a0)
    ctx->pc = 0x1e0e00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e0e04: 0xe4a00078  swc1        $f0, 0x78($a1)
    ctx->pc = 0x1e0e04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 120), bits); }
    // 0x1e0e08: 0x1000031a  b           . + 4 + (0x31A << 2)
    ctx->pc = 0x1E0E08u;
    {
        const bool branch_taken_0x1e0e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0E08u;
        // 0x1e0e0c: 0xaca3007c  sw          $v1, 0x7C($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 124), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0e08) {
            ctx->pc = 0x1E1A74u;
            goto label_1e1a74;
        }
    }
    ctx->pc = 0x1E0E10u;
label_1e0e10:
    // 0x1e0e10: 0x8e231d74  lw          $v1, 0x1D74($s1)
    ctx->pc = 0x1e0e10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7540)));
    // 0x1e0e14: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e0e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e0e18: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1e0e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1e0e1c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1e0e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e0e20: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1e0e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1e0e24: 0x78630160  lq          $v1, 0x160($v1)
    ctx->pc = 0x1e0e24u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 352)));
    // 0x1e0e28: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x1e0e28u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    // 0x1e0e2c: 0x8e251d74  lw          $a1, 0x1D74($s1)
    ctx->pc = 0x1e0e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7540)));
    // 0x1e0e30: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E0E30u;
    {
        const bool branch_taken_0x1e0e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0E30u;
        // 0x1e0e34: 0x52080  sll         $a0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0e30) {
            ctx->pc = 0x1E0E40u;
            goto label_1e0e40;
        }
    }
    ctx->pc = 0x1E0E38u;
label_1e0e38:
    // 0x1e0e38: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1e0e38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1e0e3c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1e0e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1e0e40:
    // 0x1e0e40: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x1e0e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x1e0e44: 0x8c631560  lw          $v1, 0x1560($v1)
    ctx->pc = 0x1e0e44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 5472)));
    // 0x1e0e48: 0x1462fffb  bne         $v1, $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1E0E48u;
    {
        const bool branch_taken_0x1e0e48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e0e48) {
            ctx->pc = 0x1E0E38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0e38;
        }
    }
    ctx->pc = 0x1E0E50u;
    // 0x1e0e50: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x1e0e50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1e0e54: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e0e54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e0e58: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1e0e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1e0e5c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1e0e5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0e60: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1E0E60u;
    SET_GPR_U32(ctx, 31, 0x1E0E68u);
    ctx->pc = 0x1E0E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0E60u;
    // 0x1e0e64: 0x24450160  addiu       $a1, $v0, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1E0E60u, 0x1E0E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0E68u;
label_1e0e68:
    // 0x1e0e68: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1E0E68u;
    SET_GPR_U32(ctx, 31, 0x1E0E70u);
    ctx->pc = 0x1E0E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0E68u;
    // 0x1e0e6c: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1E0E68u, 0x1E0E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0E70u;
label_1e0e70:
    // 0x1e0e70: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e0e70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e0e74: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1e0e74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e0e78: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e0e78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e0e7c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1e0e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e0e80: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1e0e80u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1e0e84: 0x0  nop
    ctx->pc = 0x1e0e84u;
    // NOP
    // 0x1e0e88: 0x0  nop
    ctx->pc = 0x1e0e88u;
    // NOP
    // 0x1e0e8c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E0E8Cu;
    SET_GPR_U32(ctx, 31, 0x1E0E94u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E0E8Cu, 0x1E0E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0E94u;
label_1e0e94:
    // 0x1e0e94: 0x109180  sll         $s2, $s0, 6
    ctx->pc = 0x1e0e94u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1e0e98: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1e0e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e0e9c: 0x2321021  addu        $v0, $s1, $s2
    ctx->pc = 0x1e0e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x1e0ea0: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1e0ea0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1e0ea4: 0xc045f1c  jal         func_117C70
    ctx->pc = 0x1E0EA4u;
    SET_GPR_U32(ctx, 31, 0x1E0EACu);
    ctx->pc = 0x1E0EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0EA4u;
    // 0x1e0ea8: 0x24440040  addiu       $a0, $v0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C70u, 0x1E0EA4u, 0x1E0EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0EACu;
label_1e0eac:
    // 0x1e0eac: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E0EACu;
    SET_GPR_U32(ctx, 31, 0x1E0EB4u);
    ctx->pc = 0x1E0EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0EACu;
    // 0x1e0eb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E0EACu, 0x1E0EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0EB4u;
label_1e0eb4:
    // 0x1e0eb4: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1e0eb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e0eb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e0eb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0ebc: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x1e0ebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e0ec0: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x1e0ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1e0ec4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e0ec4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e0ec8: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E0EC8u;
    SET_GPR_U32(ctx, 31, 0x1E0ED0u);
    ctx->pc = 0x1E0ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0EC8u;
    // 0x1e0ecc: 0xe4400070  swc1        $f0, 0x70($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E0EC8u, 0x1E0ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0ED0u;
label_1e0ed0:
    // 0x1e0ed0: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x1e0ed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e0ed4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e0ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0ed8: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x1e0ed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e0edc: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x1e0edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1e0ee0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e0ee0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e0ee4: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E0EE4u;
    SET_GPR_U32(ctx, 31, 0x1E0EECu);
    ctx->pc = 0x1E0EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0EE4u;
    // 0x1e0ee8: 0xe4400074  swc1        $f0, 0x74($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 116), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E0EE4u, 0x1E0EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0EECu;
label_1e0eec:
    // 0x1e0eec: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x1e0eecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e0ef0: 0x2512021  addu        $a0, $s2, $s1
    ctx->pc = 0x1e0ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1e0ef4: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x1e0ef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e0ef8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e0ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e0efc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e0efcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e0f00: 0xe4800078  swc1        $f0, 0x78($a0)
    ctx->pc = 0x1e0f00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 120), bits); }
    // 0x1e0f04: 0x100002db  b           . + 4 + (0x2DB << 2)
    ctx->pc = 0x1E0F04u;
    {
        const bool branch_taken_0x1e0f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F04u;
        // 0x1e0f08: 0xac83007c  sw          $v1, 0x7C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 124), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0f04) {
            ctx->pc = 0x1E1A74u;
            goto label_1e1a74;
        }
    }
    ctx->pc = 0x1E0F0Cu;
label_1e0f0c:
    // 0x1e0f0c: 0x8e231d74  lw          $v1, 0x1D74($s1)
    ctx->pc = 0x1e0f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7540)));
    // 0x1e0f10: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e0f10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e0f14: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1e0f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1e0f18: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1e0f18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e0f1c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1e0f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1e0f20: 0x78630160  lq          $v1, 0x160($v1)
    ctx->pc = 0x1e0f20u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 352)));
    // 0x1e0f24: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x1e0f24u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    // 0x1e0f28: 0x8e251d74  lw          $a1, 0x1D74($s1)
    ctx->pc = 0x1e0f28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7540)));
    // 0x1e0f2c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E0F2Cu;
    {
        const bool branch_taken_0x1e0f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F2Cu;
        // 0x1e0f30: 0x52080  sll         $a0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0f2c) {
            ctx->pc = 0x1E0F3Cu;
            goto label_1e0f3c;
        }
    }
    ctx->pc = 0x1E0F34u;
label_1e0f34:
    // 0x1e0f34: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x1e0f34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x1e0f38: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1e0f38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_1e0f3c:
    // 0x1e0f3c: 0x0  nop
    ctx->pc = 0x1e0f3cu;
    // NOP
    // 0x1e0f40: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x1e0f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x1e0f44: 0x8c631560  lw          $v1, 0x1560($v1)
    ctx->pc = 0x1e0f44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 5472)));
    // 0x1e0f48: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E0F48u;
    {
        const bool branch_taken_0x1e0f48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e0f48) {
            ctx->pc = 0x1E0F34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0f34;
        }
    }
    ctx->pc = 0x1E0F50u;
    // 0x1e0f50: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x1e0f50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1e0f54: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e0f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e0f58: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1e0f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1e0f5c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1e0f5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0f60: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1E0F60u;
    SET_GPR_U32(ctx, 31, 0x1E0F68u);
    ctx->pc = 0x1E0F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0F60u;
    // 0x1e0f64: 0x24450160  addiu       $a1, $v0, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1E0F60u, 0x1E0F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0F68u;
label_1e0f68:
    // 0x1e0f68: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1E0F68u;
    SET_GPR_U32(ctx, 31, 0x1E0F70u);
    ctx->pc = 0x1E0F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0F68u;
    // 0x1e0f6c: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1E0F68u, 0x1E0F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0F70u;
label_1e0f70:
    // 0x1e0f70: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e0f70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e0f74: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1e0f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e0f78: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e0f78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e0f7c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1e0f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e0f80: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1e0f80u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1e0f84: 0x0  nop
    ctx->pc = 0x1e0f84u;
    // NOP
    // 0x1e0f88: 0x0  nop
    ctx->pc = 0x1e0f88u;
    // NOP
    // 0x1e0f8c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E0F8Cu;
    SET_GPR_U32(ctx, 31, 0x1E0F94u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E0F8Cu, 0x1E0F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0F94u;
label_1e0f94:
    // 0x1e0f94: 0x109180  sll         $s2, $s0, 6
    ctx->pc = 0x1e0f94u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1e0f98: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1e0f98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e0f9c: 0x2321021  addu        $v0, $s1, $s2
    ctx->pc = 0x1e0f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x1e0fa0: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1e0fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1e0fa4: 0xc045f1c  jal         func_117C70
    ctx->pc = 0x1E0FA4u;
    SET_GPR_U32(ctx, 31, 0x1E0FACu);
    ctx->pc = 0x1E0FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0FA4u;
    // 0x1e0fa8: 0x24440040  addiu       $a0, $v0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C70u, 0x1E0FA4u, 0x1E0FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0FACu;
label_1e0fac:
    // 0x1e0fac: 0x8e221d64  lw          $v0, 0x1D64($s1)
    ctx->pc = 0x1e0facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7524)));
    // 0x1e0fb0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e0fb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e0fb4: 0x0  nop
    ctx->pc = 0x1e0fb4u;
    // NOP
    // 0x1e0fb8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e0fb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e0fbc: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x1e0fbcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e0fc0: 0x0  nop
    ctx->pc = 0x1e0fc0u;
    // NOP
    // 0x1e0fc4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1E0FC4u;
    {
        const bool branch_taken_0x1e0fc4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E0FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0FC4u;
        // 0x1e0fc8: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS> (Delay Slot)
        { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0fc4) {
            ctx->pc = 0x1E0FD0u;
            goto label_1e0fd0;
        }
    }
    ctx->pc = 0x1E0FCCu;
    // 0x1e0fcc: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1e0fccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_1e0fd0:
    // 0x1e0fd0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e0fd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e0fd4: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e0fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e0fd8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1e0fd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0fdc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e0fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e0fe0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e0fe0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e0fe4: 0x0  nop
    ctx->pc = 0x1e0fe4u;
    // NOP
    // 0x1e0fe8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e0fe8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e0fec: 0x46140d00  add.s       $f20, $f1, $f20
    ctx->pc = 0x1e0fecu;
    ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x1e0ff0: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E0FF0u;
    SET_GPR_U32(ctx, 31, 0x1E0FF8u);
    ctx->pc = 0x1E0FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0FF0u;
    // 0x1e0ff4: 0x4600a301  sub.s       $f12, $f20, $f0 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E0FF0u, 0x1E0FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0FF8u;
label_1e0ff8:
    // 0x1e0ff8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e0ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e0ffc: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e0ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e1000: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e1000u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e1004: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1e1004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1008: 0x46140303  div.s       $f12, $f0, $f20
    ctx->pc = 0x1e1008u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x1e100c: 0x0  nop
    ctx->pc = 0x1e100cu;
    // NOP
    // 0x1e1010: 0x0  nop
    ctx->pc = 0x1e1010u;
    // NOP
    // 0x1e1014: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E1014u;
    SET_GPR_U32(ctx, 31, 0x1E101Cu);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E1014u, 0x1E101Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E101Cu;
label_1e101c:
    // 0x1e101c: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1E101Cu;
    SET_GPR_U32(ctx, 31, 0x1E1024u);
    ctx->pc = 0x1E1020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E101Cu;
    // 0x1e1020: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1E101Cu, 0x1E1024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1024u;
label_1e1024:
    // 0x1e1024: 0x3c0241c8  lui         $v0, 0x41C8
    ctx->pc = 0x1e1024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16840 << 16));
    // 0x1e1028: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e1028u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e102c: 0x0  nop
    ctx->pc = 0x1e102cu;
    // NOP
    // 0x1e1030: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1e1030u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e1034: 0x0  nop
    ctx->pc = 0x1e1034u;
    // NOP
    // 0x1e1038: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x1E1038u;
    {
        const bool branch_taken_0x1e1038 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E103Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1038u;
        // 0x1e103c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1038) {
            ctx->pc = 0x1E107Cu;
            goto label_1e107c;
        }
    }
    ctx->pc = 0x1E1040u;
    // 0x1e1040: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e1040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e1044: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e1044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e1048: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e1048u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e104c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1e104cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1050: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1e1050u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1e1054: 0x0  nop
    ctx->pc = 0x1e1054u;
    // NOP
    // 0x1e1058: 0x0  nop
    ctx->pc = 0x1e1058u;
    // NOP
    // 0x1e105c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E105Cu;
    SET_GPR_U32(ctx, 31, 0x1E1064u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E105Cu, 0x1E1064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1064u;
label_1e1064:
    // 0x1e1064: 0x3c0241c8  lui         $v0, 0x41C8
    ctx->pc = 0x1e1064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16840 << 16));
    // 0x1e1068: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e1068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e106c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e106cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e1070: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E1070u;
    SET_GPR_U32(ctx, 31, 0x1E1078u);
    ctx->pc = 0x1E1074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1070u;
    // 0x1e1074: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E1070u, 0x1E1078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1078u;
label_1e1078:
    // 0x1e1078: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e1078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e107c:
    // 0x1e107c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E107Cu;
    SET_GPR_U32(ctx, 31, 0x1E1084u);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E107Cu, 0x1E1084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1084u;
label_1e1084:
    // 0x1e1084: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1e1084u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e1088: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e1088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e108c: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x1e108cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e1090: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x1e1090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1e1094: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e1094u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e1098: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E1098u;
    SET_GPR_U32(ctx, 31, 0x1E10A0u);
    ctx->pc = 0x1E109Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1098u;
    // 0x1e109c: 0xe4400070  swc1        $f0, 0x70($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E1098u, 0x1E10A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E10A0u;
label_1e10a0:
    // 0x1e10a0: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x1e10a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e10a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e10a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e10a8: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x1e10a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e10ac: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x1e10acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1e10b0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e10b0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e10b4: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E10B4u;
    SET_GPR_U32(ctx, 31, 0x1E10BCu);
    ctx->pc = 0x1E10B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E10B4u;
    // 0x1e10b8: 0xe4400074  swc1        $f0, 0x74($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 116), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E10B4u, 0x1E10BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E10BCu;
label_1e10bc:
    // 0x1e10bc: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x1e10bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e10c0: 0x2512021  addu        $a0, $s2, $s1
    ctx->pc = 0x1e10c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1e10c4: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x1e10c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e10c8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e10c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e10cc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e10ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e10d0: 0xe4800078  swc1        $f0, 0x78($a0)
    ctx->pc = 0x1e10d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 120), bits); }
    // 0x1e10d4: 0x10000267  b           . + 4 + (0x267 << 2)
    ctx->pc = 0x1E10D4u;
    {
        const bool branch_taken_0x1e10d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E10D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E10D4u;
        // 0x1e10d8: 0xac83007c  sw          $v1, 0x7C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 124), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e10d4) {
            ctx->pc = 0x1E1A74u;
            goto label_1e1a74;
        }
    }
    ctx->pc = 0x1E10DCu;
label_1e10dc:
    // 0x1e10dc: 0x8e231d74  lw          $v1, 0x1D74($s1)
    ctx->pc = 0x1e10dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7540)));
    // 0x1e10e0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e10e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e10e4: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1e10e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1e10e8: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1e10e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e10ec: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1e10ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1e10f0: 0x78630160  lq          $v1, 0x160($v1)
    ctx->pc = 0x1e10f0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 352)));
    // 0x1e10f4: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x1e10f4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    // 0x1e10f8: 0x8e251d74  lw          $a1, 0x1D74($s1)
    ctx->pc = 0x1e10f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7540)));
    // 0x1e10fc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E10FCu;
    {
        const bool branch_taken_0x1e10fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E10FCu;
        // 0x1e1100: 0x52080  sll         $a0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e10fc) {
            ctx->pc = 0x1E110Cu;
            goto label_1e110c;
        }
    }
    ctx->pc = 0x1E1104u;
label_1e1104:
    // 0x1e1104: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x1e1104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x1e1108: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1e1108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_1e110c:
    // 0x1e110c: 0x0  nop
    ctx->pc = 0x1e110cu;
    // NOP
    // 0x1e1110: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x1e1110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x1e1114: 0x8c631560  lw          $v1, 0x1560($v1)
    ctx->pc = 0x1e1114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 5472)));
    // 0x1e1118: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E1118u;
    {
        const bool branch_taken_0x1e1118 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e1118) {
            ctx->pc = 0x1E1104u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e1104;
        }
    }
    ctx->pc = 0x1E1120u;
    // 0x1e1120: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x1e1120u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1e1124: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e1124u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e1128: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1e1128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1e112c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1e112cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1130: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1E1130u;
    SET_GPR_U32(ctx, 31, 0x1E1138u);
    ctx->pc = 0x1E1134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1130u;
    // 0x1e1134: 0x24450160  addiu       $a1, $v0, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1E1130u, 0x1E1138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1138u;
label_1e1138:
    // 0x1e1138: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1E1138u;
    SET_GPR_U32(ctx, 31, 0x1E1140u);
    ctx->pc = 0x1E113Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1138u;
    // 0x1e113c: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1E1138u, 0x1E1140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1140u;
label_1e1140:
    // 0x1e1140: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e1140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e1144: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1e1144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e1148: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e1148u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e114c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1e114cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e1150: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1e1150u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1e1154: 0x0  nop
    ctx->pc = 0x1e1154u;
    // NOP
    // 0x1e1158: 0x0  nop
    ctx->pc = 0x1e1158u;
    // NOP
    // 0x1e115c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E115Cu;
    SET_GPR_U32(ctx, 31, 0x1E1164u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E115Cu, 0x1E1164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1164u;
label_1e1164:
    // 0x1e1164: 0x109180  sll         $s2, $s0, 6
    ctx->pc = 0x1e1164u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1e1168: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1e1168u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e116c: 0x2321021  addu        $v0, $s1, $s2
    ctx->pc = 0x1e116cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x1e1170: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1e1170u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1e1174: 0xc045f1c  jal         func_117C70
    ctx->pc = 0x1E1174u;
    SET_GPR_U32(ctx, 31, 0x1E117Cu);
    ctx->pc = 0x1E1178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1174u;
    // 0x1e1178: 0x24440040  addiu       $a0, $v0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C70u, 0x1E1174u, 0x1E117Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E117Cu;
label_1e117c:
    // 0x1e117c: 0x8e221d64  lw          $v0, 0x1D64($s1)
    ctx->pc = 0x1e117cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7524)));
    // 0x1e1180: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e1180u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e1184: 0x0  nop
    ctx->pc = 0x1e1184u;
    // NOP
    // 0x1e1188: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e1188u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e118c: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x1e118cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e1190: 0x0  nop
    ctx->pc = 0x1e1190u;
    // NOP
    // 0x1e1194: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1E1194u;
    {
        const bool branch_taken_0x1e1194 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E1198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1194u;
        // 0x1e1198: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS> (Delay Slot)
        { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1194) {
            ctx->pc = 0x1E11A0u;
            goto label_1e11a0;
        }
    }
    ctx->pc = 0x1E119Cu;
    // 0x1e119c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1e119cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_1e11a0:
    // 0x1e11a0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1e11a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1e11a4: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e11a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e11a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e11a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e11ac: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1e11acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e11b0: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E11B0u;
    SET_GPR_U32(ctx, 31, 0x1E11B8u);
    ctx->pc = 0x1E11B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E11B0u;
    // 0x1e11b4: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E11B0u, 0x1E11B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E11B8u;
label_1e11b8:
    // 0x1e11b8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e11b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e11bc: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e11bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e11c0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e11c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e11c4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1e11c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e11c8: 0x46140800  add.s       $f0, $f1, $f20
    ctx->pc = 0x1e11c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x1e11cc: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1e11ccu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1e11d0: 0x0  nop
    ctx->pc = 0x1e11d0u;
    // NOP
    // 0x1e11d4: 0x0  nop
    ctx->pc = 0x1e11d4u;
    // NOP
    // 0x1e11d8: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E11D8u;
    SET_GPR_U32(ctx, 31, 0x1E11E0u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E11D8u, 0x1E11E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E11E0u;
label_1e11e0:
    // 0x1e11e0: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1E11E0u;
    SET_GPR_U32(ctx, 31, 0x1E11E8u);
    ctx->pc = 0x1E11E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E11E0u;
    // 0x1e11e4: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1E11E0u, 0x1E11E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E11E8u;
label_1e11e8:
    // 0x1e11e8: 0x3c0241c8  lui         $v0, 0x41C8
    ctx->pc = 0x1e11e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16840 << 16));
    // 0x1e11ec: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e11ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e11f0: 0x0  nop
    ctx->pc = 0x1e11f0u;
    // NOP
    // 0x1e11f4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1e11f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e11f8: 0x0  nop
    ctx->pc = 0x1e11f8u;
    // NOP
    // 0x1e11fc: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x1E11FCu;
    {
        const bool branch_taken_0x1e11fc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E1200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E11FCu;
        // 0x1e1200: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e11fc) {
            ctx->pc = 0x1E1240u;
            goto label_1e1240;
        }
    }
    ctx->pc = 0x1E1204u;
    // 0x1e1204: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e1204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e1208: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e1208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e120c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e120cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e1210: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1e1210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1214: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1e1214u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1e1218: 0x0  nop
    ctx->pc = 0x1e1218u;
    // NOP
    // 0x1e121c: 0x0  nop
    ctx->pc = 0x1e121cu;
    // NOP
    // 0x1e1220: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E1220u;
    SET_GPR_U32(ctx, 31, 0x1E1228u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E1220u, 0x1E1228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1228u;
label_1e1228:
    // 0x1e1228: 0x3c0241c8  lui         $v0, 0x41C8
    ctx->pc = 0x1e1228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16840 << 16));
    // 0x1e122c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e122cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e1230: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e1230u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e1234: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E1234u;
    SET_GPR_U32(ctx, 31, 0x1E123Cu);
    ctx->pc = 0x1E1238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1234u;
    // 0x1e1238: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E1234u, 0x1E123Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E123Cu;
label_1e123c:
    // 0x1e123c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e123cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e1240:
    // 0x1e1240: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E1240u;
    SET_GPR_U32(ctx, 31, 0x1E1248u);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E1240u, 0x1E1248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1248u;
label_1e1248:
    // 0x1e1248: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1e1248u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e124c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e124cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1250: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x1e1250u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e1254: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x1e1254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1e1258: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e1258u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e125c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E125Cu;
    SET_GPR_U32(ctx, 31, 0x1E1264u);
    ctx->pc = 0x1E1260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E125Cu;
    // 0x1e1260: 0xe4400070  swc1        $f0, 0x70($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E125Cu, 0x1E1264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1264u;
label_1e1264:
    // 0x1e1264: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x1e1264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e1268: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e1268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e126c: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x1e126cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e1270: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x1e1270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1e1274: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e1274u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e1278: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E1278u;
    SET_GPR_U32(ctx, 31, 0x1E1280u);
    ctx->pc = 0x1E127Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1278u;
    // 0x1e127c: 0xe4400074  swc1        $f0, 0x74($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 116), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E1278u, 0x1E1280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1280u;
label_1e1280:
    // 0x1e1280: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x1e1280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e1284: 0x2512021  addu        $a0, $s2, $s1
    ctx->pc = 0x1e1284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1e1288: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x1e1288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e128c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e128cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e1290: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e1290u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e1294: 0xe4800078  swc1        $f0, 0x78($a0)
    ctx->pc = 0x1e1294u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 120), bits); }
    // 0x1e1298: 0x100001f6  b           . + 4 + (0x1F6 << 2)
    ctx->pc = 0x1E1298u;
    {
        const bool branch_taken_0x1e1298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E129Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1298u;
        // 0x1e129c: 0xac83007c  sw          $v1, 0x7C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 124), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1298) {
            ctx->pc = 0x1E1A74u;
            goto label_1e1a74;
        }
    }
    ctx->pc = 0x1E12A0u;
label_1e12a0:
    // 0x1e12a0: 0x8e231d74  lw          $v1, 0x1D74($s1)
    ctx->pc = 0x1e12a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7540)));
    // 0x1e12a4: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e12a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e12a8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1e12a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1e12ac: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1e12acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e12b0: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1e12b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1e12b4: 0x78630160  lq          $v1, 0x160($v1)
    ctx->pc = 0x1e12b4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 352)));
    // 0x1e12b8: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x1e12b8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    // 0x1e12bc: 0x8e251d74  lw          $a1, 0x1D74($s1)
    ctx->pc = 0x1e12bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7540)));
    // 0x1e12c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E12C0u;
    {
        const bool branch_taken_0x1e12c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E12C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E12C0u;
        // 0x1e12c4: 0x52080  sll         $a0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e12c0) {
            ctx->pc = 0x1E12D0u;
            goto label_1e12d0;
        }
    }
    ctx->pc = 0x1E12C8u;
label_1e12c8:
    // 0x1e12c8: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1e12c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1e12cc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1e12ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1e12d0:
    // 0x1e12d0: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x1e12d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x1e12d4: 0x8c631560  lw          $v1, 0x1560($v1)
    ctx->pc = 0x1e12d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 5472)));
    // 0x1e12d8: 0x1462fffb  bne         $v1, $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1E12D8u;
    {
        const bool branch_taken_0x1e12d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e12d8) {
            ctx->pc = 0x1E12C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e12c8;
        }
    }
    ctx->pc = 0x1E12E0u;
    // 0x1e12e0: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x1e12e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1e12e4: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e12e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e12e8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1e12e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1e12ec: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1e12ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e12f0: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1E12F0u;
    SET_GPR_U32(ctx, 31, 0x1E12F8u);
    ctx->pc = 0x1E12F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E12F0u;
    // 0x1e12f4: 0x24450160  addiu       $a1, $v0, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1E12F0u, 0x1E12F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E12F8u;
label_1e12f8:
    // 0x1e12f8: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1E12F8u;
    SET_GPR_U32(ctx, 31, 0x1E1300u);
    ctx->pc = 0x1E12FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E12F8u;
    // 0x1e12fc: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1E12F8u, 0x1E1300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1300u;
label_1e1300:
    // 0x1e1300: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e1300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e1304: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1e1304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e1308: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e1308u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e130c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1e130cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e1310: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1e1310u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1e1314: 0x0  nop
    ctx->pc = 0x1e1314u;
    // NOP
    // 0x1e1318: 0x0  nop
    ctx->pc = 0x1e1318u;
    // NOP
    // 0x1e131c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E131Cu;
    SET_GPR_U32(ctx, 31, 0x1E1324u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E131Cu, 0x1E1324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1324u;
label_1e1324:
    // 0x1e1324: 0x109180  sll         $s2, $s0, 6
    ctx->pc = 0x1e1324u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1e1328: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1e1328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e132c: 0x2321021  addu        $v0, $s1, $s2
    ctx->pc = 0x1e132cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x1e1330: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1e1330u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1e1334: 0xc045f1c  jal         func_117C70
    ctx->pc = 0x1E1334u;
    SET_GPR_U32(ctx, 31, 0x1E133Cu);
    ctx->pc = 0x1E1338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1334u;
    // 0x1e1338: 0x24440040  addiu       $a0, $v0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C70u, 0x1E1334u, 0x1E133Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E133Cu;
label_1e133c:
    // 0x1e133c: 0x8e221d64  lw          $v0, 0x1D64($s1)
    ctx->pc = 0x1e133cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7524)));
    // 0x1e1340: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e1340u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e1344: 0x0  nop
    ctx->pc = 0x1e1344u;
    // NOP
    // 0x1e1348: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e1348u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e134c: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x1e134cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e1350: 0x0  nop
    ctx->pc = 0x1e1350u;
    // NOP
    // 0x1e1354: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1E1354u;
    {
        const bool branch_taken_0x1e1354 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E1358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1354u;
        // 0x1e1358: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS> (Delay Slot)
        { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1354) {
            ctx->pc = 0x1E1360u;
            goto label_1e1360;
        }
    }
    ctx->pc = 0x1E135Cu;
    // 0x1e135c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1e135cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_1e1360:
    // 0x1e1360: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e1360u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e1364: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e1364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e1368: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1e1368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e136c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e136cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e1370: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e1370u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e1374: 0x0  nop
    ctx->pc = 0x1e1374u;
    // NOP
    // 0x1e1378: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e1378u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e137c: 0x46140d00  add.s       $f20, $f1, $f20
    ctx->pc = 0x1e137cu;
    ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x1e1380: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E1380u;
    SET_GPR_U32(ctx, 31, 0x1E1388u);
    ctx->pc = 0x1E1384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1380u;
    // 0x1e1384: 0x4600a301  sub.s       $f12, $f20, $f0 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E1380u, 0x1E1388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1388u;
label_1e1388:
    // 0x1e1388: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e1388u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e138c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e138cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e1390: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e1390u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e1394: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1e1394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1398: 0x46140303  div.s       $f12, $f0, $f20
    ctx->pc = 0x1e1398u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x1e139c: 0x0  nop
    ctx->pc = 0x1e139cu;
    // NOP
    // 0x1e13a0: 0x0  nop
    ctx->pc = 0x1e13a0u;
    // NOP
    // 0x1e13a4: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E13A4u;
    SET_GPR_U32(ctx, 31, 0x1E13ACu);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E13A4u, 0x1E13ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E13ACu;
label_1e13ac:
    // 0x1e13ac: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1E13ACu;
    SET_GPR_U32(ctx, 31, 0x1E13B4u);
    ctx->pc = 0x1E13B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E13ACu;
    // 0x1e13b0: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1E13ACu, 0x1E13B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E13B4u;
label_1e13b4:
    // 0x1e13b4: 0x3c0241c8  lui         $v0, 0x41C8
    ctx->pc = 0x1e13b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16840 << 16));
    // 0x1e13b8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e13b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e13bc: 0x0  nop
    ctx->pc = 0x1e13bcu;
    // NOP
    // 0x1e13c0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1e13c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e13c4: 0x0  nop
    ctx->pc = 0x1e13c4u;
    // NOP
    // 0x1e13c8: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x1E13C8u;
    {
        const bool branch_taken_0x1e13c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E13CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E13C8u;
        // 0x1e13cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e13c8) {
            ctx->pc = 0x1E140Cu;
            goto label_1e140c;
        }
    }
    ctx->pc = 0x1E13D0u;
    // 0x1e13d0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e13d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e13d4: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e13d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e13d8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e13d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e13dc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1e13dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e13e0: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1e13e0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1e13e4: 0x0  nop
    ctx->pc = 0x1e13e4u;
    // NOP
    // 0x1e13e8: 0x0  nop
    ctx->pc = 0x1e13e8u;
    // NOP
    // 0x1e13ec: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E13ECu;
    SET_GPR_U32(ctx, 31, 0x1E13F4u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E13ECu, 0x1E13F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E13F4u;
label_1e13f4:
    // 0x1e13f4: 0x3c0241c8  lui         $v0, 0x41C8
    ctx->pc = 0x1e13f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16840 << 16));
    // 0x1e13f8: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e13f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e13fc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e13fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e1400: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E1400u;
    SET_GPR_U32(ctx, 31, 0x1E1408u);
    ctx->pc = 0x1E1404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1400u;
    // 0x1e1404: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E1400u, 0x1E1408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1408u;
label_1e1408:
    // 0x1e1408: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e1408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e140c:
    // 0x1e140c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E140Cu;
    SET_GPR_U32(ctx, 31, 0x1E1414u);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E140Cu, 0x1E1414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1414u;
label_1e1414:
    // 0x1e1414: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1e1414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e1418: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e1418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e141c: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x1e141cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e1420: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x1e1420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1e1424: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e1424u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e1428: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E1428u;
    SET_GPR_U32(ctx, 31, 0x1E1430u);
    ctx->pc = 0x1E142Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1428u;
    // 0x1e142c: 0xe4400070  swc1        $f0, 0x70($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E1428u, 0x1E1430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1430u;
label_1e1430:
    // 0x1e1430: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x1e1430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e1434: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e1434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1438: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x1e1438u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e143c: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x1e143cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1e1440: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e1440u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e1444: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E1444u;
    SET_GPR_U32(ctx, 31, 0x1E144Cu);
    ctx->pc = 0x1E1448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1444u;
    // 0x1e1448: 0xe4400074  swc1        $f0, 0x74($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 116), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E1444u, 0x1E144Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E144Cu;
label_1e144c:
    // 0x1e144c: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x1e144cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e1450: 0x2512021  addu        $a0, $s2, $s1
    ctx->pc = 0x1e1450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1e1454: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x1e1454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e1458: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e1458u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e145c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e145cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e1460: 0xe4800078  swc1        $f0, 0x78($a0)
    ctx->pc = 0x1e1460u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 120), bits); }
    // 0x1e1464: 0x10000183  b           . + 4 + (0x183 << 2)
    ctx->pc = 0x1E1464u;
    {
        const bool branch_taken_0x1e1464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1464u;
        // 0x1e1468: 0xac83007c  sw          $v1, 0x7C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 124), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1464) {
            ctx->pc = 0x1E1A74u;
            goto label_1e1a74;
        }
    }
    ctx->pc = 0x1E146Cu;
label_1e146c:
    // 0x1e146c: 0x8e231d74  lw          $v1, 0x1D74($s1)
    ctx->pc = 0x1e146cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7540)));
    // 0x1e1470: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e1470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e1474: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1e1474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1e1478: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1e1478u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e147c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1e147cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1e1480: 0x78630160  lq          $v1, 0x160($v1)
    ctx->pc = 0x1e1480u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 352)));
    // 0x1e1484: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x1e1484u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    // 0x1e1488: 0x8e251d74  lw          $a1, 0x1D74($s1)
    ctx->pc = 0x1e1488u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7540)));
    // 0x1e148c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E148Cu;
    {
        const bool branch_taken_0x1e148c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E148Cu;
        // 0x1e1490: 0x52080  sll         $a0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e148c) {
            ctx->pc = 0x1E149Cu;
            goto label_1e149c;
        }
    }
    ctx->pc = 0x1E1494u;
label_1e1494:
    // 0x1e1494: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1e1494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1e1498: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1e1498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1e149c:
    // 0x1e149c: 0x0  nop
    ctx->pc = 0x1e149cu;
    // NOP
    // 0x1e14a0: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x1e14a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x1e14a4: 0x8c631560  lw          $v1, 0x1560($v1)
    ctx->pc = 0x1e14a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 5472)));
    // 0x1e14a8: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E14A8u;
    {
        const bool branch_taken_0x1e14a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e14a8) {
            ctx->pc = 0x1E1494u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e1494;
        }
    }
    ctx->pc = 0x1E14B0u;
    // 0x1e14b0: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x1e14b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1e14b4: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e14b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e14b8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1e14b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1e14bc: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1e14bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e14c0: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1E14C0u;
    SET_GPR_U32(ctx, 31, 0x1E14C8u);
    ctx->pc = 0x1E14C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E14C0u;
    // 0x1e14c4: 0x24450160  addiu       $a1, $v0, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1E14C0u, 0x1E14C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E14C8u;
label_1e14c8:
    // 0x1e14c8: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1E14C8u;
    SET_GPR_U32(ctx, 31, 0x1E14D0u);
    ctx->pc = 0x1E14CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E14C8u;
    // 0x1e14cc: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1E14C8u, 0x1E14D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E14D0u;
label_1e14d0:
    // 0x1e14d0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e14d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e14d4: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1e14d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e14d8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e14d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e14dc: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1e14dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e14e0: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1e14e0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1e14e4: 0x0  nop
    ctx->pc = 0x1e14e4u;
    // NOP
    // 0x1e14e8: 0x0  nop
    ctx->pc = 0x1e14e8u;
    // NOP
    // 0x1e14ec: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E14ECu;
    SET_GPR_U32(ctx, 31, 0x1E14F4u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E14ECu, 0x1E14F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E14F4u;
label_1e14f4:
    // 0x1e14f4: 0x109180  sll         $s2, $s0, 6
    ctx->pc = 0x1e14f4u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1e14f8: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1e14f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e14fc: 0x2321021  addu        $v0, $s1, $s2
    ctx->pc = 0x1e14fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x1e1500: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1e1500u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1e1504: 0xc045f1c  jal         func_117C70
    ctx->pc = 0x1E1504u;
    SET_GPR_U32(ctx, 31, 0x1E150Cu);
    ctx->pc = 0x1E1508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1504u;
    // 0x1e1508: 0x24440040  addiu       $a0, $v0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C70u, 0x1E1504u, 0x1E150Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E150Cu;
label_1e150c:
    // 0x1e150c: 0x8e221d64  lw          $v0, 0x1D64($s1)
    ctx->pc = 0x1e150cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7524)));
    // 0x1e1510: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e1510u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e1514: 0x0  nop
    ctx->pc = 0x1e1514u;
    // NOP
    // 0x1e1518: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e1518u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e151c: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x1e151cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e1520: 0x0  nop
    ctx->pc = 0x1e1520u;
    // NOP
    // 0x1e1524: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1E1524u;
    {
        const bool branch_taken_0x1e1524 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E1528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1524u;
        // 0x1e1528: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS> (Delay Slot)
        { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1524) {
            ctx->pc = 0x1E1530u;
            goto label_1e1530;
        }
    }
    ctx->pc = 0x1E152Cu;
    // 0x1e152c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1e152cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_1e1530:
    // 0x1e1530: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1e1530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1e1534: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e1534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e1538: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e1538u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e153c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1e153cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1540: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E1540u;
    SET_GPR_U32(ctx, 31, 0x1E1548u);
    ctx->pc = 0x1E1544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1540u;
    // 0x1e1544: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E1540u, 0x1E1548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1548u;
label_1e1548:
    // 0x1e1548: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e1548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e154c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e154cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e1550: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e1550u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e1554: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1e1554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1558: 0x46140800  add.s       $f0, $f1, $f20
    ctx->pc = 0x1e1558u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x1e155c: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1e155cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1e1560: 0x0  nop
    ctx->pc = 0x1e1560u;
    // NOP
    // 0x1e1564: 0x0  nop
    ctx->pc = 0x1e1564u;
    // NOP
    // 0x1e1568: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E1568u;
    SET_GPR_U32(ctx, 31, 0x1E1570u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E1568u, 0x1E1570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1570u;
label_1e1570:
    // 0x1e1570: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1E1570u;
    SET_GPR_U32(ctx, 31, 0x1E1578u);
    ctx->pc = 0x1E1574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1570u;
    // 0x1e1574: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1E1570u, 0x1E1578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1578u;
label_1e1578:
    // 0x1e1578: 0x3c0241c8  lui         $v0, 0x41C8
    ctx->pc = 0x1e1578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16840 << 16));
    // 0x1e157c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e157cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e1580: 0x0  nop
    ctx->pc = 0x1e1580u;
    // NOP
    // 0x1e1584: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1e1584u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e1588: 0x0  nop
    ctx->pc = 0x1e1588u;
    // NOP
    // 0x1e158c: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x1E158Cu;
    {
        const bool branch_taken_0x1e158c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E1590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E158Cu;
        // 0x1e1590: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e158c) {
            ctx->pc = 0x1E15D0u;
            goto label_1e15d0;
        }
    }
    ctx->pc = 0x1E1594u;
    // 0x1e1594: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e1594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e1598: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e1598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e159c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e159cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e15a0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1e15a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e15a4: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1e15a4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1e15a8: 0x0  nop
    ctx->pc = 0x1e15a8u;
    // NOP
    // 0x1e15ac: 0x0  nop
    ctx->pc = 0x1e15acu;
    // NOP
    // 0x1e15b0: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E15B0u;
    SET_GPR_U32(ctx, 31, 0x1E15B8u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E15B0u, 0x1E15B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E15B8u;
label_1e15b8:
    // 0x1e15b8: 0x3c0241c8  lui         $v0, 0x41C8
    ctx->pc = 0x1e15b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16840 << 16));
    // 0x1e15bc: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e15bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e15c0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e15c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e15c4: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E15C4u;
    SET_GPR_U32(ctx, 31, 0x1E15CCu);
    ctx->pc = 0x1E15C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E15C4u;
    // 0x1e15c8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E15C4u, 0x1E15CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E15CCu;
label_1e15cc:
    // 0x1e15cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e15ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e15d0:
    // 0x1e15d0: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E15D0u;
    SET_GPR_U32(ctx, 31, 0x1E15D8u);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E15D0u, 0x1E15D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E15D8u;
label_1e15d8:
    // 0x1e15d8: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1e15d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e15dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e15dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e15e0: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x1e15e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e15e4: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x1e15e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1e15e8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e15e8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e15ec: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E15ECu;
    SET_GPR_U32(ctx, 31, 0x1E15F4u);
    ctx->pc = 0x1E15F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E15ECu;
    // 0x1e15f0: 0xe4400070  swc1        $f0, 0x70($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E15ECu, 0x1E15F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E15F4u;
label_1e15f4:
    // 0x1e15f4: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x1e15f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e15f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e15f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e15fc: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x1e15fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e1600: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x1e1600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1e1604: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e1604u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e1608: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E1608u;
    SET_GPR_U32(ctx, 31, 0x1E1610u);
    ctx->pc = 0x1E160Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1608u;
    // 0x1e160c: 0xe4400074  swc1        $f0, 0x74($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 116), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E1608u, 0x1E1610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1610u;
label_1e1610:
    // 0x1e1610: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x1e1610u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e1614: 0x2512021  addu        $a0, $s2, $s1
    ctx->pc = 0x1e1614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1e1618: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x1e1618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e161c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e161cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e1620: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e1620u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e1624: 0xe4800078  swc1        $f0, 0x78($a0)
    ctx->pc = 0x1e1624u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 120), bits); }
    // 0x1e1628: 0x10000112  b           . + 4 + (0x112 << 2)
    ctx->pc = 0x1E1628u;
    {
        const bool branch_taken_0x1e1628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E162Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1628u;
        // 0x1e162c: 0xac83007c  sw          $v1, 0x7C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 124), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1628) {
            ctx->pc = 0x1E1A74u;
            goto label_1e1a74;
        }
    }
    ctx->pc = 0x1E1630u;
label_1e1630:
    // 0x1e1630: 0x8e231d74  lw          $v1, 0x1D74($s1)
    ctx->pc = 0x1e1630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7540)));
    // 0x1e1634: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e1634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e1638: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1e1638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1e163c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1e163cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e1640: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1e1640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1e1644: 0x78630160  lq          $v1, 0x160($v1)
    ctx->pc = 0x1e1644u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 352)));
    // 0x1e1648: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x1e1648u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    // 0x1e164c: 0x8e251d74  lw          $a1, 0x1D74($s1)
    ctx->pc = 0x1e164cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7540)));
    // 0x1e1650: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E1650u;
    {
        const bool branch_taken_0x1e1650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1650u;
        // 0x1e1654: 0x52080  sll         $a0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1650) {
            ctx->pc = 0x1E1660u;
            goto label_1e1660;
        }
    }
    ctx->pc = 0x1E1658u;
label_1e1658:
    // 0x1e1658: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x1e1658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x1e165c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1e165cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_1e1660:
    // 0x1e1660: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x1e1660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x1e1664: 0x8c631560  lw          $v1, 0x1560($v1)
    ctx->pc = 0x1e1664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 5472)));
    // 0x1e1668: 0x1462fffb  bne         $v1, $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1E1668u;
    {
        const bool branch_taken_0x1e1668 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e1668) {
            ctx->pc = 0x1E1658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e1658;
        }
    }
    ctx->pc = 0x1E1670u;
    // 0x1e1670: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x1e1670u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1e1674: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e1674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e1678: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x1e1678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1e167c: 0x78630160  lq          $v1, 0x160($v1)
    ctx->pc = 0x1e167cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 352)));
    // 0x1e1680: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1e1680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e1684: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x1e1684u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    // 0x1e1688: 0x8e261d74  lw          $a2, 0x1D74($s1)
    ctx->pc = 0x1e1688u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7540)));
    // 0x1e168c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E168Cu;
    {
        const bool branch_taken_0x1e168c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E168Cu;
        // 0x1e1690: 0x62080  sll         $a0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e168c) {
            ctx->pc = 0x1E169Cu;
            goto label_1e169c;
        }
    }
    ctx->pc = 0x1E1694u;
label_1e1694:
    // 0x1e1694: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1e1694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1e1698: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1e1698u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_1e169c:
    // 0x1e169c: 0x0  nop
    ctx->pc = 0x1e169cu;
    // NOP
    // 0x1e16a0: 0x2242821  addu        $a1, $s1, $a0
    ctx->pc = 0x1e16a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x1e16a4: 0x8ca31560  lw          $v1, 0x1560($a1)
    ctx->pc = 0x1e16a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 5472)));
    // 0x1e16a8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E16A8u;
    {
        const bool branch_taken_0x1e16a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e16a8) {
            ctx->pc = 0x1E16BCu;
            goto label_1e16bc;
        }
    }
    ctx->pc = 0x1E16B0u;
    // 0x1e16b0: 0x8ca31960  lw          $v1, 0x1960($a1)
    ctx->pc = 0x1e16b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 6496)));
    // 0x1e16b4: 0x1462fff7  bne         $v1, $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1E16B4u;
    {
        const bool branch_taken_0x1e16b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e16b4) {
            ctx->pc = 0x1E1694u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e1694;
        }
    }
    ctx->pc = 0x1E16BCu;
label_1e16bc:
    // 0x1e16bc: 0x0  nop
    ctx->pc = 0x1e16bcu;
    // NOP
    // 0x1e16c0: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x1e16c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1e16c4: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x1e16c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1e16c8: 0x8c831960  lw          $v1, 0x1960($a0)
    ctx->pc = 0x1e16c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6496)));
    // 0x1e16cc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1e16ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e16d0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E16D0u;
    {
        const bool branch_taken_0x1e16d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E16D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E16D0u;
        // 0x1e16d4: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e16d0) {
            ctx->pc = 0x1E16E4u;
            goto label_1e16e4;
        }
    }
    ctx->pc = 0x1E16D8u;
    // 0x1e16d8: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1e16d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1e16dc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1E16DCu;
    {
        const bool branch_taken_0x1e16dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E16E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E16DCu;
        // 0x1e16e0: 0x8e241d74  lw          $a0, 0x1D74($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7540)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e16dc) {
            ctx->pc = 0x1E1704u;
            goto label_1e1704;
        }
    }
    ctx->pc = 0x1E16E4u;
label_1e16e4:
    // 0x1e16e4: 0x8c851160  lw          $a1, 0x1160($a0)
    ctx->pc = 0x1e16e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4448)));
    // 0x1e16e8: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x1e16e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1e16ec: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1e16ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1e16f0: 0x8e240144  lw          $a0, 0x144($s1)
    ctx->pc = 0x1e16f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 324)));
    // 0x1e16f4: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1E16F4u;
    SET_GPR_U32(ctx, 31, 0x1E16FCu);
    ctx->pc = 0x1E16F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E16F4u;
    // 0x1e16f8: 0x24460160  addiu       $a2, $v0, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1E16F4u, 0x1E16FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E16FCu;
label_1e16fc:
    // 0x1e16fc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1e16fcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1e1700: 0x8e241d74  lw          $a0, 0x1D74($s1)
    ctx->pc = 0x1e1700u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7540)));
label_1e1704:
    // 0x1e1704: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E1704u;
    {
        const bool branch_taken_0x1e1704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1704u;
        // 0x1e1708: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1704) {
            ctx->pc = 0x1E1714u;
            goto label_1e1714;
        }
    }
    ctx->pc = 0x1E170Cu;
label_1e170c:
    // 0x1e170c: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x1e170cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x1e1710: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1e1710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_1e1714:
    // 0x1e1714: 0x0  nop
    ctx->pc = 0x1e1714u;
    // NOP
    // 0x1e1718: 0x2231021  addu        $v0, $s1, $v1
    ctx->pc = 0x1e1718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1e171c: 0x8c421560  lw          $v0, 0x1560($v0)
    ctx->pc = 0x1e171cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5472)));
    // 0x1e1720: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E1720u;
    {
        const bool branch_taken_0x1e1720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1720) {
            ctx->pc = 0x1E1730u;
            goto label_1e1730;
        }
    }
    ctx->pc = 0x1E1728u;
    // 0x1e1728: 0x1480fff8  bnez        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1E1728u;
    {
        const bool branch_taken_0x1e1728 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1728) {
            ctx->pc = 0x1E170Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e170c;
        }
    }
    ctx->pc = 0x1E1730u;
label_1e1730:
    // 0x1e1730: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E1730u;
    {
        const bool branch_taken_0x1e1730 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1730u;
        // 0x1e1734: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1730) {
            ctx->pc = 0x1E1744u;
            goto label_1e1744;
        }
    }
    ctx->pc = 0x1E1738u;
    // 0x1e1738: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x1e1738u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1e173c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1E173Cu;
    {
        const bool branch_taken_0x1e173c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E173Cu;
        // 0x1e1740: 0x8e251d74  lw          $a1, 0x1D74($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7540)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e173c) {
            ctx->pc = 0x1E1768u;
            goto label_1e1768;
        }
    }
    ctx->pc = 0x1E1744u;
label_1e1744:
    // 0x1e1744: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x1e1744u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1e1748: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1e1748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1e174c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1e174cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1e1750: 0x8c651160  lw          $a1, 0x1160($v1)
    ctx->pc = 0x1e1750u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4448)));
    // 0x1e1754: 0x8e240144  lw          $a0, 0x144($s1)
    ctx->pc = 0x1e1754u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 324)));
    // 0x1e1758: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1E1758u;
    SET_GPR_U32(ctx, 31, 0x1E1760u);
    ctx->pc = 0x1E175Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1758u;
    // 0x1e175c: 0x24460160  addiu       $a2, $v0, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1E1758u, 0x1E1760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1760u;
label_1e1760:
    // 0x1e1760: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x1e1760u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x1e1764: 0x8e251d74  lw          $a1, 0x1D74($s1)
    ctx->pc = 0x1e1764u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7540)));
label_1e1768:
    // 0x1e1768: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1e1768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1e176c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E176Cu;
    {
        const bool branch_taken_0x1e176c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E176Cu;
        // 0x1e1770: 0x52080  sll         $a0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e176c) {
            ctx->pc = 0x1E177Cu;
            goto label_1e177c;
        }
    }
    ctx->pc = 0x1E1774u;
label_1e1774:
    // 0x1e1774: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1e1774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1e1778: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1e1778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1e177c:
    // 0x1e177c: 0x0  nop
    ctx->pc = 0x1e177cu;
    // NOP
    // 0x1e1780: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x1e1780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x1e1784: 0x8c631560  lw          $v1, 0x1560($v1)
    ctx->pc = 0x1e1784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 5472)));
    // 0x1e1788: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E1788u;
    {
        const bool branch_taken_0x1e1788 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e1788) {
            ctx->pc = 0x1E1774u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e1774;
        }
    }
    ctx->pc = 0x1E1790u;
    // 0x1e1790: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x1e1790u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1e1794: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1e1794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1e1798: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1e1798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1e179c: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1e179cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e17a0: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1E17A0u;
    SET_GPR_U32(ctx, 31, 0x1E17A8u);
    ctx->pc = 0x1E17A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E17A0u;
    // 0x1e17a4: 0x24450160  addiu       $a1, $v0, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1E17A0u, 0x1E17A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E17A8u;
label_1e17a8:
    // 0x1e17a8: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1E17A8u;
    SET_GPR_U32(ctx, 31, 0x1E17B0u);
    ctx->pc = 0x1E17ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E17A8u;
    // 0x1e17ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1E17A8u, 0x1E17B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E17B0u;
label_1e17b0:
    // 0x1e17b0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1e17b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e17b4: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E17B4u;
    SET_GPR_U32(ctx, 31, 0x1E17BCu);
    ctx->pc = 0x1E17B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E17B4u;
    // 0x1e17b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E17B4u, 0x1E17BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E17BCu;
label_1e17bc:
    // 0x1e17bc: 0x8e240144  lw          $a0, 0x144($s1)
    ctx->pc = 0x1e17bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 324)));
    // 0x1e17c0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1e17c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e17c4: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1E17C4u;
    SET_GPR_U32(ctx, 31, 0x1E17CCu);
    ctx->pc = 0x1E17C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E17C4u;
    // 0x1e17c8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1E17C4u, 0x1E17CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E17CCu;
label_1e17cc:
    // 0x1e17cc: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x1e17ccu;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x1e17d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1e17d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e17d4: 0xc0491f8  jal         func_1247E0
    ctx->pc = 0x1E17D4u;
    SET_GPR_U32(ctx, 31, 0x1E17DCu);
    ctx->pc = 0x1E17D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E17D4u;
    // 0x1e17d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247E0u, 0x1E17D4u, 0x1E17DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E17DCu;
label_1e17dc:
    // 0x1e17dc: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E17DCu;
    {
        const bool branch_taken_0x1e17dc = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1e17dc) {
            ctx->pc = 0x1E17E8u;
            goto label_1e17e8;
        }
    }
    ctx->pc = 0x1E17E4u;
    // 0x1e17e4: 0x4600ad86  mov.s       $f22, $f21
    ctx->pc = 0x1e17e4u;
    ctx->f[22] = FPU_MOV_S(ctx->f[21]);
label_1e17e8:
    // 0x1e17e8: 0x4614b036  c.le.s      $f22, $f20
    ctx->pc = 0x1e17e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e17ec: 0x0  nop
    ctx->pc = 0x1e17ecu;
    // NOP
    // 0x1e17f0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1E17F0u;
    {
        const bool branch_taken_0x1e17f0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e17f0) {
            ctx->pc = 0x1E17FCu;
            goto label_1e17fc;
        }
    }
    ctx->pc = 0x1E17F8u;
    // 0x1e17f8: 0x4600a586  mov.s       $f22, $f20
    ctx->pc = 0x1e17f8u;
    ctx->f[22] = FPU_MOV_S(ctx->f[20]);
label_1e17fc:
    // 0x1e17fc: 0x4615b034  c.lt.s      $f22, $f21
    ctx->pc = 0x1e17fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e1800: 0x0  nop
    ctx->pc = 0x1e1800u;
    // NOP
    // 0x1e1804: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1E1804u;
    {
        const bool branch_taken_0x1e1804 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e1804) {
            ctx->pc = 0x1E1810u;
            goto label_1e1810;
        }
    }
    ctx->pc = 0x1E180Cu;
    // 0x1e180c: 0x4600ad86  mov.s       $f22, $f21
    ctx->pc = 0x1e180cu;
    ctx->f[22] = FPU_MOV_S(ctx->f[21]);
label_1e1810:
    // 0x1e1810: 0x4615b581  sub.s       $f22, $f22, $f21
    ctx->pc = 0x1e1810u;
    ctx->f[22] = FPU_SUB_S(ctx->f[22], ctx->f[21]);
    // 0x1e1814: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1e1814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1e1818: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1e1818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e181c: 0x4615a501  sub.s       $f20, $f20, $f21
    ctx->pc = 0x1e181cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x1e1820: 0x4614b583  div.s       $f22, $f22, $f20
    ctx->pc = 0x1e1820u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[22] = FPU_DIV_S(ctx->f[22], ctx->f[20]); }
    // 0x1e1824: 0x0  nop
    ctx->pc = 0x1e1824u;
    // NOP
    // 0x1e1828: 0x0  nop
    ctx->pc = 0x1e1828u;
    // NOP
    // 0x1e182c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E182Cu;
    SET_GPR_U32(ctx, 31, 0x1E1834u);
    ctx->pc = 0x1E1830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E182Cu;
    // 0x1e1830: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E182Cu, 0x1E1834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1834u;
label_1e1834:
    // 0x1e1834: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e1834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e1838: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x1e1838u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1e183c: 0xc04604a  jal         func_118128
    ctx->pc = 0x1E183Cu;
    SET_GPR_U32(ctx, 31, 0x1E1844u);
    ctx->pc = 0x1E1840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E183Cu;
    // 0x1e1840: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1E183Cu, 0x1E1844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1844u;
label_1e1844:
    // 0x1e1844: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E1844u;
    SET_GPR_U32(ctx, 31, 0x1E184Cu);
    ctx->pc = 0x1E1848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1844u;
    // 0x1e1848: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E1844u, 0x1E184Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E184Cu;
label_1e184c:
    // 0x1e184c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1e184cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1850: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1e1850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e1854: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1E1854u;
    SET_GPR_U32(ctx, 31, 0x1E185Cu);
    ctx->pc = 0x1E1858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1854u;
    // 0x1e1858: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1E1854u, 0x1E185Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E185Cu;
label_1e185c:
    // 0x1e185c: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1E185Cu;
    SET_GPR_U32(ctx, 31, 0x1E1864u);
    ctx->pc = 0x1E1860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E185Cu;
    // 0x1e1860: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1E185Cu, 0x1E1864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1864u;
label_1e1864:
    // 0x1e1864: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e1864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e1868: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1e1868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e186c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e186cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e1870: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1e1870u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1874: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1e1874u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1e1878: 0x0  nop
    ctx->pc = 0x1e1878u;
    // NOP
    // 0x1e187c: 0x0  nop
    ctx->pc = 0x1e187cu;
    // NOP
    // 0x1e1880: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E1880u;
    SET_GPR_U32(ctx, 31, 0x1E1888u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E1880u, 0x1E1888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1888u;
label_1e1888:
    // 0x1e1888: 0x108180  sll         $s0, $s0, 6
    ctx->pc = 0x1e1888u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1e188c: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1e188cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e1890: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x1e1890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1e1894: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1e1894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1e1898: 0xc045f1c  jal         func_117C70
    ctx->pc = 0x1E1898u;
    SET_GPR_U32(ctx, 31, 0x1E18A0u);
    ctx->pc = 0x1E189Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1898u;
    // 0x1e189c: 0x24440040  addiu       $a0, $v0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C70u, 0x1E1898u, 0x1E18A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E18A0u;
label_1e18a0:
    // 0x1e18a0: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x1e18a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e18a4: 0x2112021  addu        $a0, $s0, $s1
    ctx->pc = 0x1e18a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1e18a8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e18a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e18ac: 0xe4800070  swc1        $f0, 0x70($a0)
    ctx->pc = 0x1e18acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 112), bits); }
    // 0x1e18b0: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x1e18b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e18b4: 0xe4800074  swc1        $f0, 0x74($a0)
    ctx->pc = 0x1e18b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 116), bits); }
    // 0x1e18b8: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x1e18b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e18bc: 0xe4800078  swc1        $f0, 0x78($a0)
    ctx->pc = 0x1e18bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 120), bits); }
    // 0x1e18c0: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x1E18C0u;
    {
        const bool branch_taken_0x1e18c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E18C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E18C0u;
        // 0x1e18c4: 0xac83007c  sw          $v1, 0x7C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 124), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e18c0) {
            ctx->pc = 0x1E1A74u;
            goto label_1e1a74;
        }
    }
    ctx->pc = 0x1E18C8u;
label_1e18c8:
    // 0x1e18c8: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x1E18C8u;
    SET_GPR_U32(ctx, 31, 0x1E18D0u);
    ctx->pc = 0x1E18CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E18C8u;
    // 0x1e18cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x1E18C8u, 0x1E18D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E18D0u;
label_1e18d0:
    // 0x1e18d0: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x1e18d0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1e18d4: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e18d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e18d8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1e18d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e18dc: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x1e18dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x1e18e0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e18e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e18e4: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E18E4u;
    SET_GPR_U32(ctx, 31, 0x1E18ECu);
    ctx->pc = 0x1E18E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E18E4u;
    // 0x1e18e8: 0x7c830000  sq          $v1, 0x0($a0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E18E4u, 0x1E18ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E18ECu;
label_1e18ec:
    // 0x1e18ec: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1E18ECu;
    SET_GPR_U32(ctx, 31, 0x1E18F4u);
    ctx->pc = 0x1E18F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E18ECu;
    // 0x1e18f0: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1E18ECu, 0x1E18F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E18F4u;
label_1e18f4:
    // 0x1e18f4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e18f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e18f8: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1e18f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e18fc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e18fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e1900: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1e1900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e1904: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1e1904u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1e1908: 0x0  nop
    ctx->pc = 0x1e1908u;
    // NOP
    // 0x1e190c: 0x0  nop
    ctx->pc = 0x1e190cu;
    // NOP
    // 0x1e1910: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E1910u;
    SET_GPR_U32(ctx, 31, 0x1E1918u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E1910u, 0x1E1918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1918u;
label_1e1918:
    // 0x1e1918: 0x109180  sll         $s2, $s0, 6
    ctx->pc = 0x1e1918u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1e191c: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1e191cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e1920: 0x2321021  addu        $v0, $s1, $s2
    ctx->pc = 0x1e1920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x1e1924: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1e1924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1e1928: 0xc045f1c  jal         func_117C70
    ctx->pc = 0x1E1928u;
    SET_GPR_U32(ctx, 31, 0x1E1930u);
    ctx->pc = 0x1E192Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1928u;
    // 0x1e192c: 0x24440040  addiu       $a0, $v0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C70u, 0x1E1928u, 0x1E1930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1930u;
label_1e1930:
    // 0x1e1930: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E1930u;
    SET_GPR_U32(ctx, 31, 0x1E1938u);
    ctx->pc = 0x1E1934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1930u;
    // 0x1e1934: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E1930u, 0x1E1938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1938u;
label_1e1938:
    // 0x1e1938: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1e1938u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e193c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e193cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1940: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x1e1940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e1944: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x1e1944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1e1948: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e1948u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e194c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E194Cu;
    SET_GPR_U32(ctx, 31, 0x1E1954u);
    ctx->pc = 0x1E1950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E194Cu;
    // 0x1e1950: 0xe4400070  swc1        $f0, 0x70($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E194Cu, 0x1E1954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1954u;
label_1e1954:
    // 0x1e1954: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x1e1954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e1958: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e1958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e195c: 0xc7a10064  lwc1        $f1, 0x64($sp)
    ctx->pc = 0x1e195cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e1960: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1e1960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1e1964: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1e1964u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1e1968: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e1968u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e196c: 0x0  nop
    ctx->pc = 0x1e196cu;
    // NOP
    // 0x1e1970: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e1970u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e1974: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x1e1974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1e1978: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E1978u;
    SET_GPR_U32(ctx, 31, 0x1E1980u);
    ctx->pc = 0x1E197Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1978u;
    // 0x1e197c: 0xe4400074  swc1        $f0, 0x74($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 116), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E1978u, 0x1E1980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1980u;
label_1e1980:
    // 0x1e1980: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x1e1980u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e1984: 0x2512021  addu        $a0, $s2, $s1
    ctx->pc = 0x1e1984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1e1988: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x1e1988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e198c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e198cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e1990: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e1990u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e1994: 0xe4800078  swc1        $f0, 0x78($a0)
    ctx->pc = 0x1e1994u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 120), bits); }
    // 0x1e1998: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x1E1998u;
    {
        const bool branch_taken_0x1e1998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E199Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1998u;
        // 0x1e199c: 0xac83007c  sw          $v1, 0x7C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 124), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1998) {
            ctx->pc = 0x1E1A74u;
            goto label_1e1a74;
        }
    }
    ctx->pc = 0x1E19A0u;
label_1e19a0:
    // 0x1e19a0: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x1E19A0u;
    SET_GPR_U32(ctx, 31, 0x1E19A8u);
    ctx->pc = 0x1E19A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E19A0u;
    // 0x1e19a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x1E19A0u, 0x1E19A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E19A8u;
label_1e19a8:
    // 0x1e19a8: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x1e19a8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1e19ac: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e19acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e19b0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1e19b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e19b4: 0x3c02c200  lui         $v0, 0xC200
    ctx->pc = 0x1e19b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49664 << 16));
    // 0x1e19b8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e19b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e19bc: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E19BCu;
    SET_GPR_U32(ctx, 31, 0x1E19C4u);
    ctx->pc = 0x1E19C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E19BCu;
    // 0x1e19c0: 0x7c830000  sq          $v1, 0x0($a0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E19BCu, 0x1E19C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E19C4u;
label_1e19c4:
    // 0x1e19c4: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1E19C4u;
    SET_GPR_U32(ctx, 31, 0x1E19CCu);
    ctx->pc = 0x1E19C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E19C4u;
    // 0x1e19c8: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1E19C4u, 0x1E19CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E19CCu;
label_1e19cc:
    // 0x1e19cc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e19ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e19d0: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1e19d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e19d4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e19d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e19d8: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1e19d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e19dc: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1e19dcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1e19e0: 0x0  nop
    ctx->pc = 0x1e19e0u;
    // NOP
    // 0x1e19e4: 0x0  nop
    ctx->pc = 0x1e19e4u;
    // NOP
    // 0x1e19e8: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E19E8u;
    SET_GPR_U32(ctx, 31, 0x1E19F0u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E19E8u, 0x1E19F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E19F0u;
label_1e19f0:
    // 0x1e19f0: 0x109180  sll         $s2, $s0, 6
    ctx->pc = 0x1e19f0u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1e19f4: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1e19f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e19f8: 0x2321021  addu        $v0, $s1, $s2
    ctx->pc = 0x1e19f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x1e19fc: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1e19fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1e1a00: 0xc045f1c  jal         func_117C70
    ctx->pc = 0x1E1A00u;
    SET_GPR_U32(ctx, 31, 0x1E1A08u);
    ctx->pc = 0x1E1A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1A00u;
    // 0x1e1a04: 0x24440040  addiu       $a0, $v0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C70u, 0x1E1A00u, 0x1E1A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1A08u;
label_1e1a08:
    // 0x1e1a08: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E1A08u;
    SET_GPR_U32(ctx, 31, 0x1E1A10u);
    ctx->pc = 0x1E1A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1A08u;
    // 0x1e1a0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E1A08u, 0x1E1A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1A10u;
label_1e1a10:
    // 0x1e1a10: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1e1a10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e1a14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e1a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1a18: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x1e1a18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e1a1c: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x1e1a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1e1a20: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e1a20u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e1a24: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E1A24u;
    SET_GPR_U32(ctx, 31, 0x1E1A2Cu);
    ctx->pc = 0x1E1A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1A24u;
    // 0x1e1a28: 0xe4400070  swc1        $f0, 0x70($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E1A24u, 0x1E1A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1A2Cu;
label_1e1a2c:
    // 0x1e1a2c: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x1e1a2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e1a30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e1a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1a34: 0xc7a10064  lwc1        $f1, 0x64($sp)
    ctx->pc = 0x1e1a34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e1a38: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1e1a38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1e1a3c: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1e1a3cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1e1a40: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e1a40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e1a44: 0x0  nop
    ctx->pc = 0x1e1a44u;
    // NOP
    // 0x1e1a48: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e1a48u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e1a4c: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x1e1a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1e1a50: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E1A50u;
    SET_GPR_U32(ctx, 31, 0x1E1A58u);
    ctx->pc = 0x1E1A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1A50u;
    // 0x1e1a54: 0xe4400074  swc1        $f0, 0x74($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 116), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E1A50u, 0x1E1A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1A58u;
label_1e1a58:
    // 0x1e1a58: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x1e1a58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e1a5c: 0x2512021  addu        $a0, $s2, $s1
    ctx->pc = 0x1e1a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1e1a60: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x1e1a60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e1a64: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e1a64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e1a68: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e1a68u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e1a6c: 0xe4800078  swc1        $f0, 0x78($a0)
    ctx->pc = 0x1e1a6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 120), bits); }
    // 0x1e1a70: 0xac83007c  sw          $v1, 0x7C($a0)
    ctx->pc = 0x1e1a70u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 124), GPR_U32(ctx, 3));
label_1e1a74:
    // 0x1e1a74: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1e1a74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1e1a78:
    // 0x1e1a78: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1e1a78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1e1a7c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1e1a7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e1a80: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1e1a80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1e1a84: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1e1a84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e1a88: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1e1a88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1e1a8c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1e1a8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e1a90: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1e1a90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e1a94: 0x3e00008  jr          $ra
    ctx->pc = 0x1E1A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E1A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1A94u;
        // 0x1e1a98: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E1A94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E1A9Cu;
    // 0x1e1a9c: 0x0  nop
    ctx->pc = 0x1e1a9cu;
    // NOP
    ctx->pc = 0x1e1aa0u;
}
