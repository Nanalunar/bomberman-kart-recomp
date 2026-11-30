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

// Function: sub_001E6FF0
// Address: 0x1e6ff0 - 0x1e7990
void sub_001E6FF0_0x1e6ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6FF0_0x1e6ff0");
#endif

    switch (ctx->pc) {
        case 0x1e7074u: goto label_1e7074;
        case 0x1e7084u: goto label_1e7084;
        case 0x1e7094u: goto label_1e7094;
        case 0x1e70a4u: goto label_1e70a4;
        case 0x1e70acu: goto label_1e70ac;
        case 0x1e70b4u: goto label_1e70b4;
        case 0x1e70bcu: goto label_1e70bc;
        case 0x1e70d4u: goto label_1e70d4;
        case 0x1e70dcu: goto label_1e70dc;
        case 0x1e70f0u: goto label_1e70f0;
        case 0x1e70f8u: goto label_1e70f8;
        case 0x1e7108u: goto label_1e7108;
        case 0x1e7168u: goto label_1e7168;
        case 0x1e7194u: goto label_1e7194;
        case 0x1e719cu: goto label_1e719c;
        case 0x1e71b0u: goto label_1e71b0;
        case 0x1e71c4u: goto label_1e71c4;
        case 0x1e721cu: goto label_1e721c;
        case 0x1e722cu: goto label_1e722c;
        case 0x1e7240u: goto label_1e7240;
        case 0x1e7254u: goto label_1e7254;
        case 0x1e72a0u: goto label_1e72a0;
        case 0x1e72a8u: goto label_1e72a8;
        case 0x1e72f8u: goto label_1e72f8;
        case 0x1e7300u: goto label_1e7300;
        case 0x1e730cu: goto label_1e730c;
        case 0x1e7328u: goto label_1e7328;
        case 0x1e7338u: goto label_1e7338;
        case 0x1e7394u: goto label_1e7394;
        case 0x1e739cu: goto label_1e739c;
        case 0x1e73a4u: goto label_1e73a4;
        case 0x1e73b0u: goto label_1e73b0;
        case 0x1e73c8u: goto label_1e73c8;
        case 0x1e73e8u: goto label_1e73e8;
        case 0x1e73f4u: goto label_1e73f4;
        case 0x1e7428u: goto label_1e7428;
        case 0x1e7438u: goto label_1e7438;
        case 0x1e744cu: goto label_1e744c;
        case 0x1e7454u: goto label_1e7454;
        case 0x1e746cu: goto label_1e746c;
        case 0x1e747cu: goto label_1e747c;
        case 0x1e7488u: goto label_1e7488;
        case 0x1e74a0u: goto label_1e74a0;
        case 0x1e74b4u: goto label_1e74b4;
        case 0x1e74c8u: goto label_1e74c8;
        case 0x1e74dcu: goto label_1e74dc;
        case 0x1e74e4u: goto label_1e74e4;
        case 0x1e74f4u: goto label_1e74f4;
        case 0x1e7504u: goto label_1e7504;
        case 0x1e7524u: goto label_1e7524;
        case 0x1e752cu: goto label_1e752c;
        case 0x1e753cu: goto label_1e753c;
        case 0x1e7544u: goto label_1e7544;
        case 0x1e7550u: goto label_1e7550;
        case 0x1e7560u: goto label_1e7560;
        case 0x1e7570u: goto label_1e7570;
        case 0x1e7588u: goto label_1e7588;
        case 0x1e7594u: goto label_1e7594;
        case 0x1e75a8u: goto label_1e75a8;
        case 0x1e75b0u: goto label_1e75b0;
        case 0x1e75c0u: goto label_1e75c0;
        case 0x1e75d0u: goto label_1e75d0;
        case 0x1e75e8u: goto label_1e75e8;
        case 0x1e75f4u: goto label_1e75f4;
        case 0x1e7608u: goto label_1e7608;
        case 0x1e7610u: goto label_1e7610;
        case 0x1e7620u: goto label_1e7620;
        case 0x1e7630u: goto label_1e7630;
        case 0x1e7648u: goto label_1e7648;
        case 0x1e7654u: goto label_1e7654;
        case 0x1e7684u: goto label_1e7684;
        case 0x1e76acu: goto label_1e76ac;
        case 0x1e76e0u: goto label_1e76e0;
        case 0x1e76ecu: goto label_1e76ec;
        case 0x1e76f8u: goto label_1e76f8;
        case 0x1e7718u: goto label_1e7718;
        case 0x1e7724u: goto label_1e7724;
        case 0x1e773cu: goto label_1e773c;
        case 0x1e7754u: goto label_1e7754;
        case 0x1e775cu: goto label_1e775c;
        case 0x1e776cu: goto label_1e776c;
        case 0x1e7784u: goto label_1e7784;
        case 0x1e77d0u: goto label_1e77d0;
        case 0x1e77e0u: goto label_1e77e0;
        case 0x1e77fcu: goto label_1e77fc;
        case 0x1e780cu: goto label_1e780c;
        case 0x1e7828u: goto label_1e7828;
        case 0x1e7838u: goto label_1e7838;
        case 0x1e7850u: goto label_1e7850;
        case 0x1e7860u: goto label_1e7860;
        case 0x1e786cu: goto label_1e786c;
        case 0x1e7874u: goto label_1e7874;
        case 0x1e788cu: goto label_1e788c;
        case 0x1e78b0u: goto label_1e78b0;
        case 0x1e78bcu: goto label_1e78bc;
        case 0x1e78c8u: goto label_1e78c8;
        case 0x1e78d8u: goto label_1e78d8;
        case 0x1e78e8u: goto label_1e78e8;
        case 0x1e7908u: goto label_1e7908;
        case 0x1e7920u: goto label_1e7920;
        case 0x1e7934u: goto label_1e7934;
        case 0x1e7958u: goto label_1e7958;
        default: break;
    }

    ctx->pc = 0x1e6ff0u;

    // 0x1e6ff0: 0x27bdfdf0  addiu       $sp, $sp, -0x210
    ctx->pc = 0x1e6ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966768));
    // 0x1e6ff4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1e6ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1e6ff8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1e6ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1e6ffc: 0x24422000  addiu       $v0, $v0, 0x2000
    ctx->pc = 0x1e6ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8192));
    // 0x1e7000: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1e7000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1e7004: 0x27a90180  addiu       $t1, $sp, 0x180
    ctx->pc = 0x1e7004u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x1e7008: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1e7008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1e700c: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x1e700cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7010: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1e7010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1e7014: 0x27a30200  addiu       $v1, $sp, 0x200
    ctx->pc = 0x1e7014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x1e7018: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1e7018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1e701c: 0x3c040f9d  lui         $a0, 0xF9D
    ctx->pc = 0x1e701cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)3997 << 16));
    // 0x1e7020: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1e7020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1e7024: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1e7024u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7028: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e7028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e702c: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1e702cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1e7030: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e7030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e7034: 0x24a5c4e0  addiu       $a1, $a1, -0x3B20
    ctx->pc = 0x1e7034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952160));
    // 0x1e7038: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e7038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e703c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e703cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e7040: 0x78480000  lq          $t0, 0x0($v0)
    ctx->pc = 0x1e7040u;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x2C2000u));
    // 0x1e7044: 0x78470010  lq          $a3, 0x10($v0)
    ctx->pc = 0x1e7044u;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x2C2010u));
    // 0x1e7048: 0x78460020  lq          $a2, 0x20($v0)
    ctx->pc = 0x1e7048u;
    SET_GPR_VEC(ctx, 6, FAST_READ128(0x2C2020u));
    // 0x1e704c: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1e704cu;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x2C2030u));
    // 0x1e7050: 0x7d280000  sq          $t0, 0x0($t1)
    ctx->pc = 0x1e7050u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), GPR_VEC(ctx, 8));
    // 0x1e7054: 0x7d270010  sq          $a3, 0x10($t1)
    ctx->pc = 0x1e7054u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 16), GPR_VEC(ctx, 7));
    // 0x1e7058: 0x7d260020  sq          $a2, 0x20($t1)
    ctx->pc = 0x1e7058u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 32), GPR_VEC(ctx, 6));
    // 0x1e705c: 0x7d220030  sq          $v0, 0x30($t1)
    ctx->pc = 0x1e705cu;
    WRITE128(ADD32(GPR_U32(ctx, 9), 48), GPR_VEC(ctx, 2));
    // 0x1e7060: 0xdca20000  ld          $v0, 0x0($a1)
    ctx->pc = 0x1e7060u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x26C4E0u));
    // 0x1e7064: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x1e7064u;
    { uint32_t bits = FAST_READ32(0x26C4E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e7068: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x1e7068u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x1e706c: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x1E706Cu;
    SET_GPR_U32(ctx, 31, 0x1E7074u);
    ctx->pc = 0x1E7070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E706Cu;
    // 0x1e7070: 0xe4600008  swc1        $f0, 0x8($v1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x1E706Cu, 0x1E7074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7074u;
label_1e7074:
    // 0x1e7074: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E7074u;
    {
        const bool branch_taken_0x1e7074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7074u;
        // 0x1e7078: 0x3c040f9e  lui         $a0, 0xF9E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)3998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7074) {
            ctx->pc = 0x1E709Cu;
            goto label_1e709c;
        }
    }
    ctx->pc = 0x1E707Cu;
    // 0x1e707c: 0xc0599a4  jal         func_166690
    ctx->pc = 0x1E707Cu;
    SET_GPR_U32(ctx, 31, 0x1E7084u);
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x1E707Cu, 0x1E7084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7084u;
label_1e7084:
    // 0x1e7084: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E7084u;
    {
        const bool branch_taken_0x1e7084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7084) {
            ctx->pc = 0x1E709Cu;
            goto label_1e709c;
        }
    }
    ctx->pc = 0x1E708Cu;
    // 0x1e708c: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x1E708Cu;
    SET_GPR_U32(ctx, 31, 0x1E7094u);
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x1E708Cu, 0x1E7094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7094u;
label_1e7094:
    // 0x1e7094: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E7094u;
    {
        const bool branch_taken_0x1e7094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7094u;
        // 0x1e7098: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7094) {
            ctx->pc = 0x1E70A4u;
            goto label_1e70a4;
        }
    }
    ctx->pc = 0x1E709Cu;
label_1e709c:
    // 0x1e709c: 0x1000022e  b           . + 4 + (0x22E << 2)
    ctx->pc = 0x1E709Cu;
    {
        const bool branch_taken_0x1e709c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E70A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E709Cu;
        // 0x1e70a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e709c) {
            ctx->pc = 0x1E7958u;
            goto label_1e7958;
        }
    }
    ctx->pc = 0x1E70A4u;
label_1e70a4:
    // 0x1e70a4: 0xc0510c8  jal         func_144320
    ctx->pc = 0x1E70A4u;
    SET_GPR_U32(ctx, 31, 0x1E70ACu);
    ctx->pc = 0x1E70A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E70A4u;
    // 0x1e70a8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x1E70A4u, 0x1E70ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E70ACu;
label_1e70ac:
    // 0x1e70ac: 0xc057154  jal         func_15C550
    ctx->pc = 0x1E70ACu;
    SET_GPR_U32(ctx, 31, 0x1E70B4u);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x1E70ACu, 0x1E70B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E70B4u;
label_1e70b4:
    // 0x1e70b4: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1E70B4u;
    SET_GPR_U32(ctx, 31, 0x1E70BCu);
    ctx->pc = 0x1E70B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E70B4u;
    // 0x1e70b8: 0x2404005e  addiu       $a0, $zero, 0x5E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1E70B4u, 0x1E70BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E70BCu;
label_1e70bc:
    // 0x1e70bc: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1e70bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1e70c0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1e70c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e70c4: 0x2a10821  addu        $at, $s5, $at
    ctx->pc = 0x1e70c4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 1)));
    // 0x1e70c8: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x1e70c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1e70cc: 0xc0510c8  jal         func_144320
    ctx->pc = 0x1E70CCu;
    SET_GPR_U32(ctx, 31, 0x1E70D4u);
    ctx->pc = 0x1E70D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E70CCu;
    // 0x1e70d0: 0xac228230  sw          $v0, -0x7DD0($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294935088), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x1E70CCu, 0x1E70D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E70D4u;
label_1e70d4:
    // 0x1e70d4: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1E70D4u;
    SET_GPR_U32(ctx, 31, 0x1E70DCu);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1E70D4u, 0x1E70DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E70DCu;
label_1e70dc:
    // 0x1e70dc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1e70dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e70e0: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E70E0u;
    {
        const bool branch_taken_0x1e70e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e70e0) {
            ctx->pc = 0x1E70F8u;
            goto label_1e70f8;
        }
    }
    ctx->pc = 0x1E70E8u;
    // 0x1e70e8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1E70E8u;
    SET_GPR_U32(ctx, 31, 0x1E70F0u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1E70E8u, 0x1E70F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E70F0u;
label_1e70f0:
    // 0x1e70f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E70F0u;
    {
        const bool branch_taken_0x1e70f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E70F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E70F0u;
        // 0x1e70f4: 0xaea20004  sw          $v0, 0x4($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e70f0) {
            ctx->pc = 0x1E7100u;
            goto label_1e7100;
        }
    }
    ctx->pc = 0x1E70F8u;
label_1e70f8:
    // 0x1e70f8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1e70f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1e70fc: 0xaea20004  sw          $v0, 0x4($s5)
    ctx->pc = 0x1e70fcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 2));
label_1e7100:
    // 0x1e7100: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e7100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7104: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e7104u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e7108:
    // 0x1e7108: 0xdd1821  addu        $v1, $a2, $sp
    ctx->pc = 0x1e7108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 29)));
    // 0x1e710c: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x1e710cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1e7110: 0x24670180  addiu       $a3, $v1, 0x180
    ctx->pc = 0x1e7110u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 384));
    // 0x1e7114: 0x24a40002  addiu       $a0, $a1, 0x2
    ctx->pc = 0x1e7114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x1e7118: 0xace50000  sw          $a1, 0x0($a3)
    ctx->pc = 0x1e7118u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 5));
    // 0x1e711c: 0x24a30003  addiu       $v1, $a1, 0x3
    ctx->pc = 0x1e711cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 3));
    // 0x1e7120: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x1e7120u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
    // 0x1e7124: 0xace40008  sw          $a0, 0x8($a3)
    ctx->pc = 0x1e7124u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 4));
    // 0x1e7128: 0x24a20004  addiu       $v0, $a1, 0x4
    ctx->pc = 0x1e7128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1e712c: 0xace3000c  sw          $v1, 0xC($a3)
    ctx->pc = 0x1e712cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 3));
    // 0x1e7130: 0x24a40005  addiu       $a0, $a1, 0x5
    ctx->pc = 0x1e7130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 5));
    // 0x1e7134: 0xace20010  sw          $v0, 0x10($a3)
    ctx->pc = 0x1e7134u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 2));
    // 0x1e7138: 0x24a30006  addiu       $v1, $a1, 0x6
    ctx->pc = 0x1e7138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
    // 0x1e713c: 0xace40014  sw          $a0, 0x14($a3)
    ctx->pc = 0x1e713cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 4));
    // 0x1e7140: 0x24a20007  addiu       $v0, $a1, 0x7
    ctx->pc = 0x1e7140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x1e7144: 0xace30018  sw          $v1, 0x18($a3)
    ctx->pc = 0x1e7144u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
    // 0x1e7148: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1e7148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1e714c: 0xace2001c  sw          $v0, 0x1C($a3)
    ctx->pc = 0x1e714cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 28), GPR_U32(ctx, 2));
    // 0x1e7150: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x1e7150u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e7154: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1E7154u;
    {
        const bool branch_taken_0x1e7154 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7154u;
        // 0x1e7158: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7154) {
            ctx->pc = 0x1E7108u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e7108;
        }
    }
    ctx->pc = 0x1E715Cu;
    // 0x1e715c: 0x28a1000c  slti        $at, $a1, 0xC
    ctx->pc = 0x1e715cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1e7160: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E7160u;
    {
        const bool branch_taken_0x1e7160 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7160u;
        // 0x1e7164: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7160) {
            ctx->pc = 0x1E7184u;
            goto label_1e7184;
        }
    }
    ctx->pc = 0x1E7168u;
label_1e7168:
    // 0x1e7168: 0x7d1021  addu        $v0, $v1, $sp
    ctx->pc = 0x1e7168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1e716c: 0xac450180  sw          $a1, 0x180($v0)
    ctx->pc = 0x1e716cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 384), GPR_U32(ctx, 5));
    // 0x1e7170: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x1e7170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1e7174: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1e7174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1e7178: 0x28a2000c  slti        $v0, $a1, 0xC
    ctx->pc = 0x1e7178u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1e717c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E717Cu;
    {
        const bool branch_taken_0x1e717c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e717c) {
            ctx->pc = 0x1E7168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e7168;
        }
    }
    ctx->pc = 0x1E7184u;
label_1e7184:
    // 0x1e7184: 0x0  nop
    ctx->pc = 0x1e7184u;
    // NOP
    // 0x1e7188: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1e7188u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e718c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1E718Cu;
    {
        const bool branch_taken_0x1e718c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E718Cu;
        // 0x1e7190: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e718c) {
            ctx->pc = 0x1E7200u;
            goto label_1e7200;
        }
    }
    ctx->pc = 0x1E7194u;
label_1e7194:
    // 0x1e7194: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1E7194u;
    {
        const bool branch_taken_0x1e7194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7194u;
        // 0x1e7198: 0x169080  sll         $s2, $s6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7194) {
            ctx->pc = 0x1E71E8u;
            goto label_1e71e8;
        }
    }
    ctx->pc = 0x1E719Cu;
label_1e719c:
    // 0x1e719c: 0x0  nop
    ctx->pc = 0x1e719cu;
    // NOP
    // 0x1e71a0: 0x2fd1021  addu        $v0, $s7, $sp
    ctx->pc = 0x1e71a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 29)));
    // 0x1e71a4: 0x24530180  addiu       $s3, $v0, 0x180
    ctx->pc = 0x1e71a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 384));
    // 0x1e71a8: 0xc079504  jal         func_1E5410
    ctx->pc = 0x1E71A8u;
    SET_GPR_U32(ctx, 31, 0x1E71B0u);
    ctx->pc = 0x1E71ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E71A8u;
    // 0x1e71ac: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5410u, 0x1E71A8u, 0x1E71B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E71B0u;
label_1e71b0:
    // 0x1e71b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e71b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e71b4: 0x25d1021  addu        $v0, $s2, $sp
    ctx->pc = 0x1e71b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x1e71b8: 0x24540180  addiu       $s4, $v0, 0x180
    ctx->pc = 0x1e71b8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 384));
    // 0x1e71bc: 0xc079504  jal         func_1E5410
    ctx->pc = 0x1E71BCu;
    SET_GPR_U32(ctx, 31, 0x1E71C4u);
    ctx->pc = 0x1E71C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E71BCu;
    // 0x1e71c0: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5410u, 0x1E71BCu, 0x1E71C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E71C4u;
label_1e71c4:
    // 0x1e71c4: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x1e71c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e71c8: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E71C8u;
    {
        const bool branch_taken_0x1e71c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e71c8) {
            ctx->pc = 0x1E71E0u;
            goto label_1e71e0;
        }
    }
    ctx->pc = 0x1E71D0u;
    // 0x1e71d0: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1e71d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e71d4: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1e71d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1e71d8: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1e71d8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1e71dc: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x1e71dcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
label_1e71e0:
    // 0x1e71e0: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1e71e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1e71e4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1e71e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1e71e8:
    // 0x1e71e8: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x1e71e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1e71ec: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1e71ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e71f0: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1E71F0u;
    {
        const bool branch_taken_0x1e71f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e71f0) {
            ctx->pc = 0x1E719Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e719c;
        }
    }
    ctx->pc = 0x1E71F8u;
    // 0x1e71f8: 0x26f70004  addiu       $s7, $s7, 0x4
    ctx->pc = 0x1e71f8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
    // 0x1e71fc: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1e71fcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_1e7200:
    // 0x1e7200: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x1e7200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1e7204: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e7204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e7208: 0x2c2102a  slt         $v0, $s6, $v0
    ctx->pc = 0x1e7208u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e720c: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1E720Cu;
    {
        const bool branch_taken_0x1e720c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E720Cu;
        // 0x1e7210: 0x2c0882d  daddu       $s1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e720c) {
            ctx->pc = 0x1E7194u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e7194;
        }
    }
    ctx->pc = 0x1E7214u;
    // 0x1e7214: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1e7214u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7218: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1e7218u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e721c:
    // 0x1e721c: 0x2a61000c  slti        $at, $s3, 0xC
    ctx->pc = 0x1e721cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1e7220: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x1E7220u;
    {
        const bool branch_taken_0x1e7220 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7220u;
        // 0x1e7224: 0x260a02d  daddu       $s4, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7220) {
            ctx->pc = 0x1E7288u;
            goto label_1e7288;
        }
    }
    ctx->pc = 0x1E7228u;
    // 0x1e7228: 0x138080  sll         $s0, $s3, 2
    ctx->pc = 0x1e7228u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_1e722c:
    // 0x1e722c: 0x0  nop
    ctx->pc = 0x1e722cu;
    // NOP
    // 0x1e7230: 0x2dd1021  addu        $v0, $s6, $sp
    ctx->pc = 0x1e7230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 29)));
    // 0x1e7234: 0x24520180  addiu       $s2, $v0, 0x180
    ctx->pc = 0x1e7234u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 384));
    // 0x1e7238: 0xc079504  jal         func_1E5410
    ctx->pc = 0x1E7238u;
    SET_GPR_U32(ctx, 31, 0x1E7240u);
    ctx->pc = 0x1E723Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7238u;
    // 0x1e723c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5410u, 0x1E7238u, 0x1E7240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7240u;
label_1e7240:
    // 0x1e7240: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1e7240u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7244: 0x21d1021  addu        $v0, $s0, $sp
    ctx->pc = 0x1e7244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x1e7248: 0x24510180  addiu       $s1, $v0, 0x180
    ctx->pc = 0x1e7248u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 384));
    // 0x1e724c: 0xc079504  jal         func_1E5410
    ctx->pc = 0x1E724Cu;
    SET_GPR_U32(ctx, 31, 0x1E7254u);
    ctx->pc = 0x1E7250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E724Cu;
    // 0x1e7250: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5410u, 0x1E724Cu, 0x1E7254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7254u;
label_1e7254:
    // 0x1e7254: 0x16e20008  bne         $s7, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E7254u;
    {
        const bool branch_taken_0x1e7254 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e7254) {
            ctx->pc = 0x1E7278u;
            goto label_1e7278;
        }
    }
    ctx->pc = 0x1E725Cu;
    // 0x1e725c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1e725cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1e7260: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1e7260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1e7264: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1e7264u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e7268: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E7268u;
    {
        const bool branch_taken_0x1e7268 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7268) {
            ctx->pc = 0x1E7278u;
            goto label_1e7278;
        }
    }
    ctx->pc = 0x1E7270u;
    // 0x1e7270: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x1e7270u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x1e7274: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1e7274u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_1e7278:
    // 0x1e7278: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1e7278u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1e727c: 0x2a82000c  slti        $v0, $s4, 0xC
    ctx->pc = 0x1e727cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1e7280: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1E7280u;
    {
        const bool branch_taken_0x1e7280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7280u;
        // 0x1e7284: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7280) {
            ctx->pc = 0x1E722Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e722c;
        }
    }
    ctx->pc = 0x1E7288u;
label_1e7288:
    // 0x1e7288: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1e7288u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1e728c: 0x2a62000b  slti        $v0, $s3, 0xB
    ctx->pc = 0x1e728cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1e7290: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1E7290u;
    {
        const bool branch_taken_0x1e7290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7290u;
        // 0x1e7294: 0x26d60004  addiu       $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7290) {
            ctx->pc = 0x1E721Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e721c;
        }
    }
    ctx->pc = 0x1E7298u;
    // 0x1e7298: 0xc049240  jal         func_124900
    ctx->pc = 0x1E7298u;
    SET_GPR_U32(ctx, 31, 0x1E72A0u);
    ctx->pc = 0x1E729Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7298u;
    // 0x1e729c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1E7298u, 0x1E72A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E72A0u;
label_1e72a0:
    // 0x1e72a0: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1E72A0u;
    SET_GPR_U32(ctx, 31, 0x1E72A8u);
    ctx->pc = 0x1E72A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E72A0u;
    // 0x1e72a4: 0xaea21920  sw          $v0, 0x1920($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 6432), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1E72A0u, 0x1E72A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E72A8u;
label_1e72a8:
    // 0x1e72a8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1e72a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1e72ac: 0x10430014  beq         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1E72ACu;
    {
        const bool branch_taken_0x1e72ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E72B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E72ACu;
        // 0x1e72b0: 0x2403000e  addiu       $v1, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e72ac) {
            ctx->pc = 0x1E7300u;
            goto label_1e7300;
        }
    }
    ctx->pc = 0x1E72B4u;
    // 0x1e72b4: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E72B4u;
    {
        const bool branch_taken_0x1e72b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e72b4) {
            ctx->pc = 0x1E72F8u;
            goto label_1e72f8;
        }
    }
    ctx->pc = 0x1E72BCu;
    // 0x1e72bc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1e72bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e72c0: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1E72C0u;
    {
        const bool branch_taken_0x1e72c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E72C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E72C0u;
        // 0x1e72c4: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e72c0) {
            ctx->pc = 0x1E72F8u;
            goto label_1e72f8;
        }
    }
    ctx->pc = 0x1E72C8u;
    // 0x1e72c8: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1E72C8u;
    {
        const bool branch_taken_0x1e72c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e72c8) {
            ctx->pc = 0x1E72F8u;
            goto label_1e72f8;
        }
    }
    ctx->pc = 0x1E72D0u;
    // 0x1e72d0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1e72d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e72d4: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E72D4u;
    {
        const bool branch_taken_0x1e72d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E72D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E72D4u;
        // 0x1e72d8: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e72d4) {
            ctx->pc = 0x1E72F8u;
            goto label_1e72f8;
        }
    }
    ctx->pc = 0x1E72DCu;
    // 0x1e72dc: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E72DCu;
    {
        const bool branch_taken_0x1e72dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e72dc) {
            ctx->pc = 0x1E72F8u;
            goto label_1e72f8;
        }
    }
    ctx->pc = 0x1E72E4u;
    // 0x1e72e4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1e72e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e72e8: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E72E8u;
    {
        const bool branch_taken_0x1e72e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e72e8) {
            ctx->pc = 0x1E72F8u;
            goto label_1e72f8;
        }
    }
    ctx->pc = 0x1E72F0u;
    // 0x1e72f0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E72F0u;
    {
        const bool branch_taken_0x1e72f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E72F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E72F0u;
        // 0x1e72f4: 0x8ea21920  lw          $v0, 0x1920($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 6432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e72f0) {
            ctx->pc = 0x1E730Cu;
            goto label_1e730c;
        }
    }
    ctx->pc = 0x1E72F8u;
label_1e72f8:
    // 0x1e72f8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E72F8u;
    {
        const bool branch_taken_0x1e72f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E72FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E72F8u;
        // 0x1e72fc: 0xaea00150  sw          $zero, 0x150($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 336), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e72f8) {
            ctx->pc = 0x1E7318u;
            goto label_1e7318;
        }
    }
    ctx->pc = 0x1E7300u;
label_1e7300:
    // 0x1e7300: 0x24020073  addiu       $v0, $zero, 0x73
    ctx->pc = 0x1e7300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x1e7304: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E7304u;
    {
        const bool branch_taken_0x1e7304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7304u;
        // 0x1e7308: 0xaea20150  sw          $v0, 0x150($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 336), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7304) {
            ctx->pc = 0x1E7318u;
            goto label_1e7318;
        }
    }
    ctx->pc = 0x1E730Cu;
label_1e730c:
    // 0x1e730c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1e730cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e7310: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e7310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e7314: 0xaea20150  sw          $v0, 0x150($s5)
    ctx->pc = 0x1e7314u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 336), GPR_U32(ctx, 2));
label_1e7318:
    // 0x1e7318: 0x8ea51920  lw          $a1, 0x1920($s5)
    ctx->pc = 0x1e7318u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 6432)));
    // 0x1e731c: 0x8ea60150  lw          $a2, 0x150($s5)
    ctx->pc = 0x1e731cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 336)));
    // 0x1e7320: 0xc04a608  jal         func_129820
    ctx->pc = 0x1E7320u;
    SET_GPR_U32(ctx, 31, 0x1E7328u);
    ctx->pc = 0x1E7324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7320u;
    // 0x1e7324: 0x26a40080  addiu       $a0, $s5, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1E7320u, 0x1E7328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7328u;
label_1e7328:
    // 0x1e7328: 0xaea00068  sw          $zero, 0x68($s5)
    ctx->pc = 0x1e7328u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 104), GPR_U32(ctx, 0));
    // 0x1e732c: 0x8ea50150  lw          $a1, 0x150($s5)
    ctx->pc = 0x1e732cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 336)));
    // 0x1e7330: 0xc04a630  jal         func_1298C0
    ctx->pc = 0x1E7330u;
    SET_GPR_U32(ctx, 31, 0x1E7338u);
    ctx->pc = 0x1E7334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7330u;
    // 0x1e7334: 0x8ea41920  lw          $a0, 0x1920($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 6432)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1298C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1298C0u, 0x1E7330u, 0x1E7338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7338u;
label_1e7338:
    // 0x1e7338: 0x3c024580  lui         $v0, 0x4580
    ctx->pc = 0x1e7338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17792 << 16));
    // 0x1e733c: 0x3c0343b4  lui         $v1, 0x43B4
    ctx->pc = 0x1e733cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17332 << 16));
    // 0x1e7340: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1e7340u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1e7344: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1e7344u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e7348: 0x0  nop
    ctx->pc = 0x1e7348u;
    // NOP
    // 0x1e734c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1e734cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1e7350: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1e7350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1e7354: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1e7354u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1e7358: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e7358u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1e735c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1e735cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1e7360: 0x0  nop
    ctx->pc = 0x1e7360u;
    // NOP
    // 0x1e7364: 0xaea3006c  sw          $v1, 0x6C($s5)
    ctx->pc = 0x1e7364u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 108), GPR_U32(ctx, 3));
    // 0x1e7368: 0x8ea3006c  lw          $v1, 0x6C($s5)
    ctx->pc = 0x1e7368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 108)));
    // 0x1e736c: 0x24630800  addiu       $v1, $v1, 0x800
    ctx->pc = 0x1e736cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2048));
    // 0x1e7370: 0xaea3006c  sw          $v1, 0x6C($s5)
    ctx->pc = 0x1e7370u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 108), GPR_U32(ctx, 3));
    // 0x1e7374: 0x8ea3006c  lw          $v1, 0x6C($s5)
    ctx->pc = 0x1e7374u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 108)));
    // 0x1e7378: 0x30630fff  andi        $v1, $v1, 0xFFF
    ctx->pc = 0x1e7378u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4095);
    // 0x1e737c: 0xaea3006c  sw          $v1, 0x6C($s5)
    ctx->pc = 0x1e737cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 108), GPR_U32(ctx, 3));
    // 0x1e7380: 0xaea00070  sw          $zero, 0x70($s5)
    ctx->pc = 0x1e7380u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 112), GPR_U32(ctx, 0));
    // 0x1e7384: 0xaea20074  sw          $v0, 0x74($s5)
    ctx->pc = 0x1e7384u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 116), GPR_U32(ctx, 2));
    // 0x1e7388: 0x86a5006c  lh          $a1, 0x6C($s5)
    ctx->pc = 0x1e7388u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 108)));
    // 0x1e738c: 0xc045d64  jal         func_117590
    ctx->pc = 0x1E738Cu;
    SET_GPR_U32(ctx, 31, 0x1E7394u);
    ctx->pc = 0x1E7390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E738Cu;
    // 0x1e7390: 0x27a40140  addiu       $a0, $sp, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1E738Cu, 0x1E7394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7394u;
label_1e7394:
    // 0x1e7394: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1E7394u;
    SET_GPR_U32(ctx, 31, 0x1E739Cu);
    ctx->pc = 0x1E7398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7394u;
    // 0x1e7398: 0x3c040f9d  lui         $a0, 0xF9D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)3997 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1E7394u, 0x1E739Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E739Cu;
label_1e739c:
    // 0x1e739c: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1E739Cu;
    SET_GPR_U32(ctx, 31, 0x1E73A4u);
    ctx->pc = 0x1E73A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E739Cu;
    // 0x1e73a0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1E739Cu, 0x1E73A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E73A4u;
label_1e73a4:
    // 0x1e73a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e73a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e73a8: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1E73A8u;
    SET_GPR_U32(ctx, 31, 0x1E73B0u);
    ctx->pc = 0x1E73ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E73A8u;
    // 0x1e73ac: 0x3c040f9e  lui         $a0, 0xF9E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)3998 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1E73A8u, 0x1E73B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E73B0u;
label_1e73b0:
    // 0x1e73b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1e73b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e73b4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1e73b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e73b8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1e73b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e73bc: 0x26a401b0  addiu       $a0, $s5, 0x1B0
    ctx->pc = 0x1e73bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    // 0x1e73c0: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1E73C0u;
    SET_GPR_U32(ctx, 31, 0x1E73C8u);
    ctx->pc = 0x1E73C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E73C0u;
    // 0x1e73c4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1E73C0u, 0x1E73C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E73C8u;
label_1e73c8:
    // 0x1e73c8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e73c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e73cc: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x1e73ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x1e73d0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1e73d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e73d4: 0xaea30074  sw          $v1, 0x74($s5)
    ctx->pc = 0x1e73d4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 116), GPR_U32(ctx, 3));
    // 0x1e73d8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1e73d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1e73dc: 0x26a401a0  addiu       $a0, $s5, 0x1A0
    ctx->pc = 0x1e73dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 416));
    // 0x1e73e0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1E73E0u;
    SET_GPR_U32(ctx, 31, 0x1E73E8u);
    ctx->pc = 0x1E73E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E73E0u;
    // 0x1e73e4: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1E73E0u, 0x1E73E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E73E8u;
label_1e73e8:
    // 0x1e73e8: 0x86a5006c  lh          $a1, 0x6C($s5)
    ctx->pc = 0x1e73e8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 108)));
    // 0x1e73ec: 0xc045d64  jal         func_117590
    ctx->pc = 0x1E73ECu;
    SET_GPR_U32(ctx, 31, 0x1E73F4u);
    ctx->pc = 0x1E73F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E73ECu;
    // 0x1e73f0: 0x27a401c0  addiu       $a0, $sp, 0x1C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1E73ECu, 0x1E73F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E73F4u;
label_1e73f4:
    // 0x1e73f4: 0xc6a00080  lwc1        $f0, 0x80($s5)
    ctx->pc = 0x1e73f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e73f8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e73f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e73fc: 0x26a40160  addiu       $a0, $s5, 0x160
    ctx->pc = 0x1e73fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 352));
    // 0x1e7400: 0xe7a001f0  swc1        $f0, 0x1F0($sp)
    ctx->pc = 0x1e7400u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 496), bits); }
    // 0x1e7404: 0xc6a00084  lwc1        $f0, 0x84($s5)
    ctx->pc = 0x1e7404u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e7408: 0xe7a001f4  swc1        $f0, 0x1F4($sp)
    ctx->pc = 0x1e7408u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 500), bits); }
    // 0x1e740c: 0xc6a00088  lwc1        $f0, 0x88($s5)
    ctx->pc = 0x1e740cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e7410: 0xe7a001f8  swc1        $f0, 0x1F8($sp)
    ctx->pc = 0x1e7410u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 504), bits); }
    // 0x1e7414: 0xafa201fc  sw          $v0, 0x1FC($sp)
    ctx->pc = 0x1e7414u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 508), GPR_U32(ctx, 2));
    // 0x1e7418: 0xc6ac0074  lwc1        $f12, 0x74($s5)
    ctx->pc = 0x1e7418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1e741c: 0x8ea60150  lw          $a2, 0x150($s5)
    ctx->pc = 0x1e741cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 336)));
    // 0x1e7420: 0xc074b50  jal         func_1D2D40
    ctx->pc = 0x1E7420u;
    SET_GPR_U32(ctx, 31, 0x1E7428u);
    ctx->pc = 0x1E7424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7420u;
    // 0x1e7424: 0x27a501c0  addiu       $a1, $sp, 0x1C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2D40u, 0x1E7420u, 0x1E7428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7428u;
label_1e7428:
    // 0x1e7428: 0x27a201d0  addiu       $v0, $sp, 0x1D0
    ctx->pc = 0x1e7428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x1e742c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1e742cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e7430: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1E7430u;
    SET_GPR_U32(ctx, 31, 0x1E7438u);
    ctx->pc = 0x1E7434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7430u;
    // 0x1e7434: 0x7ea201a0  sq          $v0, 0x1A0($s5) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 21), 416), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1E7430u, 0x1E7438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7438u;
label_1e7438:
    // 0x1e7438: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1e7438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e743c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E743Cu;
    {
        const bool branch_taken_0x1e743c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E7440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E743Cu;
        // 0x1e7440: 0x26a40160  addiu       $a0, $s5, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e743c) {
            ctx->pc = 0x1E744Cu;
            goto label_1e744c;
        }
    }
    ctx->pc = 0x1E7444u;
    // 0x1e7444: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1E7444u;
    {
        const bool branch_taken_0x1e7444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7444u;
        // 0x1e7448: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7444) {
            ctx->pc = 0x1E748Cu;
            goto label_1e748c;
        }
    }
    ctx->pc = 0x1E744Cu;
label_1e744c:
    // 0x1e744c: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1E744Cu;
    SET_GPR_U32(ctx, 31, 0x1E7454u);
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1E744Cu, 0x1E7454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7454u;
label_1e7454:
    // 0x1e7454: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1e7454u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e7458: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e7458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e745c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1e745cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1e7460: 0x26a401a0  addiu       $a0, $s5, 0x1A0
    ctx->pc = 0x1e7460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 416));
    // 0x1e7464: 0xc046384  jal         func_118E10
    ctx->pc = 0x1E7464u;
    SET_GPR_U32(ctx, 31, 0x1E746Cu);
    ctx->pc = 0x1E7468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7464u;
    // 0x1e7468: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1E7464u, 0x1E746Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E746Cu;
label_1e746c:
    // 0x1e746c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e746cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e7470: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e7470u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e7474: 0xc075284  jal         func_1D4A10
    ctx->pc = 0x1E7474u;
    SET_GPR_U32(ctx, 31, 0x1E747Cu);
    ctx->pc = 0x1E7478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7474u;
    // 0x1e7478: 0x26a40160  addiu       $a0, $s5, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4A10u, 0x1E7474u, 0x1E747Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E747Cu;
label_1e747c:
    // 0x1e747c: 0x86a5006c  lh          $a1, 0x6C($s5)
    ctx->pc = 0x1e747cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 108)));
    // 0x1e7480: 0xc045d64  jal         func_117590
    ctx->pc = 0x1E7480u;
    SET_GPR_U32(ctx, 31, 0x1E7488u);
    ctx->pc = 0x1E7484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7480u;
    // 0x1e7484: 0x26a40160  addiu       $a0, $s5, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1E7480u, 0x1E7488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7488u;
label_1e7488:
    // 0x1e7488: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e7488u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e748c:
    // 0x1e748c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1e748cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7490: 0xafa00120  sw          $zero, 0x120($sp)
    ctx->pc = 0x1e7490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 0));
    // 0x1e7494: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1e7494u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7498: 0x100000c2  b           . + 4 + (0xC2 << 2)
    ctx->pc = 0x1E7498u;
    {
        const bool branch_taken_0x1e7498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E749Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7498u;
        // 0x1e749c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7498) {
            ctx->pc = 0x1E77A4u;
            goto label_1e77a4;
        }
    }
    ctx->pc = 0x1E74A0u;
label_1e74a0:
    // 0x1e74a0: 0x102000c5  beqz        $at, . + 4 + (0xC5 << 2)
    ctx->pc = 0x1E74A0u;
    {
        const bool branch_taken_0x1e74a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E74A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E74A0u;
        // 0x1e74a4: 0x2dd1021  addu        $v0, $s6, $sp (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 29)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e74a0) {
            ctx->pc = 0x1E77B8u;
            goto label_1e77b8;
        }
    }
    ctx->pc = 0x1E74A8u;
    // 0x1e74a8: 0x24510180  addiu       $s1, $v0, 0x180
    ctx->pc = 0x1e74a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 384));
    // 0x1e74ac: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x1E74ACu;
    SET_GPR_U32(ctx, 31, 0x1E74B4u);
    ctx->pc = 0x1E74B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E74ACu;
    // 0x1e74b0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x1E74ACu, 0x1E74B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E74B4u;
label_1e74b4:
    // 0x1e74b4: 0x2b69821  addu        $s3, $s5, $s6
    ctx->pc = 0x1e74b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 22)));
    // 0x1e74b8: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x1e74b8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x1e74bc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1e74bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1e74c0: 0xc051b50  jal         func_146D40
    ctx->pc = 0x1E74C0u;
    SET_GPR_U32(ctx, 31, 0x1E74C8u);
    ctx->pc = 0x1E74C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E74C0u;
    // 0x1e74c4: 0x26720008  addiu       $s2, $s3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D40u, 0x1E74C0u, 0x1E74C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E74C8u;
label_1e74c8:
    // 0x1e74c8: 0xae620038  sw          $v0, 0x38($s3)
    ctx->pc = 0x1e74c8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 56), GPR_U32(ctx, 2));
    // 0x1e74cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e74ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e74d0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1e74d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1e74d4: 0xc053838  jal         func_14E0E0
    ctx->pc = 0x1E74D4u;
    SET_GPR_U32(ctx, 31, 0x1E74DCu);
    ctx->pc = 0x1E74D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E74D4u;
    // 0x1e74d8: 0x26730038  addiu       $s3, $s3, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E0E0u, 0x1E74D4u, 0x1E74DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E74DCu;
label_1e74dc:
    // 0x1e74dc: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1E74DCu;
    SET_GPR_U32(ctx, 31, 0x1E74E4u);
    ctx->pc = 0x1E74E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E74DCu;
    // 0x1e74e0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1E74DCu, 0x1E74E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E74E4u;
label_1e74e4:
    // 0x1e74e4: 0x7fa20100  sq          $v0, 0x100($sp)
    ctx->pc = 0x1e74e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 2));
    // 0x1e74e8: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1e74e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1e74ec: 0xc053858  jal         func_14E160
    ctx->pc = 0x1E74ECu;
    SET_GPR_U32(ctx, 31, 0x1E74F4u);
    ctx->pc = 0x1E74F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E74ECu;
    // 0x1e74f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E160u, 0x1E74ECu, 0x1E74F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E74F4u;
label_1e74f4:
    // 0x1e74f4: 0x7fa200f0  sq          $v0, 0xF0($sp)
    ctx->pc = 0x1e74f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 2));
    // 0x1e74f8: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1e74f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1e74fc: 0xc053874  jal         func_14E1D0
    ctx->pc = 0x1E74FCu;
    SET_GPR_U32(ctx, 31, 0x1E7504u);
    ctx->pc = 0x1E7500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E74FCu;
    // 0x1e7500: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E1D0u, 0x1E74FCu, 0x1E7504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7504u;
label_1e7504:
    // 0x1e7504: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1e7504u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7508: 0x7ba60100  lq          $a2, 0x100($sp)
    ctx->pc = 0x1e7508u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1e750c: 0x8fa20120  lw          $v0, 0x120($sp)
    ctx->pc = 0x1e750cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1e7510: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1e7510u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7514: 0x7ba700f0  lq          $a3, 0xF0($sp)
    ctx->pc = 0x1e7514u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1e7518: 0x2a2a021  addu        $s4, $s5, $v0
    ctx->pc = 0x1e7518u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1e751c: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1E751Cu;
    SET_GPR_U32(ctx, 31, 0x1E7524u);
    ctx->pc = 0x1E7520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E751Cu;
    // 0x1e7520: 0x268405b0  addiu       $a0, $s4, 0x5B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1E751Cu, 0x1E7524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7524u;
label_1e7524:
    // 0x1e7524: 0xc051b60  jal         func_146D80
    ctx->pc = 0x1E7524u;
    SET_GPR_U32(ctx, 31, 0x1E752Cu);
    ctx->pc = 0x1E7528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7524u;
    // 0x1e7528: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D80u, 0x1E7524u, 0x1E752Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E752Cu;
label_1e752c:
    // 0x1e752c: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1e752cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e7530: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e7530u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7534: 0xc053780  jal         func_14DE00
    ctx->pc = 0x1E7534u;
    SET_GPR_U32(ctx, 31, 0x1E753Cu);
    ctx->pc = 0x1E7538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7534u;
    // 0x1e7538: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DE00u, 0x1E7534u, 0x1E753Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E753Cu;
label_1e753c:
    // 0x1e753c: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1E753Cu;
    SET_GPR_U32(ctx, 31, 0x1E7544u);
    ctx->pc = 0x1E7540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E753Cu;
    // 0x1e7540: 0xafa2013c  sw          $v0, 0x13C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1E753Cu, 0x1E7544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7544u;
label_1e7544:
    // 0x1e7544: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1e7544u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1e7548: 0xc051b60  jal         func_146D80
    ctx->pc = 0x1E7548u;
    SET_GPR_U32(ctx, 31, 0x1E7550u);
    ctx->pc = 0x1E754Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7548u;
    // 0x1e754c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D80u, 0x1E7548u, 0x1E7550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7550u;
label_1e7550:
    // 0x1e7550: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1e7550u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e7554: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e7554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7558: 0xc0537b0  jal         func_14DEC0
    ctx->pc = 0x1E7558u;
    SET_GPR_U32(ctx, 31, 0x1E7560u);
    ctx->pc = 0x1E755Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7558u;
    // 0x1e755c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DEC0u, 0x1E7558u, 0x1E7560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7560u;
label_1e7560:
    // 0x1e7560: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x1e7560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    // 0x1e7564: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1e7564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e7568: 0xc0537e4  jal         func_14DF90
    ctx->pc = 0x1E7568u;
    SET_GPR_U32(ctx, 31, 0x1E7570u);
    ctx->pc = 0x1E756Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7568u;
    // 0x1e756c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DF90u, 0x1E7568u, 0x1E7570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7570u;
label_1e7570:
    // 0x1e7570: 0x8fa5013c  lw          $a1, 0x13C($sp)
    ctx->pc = 0x1e7570u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x1e7574: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1e7574u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7578: 0x7ba700e0  lq          $a3, 0xE0($sp)
    ctx->pc = 0x1e7578u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1e757c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1e757cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7580: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1E7580u;
    SET_GPR_U32(ctx, 31, 0x1E7588u);
    ctx->pc = 0x1E7584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7580u;
    // 0x1e7584: 0x268409b0  addiu       $a0, $s4, 0x9B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 2480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1E7580u, 0x1E7588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7588u;
label_1e7588:
    // 0x1e7588: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1e7588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e758c: 0xc053814  jal         func_14E050
    ctx->pc = 0x1E758Cu;
    SET_GPR_U32(ctx, 31, 0x1E7594u);
    ctx->pc = 0x1E7590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E758Cu;
    // 0x1e7590: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E050u, 0x1E758Cu, 0x1E7594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7594u;
label_1e7594:
    // 0x1e7594: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1E7594u;
    {
        const bool branch_taken_0x1e7594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7594) {
            ctx->pc = 0x1E75E8u;
            goto label_1e75e8;
        }
    }
    ctx->pc = 0x1E759Cu;
    // 0x1e759c: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1e759cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e75a0: 0xc053814  jal         func_14E050
    ctx->pc = 0x1E75A0u;
    SET_GPR_U32(ctx, 31, 0x1E75A8u);
    ctx->pc = 0x1E75A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E75A0u;
    // 0x1e75a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E050u, 0x1E75A0u, 0x1E75A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E75A8u;
label_1e75a8:
    // 0x1e75a8: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1E75A8u;
    SET_GPR_U32(ctx, 31, 0x1E75B0u);
    ctx->pc = 0x1E75ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E75A8u;
    // 0x1e75ac: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1E75A8u, 0x1E75B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E75B0u;
label_1e75b0:
    // 0x1e75b0: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x1e75b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x1e75b4: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1e75b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e75b8: 0xc053820  jal         func_14E080
    ctx->pc = 0x1E75B8u;
    SET_GPR_U32(ctx, 31, 0x1E75C0u);
    ctx->pc = 0x1E75BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E75B8u;
    // 0x1e75bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E080u, 0x1E75B8u, 0x1E75C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E75C0u;
label_1e75c0:
    // 0x1e75c0: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x1e75c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x1e75c4: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1e75c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e75c8: 0xc05382c  jal         func_14E0B0
    ctx->pc = 0x1E75C8u;
    SET_GPR_U32(ctx, 31, 0x1E75D0u);
    ctx->pc = 0x1E75CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E75C8u;
    // 0x1e75cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E0B0u, 0x1E75C8u, 0x1E75D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E75D0u;
label_1e75d0:
    // 0x1e75d0: 0x7ba600d0  lq          $a2, 0xD0($sp)
    ctx->pc = 0x1e75d0u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1e75d4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1e75d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e75d8: 0x7ba700c0  lq          $a3, 0xC0($sp)
    ctx->pc = 0x1e75d8u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1e75dc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1e75dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e75e0: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1E75E0u;
    SET_GPR_U32(ctx, 31, 0x1E75E8u);
    ctx->pc = 0x1E75E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E75E0u;
    // 0x1e75e4: 0x26840db0  addiu       $a0, $s4, 0xDB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 3504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1E75E0u, 0x1E75E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E75E8u;
label_1e75e8:
    // 0x1e75e8: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1e75e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e75ec: 0xc0537f0  jal         func_14DFC0
    ctx->pc = 0x1E75ECu;
    SET_GPR_U32(ctx, 31, 0x1E75F4u);
    ctx->pc = 0x1E75F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E75ECu;
    // 0x1e75f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DFC0u, 0x1E75ECu, 0x1E75F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E75F4u;
label_1e75f4:
    // 0x1e75f4: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1E75F4u;
    {
        const bool branch_taken_0x1e75f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e75f4) {
            ctx->pc = 0x1E7648u;
            goto label_1e7648;
        }
    }
    ctx->pc = 0x1E75FCu;
    // 0x1e75fc: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1e75fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e7600: 0xc0537f0  jal         func_14DFC0
    ctx->pc = 0x1E7600u;
    SET_GPR_U32(ctx, 31, 0x1E7608u);
    ctx->pc = 0x1E7604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7600u;
    // 0x1e7604: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DFC0u, 0x1E7600u, 0x1E7608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7608u;
label_1e7608:
    // 0x1e7608: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1E7608u;
    SET_GPR_U32(ctx, 31, 0x1E7610u);
    ctx->pc = 0x1E760Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7608u;
    // 0x1e760c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1E7608u, 0x1E7610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7610u;
label_1e7610:
    // 0x1e7610: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x1e7610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x1e7614: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1e7614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e7618: 0xc0537fc  jal         func_14DFF0
    ctx->pc = 0x1E7618u;
    SET_GPR_U32(ctx, 31, 0x1E7620u);
    ctx->pc = 0x1E761Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7618u;
    // 0x1e761c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DFF0u, 0x1E7618u, 0x1E7620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7620u;
label_1e7620:
    // 0x1e7620: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x1e7620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x1e7624: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1e7624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e7628: 0xc053808  jal         func_14E020
    ctx->pc = 0x1E7628u;
    SET_GPR_U32(ctx, 31, 0x1E7630u);
    ctx->pc = 0x1E762Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7628u;
    // 0x1e762c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E020u, 0x1E7628u, 0x1E7630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7630u;
label_1e7630:
    // 0x1e7630: 0x7ba600b0  lq          $a2, 0xB0($sp)
    ctx->pc = 0x1e7630u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e7634: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1e7634u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7638: 0x7ba700a0  lq          $a3, 0xA0($sp)
    ctx->pc = 0x1e7638u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1e763c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1e763cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7640: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1E7640u;
    SET_GPR_U32(ctx, 31, 0x1E7648u);
    ctx->pc = 0x1E7644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7640u;
    // 0x1e7644: 0x268412b0  addiu       $a0, $s4, 0x12B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1E7640u, 0x1E7648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7648u;
label_1e7648:
    // 0x1e7648: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1e7648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e764c: 0xc053760  jal         func_14DD80
    ctx->pc = 0x1E764Cu;
    SET_GPR_U32(ctx, 31, 0x1E7654u);
    ctx->pc = 0x1E7650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E764Cu;
    // 0x1e7650: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DD80u, 0x1E764Cu, 0x1E7654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7654u;
label_1e7654:
    // 0x1e7654: 0x78460010  lq          $a2, 0x10($v0)
    ctx->pc = 0x1e7654u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1e7658: 0x2be8821  addu        $s1, $s5, $fp
    ctx->pc = 0x1e7658u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 30)));
    // 0x1e765c: 0x78440020  lq          $a0, 0x20($v0)
    ctx->pc = 0x1e765cu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1e7660: 0x78430030  lq          $v1, 0x30($v0)
    ctx->pc = 0x1e7660u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1e7664: 0x78420040  lq          $v0, 0x40($v0)
    ctx->pc = 0x1e7664u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x1e7668: 0x7e2616b0  sq          $a2, 0x16B0($s1)
    ctx->pc = 0x1e7668u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 5808), GPR_VEC(ctx, 6));
    // 0x1e766c: 0x7e2416c0  sq          $a0, 0x16C0($s1)
    ctx->pc = 0x1e766cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 5824), GPR_VEC(ctx, 4));
    // 0x1e7670: 0x7e2316d0  sq          $v1, 0x16D0($s1)
    ctx->pc = 0x1e7670u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 5840), GPR_VEC(ctx, 3));
    // 0x1e7674: 0x7e2216e0  sq          $v0, 0x16E0($s1)
    ctx->pc = 0x1e7674u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 5856), GPR_VEC(ctx, 2));
    // 0x1e7678: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1e7678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e767c: 0xc053770  jal         func_14DDC0
    ctx->pc = 0x1E767Cu;
    SET_GPR_U32(ctx, 31, 0x1E7684u);
    ctx->pc = 0x1E7680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E767Cu;
    // 0x1e7680: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DDC0u, 0x1E767Cu, 0x1E7684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7684u;
label_1e7684:
    // 0x1e7684: 0x78450010  lq          $a1, 0x10($v0)
    ctx->pc = 0x1e7684u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1e7688: 0x78440020  lq          $a0, 0x20($v0)
    ctx->pc = 0x1e7688u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1e768c: 0x78430030  lq          $v1, 0x30($v0)
    ctx->pc = 0x1e768cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1e7690: 0x78420040  lq          $v0, 0x40($v0)
    ctx->pc = 0x1e7690u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x1e7694: 0x7e2511b0  sq          $a1, 0x11B0($s1)
    ctx->pc = 0x1e7694u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 4528), GPR_VEC(ctx, 5));
    // 0x1e7698: 0x7e2411c0  sq          $a0, 0x11C0($s1)
    ctx->pc = 0x1e7698u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 4544), GPR_VEC(ctx, 4));
    // 0x1e769c: 0x7e2311d0  sq          $v1, 0x11D0($s1)
    ctx->pc = 0x1e769cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 4560), GPR_VEC(ctx, 3));
    // 0x1e76a0: 0x7e2211e0  sq          $v0, 0x11E0($s1)
    ctx->pc = 0x1e76a0u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 4576), GPR_VEC(ctx, 2));
    // 0x1e76a4: 0xc0538ac  jal         func_14E2B0
    ctx->pc = 0x1E76A4u;
    SET_GPR_U32(ctx, 31, 0x1E76ACu);
    ctx->pc = 0x1E76A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E76A4u;
    // 0x1e76a8: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E2B0u, 0x1E76A4u, 0x1E76ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E76ACu;
label_1e76ac:
    // 0x1e76ac: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1E76ACu;
    {
        const bool branch_taken_0x1e76ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e76ac) {
            ctx->pc = 0x1E773Cu;
            goto label_1e773c;
        }
    }
    ctx->pc = 0x1E76B4u;
    // 0x1e76b4: 0x8e8305e0  lw          $v1, 0x5E0($s4)
    ctx->pc = 0x1e76b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1504)));
    // 0x1e76b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e76b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e76bc: 0x8e9305e4  lw          $s3, 0x5E4($s4)
    ctx->pc = 0x1e76bcu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1508)));
    // 0x1e76c0: 0x2b71021  addu        $v0, $s5, $s7
    ctx->pc = 0x1e76c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
    // 0x1e76c4: 0x245117b0  addiu       $s1, $v0, 0x17B0
    ctx->pc = 0x1e76c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 6064));
    // 0x1e76c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e76c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e76cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1e76ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e76d0: 0x31180  sll         $v0, $v1, 6
    ctx->pc = 0x1e76d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1e76d4: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1e76d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1e76d8: 0xc051870  jal         func_1461C0
    ctx->pc = 0x1E76D8u;
    SET_GPR_U32(ctx, 31, 0x1E76E0u);
    ctx->pc = 0x1E76DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E76D8u;
    // 0x1e76dc: 0xafa20110  sw          $v0, 0x110($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1461C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1461C0u, 0x1E76D8u, 0x1E76E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E76E0u;
label_1e76e0:
    // 0x1e76e0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1e76e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e76e4: 0xc0518a0  jal         func_146280
    ctx->pc = 0x1E76E4u;
    SET_GPR_U32(ctx, 31, 0x1E76ECu);
    ctx->pc = 0x1E76E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E76E4u;
    // 0x1e76e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146280u, 0x1E76E4u, 0x1E76ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E76ECu;
label_1e76ec:
    // 0x1e76ec: 0x8fa50110  lw          $a1, 0x110($sp)
    ctx->pc = 0x1e76ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1e76f0: 0xc0518a4  jal         func_146290
    ctx->pc = 0x1E76F0u;
    SET_GPR_U32(ctx, 31, 0x1E76F8u);
    ctx->pc = 0x1E76F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E76F0u;
    // 0x1e76f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146290u, 0x1E76F0u, 0x1E76F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E76F8u;
label_1e76f8:
    // 0x1e76f8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1e76f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1e76fc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1e76fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e7700: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E7700u;
    {
        const bool branch_taken_0x1e7700 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E7704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7700u;
        // 0x1e7704: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7700) {
            ctx->pc = 0x1E7718u;
            goto label_1e7718;
        }
    }
    ctx->pc = 0x1E7708u;
    // 0x1e7708: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E7708u;
    {
        const bool branch_taken_0x1e7708 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e7708) {
            ctx->pc = 0x1E7718u;
            goto label_1e7718;
        }
    }
    ctx->pc = 0x1E7710u;
    // 0x1e7710: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E7710u;
    {
        const bool branch_taken_0x1e7710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7710) {
            ctx->pc = 0x1E772Cu;
            goto label_1e772c;
        }
    }
    ctx->pc = 0x1E7718u;
label_1e7718:
    // 0x1e7718: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e7718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e771c: 0xc0518bc  jal         func_1462F0
    ctx->pc = 0x1E771Cu;
    SET_GPR_U32(ctx, 31, 0x1E7724u);
    ctx->pc = 0x1E7720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E771Cu;
    // 0x1e7720: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1462F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1462F0u, 0x1E771Cu, 0x1E7724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7724u;
label_1e7724:
    // 0x1e7724: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E7724u;
    {
        const bool branch_taken_0x1e7724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7724) {
            ctx->pc = 0x1E773Cu;
            goto label_1e773c;
        }
    }
    ctx->pc = 0x1E772Cu;
label_1e772c:
    // 0x1e772c: 0x0  nop
    ctx->pc = 0x1e772cu;
    // NOP
    // 0x1e7730: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e7730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7734: 0xc0518bc  jal         func_1462F0
    ctx->pc = 0x1E7734u;
    SET_GPR_U32(ctx, 31, 0x1E773Cu);
    ctx->pc = 0x1E7738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7734u;
    // 0x1e7738: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1462F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1462F0u, 0x1E7734u, 0x1E773Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E773Cu;
label_1e773c:
    // 0x1e773c: 0x0  nop
    ctx->pc = 0x1e773cu;
    // NOP
    // 0x1e7740: 0x2a010003  slti        $at, $s0, 0x3
    ctx->pc = 0x1e7740u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1e7744: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x1E7744u;
    {
        const bool branch_taken_0x1e7744 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7744u;
        // 0x1e7748: 0x3c020f9d  lui         $v0, 0xF9D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3997 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7744) {
            ctx->pc = 0x1E7784u;
            goto label_1e7784;
        }
    }
    ctx->pc = 0x1E774Cu;
    // 0x1e774c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1E774Cu;
    SET_GPR_U32(ctx, 31, 0x1E7754u);
    ctx->pc = 0x1E7750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E774Cu;
    // 0x1e7750: 0x34440002  ori         $a0, $v0, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1E774Cu, 0x1E7754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7754u;
label_1e7754:
    // 0x1e7754: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1E7754u;
    SET_GPR_U32(ctx, 31, 0x1E775Cu);
    ctx->pc = 0x1E7758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7754u;
    // 0x1e7758: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1E7754u, 0x1E775Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E775Cu;
label_1e775c:
    // 0x1e775c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1e775cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7760: 0x2dd1021  addu        $v0, $s6, $sp
    ctx->pc = 0x1e7760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 29)));
    // 0x1e7764: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1E7764u;
    SET_GPR_U32(ctx, 31, 0x1E776Cu);
    ctx->pc = 0x1E7768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7764u;
    // 0x1e7768: 0x8c440200  lw          $a0, 0x200($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 512)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1E7764u, 0x1E776Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E776Cu;
label_1e776c:
    // 0x1e776c: 0x268402b0  addiu       $a0, $s4, 0x2B0
    ctx->pc = 0x1e776cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 688));
    // 0x1e7770: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1e7770u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7774: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1e7774u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7778: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1e7778u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e777c: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1E777Cu;
    SET_GPR_U32(ctx, 31, 0x1E7784u);
    ctx->pc = 0x1E7780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E777Cu;
    // 0x1e7780: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1E777Cu, 0x1E7784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7784u;
label_1e7784:
    // 0x1e7784: 0x0  nop
    ctx->pc = 0x1e7784u;
    // NOP
    // 0x1e7788: 0x8fa20120  lw          $v0, 0x120($sp)
    ctx->pc = 0x1e7788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1e778c: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x1e778cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x1e7790: 0x27de0040  addiu       $fp, $fp, 0x40
    ctx->pc = 0x1e7790u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 64));
    // 0x1e7794: 0x26f7005c  addiu       $s7, $s7, 0x5C
    ctx->pc = 0x1e7794u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 92));
    // 0x1e7798: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1e7798u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e779c: 0x24420100  addiu       $v0, $v0, 0x100
    ctx->pc = 0x1e779cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x1e77a0: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x1e77a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
label_1e77a4:
    // 0x1e77a4: 0x0  nop
    ctx->pc = 0x1e77a4u;
    // NOP
    // 0x1e77a8: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x1e77a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1e77ac: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1e77acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e77b0: 0x1440ff3b  bnez        $v0, . + 4 + (-0xC5 << 2)
    ctx->pc = 0x1E77B0u;
    {
        const bool branch_taken_0x1e77b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E77B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E77B0u;
        // 0x1e77b4: 0x2a010004  slti        $at, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e77b0) {
            ctx->pc = 0x1E74A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e74a0;
        }
    }
    ctx->pc = 0x1E77B8u;
label_1e77b8:
    // 0x1e77b8: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x1e77b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x1e77bc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1e77bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e77c0: 0x26a40090  addiu       $a0, $s5, 0x90
    ctx->pc = 0x1e77c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 144));
    // 0x1e77c4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1e77c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1e77c8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1E77C8u;
    SET_GPR_U32(ctx, 31, 0x1E77D0u);
    ctx->pc = 0x1E77CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E77C8u;
    // 0x1e77cc: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1E77C8u, 0x1E77D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E77D0u;
label_1e77d0:
    // 0x1e77d0: 0x26a40090  addiu       $a0, $s5, 0x90
    ctx->pc = 0x1e77d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 144));
    // 0x1e77d4: 0x27a60140  addiu       $a2, $sp, 0x140
    ctx->pc = 0x1e77d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1e77d8: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1E77D8u;
    SET_GPR_U32(ctx, 31, 0x1E77E0u);
    ctx->pc = 0x1E77DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E77D8u;
    // 0x1e77dc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1E77D8u, 0x1E77E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E77E0u;
label_1e77e0:
    // 0x1e77e0: 0x3c03c170  lui         $v1, 0xC170
    ctx->pc = 0x1e77e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49520 << 16));
    // 0x1e77e4: 0x3c02c0c8  lui         $v0, 0xC0C8
    ctx->pc = 0x1e77e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49352 << 16));
    // 0x1e77e8: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1e77e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e77ec: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1e77ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1e77f0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1e77f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1e77f4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1E77F4u;
    SET_GPR_U32(ctx, 31, 0x1E77FCu);
    ctx->pc = 0x1E77F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E77F4u;
    // 0x1e77f8: 0x26a400a0  addiu       $a0, $s5, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1E77F4u, 0x1E77FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E77FCu;
label_1e77fc:
    // 0x1e77fc: 0x26a400a0  addiu       $a0, $s5, 0xA0
    ctx->pc = 0x1e77fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 160));
    // 0x1e7800: 0x27a60140  addiu       $a2, $sp, 0x140
    ctx->pc = 0x1e7800u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1e7804: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1E7804u;
    SET_GPR_U32(ctx, 31, 0x1E780Cu);
    ctx->pc = 0x1E7808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7804u;
    // 0x1e7808: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1E7804u, 0x1E780Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E780Cu;
label_1e780c:
    // 0x1e780c: 0x3c034170  lui         $v1, 0x4170
    ctx->pc = 0x1e780cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16752 << 16));
    // 0x1e7810: 0x3c02c070  lui         $v0, 0xC070
    ctx->pc = 0x1e7810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49264 << 16));
    // 0x1e7814: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1e7814u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e7818: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1e7818u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1e781c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1e781cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1e7820: 0xc046384  jal         func_118E10
    ctx->pc = 0x1E7820u;
    SET_GPR_U32(ctx, 31, 0x1E7828u);
    ctx->pc = 0x1E7824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7820u;
    // 0x1e7824: 0x26a400b0  addiu       $a0, $s5, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1E7820u, 0x1E7828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7828u;
label_1e7828:
    // 0x1e7828: 0x26a400b0  addiu       $a0, $s5, 0xB0
    ctx->pc = 0x1e7828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 176));
    // 0x1e782c: 0x27a60140  addiu       $a2, $sp, 0x140
    ctx->pc = 0x1e782cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1e7830: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1E7830u;
    SET_GPR_U32(ctx, 31, 0x1E7838u);
    ctx->pc = 0x1E7834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7830u;
    // 0x1e7834: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1E7830u, 0x1E7838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7838u;
label_1e7838:
    // 0x1e7838: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x1e7838u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x1e783c: 0x26a400c0  addiu       $a0, $s5, 0xC0
    ctx->pc = 0x1e783cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 192));
    // 0x1e7840: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1e7840u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1e7844: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e7844u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e7848: 0xc046384  jal         func_118E10
    ctx->pc = 0x1E7848u;
    SET_GPR_U32(ctx, 31, 0x1E7850u);
    ctx->pc = 0x1E784Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7848u;
    // 0x1e784c: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1E7848u, 0x1E7850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7850u;
label_1e7850:
    // 0x1e7850: 0x26a400c0  addiu       $a0, $s5, 0xC0
    ctx->pc = 0x1e7850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 192));
    // 0x1e7854: 0x27a60140  addiu       $a2, $sp, 0x140
    ctx->pc = 0x1e7854u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1e7858: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1E7858u;
    SET_GPR_U32(ctx, 31, 0x1E7860u);
    ctx->pc = 0x1E785Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7858u;
    // 0x1e785c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1E7858u, 0x1E7860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7860u;
label_1e7860:
    // 0x1e7860: 0x3c020f9d  lui         $v0, 0xF9D
    ctx->pc = 0x1e7860u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3997 << 16));
    // 0x1e7864: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1E7864u;
    SET_GPR_U32(ctx, 31, 0x1E786Cu);
    ctx->pc = 0x1E7868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7864u;
    // 0x1e7868: 0x34440004  ori         $a0, $v0, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1E7864u, 0x1E786Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E786Cu;
label_1e786c:
    // 0x1e786c: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1E786Cu;
    SET_GPR_U32(ctx, 31, 0x1E7874u);
    ctx->pc = 0x1E7870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E786Cu;
    // 0x1e7870: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1E786Cu, 0x1E7874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7874u;
label_1e7874:
    // 0x1e7874: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1e7874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7878: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e7878u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e787c: 0x26a41924  addiu       $a0, $s5, 0x1924
    ctx->pc = 0x1e787cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 6436));
    // 0x1e7880: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e7880u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7884: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1E7884u;
    SET_GPR_U32(ctx, 31, 0x1E788Cu);
    ctx->pc = 0x1E7888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7884u;
    // 0x1e7888: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1E7884u, 0x1E788Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E788Cu;
label_1e788c:
    // 0x1e788c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e788cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e7890: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1e7890u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7894: 0xaea219a4  sw          $v0, 0x19A4($s5)
    ctx->pc = 0x1e7894u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 6564), GPR_U32(ctx, 2));
    // 0x1e7898: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1e7898u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e789c: 0xaea219c4  sw          $v0, 0x19C4($s5)
    ctx->pc = 0x1e789cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 6596), GPR_U32(ctx, 2));
    // 0x1e78a0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1e78a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e78a4: 0xaea019e4  sw          $zero, 0x19E4($s5)
    ctx->pc = 0x1e78a4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 6628), GPR_U32(ctx, 0));
    // 0x1e78a8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1e78a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e78ac: 0xaea21a04  sw          $v0, 0x1A04($s5)
    ctx->pc = 0x1e78acu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 6660), GPR_U32(ctx, 2));
label_1e78b0:
    // 0x1e78b0: 0x2b28021  addu        $s0, $s5, $s2
    ctx->pc = 0x1e78b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x1e78b4: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1E78B4u;
    SET_GPR_U32(ctx, 31, 0x1E78BCu);
    ctx->pc = 0x1E78B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E78B4u;
    // 0x1e78b8: 0xae001a24  sw          $zero, 0x1A24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 6692), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1E78B4u, 0x1E78BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E78BCu;
label_1e78bc:
    // 0x1e78bc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e78bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e78c0: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1E78C0u;
    SET_GPR_U32(ctx, 31, 0x1E78C8u);
    ctx->pc = 0x1E78C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E78C0u;
    // 0x1e78c4: 0xae021e24  sw          $v0, 0x1E24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 7716), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1E78C0u, 0x1E78C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E78C8u;
label_1e78c8:
    // 0x1e78c8: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1e78c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1e78cc: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1e78ccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e78d0: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1E78D0u;
    SET_GPR_U32(ctx, 31, 0x1E78D8u);
    ctx->pc = 0x1E78D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E78D0u;
    // 0x1e78d4: 0x118c3f  dsra32      $s1, $s1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1E78D0u, 0x1E78D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E78D8u;
label_1e78d8:
    // 0x1e78d8: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1e78d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1e78dc: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1e78dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e78e0: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1E78E0u;
    SET_GPR_U32(ctx, 31, 0x1E78E8u);
    ctx->pc = 0x1E78E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E78E0u;
    // 0x1e78e4: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1E78E0u, 0x1E78E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E78E8u;
label_1e78e8:
    // 0x1e78e8: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1e78e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1e78ec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1e78ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e78f0: 0x23c3c  dsll32      $a3, $v0, 16
    ctx->pc = 0x1e78f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e78f4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1e78f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e78f8: 0x2b31021  addu        $v0, $s5, $s3
    ctx->pc = 0x1e78f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x1e78fc: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x1e78fcu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x1e7900: 0xc045e42  jal         func_117908
    ctx->pc = 0x1E7900u;
    SET_GPR_U32(ctx, 31, 0x1E7908u);
    ctx->pc = 0x1E7904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7900u;
    // 0x1e7904: 0x24442230  addiu       $a0, $v0, 0x2230 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x1E7900u, 0x1E7908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7908u;
label_1e7908:
    // 0x1e7908: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1e7908u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e790c: 0x2b48021  addu        $s0, $s5, $s4
    ctx->pc = 0x1e790cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
    // 0x1e7910: 0x26046230  addiu       $a0, $s0, 0x6230
    ctx->pc = 0x1e7910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 25136));
    // 0x1e7914: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1e7914u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1e7918: 0xc046384  jal         func_118E10
    ctx->pc = 0x1E7918u;
    SET_GPR_U32(ctx, 31, 0x1E7920u);
    ctx->pc = 0x1E791Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7918u;
    // 0x1e791c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1E7918u, 0x1E7920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7920u;
label_1e7920:
    // 0x1e7920: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1e7920u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e7924: 0x26047230  addiu       $a0, $s0, 0x7230
    ctx->pc = 0x1e7924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 29232));
    // 0x1e7928: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1e7928u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1e792c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1E792Cu;
    SET_GPR_U32(ctx, 31, 0x1E7934u);
    ctx->pc = 0x1E7930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E792Cu;
    // 0x1e7930: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1E792Cu, 0x1E7934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7934u;
label_1e7934:
    // 0x1e7934: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1e7934u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1e7938: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1e7938u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1e793c: 0x2ac20100  slti        $v0, $s6, 0x100
    ctx->pc = 0x1e793cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1e7940: 0x26730040  addiu       $s3, $s3, 0x40
    ctx->pc = 0x1e7940u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
    // 0x1e7944: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x1E7944u;
    {
        const bool branch_taken_0x1e7944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7944u;
        // 0x1e7948: 0x26940010  addiu       $s4, $s4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7944) {
            ctx->pc = 0x1E78B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e78b0;
        }
    }
    ctx->pc = 0x1E794Cu;
    // 0x1e794c: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1e794cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1e7950: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1E7950u;
    SET_GPR_U32(ctx, 31, 0x1E7958u);
    ctx->pc = 0x1E7954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7950u;
    // 0x1e7954: 0x24847990  addiu       $a0, $a0, 0x7990 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1E7950u, 0x1E7958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7958u;
label_1e7958:
    // 0x1e7958: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1e7958u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e795c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1e795cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e7960: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1e7960u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e7964: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1e7964u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e7968: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1e7968u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e796c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1e796cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e7970: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e7970u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e7974: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e7974u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e7978: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e7978u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e797c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e797cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e7980: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E7984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7980u;
        // 0x1e7984: 0x27bd0210  addiu       $sp, $sp, 0x210 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7988u;
    // 0x1e7988: 0x0  nop
    ctx->pc = 0x1e7988u;
    // NOP
    // 0x1e798c: 0x0  nop
    ctx->pc = 0x1e798cu;
    // NOP
    ctx->pc = 0x1e7990u;
}
