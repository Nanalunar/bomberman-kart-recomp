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

// Function: sub_0015FFF0
// Address: 0x15fff0 - 0x160250
void sub_0015FFF0_0x15fff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015FFF0_0x15fff0");
#endif

    switch (ctx->pc) {
        case 0x160054u: goto label_160054;
        case 0x1600f4u: goto label_1600f4;
        case 0x1600fcu: goto label_1600fc;
        case 0x160114u: goto label_160114;
        case 0x16011cu: goto label_16011c;
        case 0x1601acu: goto label_1601ac;
        case 0x1601e4u: goto label_1601e4;
        case 0x160210u: goto label_160210;
        default: break;
    }

    ctx->pc = 0x15fff0u;

    // 0x15fff0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x15fff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x15fff4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x15fff4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x15fff8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x15fff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x15fffc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x15fffcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x160000: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x160000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x160004: 0x3c023e12  lui         $v0, 0x3E12
    ctx->pc = 0x160004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15890 << 16));
    // 0x160008: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x160008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x16000c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x16000cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160010: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x160010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x160014: 0x34444925  ori         $a0, $v0, 0x4925
    ctx->pc = 0x160014u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18725);
    // 0x160018: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x160018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x16001c: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x16001cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x160020: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x160020u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x160024: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x160024u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160028: 0x8ca60b14  lw          $a2, 0xB14($a1)
    ctx->pc = 0x160028u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2836)));
    // 0x16002c: 0x8ca20b18  lw          $v0, 0xB18($a1)
    ctx->pc = 0x16002cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2840)));
    // 0x160030: 0x30c30007  andi        $v1, $a2, 0x7
    ctx->pc = 0x160030u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
    // 0x160034: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x160034u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x160038: 0x0  nop
    ctx->pc = 0x160038u;
    // NOP
    // 0x16003c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x16003cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x160040: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x160040u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x160044: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x160044u;
    {
        const bool branch_taken_0x160044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x160048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160044u;
        // 0x160048: 0x46010501  sub.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x160044) {
            ctx->pc = 0x160054u;
            goto label_160054;
        }
    }
    ctx->pc = 0x16004Cu;
    // 0x16004c: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x16004Cu;
    {
        const bool branch_taken_0x16004c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16004Cu;
        // 0x160050: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16004c) {
            ctx->pc = 0x160228u;
            goto label_160228;
        }
    }
    ctx->pc = 0x160054u;
label_160054:
    // 0x160054: 0xae531468  sw          $s3, 0x1468($s2)
    ctx->pc = 0x160054u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 5224), GPR_U32(ctx, 19));
    // 0x160058: 0xae531568  sw          $s3, 0x1568($s2)
    ctx->pc = 0x160058u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 5480), GPR_U32(ctx, 19));
    // 0x16005c: 0xae531668  sw          $s3, 0x1668($s2)
    ctx->pc = 0x16005cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 5736), GPR_U32(ctx, 19));
    // 0x160060: 0x8e441498  lw          $a0, 0x1498($s2)
    ctx->pc = 0x160060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5272)));
    // 0x160064: 0x92420b5e  lbu         $v0, 0xB5E($s2)
    ctx->pc = 0x160064u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2910)));
    // 0x160068: 0x8e431468  lw          $v1, 0x1468($s2)
    ctx->pc = 0x160068u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5224)));
    // 0x16006c: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x16006cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x160070: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x160070u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x160074: 0x10200021  beqz        $at, . + 4 + (0x21 << 2)
    ctx->pc = 0x160074u;
    {
        const bool branch_taken_0x160074 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x160078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160074u;
        // 0x160078: 0x649821  addu        $s3, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160074) {
            ctx->pc = 0x1600FCu;
            goto label_1600fc;
        }
    }
    ctx->pc = 0x16007Cu;
    // 0x16007c: 0x7a460000  lq          $a2, 0x0($s2)
    ctx->pc = 0x16007cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x160080: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x160080u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x160084: 0x7a450010  lq          $a1, 0x10($s2)
    ctx->pc = 0x160084u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x160088: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x160088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16008c: 0x7a440020  lq          $a0, 0x20($s2)
    ctx->pc = 0x16008cu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x160090: 0x7a430030  lq          $v1, 0x30($s2)
    ctx->pc = 0x160090u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x160094: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x160094u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x160098: 0x7ce50010  sq          $a1, 0x10($a3)
    ctx->pc = 0x160098u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 5));
    // 0x16009c: 0x7ce40020  sq          $a0, 0x20($a3)
    ctx->pc = 0x16009cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 4));
    // 0x1600a0: 0x7ce30030  sq          $v1, 0x30($a3)
    ctx->pc = 0x1600a0u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 3));
    // 0x1600a4: 0x8e430ac0  lw          $v1, 0xAC0($s2)
    ctx->pc = 0x1600a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2752)));
    // 0x1600a8: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1600A8u;
    {
        const bool branch_taken_0x1600a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1600a8) {
            ctx->pc = 0x1600E4u;
            goto label_1600e4;
        }
    }
    ctx->pc = 0x1600B0u;
    // 0x1600b0: 0x864404ec  lh          $a0, 0x4EC($s2)
    ctx->pc = 0x1600b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 1260)));
    // 0x1600b4: 0x3c023980  lui         $v0, 0x3980
    ctx->pc = 0x1600b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14720 << 16));
    // 0x1600b8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1600b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1600bc: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x1600bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1600c0: 0xc7a00094  lwc1        $f0, 0x94($sp)
    ctx->pc = 0x1600c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1600c4: 0x30820fff  andi        $v0, $a0, 0xFFF
    ctx->pc = 0x1600c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4095);
    // 0x1600c8: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1600c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1600cc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1600ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1600d0: 0x0  nop
    ctx->pc = 0x1600d0u;
    // NOP
    // 0x1600d4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1600d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1600d8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1600d8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1600dc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1600dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1600e0: 0xe7a00094  swc1        $f0, 0x94($sp)
    ctx->pc = 0x1600e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
label_1600e4:
    // 0x1600e4: 0x8e451468  lw          $a1, 0x1468($s2)
    ctx->pc = 0x1600e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5224)));
    // 0x1600e8: 0x26441768  addiu       $a0, $s2, 0x1768
    ctx->pc = 0x1600e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 5992));
    // 0x1600ec: 0xc051a20  jal         func_146880
    ctx->pc = 0x1600ECu;
    SET_GPR_U32(ctx, 31, 0x1600F4u);
    ctx->pc = 0x1600F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1600ECu;
    // 0x1600f0: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146880u, 0x1600ECu, 0x1600F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1600F4u;
label_1600f4:
    // 0x1600f4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1600F4u;
    {
        const bool branch_taken_0x1600f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1600F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1600F4u;
        // 0x1600f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1600f4) {
            ctx->pc = 0x16011Cu;
            goto label_16011c;
        }
    }
    ctx->pc = 0x1600FCu;
label_1600fc:
    // 0x1600fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1600fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x160100: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x160100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160104: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x160104u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x160108: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x160108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x16010c: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x16010Cu;
    SET_GPR_U32(ctx, 31, 0x160114u);
    ctx->pc = 0x160110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16010Cu;
    // 0x160110: 0x24461468  addiu       $a2, $v0, 0x1468 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 5224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x16010Cu, 0x160114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160114u;
label_160114:
    // 0x160114: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x160114u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160118: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x160118u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16011c:
    // 0x16011c: 0x8e420b18  lw          $v0, 0xB18($s2)
    ctx->pc = 0x16011cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2840)));
    // 0x160120: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x160120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x160124: 0x2038804  sllv        $s1, $v1, $s0
    ctx->pc = 0x160124u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 16) & 0x1F));
    // 0x160128: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x160128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x16012c: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x16012Cu;
    {
        const bool branch_taken_0x16012c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x160130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16012Cu;
        // 0x160130: 0x3c033e99  lui         $v1, 0x3E99 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16025 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16012c) {
            ctx->pc = 0x160214u;
            goto label_160214;
        }
    }
    ctx->pc = 0x160134u;
    // 0x160134: 0x3c023f33  lui         $v0, 0x3F33
    ctx->pc = 0x160134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16179 << 16));
    // 0x160138: 0x3464999a  ori         $a0, $v1, 0x999A
    ctx->pc = 0x160138u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x16013c: 0x34433333  ori         $v1, $v0, 0x3333
    ctx->pc = 0x16013cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x160140: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x160140u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x160144: 0x92420b5e  lbu         $v0, 0xB5E($s2)
    ctx->pc = 0x160144u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2910)));
    // 0x160148: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x160148u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x16014c: 0x0  nop
    ctx->pc = 0x16014cu;
    // NOP
    // 0x160150: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x160150u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x160154: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x160154u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x160158: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x160158u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x16015c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x16015cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x160160: 0xe44014e8  swc1        $f0, 0x14E8($v0)
    ctx->pc = 0x160160u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 5352), bits); }
    // 0x160164: 0x92420b5e  lbu         $v0, 0xB5E($s2)
    ctx->pc = 0x160164u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2910)));
    // 0x160168: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x160168u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x16016c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x16016cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x160170: 0xe4401508  swc1        $f0, 0x1508($v0)
    ctx->pc = 0x160170u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 5384), bits); }
    // 0x160174: 0x92420b5e  lbu         $v0, 0xB5E($s2)
    ctx->pc = 0x160174u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2910)));
    // 0x160178: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x160178u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x16017c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x16017cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x160180: 0xe4401528  swc1        $f0, 0x1528($v0)
    ctx->pc = 0x160180u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 5416), bits); }
    // 0x160184: 0x92420b5e  lbu         $v0, 0xB5E($s2)
    ctx->pc = 0x160184u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2910)));
    // 0x160188: 0xc64017c8  lwc1        $f0, 0x17C8($s2)
    ctx->pc = 0x160188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 6088)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16018c: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x16018cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x160190: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x160190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x160194: 0xe4401548  swc1        $f0, 0x1548($v0)
    ctx->pc = 0x160194u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 5448), bits); }
    // 0x160198: 0x8e420b28  lw          $v0, 0xB28($s2)
    ctx->pc = 0x160198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2856)));
    // 0x16019c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16019Cu;
    {
        const bool branch_taken_0x16019c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16019c) {
            ctx->pc = 0x1601B8u;
            goto label_1601b8;
        }
    }
    ctx->pc = 0x1601A4u;
    // 0x1601a4: 0xc046fcc  jal         func_11BF30
    ctx->pc = 0x1601A4u;
    SET_GPR_U32(ctx, 31, 0x1601ACu);
    ctx->pc = 0x11BF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BF30u, 0x1601A4u, 0x1601ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1601ACu;
label_1601ac:
    // 0x1601ac: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1601acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1601b0: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1601B0u;
    {
        const bool branch_taken_0x1601b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1601b0) {
            ctx->pc = 0x160214u;
            goto label_160214;
        }
    }
    ctx->pc = 0x1601B8u;
label_1601b8:
    // 0x1601b8: 0x92420b5e  lbu         $v0, 0xB5E($s2)
    ctx->pc = 0x1601b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2910)));
    // 0x1601bc: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1601BCu;
    {
        const bool branch_taken_0x1601bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1601bc) {
            ctx->pc = 0x1601ECu;
            goto label_1601ec;
        }
    }
    ctx->pc = 0x1601C4u;
    // 0x1601c4: 0x92470b5b  lbu         $a3, 0xB5B($s2)
    ctx->pc = 0x1601c4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2907)));
    // 0x1601c8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1601c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1601cc: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x1601ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1601d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1601d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1601d4: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1601d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1601d8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1601d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1601dc: 0xc057d2c  jal         func_15F4B0
    ctx->pc = 0x1601DCu;
    SET_GPR_U32(ctx, 31, 0x1601E4u);
    ctx->pc = 0x1601E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1601DCu;
    // 0x1601e0: 0x24461468  addiu       $a2, $v0, 0x1468 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 5224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F4B0u, 0x1601DCu, 0x1601E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1601E4u;
label_1601e4:
    // 0x1601e4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1601E4u;
    {
        const bool branch_taken_0x1601e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1601E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1601E4u;
        // 0x1601e8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1601e4) {
            ctx->pc = 0x160214u;
            goto label_160214;
        }
    }
    ctx->pc = 0x1601ECu;
label_1601ec:
    // 0x1601ec: 0x0  nop
    ctx->pc = 0x1601ecu;
    // NOP
    // 0x1601f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1601f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1601f4: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x1601f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1601f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1601f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1601fc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1601fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x160200: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x160200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160204: 0x24461468  addiu       $a2, $v0, 0x1468
    ctx->pc = 0x160204u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 5224));
    // 0x160208: 0xc057d2c  jal         func_15F4B0
    ctx->pc = 0x160208u;
    SET_GPR_U32(ctx, 31, 0x160210u);
    ctx->pc = 0x16020Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160208u;
    // 0x16020c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F4B0u, 0x160208u, 0x160210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160210u;
label_160210:
    // 0x160210: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x160210u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_160214:
    // 0x160214: 0x0  nop
    ctx->pc = 0x160214u;
    // NOP
    // 0x160218: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x160218u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x16021c: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x16021cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x160220: 0x1440ffbe  bnez        $v0, . + 4 + (-0x42 << 2)
    ctx->pc = 0x160220u;
    {
        const bool branch_taken_0x160220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x160224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160220u;
        // 0x160224: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160220) {
            ctx->pc = 0x16011Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16011c;
        }
    }
    ctx->pc = 0x160228u;
label_160228:
    // 0x160228: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x160228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16022c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x16022cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x160230: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x160230u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x160234: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x160234u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x160238: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x160238u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16023c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x16023cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x160240: 0x3e00008  jr          $ra
    ctx->pc = 0x160240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160240u;
        // 0x160244: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160248u;
    // 0x160248: 0x0  nop
    ctx->pc = 0x160248u;
    // NOP
    // 0x16024c: 0x0  nop
    ctx->pc = 0x16024cu;
    // NOP
    ctx->pc = 0x160250u;
}
