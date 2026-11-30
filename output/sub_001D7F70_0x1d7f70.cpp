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

// Function: sub_001D7F70
// Address: 0x1d7f70 - 0x1d86a0
void sub_001D7F70_0x1d7f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D7F70_0x1d7f70");
#endif

    switch (ctx->pc) {
        case 0x1d7fa8u: goto label_1d7fa8;
        case 0x1d7fb8u: goto label_1d7fb8;
        case 0x1d7fc0u: goto label_1d7fc0;
        case 0x1d7ff4u: goto label_1d7ff4;
        case 0x1d7ffcu: goto label_1d7ffc;
        case 0x1d8004u: goto label_1d8004;
        case 0x1d801cu: goto label_1d801c;
        case 0x1d8028u: goto label_1d8028;
        case 0x1d8030u: goto label_1d8030;
        case 0x1d803cu: goto label_1d803c;
        case 0x1d8044u: goto label_1d8044;
        case 0x1d8064u: goto label_1d8064;
        case 0x1d8070u: goto label_1d8070;
        case 0x1d8094u: goto label_1d8094;
        case 0x1d809cu: goto label_1d809c;
        case 0x1d80d8u: goto label_1d80d8;
        case 0x1d80f4u: goto label_1d80f4;
        case 0x1d8108u: goto label_1d8108;
        case 0x1d8130u: goto label_1d8130;
        case 0x1d8164u: goto label_1d8164;
        case 0x1d816cu: goto label_1d816c;
        case 0x1d8174u: goto label_1d8174;
        case 0x1d8184u: goto label_1d8184;
        case 0x1d81b8u: goto label_1d81b8;
        case 0x1d81c0u: goto label_1d81c0;
        case 0x1d81fcu: goto label_1d81fc;
        case 0x1d830cu: goto label_1d830c;
        case 0x1d8328u: goto label_1d8328;
        case 0x1d8340u: goto label_1d8340;
        case 0x1d8358u: goto label_1d8358;
        case 0x1d8374u: goto label_1d8374;
        case 0x1d838cu: goto label_1d838c;
        case 0x1d83a4u: goto label_1d83a4;
        case 0x1d83bcu: goto label_1d83bc;
        case 0x1d83f4u: goto label_1d83f4;
        case 0x1d8410u: goto label_1d8410;
        case 0x1d842cu: goto label_1d842c;
        case 0x1d8448u: goto label_1d8448;
        case 0x1d8464u: goto label_1d8464;
        case 0x1d8480u: goto label_1d8480;
        case 0x1d849cu: goto label_1d849c;
        case 0x1d84b8u: goto label_1d84b8;
        case 0x1d84d4u: goto label_1d84d4;
        case 0x1d8514u: goto label_1d8514;
        case 0x1d8530u: goto label_1d8530;
        case 0x1d85a8u: goto label_1d85a8;
        case 0x1d85dcu: goto label_1d85dc;
        case 0x1d85f4u: goto label_1d85f4;
        case 0x1d8610u: goto label_1d8610;
        case 0x1d8618u: goto label_1d8618;
        case 0x1d8664u: goto label_1d8664;
        default: break;
    }

    ctx->pc = 0x1d7f70u;

    // 0x1d7f70: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x1d7f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x1d7f74: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1d7f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1d7f78: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1d7f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1d7f7c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1d7f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1d7f80: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1d7f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1d7f84: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1d7f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1d7f88: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1d7f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1d7f8c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1d7f8cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7f90: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1d7f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1d7f94: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1d7f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1d7f98: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1d7f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1d7f9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d7f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d7fa0: 0xc049240  jal         func_124900
    ctx->pc = 0x1D7FA0u;
    SET_GPR_U32(ctx, 31, 0x1D7FA8u);
    ctx->pc = 0x1D7FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7FA0u;
    // 0x1d7fa4: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1D7FA0u, 0x1D7FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7FA8u;
label_1d7fa8:
    // 0x1d7fa8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1d7fa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1d7fac: 0x2a10821  addu        $at, $s5, $at
    ctx->pc = 0x1d7facu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 1)));
    // 0x1d7fb0: 0xc074d18  jal         func_1D3460
    ctx->pc = 0x1D7FB0u;
    SET_GPR_U32(ctx, 31, 0x1D7FB8u);
    ctx->pc = 0x1D7FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7FB0u;
    // 0x1d7fb4: 0xac22ec3c  sw          $v0, -0x13C4($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294962236), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3460u, 0x1D7FB0u, 0x1D7FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7FB8u;
label_1d7fb8:
    // 0x1d7fb8: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1D7FB8u;
    SET_GPR_U32(ctx, 31, 0x1D7FC0u);
    ctx->pc = 0x1D7FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7FB8u;
    // 0x1d7fbc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1D7FB8u, 0x1D7FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7FC0u;
label_1d7fc0:
    // 0x1d7fc0: 0xaea05000  sw          $zero, 0x5000($s5)
    ctx->pc = 0x1d7fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 20480), GPR_U32(ctx, 0));
    // 0x1d7fc4: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1d7fc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1d7fc8: 0xaea05404  sw          $zero, 0x5404($s5)
    ctx->pc = 0x1d7fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 21508), GPR_U32(ctx, 0));
    // 0x1d7fcc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d7fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d7fd0: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x1d7fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
    // 0x1d7fd4: 0x2a10821  addu        $at, $s5, $at
    ctx->pc = 0x1d7fd4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 1)));
    // 0x1d7fd8: 0xa022ed44  sb          $v0, -0x12BC($at)
    ctx->pc = 0x1d7fd8u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294962500), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d7fdc: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1d7fdcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7fe0: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1d7fe0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1d7fe4: 0x2a10821  addu        $at, $s5, $at
    ctx->pc = 0x1d7fe4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 1)));
    // 0x1d7fe8: 0xac20f148  sw          $zero, -0xEB8($at)
    ctx->pc = 0x1d7fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294963528), GPR_U32(ctx, 0));
    // 0x1d7fec: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x1d7fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
    // 0x1d7ff0: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x1d7ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
label_1d7ff4:
    // 0x1d7ff4: 0xc072b04  jal         func_1CAC10
    ctx->pc = 0x1D7FF4u;
    SET_GPR_U32(ctx, 31, 0x1D7FFCu);
    ctx->pc = 0x1D7FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7FF4u;
    // 0x1d7ff8: 0x8fa400e0  lw          $a0, 0xE0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAC10u, 0x1D7FF4u, 0x1D7FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7FFCu;
label_1d7ffc:
    // 0x1d7ffc: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1D7FFCu;
    SET_GPR_U32(ctx, 31, 0x1D8004u);
    ctx->pc = 0x1D8000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7FFCu;
    // 0x1d8000: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1D7FFCu, 0x1D8004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8004u;
label_1d8004:
    // 0x1d8004: 0xafa200bc  sw          $v0, 0xBC($sp)
    ctx->pc = 0x1d8004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
    // 0x1d8008: 0x8fa200bc  lw          $v0, 0xBC($sp)
    ctx->pc = 0x1d8008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1d800c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1D800Cu;
    {
        const bool branch_taken_0x1d800c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d800c) {
            ctx->pc = 0x1D8064u;
            goto label_1d8064;
        }
    }
    ctx->pc = 0x1D8014u;
    // 0x1d8014: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1D8014u;
    SET_GPR_U32(ctx, 31, 0x1D801Cu);
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1D8014u, 0x1D801Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D801Cu;
label_1d801c:
    // 0x1d801c: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x1d801cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1d8020: 0xc072b04  jal         func_1CAC10
    ctx->pc = 0x1D8020u;
    SET_GPR_U32(ctx, 31, 0x1D8028u);
    ctx->pc = 0x1D8024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8020u;
    // 0x1d8024: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAC10u, 0x1D8020u, 0x1D8028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8028u;
label_1d8028:
    // 0x1d8028: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1D8028u;
    SET_GPR_U32(ctx, 31, 0x1D8030u);
    ctx->pc = 0x1D802Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8028u;
    // 0x1d802c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1D8028u, 0x1D8030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8030u;
label_1d8030:
    // 0x1d8030: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x1d8030u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1d8034: 0xc072b04  jal         func_1CAC10
    ctx->pc = 0x1D8034u;
    SET_GPR_U32(ctx, 31, 0x1D803Cu);
    ctx->pc = 0x1D8038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8034u;
    // 0x1d8038: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAC10u, 0x1D8034u, 0x1D803Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D803Cu;
label_1d803c:
    // 0x1d803c: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1D803Cu;
    SET_GPR_U32(ctx, 31, 0x1D8044u);
    ctx->pc = 0x1D8040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D803Cu;
    // 0x1d8040: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1D803Cu, 0x1D8044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8044u;
label_1d8044:
    // 0x1d8044: 0x8fa500bc  lw          $a1, 0xBC($sp)
    ctx->pc = 0x1d8044u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1d8048: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1d8048u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d804c: 0x2be1021  addu        $v0, $s5, $fp
    ctx->pc = 0x1d804cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 30)));
    // 0x1d8050: 0x3401dd10  ori         $at, $zero, 0xDD10
    ctx->pc = 0x1d8050u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)56592);
    // 0x1d8054: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1d8054u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8058: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1d8058u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d805c: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1D805Cu;
    SET_GPR_U32(ctx, 31, 0x1D8064u);
    ctx->pc = 0x1D8060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D805Cu;
    // 0x1d8060: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1D805Cu, 0x1D8064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8064u;
label_1d8064:
    // 0x1d8064: 0x0  nop
    ctx->pc = 0x1d8064u;
    // NOP
    // 0x1d8068: 0xc072b04  jal         func_1CAC10
    ctx->pc = 0x1D8068u;
    SET_GPR_U32(ctx, 31, 0x1D8070u);
    ctx->pc = 0x1D806Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8068u;
    // 0x1d806c: 0x8fa400e0  lw          $a0, 0xE0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAC10u, 0x1D8068u, 0x1D8070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8070u;
label_1d8070:
    // 0x1d8070: 0xc4400018  lwc1        $f0, 0x18($v0)
    ctx->pc = 0x1d8070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8074: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x1d8074u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1d8078: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1d8078u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1d807c: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1d807cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1d8080: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d8080u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d8084: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1d8084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1d8088: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1d8088u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1d808c: 0xc072b04  jal         func_1CAC10
    ctx->pc = 0x1D808Cu;
    SET_GPR_U32(ctx, 31, 0x1D8094u);
    ctx->pc = 0x1D8090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D808Cu;
    // 0x1d8090: 0xe420ec10  swc1        $f0, -0x13F0($at) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 1), 4294962192), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAC10u, 0x1D808Cu, 0x1D8094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8094u;
label_1d8094:
    // 0x1d8094: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1D8094u;
    SET_GPR_U32(ctx, 31, 0x1D809Cu);
    ctx->pc = 0x1D8098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8094u;
    // 0x1d8098: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1D8094u, 0x1D809Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D809Cu;
label_1d809c:
    // 0x1d809c: 0x3403ec38  ori         $v1, $zero, 0xEC38
    ctx->pc = 0x1d809cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)60472);
    // 0x1d80a0: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1d80a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1d80a4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1d80a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1d80a8: 0x8fa200bc  lw          $v0, 0xBC($sp)
    ctx->pc = 0x1d80a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1d80ac: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1D80ACu;
    {
        const bool branch_taken_0x1d80ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D80B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D80ACu;
        // 0x1d80b0: 0x2be8821  addu        $s1, $s5, $fp (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 30)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d80ac) {
            ctx->pc = 0x1D8144u;
            goto label_1d8144;
        }
    }
    ctx->pc = 0x1D80B4u;
    // 0x1d80b4: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1d80b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1d80b8: 0x2210821  addu        $at, $s1, $at
    ctx->pc = 0x1d80b8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 1)));
    // 0x1d80bc: 0x8c33dd40  lw          $s3, -0x22C0($at)
    ctx->pc = 0x1d80bcu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294958400)));
    // 0x1d80c0: 0x3401dd44  ori         $at, $zero, 0xDD44
    ctx->pc = 0x1d80c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)56644);
    // 0x1d80c4: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x1d80c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x1d80c8: 0x2218021  addu        $s0, $s1, $at
    ctx->pc = 0x1d80c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 1)));
    // 0x1d80cc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1d80ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d80d0: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1D80D0u;
    SET_GPR_U32(ctx, 31, 0x1D80D8u);
    ctx->pc = 0x1D80D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D80D0u;
    // 0x1d80d4: 0x44b021  addu        $s6, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1D80D0u, 0x1D80D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D80D8u;
label_1d80d8:
    // 0x1d80d8: 0x3401dd10  ori         $at, $zero, 0xDD10
    ctx->pc = 0x1d80d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)56592);
    // 0x1d80dc: 0x221a021  addu        $s4, $s1, $at
    ctx->pc = 0x1d80dcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 1)));
    // 0x1d80e0: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1d80e0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x1d80e4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1d80e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d80e8: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x1d80e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1d80ec: 0xc045ce6  jal         func_117398
    ctx->pc = 0x1D80ECu;
    SET_GPR_U32(ctx, 31, 0x1D80F4u);
    ctx->pc = 0x1D80F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D80ECu;
    // 0x1d80f0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117398u, 0x1D80ECu, 0x1D80F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D80F4u;
label_1d80f4:
    // 0x1d80f4: 0x2a610002  slti        $at, $s3, 0x2
    ctx->pc = 0x1d80f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d80f8: 0x14200012  bnez        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D80F8u;
    {
        const bool branch_taken_0x1d80f8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D80FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D80F8u;
        // 0x1d80fc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d80f8) {
            ctx->pc = 0x1D8144u;
            goto label_1d8144;
        }
    }
    ctx->pc = 0x1D8100u;
    // 0x1d8100: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x1d8100u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d8104: 0x24120040  addiu       $s2, $zero, 0x40
    ctx->pc = 0x1d8104u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1d8108:
    // 0x1d8108: 0x2d11021  addu        $v0, $s6, $s1
    ctx->pc = 0x1d8108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
    // 0x1d810c: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x1d810cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d8110: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1d8110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d8114: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D8114u;
    {
        const bool branch_taken_0x1d8114 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D8118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8114u;
        // 0x1d8118: 0x31180  sll         $v0, $v1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8114) {
            ctx->pc = 0x1D8130u;
            goto label_1d8130;
        }
    }
    ctx->pc = 0x1D811Cu;
    // 0x1d811c: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x1d811cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1d8120: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x1d8120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1d8124: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x1d8124u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d8128: 0xc046094  jal         func_118250
    ctx->pc = 0x1D8128u;
    SET_GPR_U32(ctx, 31, 0x1D8130u);
    ctx->pc = 0x1D812Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8128u;
    // 0x1d812c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1D8128u, 0x1D8130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8130u;
label_1d8130:
    // 0x1d8130: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1d8130u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1d8134: 0x213102a  slt         $v0, $s0, $s3
    ctx->pc = 0x1d8134u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1d8138: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x1d8138u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x1d813c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1D813Cu;
    {
        const bool branch_taken_0x1d813c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D813Cu;
        // 0x1d8140: 0x26520040  addiu       $s2, $s2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d813c) {
            ctx->pc = 0x1D8108u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8108;
        }
    }
    ctx->pc = 0x1D8144u;
label_1d8144:
    // 0x1d8144: 0x0  nop
    ctx->pc = 0x1d8144u;
    // NOP
    // 0x1d8148: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1d8148u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1d814c: 0x2a10821  addu        $at, $s5, $at
    ctx->pc = 0x1d814cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 1)));
    // 0x1d8150: 0x8c32ec38  lw          $s2, -0x13C8($at)
    ctx->pc = 0x1d8150u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294962232)));
    // 0x1d8154: 0x1240009b  beqz        $s2, . + 4 + (0x9B << 2)
    ctx->pc = 0x1D8154u;
    {
        const bool branch_taken_0x1d8154 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8154u;
        // 0x1d8158: 0x27a40190  addiu       $a0, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8154) {
            ctx->pc = 0x1D83C4u;
            goto label_1d83c4;
        }
    }
    ctx->pc = 0x1D815Cu;
    // 0x1d815c: 0xc046112  jal         func_118448
    ctx->pc = 0x1D815Cu;
    SET_GPR_U32(ctx, 31, 0x1D8164u);
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1D815Cu, 0x1D8164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8164u;
label_1d8164:
    // 0x1d8164: 0xc046112  jal         func_118448
    ctx->pc = 0x1D8164u;
    SET_GPR_U32(ctx, 31, 0x1D816Cu);
    ctx->pc = 0x1D8168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8164u;
    // 0x1d8168: 0x27a401a0  addiu       $a0, $sp, 0x1A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1D8164u, 0x1D816Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D816Cu;
label_1d816c:
    // 0x1d816c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d816cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8170: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d8170u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d8174:
    // 0x1d8174: 0x0  nop
    ctx->pc = 0x1d8174u;
    // NOP
    // 0x1d8178: 0x23d1021  addu        $v0, $s1, $sp
    ctx->pc = 0x1d8178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1d817c: 0xc046112  jal         func_118448
    ctx->pc = 0x1D817Cu;
    SET_GPR_U32(ctx, 31, 0x1D8184u);
    ctx->pc = 0x1D8180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D817Cu;
    // 0x1d8180: 0x24440110  addiu       $a0, $v0, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1D817Cu, 0x1D8184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8184u;
label_1d8184:
    // 0x1d8184: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1d8184u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1d8188: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x1d8188u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1d818c: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D818Cu;
    {
        const bool branch_taken_0x1d818c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D818Cu;
        // 0x1d8190: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d818c) {
            ctx->pc = 0x1D8174u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8174;
        }
    }
    ctx->pc = 0x1D8194u;
    // 0x1d8194: 0x7a420010  lq          $v0, 0x10($s2)
    ctx->pc = 0x1d8194u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1d8198: 0x27a40190  addiu       $a0, $sp, 0x190
    ctx->pc = 0x1d8198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x1d819c: 0x27a301a0  addiu       $v1, $sp, 0x1A0
    ctx->pc = 0x1d819cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x1d81a0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1d81a0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d81a4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d81a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d81a8: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x1d81a8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    // 0x1d81ac: 0x7a420010  lq          $v0, 0x10($s2)
    ctx->pc = 0x1d81acu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1d81b0: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x1D81B0u;
    {
        const bool branch_taken_0x1d81b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D81B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D81B0u;
        // 0x1d81b4: 0x7c620000  sq          $v0, 0x0($v1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d81b0) {
            ctx->pc = 0x1D82C8u;
            goto label_1d82c8;
        }
    }
    ctx->pc = 0x1D81B8u;
label_1d81b8:
    // 0x1d81b8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1d81b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d81bc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d81bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d81c0:
    // 0x1d81c0: 0x2513021  addu        $a2, $s2, $s1
    ctx->pc = 0x1d81c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1d81c4: 0x21d1021  addu        $v0, $s0, $sp
    ctx->pc = 0x1d81c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x1d81c8: 0xd01821  addu        $v1, $a2, $s0
    ctx->pc = 0x1d81c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x1d81cc: 0x24530110  addiu       $s3, $v0, 0x110
    ctx->pc = 0x1d81ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 272));
    // 0x1d81d0: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1d81d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1d81d4: 0x78620010  lq          $v0, 0x10($v1)
    ctx->pc = 0x1d81d4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1d81d8: 0x2e10821  addu        $at, $s7, $at
    ctx->pc = 0x1d81d8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 1)));
    // 0x1d81dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1d81dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d81e0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1d81e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d81e4: 0x7e620000  sq          $v0, 0x0($s3)
    ctx->pc = 0x1d81e4u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 0), GPR_VEC(ctx, 2));
    // 0x1d81e8: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1d81e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1d81ec: 0x8c22dd10  lw          $v0, -0x22F0($at)
    ctx->pc = 0x1d81ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294958352)));
    // 0x1d81f0: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1d81f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1d81f4: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1D81F4u;
    SET_GPR_U32(ctx, 31, 0x1D81FCu);
    ctx->pc = 0x1D81F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D81F4u;
    // 0x1d81f8: 0x433021  addu        $a2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1D81F4u, 0x1D81FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D81FCu;
label_1d81fc:
    // 0x1d81fc: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x1d81fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d8200: 0xc7a00190  lwc1        $f0, 0x190($sp)
    ctx->pc = 0x1d8200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8204: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d8204u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d8208: 0x0  nop
    ctx->pc = 0x1d8208u;
    // NOP
    // 0x1d820c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1D820Cu;
    {
        const bool branch_taken_0x1d820c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d820c) {
            ctx->pc = 0x1D8218u;
            goto label_1d8218;
        }
    }
    ctx->pc = 0x1D8214u;
    // 0x1d8214: 0xe7a10190  swc1        $f1, 0x190($sp)
    ctx->pc = 0x1d8214u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 400), bits); }
label_1d8218:
    // 0x1d8218: 0x27a20194  addiu       $v0, $sp, 0x194
    ctx->pc = 0x1d8218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 404));
    // 0x1d821c: 0xc6620004  lwc1        $f2, 0x4($s3)
    ctx->pc = 0x1d821cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d8220: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1d8220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8224: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x1d8224u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d8228: 0x0  nop
    ctx->pc = 0x1d8228u;
    // NOP
    // 0x1d822c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1D822Cu;
    {
        const bool branch_taken_0x1d822c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d822c) {
            ctx->pc = 0x1D8238u;
            goto label_1d8238;
        }
    }
    ctx->pc = 0x1D8234u;
    // 0x1d8234: 0xe4420000  swc1        $f2, 0x0($v0)
    ctx->pc = 0x1d8234u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1d8238:
    // 0x1d8238: 0x27a20198  addiu       $v0, $sp, 0x198
    ctx->pc = 0x1d8238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 408));
    // 0x1d823c: 0xc6630008  lwc1        $f3, 0x8($s3)
    ctx->pc = 0x1d823cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1d8240: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1d8240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8244: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x1d8244u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d8248: 0x0  nop
    ctx->pc = 0x1d8248u;
    // NOP
    // 0x1d824c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1D824Cu;
    {
        const bool branch_taken_0x1d824c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d824c) {
            ctx->pc = 0x1D8258u;
            goto label_1d8258;
        }
    }
    ctx->pc = 0x1D8254u;
    // 0x1d8254: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1d8254u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1d8258:
    // 0x1d8258: 0xc7a001a0  lwc1        $f0, 0x1A0($sp)
    ctx->pc = 0x1d8258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d825c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d825cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d8260: 0x0  nop
    ctx->pc = 0x1d8260u;
    // NOP
    // 0x1d8264: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1D8264u;
    {
        const bool branch_taken_0x1d8264 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d8264) {
            ctx->pc = 0x1D8270u;
            goto label_1d8270;
        }
    }
    ctx->pc = 0x1D826Cu;
    // 0x1d826c: 0xe7a101a0  swc1        $f1, 0x1A0($sp)
    ctx->pc = 0x1d826cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 416), bits); }
label_1d8270:
    // 0x1d8270: 0x27a201a4  addiu       $v0, $sp, 0x1A4
    ctx->pc = 0x1d8270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 420));
    // 0x1d8274: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1d8274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8278: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x1d8278u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d827c: 0x0  nop
    ctx->pc = 0x1d827cu;
    // NOP
    // 0x1d8280: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1D8280u;
    {
        const bool branch_taken_0x1d8280 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d8280) {
            ctx->pc = 0x1D828Cu;
            goto label_1d828c;
        }
    }
    ctx->pc = 0x1D8288u;
    // 0x1d8288: 0xe4420000  swc1        $f2, 0x0($v0)
    ctx->pc = 0x1d8288u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1d828c:
    // 0x1d828c: 0x0  nop
    ctx->pc = 0x1d828cu;
    // NOP
    // 0x1d8290: 0x27a201a8  addiu       $v0, $sp, 0x1A8
    ctx->pc = 0x1d8290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 424));
    // 0x1d8294: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1d8294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8298: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x1d8298u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d829c: 0x0  nop
    ctx->pc = 0x1d829cu;
    // NOP
    // 0x1d82a0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1D82A0u;
    {
        const bool branch_taken_0x1d82a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d82a0) {
            ctx->pc = 0x1D82ACu;
            goto label_1d82ac;
        }
    }
    ctx->pc = 0x1D82A8u;
    // 0x1d82a8: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1d82a8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1d82ac:
    // 0x1d82ac: 0x0  nop
    ctx->pc = 0x1d82acu;
    // NOP
    // 0x1d82b0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1d82b0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1d82b4: 0x2a820008  slti        $v0, $s4, 0x8
    ctx->pc = 0x1d82b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1d82b8: 0x1440ffc1  bnez        $v0, . + 4 + (-0x3F << 2)
    ctx->pc = 0x1D82B8u;
    {
        const bool branch_taken_0x1d82b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D82BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D82B8u;
        // 0x1d82bc: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d82b8) {
            ctx->pc = 0x1D81C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d81c0;
        }
    }
    ctx->pc = 0x1D82C0u;
    // 0x1d82c0: 0x26310090  addiu       $s1, $s1, 0x90
    ctx->pc = 0x1d82c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 144));
    // 0x1d82c4: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1d82c4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_1d82c8:
    // 0x1d82c8: 0x2beb821  addu        $s7, $s5, $fp
    ctx->pc = 0x1d82c8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 30)));
    // 0x1d82cc: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1d82ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1d82d0: 0x2e10821  addu        $at, $s7, $at
    ctx->pc = 0x1d82d0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 1)));
    // 0x1d82d4: 0x8c22dd38  lw          $v0, -0x22C8($at)
    ctx->pc = 0x1d82d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294958392)));
    // 0x1d82d8: 0x2c2102a  slt         $v0, $s6, $v0
    ctx->pc = 0x1d82d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d82dc: 0x1440ffb6  bnez        $v0, . + 4 + (-0x4A << 2)
    ctx->pc = 0x1D82DCu;
    {
        const bool branch_taken_0x1d82dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d82dc) {
            ctx->pc = 0x1D81B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d81b8;
        }
    }
    ctx->pc = 0x1D82E4u;
    // 0x1d82e4: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1d82e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1d82e8: 0x27b00194  addiu       $s0, $sp, 0x194
    ctx->pc = 0x1d82e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 404));
    // 0x1d82ec: 0x27b20198  addiu       $s2, $sp, 0x198
    ctx->pc = 0x1d82ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 408));
    // 0x1d82f0: 0x3401e710  ori         $at, $zero, 0xE710
    ctx->pc = 0x1d82f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)59152);
    // 0x1d82f4: 0xc7ac0190  lwc1        $f12, 0x190($sp)
    ctx->pc = 0x1d82f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d82f8: 0xc60d0000  lwc1        $f13, 0x0($s0)
    ctx->pc = 0x1d82f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d82fc: 0xc64e0000  lwc1        $f14, 0x0($s2)
    ctx->pc = 0x1d82fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1d8300: 0x2a28821  addu        $s1, $s5, $v0
    ctx->pc = 0x1d8300u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1d8304: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D8304u;
    SET_GPR_U32(ctx, 31, 0x1D830Cu);
    ctx->pc = 0x1D8308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8304u;
    // 0x1d8308: 0x2212021  addu        $a0, $s1, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D8304u, 0x1D830Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D830Cu;
label_1d830c:
    // 0x1d830c: 0x27b301a8  addiu       $s3, $sp, 0x1A8
    ctx->pc = 0x1d830cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 424));
    // 0x1d8310: 0x3401e720  ori         $at, $zero, 0xE720
    ctx->pc = 0x1d8310u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)59168);
    // 0x1d8314: 0xc7ac0190  lwc1        $f12, 0x190($sp)
    ctx->pc = 0x1d8314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d8318: 0xc60d0000  lwc1        $f13, 0x0($s0)
    ctx->pc = 0x1d8318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d831c: 0xc66e0000  lwc1        $f14, 0x0($s3)
    ctx->pc = 0x1d831cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1d8320: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D8320u;
    SET_GPR_U32(ctx, 31, 0x1D8328u);
    ctx->pc = 0x1D8324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8320u;
    // 0x1d8324: 0x2212021  addu        $a0, $s1, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D8320u, 0x1D8328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8328u;
label_1d8328:
    // 0x1d8328: 0xc7ac01a0  lwc1        $f12, 0x1A0($sp)
    ctx->pc = 0x1d8328u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d832c: 0x3401e730  ori         $at, $zero, 0xE730
    ctx->pc = 0x1d832cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)59184);
    // 0x1d8330: 0xc60d0000  lwc1        $f13, 0x0($s0)
    ctx->pc = 0x1d8330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d8334: 0xc64e0000  lwc1        $f14, 0x0($s2)
    ctx->pc = 0x1d8334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1d8338: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D8338u;
    SET_GPR_U32(ctx, 31, 0x1D8340u);
    ctx->pc = 0x1D833Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8338u;
    // 0x1d833c: 0x2212021  addu        $a0, $s1, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D8338u, 0x1D8340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8340u;
label_1d8340:
    // 0x1d8340: 0xc60d0000  lwc1        $f13, 0x0($s0)
    ctx->pc = 0x1d8340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d8344: 0x3401e740  ori         $at, $zero, 0xE740
    ctx->pc = 0x1d8344u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)59200);
    // 0x1d8348: 0xc7ac01a0  lwc1        $f12, 0x1A0($sp)
    ctx->pc = 0x1d8348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d834c: 0xc66e0000  lwc1        $f14, 0x0($s3)
    ctx->pc = 0x1d834cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1d8350: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D8350u;
    SET_GPR_U32(ctx, 31, 0x1D8358u);
    ctx->pc = 0x1D8354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8350u;
    // 0x1d8354: 0x2212021  addu        $a0, $s1, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D8350u, 0x1D8358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8358u;
label_1d8358:
    // 0x1d8358: 0x27b001a4  addiu       $s0, $sp, 0x1A4
    ctx->pc = 0x1d8358u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 420));
    // 0x1d835c: 0x3401e750  ori         $at, $zero, 0xE750
    ctx->pc = 0x1d835cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)59216);
    // 0x1d8360: 0xc7ac0190  lwc1        $f12, 0x190($sp)
    ctx->pc = 0x1d8360u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d8364: 0xc60d0000  lwc1        $f13, 0x0($s0)
    ctx->pc = 0x1d8364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d8368: 0xc64e0000  lwc1        $f14, 0x0($s2)
    ctx->pc = 0x1d8368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1d836c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D836Cu;
    SET_GPR_U32(ctx, 31, 0x1D8374u);
    ctx->pc = 0x1D8370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D836Cu;
    // 0x1d8370: 0x2212021  addu        $a0, $s1, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D836Cu, 0x1D8374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8374u;
label_1d8374:
    // 0x1d8374: 0xc7ac0190  lwc1        $f12, 0x190($sp)
    ctx->pc = 0x1d8374u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d8378: 0x3401e760  ori         $at, $zero, 0xE760
    ctx->pc = 0x1d8378u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)59232);
    // 0x1d837c: 0xc60d0000  lwc1        $f13, 0x0($s0)
    ctx->pc = 0x1d837cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d8380: 0xc66e0000  lwc1        $f14, 0x0($s3)
    ctx->pc = 0x1d8380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1d8384: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D8384u;
    SET_GPR_U32(ctx, 31, 0x1D838Cu);
    ctx->pc = 0x1D8388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8384u;
    // 0x1d8388: 0x2212021  addu        $a0, $s1, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D8384u, 0x1D838Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D838Cu;
label_1d838c:
    // 0x1d838c: 0xc64e0000  lwc1        $f14, 0x0($s2)
    ctx->pc = 0x1d838cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1d8390: 0x3401e770  ori         $at, $zero, 0xE770
    ctx->pc = 0x1d8390u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)59248);
    // 0x1d8394: 0xc7ac01a0  lwc1        $f12, 0x1A0($sp)
    ctx->pc = 0x1d8394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d8398: 0xc60d0000  lwc1        $f13, 0x0($s0)
    ctx->pc = 0x1d8398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d839c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D839Cu;
    SET_GPR_U32(ctx, 31, 0x1D83A4u);
    ctx->pc = 0x1D83A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D839Cu;
    // 0x1d83a0: 0x2212021  addu        $a0, $s1, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D839Cu, 0x1D83A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D83A4u;
label_1d83a4:
    // 0x1d83a4: 0xc60d0000  lwc1        $f13, 0x0($s0)
    ctx->pc = 0x1d83a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d83a8: 0x3401e780  ori         $at, $zero, 0xE780
    ctx->pc = 0x1d83a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)59264);
    // 0x1d83ac: 0xc66e0000  lwc1        $f14, 0x0($s3)
    ctx->pc = 0x1d83acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1d83b0: 0xc7ac01a0  lwc1        $f12, 0x1A0($sp)
    ctx->pc = 0x1d83b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d83b4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D83B4u;
    SET_GPR_U32(ctx, 31, 0x1D83BCu);
    ctx->pc = 0x1D83B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D83B4u;
    // 0x1d83b8: 0x2212021  addu        $a0, $s1, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D83B4u, 0x1D83BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D83BCu;
label_1d83bc:
    // 0x1d83bc: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x1D83BCu;
    {
        const bool branch_taken_0x1d83bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d83bc) {
            ctx->pc = 0x1D84B8u;
            goto label_1d84b8;
        }
    }
    ctx->pc = 0x1D83C4u;
label_1d83c4:
    // 0x1d83c4: 0x0  nop
    ctx->pc = 0x1d83c4u;
    // NOP
    // 0x1d83c8: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1d83c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x1d83cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d83ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d83d0: 0x3401e710  ori         $at, $zero, 0xE710
    ctx->pc = 0x1d83d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)59152);
    // 0x1d83d4: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1d83d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1d83d8: 0x46000507  neg.s       $f20, $f0
    ctx->pc = 0x1d83d8u;
    ctx->f[20] = FPU_NEG_S(ctx->f[0]);
    // 0x1d83dc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1d83dcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1d83e0: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x1d83e0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x1d83e4: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x1d83e4u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x1d83e8: 0x2a28021  addu        $s0, $s5, $v0
    ctx->pc = 0x1d83e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1d83ec: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D83ECu;
    SET_GPR_U32(ctx, 31, 0x1D83F4u);
    ctx->pc = 0x1D83F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D83ECu;
    // 0x1d83f0: 0x2012021  addu        $a0, $s0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D83ECu, 0x1D83F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D83F4u;
label_1d83f4:
    // 0x1d83f4: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1d83f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x1d83f8: 0x3401e720  ori         $at, $zero, 0xE720
    ctx->pc = 0x1d83f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)59168);
    // 0x1d83fc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d83fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d8400: 0x2012021  addu        $a0, $s0, $at
    ctx->pc = 0x1d8400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1d8404: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x1d8404u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x1d8408: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D8408u;
    SET_GPR_U32(ctx, 31, 0x1D8410u);
    ctx->pc = 0x1D840Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8408u;
    // 0x1d840c: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D8408u, 0x1D8410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8410u;
label_1d8410:
    // 0x1d8410: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1d8410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x1d8414: 0x3401e730  ori         $at, $zero, 0xE730
    ctx->pc = 0x1d8414u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)59184);
    // 0x1d8418: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1d8418u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d841c: 0x2012021  addu        $a0, $s0, $at
    ctx->pc = 0x1d841cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1d8420: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1d8420u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1d8424: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D8424u;
    SET_GPR_U32(ctx, 31, 0x1D842Cu);
    ctx->pc = 0x1D8428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8424u;
    // 0x1d8428: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D8424u, 0x1D842Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D842Cu;
label_1d842c:
    // 0x1d842c: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1d842cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x1d8430: 0x3401e740  ori         $at, $zero, 0xE740
    ctx->pc = 0x1d8430u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)59200);
    // 0x1d8434: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d8434u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d8438: 0x2012021  addu        $a0, $s0, $at
    ctx->pc = 0x1d8438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1d843c: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x1d843cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x1d8440: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D8440u;
    SET_GPR_U32(ctx, 31, 0x1D8448u);
    ctx->pc = 0x1D8444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8440u;
    // 0x1d8444: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D8440u, 0x1D8448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8448u;
label_1d8448:
    // 0x1d8448: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1d8448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x1d844c: 0x3401e750  ori         $at, $zero, 0xE750
    ctx->pc = 0x1d844cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)59216);
    // 0x1d8450: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d8450u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d8454: 0x2012021  addu        $a0, $s0, $at
    ctx->pc = 0x1d8454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1d8458: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1d8458u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1d845c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D845Cu;
    SET_GPR_U32(ctx, 31, 0x1D8464u);
    ctx->pc = 0x1D8460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D845Cu;
    // 0x1d8460: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D845Cu, 0x1D8464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8464u;
label_1d8464:
    // 0x1d8464: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1d8464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x1d8468: 0x3401e760  ori         $at, $zero, 0xE760
    ctx->pc = 0x1d8468u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)59232);
    // 0x1d846c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d846cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d8470: 0x2012021  addu        $a0, $s0, $at
    ctx->pc = 0x1d8470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1d8474: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x1d8474u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x1d8478: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D8478u;
    SET_GPR_U32(ctx, 31, 0x1D8480u);
    ctx->pc = 0x1D847Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8478u;
    // 0x1d847c: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D8478u, 0x1D8480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8480u;
label_1d8480:
    // 0x1d8480: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1d8480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x1d8484: 0x3401e770  ori         $at, $zero, 0xE770
    ctx->pc = 0x1d8484u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)59248);
    // 0x1d8488: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d8488u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d848c: 0x2012021  addu        $a0, $s0, $at
    ctx->pc = 0x1d848cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1d8490: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1d8490u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1d8494: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D8494u;
    SET_GPR_U32(ctx, 31, 0x1D849Cu);
    ctx->pc = 0x1D8498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8494u;
    // 0x1d8498: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D8494u, 0x1D849Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D849Cu;
label_1d849c:
    // 0x1d849c: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1d849cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x1d84a0: 0x3401e780  ori         $at, $zero, 0xE780
    ctx->pc = 0x1d84a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)59264);
    // 0x1d84a4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d84a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d84a8: 0x2012021  addu        $a0, $s0, $at
    ctx->pc = 0x1d84a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1d84ac: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1d84acu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1d84b0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D84B0u;
    SET_GPR_U32(ctx, 31, 0x1D84B8u);
    ctx->pc = 0x1D84B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D84B0u;
    // 0x1d84b4: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D84B0u, 0x1D84B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D84B8u;
label_1d84b8:
    // 0x1d84b8: 0x8fa200bc  lw          $v0, 0xBC($sp)
    ctx->pc = 0x1d84b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1d84bc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D84BCu;
    {
        const bool branch_taken_0x1d84bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D84C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D84BCu;
        // 0x1d84c0: 0x2be1021  addu        $v0, $s5, $fp (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 30)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d84bc) {
            ctx->pc = 0x1D84D8u;
            goto label_1d84d8;
        }
    }
    ctx->pc = 0x1D84C4u;
    // 0x1d84c4: 0x3401dd10  ori         $at, $zero, 0xDD10
    ctx->pc = 0x1d84c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)56592);
    // 0x1d84c8: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x1d84c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1d84cc: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1D84CCu;
    SET_GPR_U32(ctx, 31, 0x1D84D4u);
    ctx->pc = 0x1D84D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D84CCu;
    // 0x1d84d0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1D84CCu, 0x1D84D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D84D4u;
label_1d84d4:
    // 0x1d84d4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1d84d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1d84d8:
    // 0x1d84d8: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1d84d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1d84dc: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1d84dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1d84e0: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x1d84e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x1d84e4: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1d84e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1d84e8: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x1d84e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1d84ec: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x1d84ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x1d84f0: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x1d84f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1d84f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d84f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d84f8: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x1d84f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x1d84fc: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x1d84fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1d8500: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x1d8500u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1d8504: 0x1440febb  bnez        $v0, . + 4 + (-0x145 << 2)
    ctx->pc = 0x1D8504u;
    {
        const bool branch_taken_0x1d8504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8504u;
        // 0x1d8508: 0x27de0100  addiu       $fp, $fp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8504) {
            ctx->pc = 0x1D7FF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7ff4;
        }
    }
    ctx->pc = 0x1D850Cu;
    // 0x1d850c: 0xc0752fc  jal         func_1D4BF0
    ctx->pc = 0x1D850Cu;
    SET_GPR_U32(ctx, 31, 0x1D8514u);
    ctx->pc = 0x1D8510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D850Cu;
    // 0x1d8510: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4BF0u, 0x1D850Cu, 0x1D8514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8514u;
label_1d8514:
    // 0x1d8514: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1d8514u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8518: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1d8518u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d851c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1d851cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8520: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1d8520u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8524: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d8524u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8528: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x1D8528u;
    {
        const bool branch_taken_0x1d8528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D852Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8528u;
        // 0x1d852c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8528) {
            ctx->pc = 0x1D863Cu;
            goto label_1d863c;
        }
    }
    ctx->pc = 0x1D8530u;
label_1d8530:
    // 0x1d8530: 0x2b69821  addu        $s3, $s5, $s6
    ctx->pc = 0x1d8530u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 22)));
    // 0x1d8534: 0xafa200f0  sw          $v0, 0xF0($sp)
    ctx->pc = 0x1d8534u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
    // 0x1d8538: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1d8538u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1d853c: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x1d853cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1d8540: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d8540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d8544: 0x2be9021  addu        $s2, $s5, $fp
    ctx->pc = 0x1d8544u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 30)));
    // 0x1d8548: 0x2b74021  addu        $t0, $s5, $s7
    ctx->pc = 0x1d8548u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
    // 0x1d854c: 0x26665410  addiu       $a2, $s3, 0x5410
    ctx->pc = 0x1d854cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 21520));
    // 0x1d8550: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1d8550u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1d8554: 0xa023ec44  sb          $v1, -0x13BC($at)
    ctx->pc = 0x1d8554u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294962244), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d8558: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1d8558u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1d855c: 0x2b01821  addu        $v1, $s5, $s0
    ctx->pc = 0x1d855cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x1d8560: 0x2410821  addu        $at, $s2, $at
    ctx->pc = 0x1d8560u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 1)));
    // 0x1d8564: 0x8427f150  lh          $a3, -0xEB0($at)
    ctx->pc = 0x1d8564u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294963536)));
    // 0x1d8568: 0x3401ed46  ori         $at, $zero, 0xED46
    ctx->pc = 0x1d8568u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)60742);
    // 0x1d856c: 0x1011021  addu        $v0, $t0, $at
    ctx->pc = 0x1d856cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 1)));
    // 0x1d8570: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x1d8570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
    // 0x1d8574: 0x3401a810  ori         $at, $zero, 0xA810
    ctx->pc = 0x1d8574u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)43024);
    // 0x1d8578: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1d8578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1d857c: 0x2612821  addu        $a1, $s3, $at
    ctx->pc = 0x1d857cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 1)));
    // 0x1d8580: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d8580u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d8584: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1d8584u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1d8588: 0x1010821  addu        $at, $t0, $at
    ctx->pc = 0x1d8588u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 1)));
    // 0x1d858c: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x1d858cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1d8590: 0xa4470000  sh          $a3, 0x0($v0)
    ctx->pc = 0x1d8590u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 7));
    // 0x1d8594: 0xa420ef46  sh          $zero, -0x10BA($at)
    ctx->pc = 0x1d8594u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 4294963014), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d8598: 0x8e475004  lw          $a3, 0x5004($s2)
    ctx->pc = 0x1d8598u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20484)));
    // 0x1d859c: 0x8e486410  lw          $t0, 0x6410($s2)
    ctx->pc = 0x1d859cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 25616)));
    // 0x1d85a0: 0xc074a10  jal         func_1D2840
    ctx->pc = 0x1D85A0u;
    SET_GPR_U32(ctx, 31, 0x1D85A8u);
    ctx->pc = 0x1D85A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D85A0u;
    // 0x1d85a4: 0x24646810  addiu       $a0, $v1, 0x6810 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 26640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2840u, 0x1D85A0u, 0x1D85A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D85A8u;
label_1d85a8:
    // 0x1d85a8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1d85a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1d85ac: 0x2410821  addu        $at, $s2, $at
    ctx->pc = 0x1d85acu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 1)));
    // 0x1d85b0: 0xac20d810  sw          $zero, -0x27F0($at)
    ctx->pc = 0x1d85b0u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294957072), GPR_U32(ctx, 0));
    // 0x1d85b4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d85b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d85b8: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x1d85b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1d85bc: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1d85bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1d85c0: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1d85c0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1d85c4: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1d85c4u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1d85c8: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1d85c8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1d85cc: 0xa020dc10  sb          $zero, -0x23F0($at)
    ctx->pc = 0x1d85ccu;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294958096), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d85d0: 0x3401b810  ori         $at, $zero, 0xB810
    ctx->pc = 0x1d85d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)47120);
    // 0x1d85d4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D85D4u;
    SET_GPR_U32(ctx, 31, 0x1D85DCu);
    ctx->pc = 0x1D85D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D85D4u;
    // 0x1d85d8: 0x2612021  addu        $a0, $s3, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D85D4u, 0x1D85DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D85DCu;
label_1d85dc:
    // 0x1d85dc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d85dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d85e0: 0x3401c810  ori         $at, $zero, 0xC810
    ctx->pc = 0x1d85e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)51216);
    // 0x1d85e4: 0x2612021  addu        $a0, $s3, $at
    ctx->pc = 0x1d85e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 1)));
    // 0x1d85e8: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1d85e8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1d85ec: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D85ECu;
    SET_GPR_U32(ctx, 31, 0x1D85F4u);
    ctx->pc = 0x1D85F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D85ECu;
    // 0x1d85f0: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D85ECu, 0x1D85F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D85F4u;
label_1d85f4:
    // 0x1d85f4: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x1d85f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1d85f8: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x1d85f8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d85fc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1d85fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1d8600: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D8600u;
    {
        const bool branch_taken_0x1d8600 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d8600) {
            ctx->pc = 0x1D8618u;
            goto label_1d8618;
        }
    }
    ctx->pc = 0x1D8608u;
    // 0x1d8608: 0xc0752ec  jal         func_1D4BB0
    ctx->pc = 0x1D8608u;
    SET_GPR_U32(ctx, 31, 0x1D8610u);
    ctx->pc = 0x1D4BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4BB0u, 0x1D8608u, 0x1D8610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8610u;
label_1d8610:
    // 0x1d8610: 0xc0752fc  jal         func_1D4BF0
    ctx->pc = 0x1D8610u;
    SET_GPR_U32(ctx, 31, 0x1D8618u);
    ctx->pc = 0x1D8614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8610u;
    // 0x1d8614: 0x24440001  addiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4BF0u, 0x1D8610u, 0x1D8618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8618u;
label_1d8618:
    // 0x1d8618: 0x2b11021  addu        $v0, $s5, $s1
    ctx->pc = 0x1d8618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1d861c: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x1d861cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
    // 0x1d8620: 0x27de0004  addiu       $fp, $fp, 0x4
    ctx->pc = 0x1d8620u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
    // 0x1d8624: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x1d8624u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
    // 0x1d8628: 0x26f70002  addiu       $s7, $s7, 0x2
    ctx->pc = 0x1d8628u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 2));
    // 0x1d862c: 0x26d60010  addiu       $s6, $s6, 0x10
    ctx->pc = 0x1d862cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
    // 0x1d8630: 0x26100040  addiu       $s0, $s0, 0x40
    ctx->pc = 0x1d8630u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x1d8634: 0x26310050  addiu       $s1, $s1, 0x50
    ctx->pc = 0x1d8634u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x1d8638: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1d8638u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_1d863c:
    // 0x1d863c: 0x0  nop
    ctx->pc = 0x1d863cu;
    // NOP
    // 0x1d8640: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1d8640u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1d8644: 0x2a10821  addu        $at, $s5, $at
    ctx->pc = 0x1d8644u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 1)));
    // 0x1d8648: 0x8c22f14c  lw          $v0, -0xEB4($at)
    ctx->pc = 0x1d8648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294963532)));
    // 0x1d864c: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1d864cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d8650: 0x1440ffb7  bnez        $v0, . + 4 + (-0x49 << 2)
    ctx->pc = 0x1D8650u;
    {
        const bool branch_taken_0x1d8650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8650u;
        // 0x1d8654: 0x2b41021  addu        $v0, $s5, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8650) {
            ctx->pc = 0x1D8530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8530;
        }
    }
    ctx->pc = 0x1D8658u;
    // 0x1d8658: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1d8658u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1d865c: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1D865Cu;
    SET_GPR_U32(ctx, 31, 0x1D8664u);
    ctx->pc = 0x1D8660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D865Cu;
    // 0x1d8660: 0x248486a0  addiu       $a0, $a0, -0x7960 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1D865Cu, 0x1D8664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8664u;
label_1d8664:
    // 0x1d8664: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1d8664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1d8668: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d8668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d866c: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1d866cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1d8670: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d8670u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8674: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1d8674u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d8678: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1d8678u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d867c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1d867cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d8680: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1d8680u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d8684: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1d8684u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d8688: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1d8688u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d868c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1d868cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d8690: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d8690u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d8694: 0x3e00008  jr          $ra
    ctx->pc = 0x1D8694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D8698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8694u;
        // 0x1d8698: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D869Cu;
    // 0x1d869c: 0x0  nop
    ctx->pc = 0x1d869cu;
    // NOP
    ctx->pc = 0x1d86a0u;
}
