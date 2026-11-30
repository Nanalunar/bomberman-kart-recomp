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

// Function: sub_001C9FB0
// Address: 0x1c9fb0 - 0x1ca310
void sub_001C9FB0_0x1c9fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C9FB0_0x1c9fb0");
#endif

    switch (ctx->pc) {
        case 0x1ca010u: goto label_1ca010;
        case 0x1ca018u: goto label_1ca018;
        case 0x1ca030u: goto label_1ca030;
        case 0x1ca048u: goto label_1ca048;
        case 0x1ca070u: goto label_1ca070;
        case 0x1ca078u: goto label_1ca078;
        case 0x1ca0acu: goto label_1ca0ac;
        case 0x1ca0dcu: goto label_1ca0dc;
        case 0x1ca0f8u: goto label_1ca0f8;
        case 0x1ca108u: goto label_1ca108;
        case 0x1ca110u: goto label_1ca110;
        case 0x1ca118u: goto label_1ca118;
        case 0x1ca128u: goto label_1ca128;
        case 0x1ca164u: goto label_1ca164;
        case 0x1ca188u: goto label_1ca188;
        case 0x1ca190u: goto label_1ca190;
        case 0x1ca1a0u: goto label_1ca1a0;
        case 0x1ca204u: goto label_1ca204;
        case 0x1ca220u: goto label_1ca220;
        case 0x1ca23cu: goto label_1ca23c;
        case 0x1ca258u: goto label_1ca258;
        case 0x1ca274u: goto label_1ca274;
        case 0x1ca290u: goto label_1ca290;
        case 0x1ca2acu: goto label_1ca2ac;
        case 0x1ca2c8u: goto label_1ca2c8;
        case 0x1ca2d4u: goto label_1ca2d4;
        default: break;
    }

    ctx->pc = 0x1c9fb0u;

    // 0x1c9fb0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1c9fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1c9fb4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1c9fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1c9fb8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1c9fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1c9fbc: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1c9fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1c9fc0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1c9fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1c9fc4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1c9fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1c9fc8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1c9fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1c9fcc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1c9fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1c9fd0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1c9fd0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9fd4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1c9fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1c9fd8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1c9fd8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9fdc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c9fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1c9fe0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c9fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c9fe4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c9fe4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9fe8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1c9fe8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1c9fec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1c9fecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9ff0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1c9ff0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1c9ff4: 0x8ca202ec  lw          $v0, 0x2EC($a1)
    ctx->pc = 0x1c9ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1c9ff8: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1c9ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x1c9ffc: 0x8cbe02f0  lw          $fp, 0x2F0($a1)
    ctx->pc = 0x1c9ffcu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1ca000: 0x8cb702f4  lw          $s7, 0x2F4($a1)
    ctx->pc = 0x1ca000u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1ca004: 0x8cb602f8  lw          $s6, 0x2F8($a1)
    ctx->pc = 0x1ca004u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 760)));
    // 0x1ca008: 0x8cb202fc  lw          $s2, 0x2FC($a1)
    ctx->pc = 0x1ca008u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 764)));
    // 0x1ca00c: 0x0  nop
    ctx->pc = 0x1ca00cu;
    // NOP
label_1ca010:
    // 0x1ca010: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1CA010u;
    SET_GPR_U32(ctx, 31, 0x1CA018u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1CA010u, 0x1CA018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA018u;
label_1ca018:
    // 0x1ca018: 0x30430fff  andi        $v1, $v0, 0xFFF
    ctx->pc = 0x1ca018u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1ca01c: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x1ca01cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1ca020: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1ca020u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ca024: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ca024u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ca028: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1CA028u;
    SET_GPR_U32(ctx, 31, 0x1CA030u);
    ctx->pc = 0x1CA02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA028u;
    // 0x1ca02c: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1CA028u, 0x1CA030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA030u;
label_1ca030:
    // 0x1ca030: 0x3043003f  andi        $v1, $v0, 0x3F
    ctx->pc = 0x1ca030u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x1ca034: 0x2402ffc8  addiu       $v0, $zero, -0x38
    ctx->pc = 0x1ca034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967240));
    // 0x1ca038: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1ca038u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ca03c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ca03cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ca040: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1CA040u;
    SET_GPR_U32(ctx, 31, 0x1CA048u);
    ctx->pc = 0x1CA044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA040u;
    // 0x1ca044: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1CA040u, 0x1CA048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA048u;
label_1ca048:
    // 0x1ca048: 0x30430fff  andi        $v1, $v0, 0xFFF
    ctx->pc = 0x1ca048u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1ca04c: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x1ca04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1ca050: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x1ca050u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ca054: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ca054u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ca058: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1ca058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1ca05c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1ca05cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1ca060: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x1ca060u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1ca064: 0x532021  addu        $a0, $v0, $s3
    ctx->pc = 0x1ca064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1ca068: 0xc046384  jal         func_118E10
    ctx->pc = 0x1CA068u;
    SET_GPR_U32(ctx, 31, 0x1CA070u);
    ctx->pc = 0x1CA06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA068u;
    // 0x1ca06c: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1CA068u, 0x1CA070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA070u;
label_1ca070:
    // 0x1ca070: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1CA070u;
    SET_GPR_U32(ctx, 31, 0x1CA078u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1CA070u, 0x1CA078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA078u;
label_1ca078:
    // 0x1ca078: 0x304301ff  andi        $v1, $v0, 0x1FF
    ctx->pc = 0x1ca078u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x1ca07c: 0x254a821  addu        $s5, $s2, $s4
    ctx->pc = 0x1ca07cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x1ca080: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ca080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ca084: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1ca084u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ca088: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x1ca088u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x1ca08c: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1ca08cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1ca090: 0x28410040  slti        $at, $v0, 0x40
    ctx->pc = 0x1ca090u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x1ca094: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1CA094u;
    {
        const bool branch_taken_0x1ca094 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca094) {
            ctx->pc = 0x1CA0C0u;
            goto label_1ca0c0;
        }
    }
    ctx->pc = 0x1CA09Cu;
    // 0x1ca09c: 0x4400008  bltz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CA09Cu;
    {
        const bool branch_taken_0x1ca09c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1ca09c) {
            ctx->pc = 0x1CA0C0u;
            goto label_1ca0c0;
        }
    }
    ctx->pc = 0x1CA0A4u;
    // 0x1ca0a4: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1CA0A4u;
    SET_GPR_U32(ctx, 31, 0x1CA0ACu);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1CA0A4u, 0x1CA0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA0ACu;
label_1ca0ac:
    // 0x1ca0ac: 0x3043007f  andi        $v1, $v0, 0x7F
    ctx->pc = 0x1ca0acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1ca0b0: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1ca0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1ca0b4: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1ca0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1ca0b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ca0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ca0bc: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x1ca0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_1ca0c0:
    // 0x1ca0c0: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1ca0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1ca0c4: 0x441000a  bgez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1CA0C4u;
    {
        const bool branch_taken_0x1ca0c4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1CA0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA0C4u;
        // 0x1ca0c8: 0x2841ffc1  slti        $at, $v0, -0x3F (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967233) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca0c4) {
            ctx->pc = 0x1CA0F0u;
            goto label_1ca0f0;
        }
    }
    ctx->pc = 0x1CA0CCu;
    // 0x1ca0cc: 0x14200008  bnez        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CA0CCu;
    {
        const bool branch_taken_0x1ca0cc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ca0cc) {
            ctx->pc = 0x1CA0F0u;
            goto label_1ca0f0;
        }
    }
    ctx->pc = 0x1CA0D4u;
    // 0x1ca0d4: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1CA0D4u;
    SET_GPR_U32(ctx, 31, 0x1CA0DCu);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1CA0D4u, 0x1CA0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA0DCu;
label_1ca0dc:
    // 0x1ca0dc: 0x3043007f  andi        $v1, $v0, 0x7F
    ctx->pc = 0x1ca0dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1ca0e0: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1ca0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1ca0e4: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1ca0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1ca0e8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1ca0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ca0ec: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x1ca0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_1ca0f0:
    // 0x1ca0f0: 0xc044436  jal         func_1110D8
    ctx->pc = 0x1CA0F0u;
    SET_GPR_U32(ctx, 31, 0x1CA0F8u);
    ctx->pc = 0x1CA0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA0F0u;
    // 0x1ca0f4: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1110D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1110D8u, 0x1CA0F0u, 0x1CA0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA0F8u;
label_1ca0f8:
    // 0x1ca0f8: 0x3c033f90  lui         $v1, 0x3F90
    ctx->pc = 0x1ca0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16272 << 16));
    // 0x1ca0fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ca0fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca100: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1CA100u;
    SET_GPR_U32(ctx, 31, 0x1CA108u);
    ctx->pc = 0x1CA104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA100u;
    // 0x1ca104: 0x3283c  dsll32      $a1, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1CA100u, 0x1CA108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA108u;
label_1ca108:
    // 0x1ca108: 0xc044464  jal         func_111190
    ctx->pc = 0x1CA108u;
    SET_GPR_U32(ctx, 31, 0x1CA110u);
    ctx->pc = 0x1CA10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA108u;
    // 0x1ca10c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111190u, 0x1CA108u, 0x1CA110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA110u;
label_1ca110:
    // 0x1ca110: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1CA110u;
    SET_GPR_U32(ctx, 31, 0x1CA118u);
    ctx->pc = 0x1CA114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA110u;
    // 0x1ca114: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1CA110u, 0x1CA118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA118u;
label_1ca118:
    // 0x1ca118: 0x30430fff  andi        $v1, $v0, 0xFFF
    ctx->pc = 0x1ca118u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1ca11c: 0x2d41021  addu        $v0, $s6, $s4
    ctx->pc = 0x1ca11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 20)));
    // 0x1ca120: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1CA120u;
    SET_GPR_U32(ctx, 31, 0x1CA128u);
    ctx->pc = 0x1CA124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA120u;
    // 0x1ca124: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1CA120u, 0x1CA128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA128u;
label_1ca128:
    // 0x1ca128: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x1ca128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x1ca12c: 0x2f31821  addu        $v1, $s7, $s3
    ctx->pc = 0x1ca12cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 19)));
    // 0x1ca130: 0x24460014  addiu       $a2, $v0, 0x14
    ctx->pc = 0x1ca130u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x1ca134: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x1ca134u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ca138: 0x3c0238d1  lui         $v0, 0x38D1
    ctx->pc = 0x1ca138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14545 << 16));
    // 0x1ca13c: 0x3442b717  ori         $v0, $v0, 0xB717
    ctx->pc = 0x1ca13cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46871);
    // 0x1ca140: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ca140u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ca144: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x1ca144u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1ca148: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ca148u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ca14c: 0x0  nop
    ctx->pc = 0x1ca14cu;
    // NOP
    // 0x1ca150: 0x46000006  mov.s       $f0, $f0
    ctx->pc = 0x1ca150u;
    ctx->f[0] = FPU_MOV_S(ctx->f[0]);
    // 0x1ca154: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1ca154u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1ca158: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x1ca158u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1ca15c: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1CA15Cu;
    SET_GPR_U32(ctx, 31, 0x1CA164u);
    ctx->pc = 0x1CA160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA15Cu;
    // 0x1ca160: 0xc60c02c4  lwc1        $f12, 0x2C4($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1CA15Cu, 0x1CA164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA164u;
label_1ca164:
    // 0x1ca164: 0x3c043fb9  lui         $a0, 0x3FB9
    ctx->pc = 0x1ca164u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16313 << 16));
    // 0x1ca168: 0x34039999  ori         $v1, $zero, 0x9999
    ctx->pc = 0x1ca168u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39321);
    // 0x1ca16c: 0x34849999  ori         $a0, $a0, 0x9999
    ctx->pc = 0x1ca16cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39321);
    // 0x1ca170: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1ca170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1ca174: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1ca174u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1ca178: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x1ca178u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x1ca17c: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x1ca17cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1ca180: 0xc0442ce  jal         func_110B38
    ctx->pc = 0x1CA180u;
    SET_GPR_U32(ctx, 31, 0x1CA188u);
    ctx->pc = 0x1CA184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA180u;
    // 0x1ca184: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B38u, 0x1CA180u, 0x1CA188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA188u;
label_1ca188:
    // 0x1ca188: 0xc044498  jal         func_111260
    ctx->pc = 0x1CA188u;
    SET_GPR_U32(ctx, 31, 0x1CA190u);
    ctx->pc = 0x1CA18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA188u;
    // 0x1ca18c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1CA188u, 0x1CA190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA190u;
label_1ca190:
    // 0x1ca190: 0x3d31021  addu        $v0, $fp, $s3
    ctx->pc = 0x1ca190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 19)));
    // 0x1ca194: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x1ca194u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1ca198: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1CA198u;
    SET_GPR_U32(ctx, 31, 0x1CA1A0u);
    ctx->pc = 0x1CA19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA198u;
    // 0x1ca19c: 0x24550004  addiu       $s5, $v0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1CA198u, 0x1CA1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA1A0u;
label_1ca1a0:
    // 0x1ca1a0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ca1a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ca1a4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ca1a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1ca1a8: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x1ca1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1ca1ac: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x1ca1acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x1ca1b0: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x1ca1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ca1b4: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x1ca1b4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x1ca1b8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ca1b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ca1bc: 0x3c023ace  lui         $v0, 0x3ACE
    ctx->pc = 0x1ca1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15054 << 16));
    // 0x1ca1c0: 0x344269a0  ori         $v0, $v0, 0x69A0
    ctx->pc = 0x1ca1c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27040);
    // 0x1ca1c4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ca1c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ca1c8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ca1c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ca1cc: 0x0  nop
    ctx->pc = 0x1ca1ccu;
    // NOP
    // 0x1ca1d0: 0xe6a00000  swc1        $f0, 0x0($s5)
    ctx->pc = 0x1ca1d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x1ca1d4: 0x46000006  mov.s       $f0, $f0
    ctx->pc = 0x1ca1d4u;
    ctx->f[0] = FPU_MOV_S(ctx->f[0]);
    // 0x1ca1d8: 0x2a220020  slti        $v0, $s1, 0x20
    ctx->pc = 0x1ca1d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1ca1dc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1ca1dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1ca1e0: 0x1440ff8b  bnez        $v0, . + 4 + (-0x75 << 2)
    ctx->pc = 0x1CA1E0u;
    {
        const bool branch_taken_0x1ca1e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA1E0u;
        // 0x1ca1e4: 0xe6a00000  swc1        $f0, 0x0($s5) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca1e0) {
            ctx->pc = 0x1CA010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ca010;
        }
    }
    ctx->pc = 0x1CA1E8u;
    // 0x1ca1e8: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x1ca1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x1ca1ec: 0x26040190  addiu       $a0, $s0, 0x190
    ctx->pc = 0x1ca1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 400));
    // 0x1ca1f0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ca1f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ca1f4: 0x0  nop
    ctx->pc = 0x1ca1f4u;
    // NOP
    // 0x1ca1f8: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1ca1f8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1ca1fc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1CA1FCu;
    SET_GPR_U32(ctx, 31, 0x1CA204u);
    ctx->pc = 0x1CA200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA1FCu;
    // 0x1ca200: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1CA1FCu, 0x1CA204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA204u;
label_1ca204:
    // 0x1ca204: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x1ca204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x1ca208: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x1ca208u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x1ca20c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ca20cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ca210: 0x260401a0  addiu       $a0, $s0, 0x1A0
    ctx->pc = 0x1ca210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 416));
    // 0x1ca214: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1ca214u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ca218: 0xc046384  jal         func_118E10
    ctx->pc = 0x1CA218u;
    SET_GPR_U32(ctx, 31, 0x1CA220u);
    ctx->pc = 0x1CA21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA218u;
    // 0x1ca21c: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1CA218u, 0x1CA220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA220u;
label_1ca220:
    // 0x1ca220: 0x3c03c120  lui         $v1, 0xC120
    ctx->pc = 0x1ca220u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49440 << 16));
    // 0x1ca224: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1ca224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1ca228: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1ca228u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ca22c: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x1ca22cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x1ca230: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1ca230u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ca234: 0xc046384  jal         func_118E10
    ctx->pc = 0x1CA234u;
    SET_GPR_U32(ctx, 31, 0x1CA23Cu);
    ctx->pc = 0x1CA238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA234u;
    // 0x1ca238: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1CA234u, 0x1CA23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA23Cu;
label_1ca23c:
    // 0x1ca23c: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x1ca23cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x1ca240: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x1ca240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x1ca244: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1ca244u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ca248: 0x260401c0  addiu       $a0, $s0, 0x1C0
    ctx->pc = 0x1ca248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 448));
    // 0x1ca24c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ca24cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ca250: 0xc046384  jal         func_118E10
    ctx->pc = 0x1CA250u;
    SET_GPR_U32(ctx, 31, 0x1CA258u);
    ctx->pc = 0x1CA254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA250u;
    // 0x1ca254: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1CA250u, 0x1CA258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA258u;
label_1ca258:
    // 0x1ca258: 0x3c03c120  lui         $v1, 0xC120
    ctx->pc = 0x1ca258u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49440 << 16));
    // 0x1ca25c: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1ca25cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1ca260: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1ca260u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ca264: 0x260401d0  addiu       $a0, $s0, 0x1D0
    ctx->pc = 0x1ca264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 464));
    // 0x1ca268: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ca268u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ca26c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1CA26Cu;
    SET_GPR_U32(ctx, 31, 0x1CA274u);
    ctx->pc = 0x1CA270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA26Cu;
    // 0x1ca270: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1CA26Cu, 0x1CA274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA274u;
label_1ca274:
    // 0x1ca274: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x1ca274u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x1ca278: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x1ca278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x1ca27c: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1ca27cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ca280: 0x260401e0  addiu       $a0, $s0, 0x1E0
    ctx->pc = 0x1ca280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 480));
    // 0x1ca284: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1ca284u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ca288: 0xc046384  jal         func_118E10
    ctx->pc = 0x1CA288u;
    SET_GPR_U32(ctx, 31, 0x1CA290u);
    ctx->pc = 0x1CA28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA288u;
    // 0x1ca28c: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1CA288u, 0x1CA290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA290u;
label_1ca290:
    // 0x1ca290: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1ca290u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1ca294: 0x3c03c120  lui         $v1, 0xC120
    ctx->pc = 0x1ca294u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49440 << 16));
    // 0x1ca298: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ca298u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ca29c: 0x260401f0  addiu       $a0, $s0, 0x1F0
    ctx->pc = 0x1ca29cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 496));
    // 0x1ca2a0: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1ca2a0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ca2a4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1CA2A4u;
    SET_GPR_U32(ctx, 31, 0x1CA2ACu);
    ctx->pc = 0x1CA2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA2A4u;
    // 0x1ca2a8: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1CA2A4u, 0x1CA2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA2ACu;
label_1ca2ac:
    // 0x1ca2ac: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1ca2acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1ca2b0: 0x26040200  addiu       $a0, $s0, 0x200
    ctx->pc = 0x1ca2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 512));
    // 0x1ca2b4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ca2b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ca2b8: 0x0  nop
    ctx->pc = 0x1ca2b8u;
    // NOP
    // 0x1ca2bc: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1ca2bcu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1ca2c0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1CA2C0u;
    SET_GPR_U32(ctx, 31, 0x1CA2C8u);
    ctx->pc = 0x1CA2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA2C0u;
    // 0x1ca2c4: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1CA2C0u, 0x1CA2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA2C8u;
label_1ca2c8:
    // 0x1ca2c8: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1ca2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1ca2cc: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1CA2CCu;
    SET_GPR_U32(ctx, 31, 0x1CA2D4u);
    ctx->pc = 0x1CA2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA2CCu;
    // 0x1ca2d0: 0x2484a310  addiu       $a0, $a0, -0x5CF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1CA2CCu, 0x1CA2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA2D4u;
label_1ca2d4:
    // 0x1ca2d4: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1ca2d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1ca2d8: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1ca2d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1ca2dc: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1ca2dcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ca2e0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1ca2e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1ca2e4: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1ca2e4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ca2e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ca2e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca2ec: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1ca2ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ca2f0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1ca2f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ca2f4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1ca2f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ca2f8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1ca2f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ca2fc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1ca2fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ca300: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1ca300u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ca304: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1ca304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ca308: 0x3e00008  jr          $ra
    ctx->pc = 0x1CA308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CA30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA308u;
        // 0x1ca30c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CA310u;
}
