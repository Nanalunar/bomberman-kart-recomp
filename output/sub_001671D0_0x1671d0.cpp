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

// Function: sub_001671D0
// Address: 0x1671d0 - 0x167530
void sub_001671D0_0x1671d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001671D0_0x1671d0");
#endif

    switch (ctx->pc) {
        case 0x1671f4u: goto label_1671f4;
        case 0x1671fcu: goto label_1671fc;
        case 0x167204u: goto label_167204;
        case 0x167214u: goto label_167214;
        case 0x167360u: goto label_167360;
        case 0x16737cu: goto label_16737c;
        case 0x167398u: goto label_167398;
        case 0x1673b4u: goto label_1673b4;
        case 0x1673e0u: goto label_1673e0;
        case 0x167404u: goto label_167404;
        case 0x167428u: goto label_167428;
        case 0x16744cu: goto label_16744c;
        case 0x167458u: goto label_167458;
        case 0x16746cu: goto label_16746c;
        case 0x167488u: goto label_167488;
        case 0x167490u: goto label_167490;
        case 0x1674a4u: goto label_1674a4;
        case 0x1674f4u: goto label_1674f4;
        case 0x167508u: goto label_167508;
        default: break;
    }

    ctx->pc = 0x1671d0u;

    // 0x1671d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1671d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1671d4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1671d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1671d8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1671d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1671dc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1671dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1671e0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1671e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1671e4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1671e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1671e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1671e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1671ec: 0xc046658  jal         func_119960
    ctx->pc = 0x1671ECu;
    SET_GPR_U32(ctx, 31, 0x1671F4u);
    ctx->pc = 0x1671F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1671ECu;
    // 0x1671f0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x1671ECu, 0x1671F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1671F4u;
label_1671f4:
    // 0x1671f4: 0xc04665c  jal         func_119970
    ctx->pc = 0x1671F4u;
    SET_GPR_U32(ctx, 31, 0x1671FCu);
    ctx->pc = 0x1671F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1671F4u;
    // 0x1671f8: 0x288c0  sll         $s1, $v0, 3 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x1671F4u, 0x1671FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1671FCu;
label_1671fc:
    // 0x1671fc: 0xc065c98  jal         func_197260
    ctx->pc = 0x1671FCu;
    SET_GPR_U32(ctx, 31, 0x167204u);
    ctx->pc = 0x167200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1671FCu;
    // 0x167200: 0x290c0  sll         $s2, $v0, 3 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197260u, 0x1671FCu, 0x167204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167204u;
label_167204:
    // 0x167204: 0x104000c0  beqz        $v0, . + 4 + (0xC0 << 2)
    ctx->pc = 0x167204u;
    {
        const bool branch_taken_0x167204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x167204) {
            ctx->pc = 0x167508u;
            goto label_167508;
        }
    }
    ctx->pc = 0x16720Cu;
    // 0x16720c: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x16720Cu;
    SET_GPR_U32(ctx, 31, 0x167214u);
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x16720Cu, 0x167214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167214u;
label_167214:
    // 0x167214: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x167214u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x167218: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x167218u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x16721c: 0x2038024  and         $s0, $s0, $v1
    ctx->pc = 0x16721cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x167220: 0x120000b9  beqz        $s0, . + 4 + (0xB9 << 2)
    ctx->pc = 0x167220u;
    {
        const bool branch_taken_0x167220 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x167220) {
            ctx->pc = 0x167508u;
            goto label_167508;
        }
    }
    ctx->pc = 0x167228u;
    // 0x167228: 0xa2600091  sb          $zero, 0x91($s3)
    ctx->pc = 0x167228u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 145), (uint8_t)GPR_U32(ctx, 0));
    // 0x16722c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x16722cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x167230: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x167230u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x167234: 0xa2600092  sb          $zero, 0x92($s3)
    ctx->pc = 0x167234u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 146), (uint8_t)GPR_U32(ctx, 0));
    // 0x167238: 0xa2600093  sb          $zero, 0x93($s3)
    ctx->pc = 0x167238u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 147), (uint8_t)GPR_U32(ctx, 0));
    // 0x16723c: 0x34028004  ori         $v0, $zero, 0x8004
    ctx->pc = 0x16723cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x167240: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x167240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x167244: 0xa2600090  sb          $zero, 0x90($s3)
    ctx->pc = 0x167244u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 144), (uint8_t)GPR_U32(ctx, 0));
    // 0x167248: 0xfe620038  sd          $v0, 0x38($s3)
    ctx->pc = 0x167248u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 56), GPR_U64(ctx, 2));
    // 0x16724c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x16724cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x167250: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x167250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x167254: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x167254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x167258: 0xfe620040  sd          $v0, 0x40($s3)
    ctx->pc = 0x167258u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 64), GPR_U64(ctx, 2));
    // 0x16725c: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x16725cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x167260: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x167260u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x167264: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x167264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x167268: 0x94c70004  lhu         $a3, 0x4($a2)
    ctx->pc = 0x167268u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x16726c: 0x94c60006  lhu         $a2, 0x6($a2)
    ctx->pc = 0x16726cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x167270: 0x73bb8  dsll        $a3, $a3, 14
    ctx->pc = 0x167270u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 14);
    // 0x167274: 0x34e7000a  ori         $a3, $a3, 0xA
    ctx->pc = 0x167274u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)10);
    // 0x167278: 0x630bc  dsll32      $a2, $a2, 2
    ctx->pc = 0x167278u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 2));
    // 0x16727c: 0xe63025  or          $a2, $a3, $a2
    ctx->pc = 0x16727cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) | GPR_U64(ctx, 6));
    // 0x167280: 0xfe660048  sd          $a2, 0x48($s3)
    ctx->pc = 0x167280u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 72), GPR_U64(ctx, 6));
    // 0x167284: 0xfe650050  sd          $a1, 0x50($s3)
    ctx->pc = 0x167284u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 80), GPR_U64(ctx, 5));
    // 0x167288: 0xfe600058  sd          $zero, 0x58($s3)
    ctx->pc = 0x167288u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 88), GPR_U64(ctx, 0));
    // 0x16728c: 0xfe640060  sd          $a0, 0x60($s3)
    ctx->pc = 0x16728cu;
    WRITE64(ADD32(GPR_U32(ctx, 19), 96), GPR_U64(ctx, 4));
    // 0x167290: 0xfe630068  sd          $v1, 0x68($s3)
    ctx->pc = 0x167290u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 104), GPR_U64(ctx, 3));
    // 0x167294: 0xfe620070  sd          $v0, 0x70($s3)
    ctx->pc = 0x167294u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 112), GPR_U64(ctx, 2));
    // 0x167298: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x167298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x16729c: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x16729cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1672a0: 0x2443003f  addiu       $v1, $v0, 0x3F
    ctx->pc = 0x1672a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x1672a4: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1672A4u;
    {
        const bool branch_taken_0x1672a4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1672A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1672A4u;
        // 0x1672a8: 0x31183  sra         $v0, $v1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1672a4) {
            ctx->pc = 0x1672B4u;
            goto label_1672b4;
        }
    }
    ctx->pc = 0x1672ACu;
    // 0x1672ac: 0x2462003f  addiu       $v0, $v1, 0x3F
    ctx->pc = 0x1672acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
    // 0x1672b0: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x1672b0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_1672b4:
    // 0x1672b4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1672b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1672b8: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x1672b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1672bc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1672bcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1672c0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1672c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1672c4: 0x243b8  dsll        $t0, $v0, 14
    ctx->pc = 0x1672c4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) << 14);
    // 0x1672c8: 0x113023  negu        $a2, $s1
    ctx->pc = 0x1672c8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 17)));
    // 0x1672cc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1672ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1672d0: 0x2203c  dsll32      $a0, $v0, 0
    ctx->pc = 0x1672d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1672d4: 0x3402a800  ori         $v0, $zero, 0xA800
    ctx->pc = 0x1672d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)43008);
    // 0x1672d8: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1672d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1672dc: 0x34432d00  ori         $v1, $v0, 0x2D00
    ctx->pc = 0x1672dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11520);
    // 0x1672e0: 0x2402ff80  addiu       $v0, $zero, -0x80
    ctx->pc = 0x1672e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x1672e4: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1672e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1672e8: 0x522823  subu        $a1, $v0, $s2
    ctx->pc = 0x1672e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1672ec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1672ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1672f0: 0x1031025  or          $v0, $t0, $v1
    ctx->pc = 0x1672f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) | GPR_U64(ctx, 3));
    // 0x1672f4: 0xfe620078  sd          $v0, 0x78($s3)
    ctx->pc = 0x1672f4u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 120), GPR_U64(ctx, 2));
    // 0x1672f8: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x1672f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1672fc: 0xfe670080  sd          $a3, 0x80($s3)
    ctx->pc = 0x1672fcu;
    WRITE64(ADD32(GPR_U32(ctx, 19), 128), GPR_U64(ctx, 7));
    // 0x167300: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x167300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x167304: 0xa6600010  sh          $zero, 0x10($s3)
    ctx->pc = 0x167304u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x167308: 0xa660001a  sh          $zero, 0x1A($s3)
    ctx->pc = 0x167308u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 26), (uint16_t)GPR_U32(ctx, 0));
    // 0x16730c: 0xa660001c  sh          $zero, 0x1C($s3)
    ctx->pc = 0x16730cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 28), (uint16_t)GPR_U32(ctx, 0));
    // 0x167310: 0x8427d674  lh          $a3, -0x298C($at)
    ctx->pc = 0x167310u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294956660)));
    // 0x167314: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x167314u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x167318: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x167318u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16731c: 0xa667001e  sh          $a3, 0x1E($s3)
    ctx->pc = 0x16731cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 30), (uint16_t)GPR_U32(ctx, 7));
    // 0x167320: 0x8427d676  lh          $a3, -0x298A($at)
    ctx->pc = 0x167320u;
    SET_GPR_S32(ctx, 7, (int16_t)FAST_READ16(0x25D676u));
    // 0x167324: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x167324u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x167328: 0xa6670020  sh          $a3, 0x20($s3)
    ctx->pc = 0x167328u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 32), (uint16_t)GPR_U32(ctx, 7));
    // 0x16732c: 0xa6660012  sh          $a2, 0x12($s3)
    ctx->pc = 0x16732cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 18), (uint16_t)GPR_U32(ctx, 6));
    // 0x167330: 0xa6650014  sh          $a1, 0x14($s3)
    ctx->pc = 0x167330u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 20), (uint16_t)GPR_U32(ctx, 5));
    // 0x167334: 0xa6600022  sh          $zero, 0x22($s3)
    ctx->pc = 0x167334u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x167338: 0xa2640024  sb          $a0, 0x24($s3)
    ctx->pc = 0x167338u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 36), (uint8_t)GPR_U32(ctx, 4));
    // 0x16733c: 0xa2600025  sb          $zero, 0x25($s3)
    ctx->pc = 0x16733cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 37), (uint8_t)GPR_U32(ctx, 0));
    // 0x167340: 0xa6630026  sh          $v1, 0x26($s3)
    ctx->pc = 0x167340u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 3));
    // 0x167344: 0xa2620094  sb          $v0, 0x94($s3)
    ctx->pc = 0x167344u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 148), (uint8_t)GPR_U32(ctx, 2));
    // 0x167348: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x167348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x16734c: 0x92620094  lbu         $v0, 0x94($s3)
    ctx->pc = 0x16734cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 148)));
    // 0x167350: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x167350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x167354: 0x31ac0  sll         $v1, $v1, 11
    ctx->pc = 0x167354u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 11));
    // 0x167358: 0xc048030  jal         func_1200C0
    ctx->pc = 0x167358u;
    SET_GPR_U32(ctx, 31, 0x167360u);
    ctx->pc = 0x16735Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167358u;
    // 0x16735c: 0x622018  mult        $a0, $v1, $v0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x167358u, 0x167360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167360u;
label_167360:
    // 0x167360: 0xae620028  sw          $v0, 0x28($s3)
    ctx->pc = 0x167360u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 2));
    // 0x167364: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x167364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x167368: 0x94430004  lhu         $v1, 0x4($v0)
    ctx->pc = 0x167368u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x16736c: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x16736cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x167370: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x167370u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x167374: 0xc048030  jal         func_1200C0
    ctx->pc = 0x167374u;
    SET_GPR_U32(ctx, 31, 0x16737Cu);
    ctx->pc = 0x167378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167374u;
    // 0x167378: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x167374u, 0x16737Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16737Cu;
label_16737c:
    // 0x16737c: 0xae62002c  sw          $v0, 0x2C($s3)
    ctx->pc = 0x16737cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 2));
    // 0x167380: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x167380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x167384: 0x94430004  lhu         $v1, 0x4($v0)
    ctx->pc = 0x167384u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x167388: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x167388u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x16738c: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x16738cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x167390: 0xc048030  jal         func_1200C0
    ctx->pc = 0x167390u;
    SET_GPR_U32(ctx, 31, 0x167398u);
    ctx->pc = 0x167394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167390u;
    // 0x167394: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x167390u, 0x167398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167398u;
label_167398:
    // 0x167398: 0xae620030  sw          $v0, 0x30($s3)
    ctx->pc = 0x167398u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 2));
    // 0x16739c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x16739cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1673a0: 0x94430004  lhu         $v1, 0x4($v0)
    ctx->pc = 0x1673a0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1673a4: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1673a4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1673a8: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x1673a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1673ac: 0xc048030  jal         func_1200C0
    ctx->pc = 0x1673ACu;
    SET_GPR_U32(ctx, 31, 0x1673B4u);
    ctx->pc = 0x1673B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1673ACu;
    // 0x1673b0: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x1673ACu, 0x1673B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1673B4u;
label_1673b4:
    // 0x1673b4: 0xae620034  sw          $v0, 0x34($s3)
    ctx->pc = 0x1673b4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 52), GPR_U32(ctx, 2));
    // 0x1673b8: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x1673b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1673bc: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1673bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1673c0: 0x92620094  lbu         $v0, 0x94($s3)
    ctx->pc = 0x1673c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 148)));
    // 0x1673c4: 0x8e640028  lw          $a0, 0x28($s3)
    ctx->pc = 0x1673c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x1673c8: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x1673c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1673cc: 0x31ac0  sll         $v1, $v1, 11
    ctx->pc = 0x1673ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 11));
    // 0x1673d0: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x1673d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1673d4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1673d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1673d8: 0xc0409b6  jal         func_1026D8
    ctx->pc = 0x1673D8u;
    SET_GPR_U32(ctx, 31, 0x1673E0u);
    ctx->pc = 0x1673DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1673D8u;
    // 0x1673dc: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1026D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1026D8u, 0x1673D8u, 0x1673E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1673E0u;
label_1673e0:
    // 0x1673e0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1673e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1673e4: 0x8e64002c  lw          $a0, 0x2C($s3)
    ctx->pc = 0x1673e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x1673e8: 0x94430004  lhu         $v1, 0x4($v0)
    ctx->pc = 0x1673e8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1673ec: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1673ecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1673f0: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x1673f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1673f4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1673f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1673f8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1673f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1673fc: 0xc0409b6  jal         func_1026D8
    ctx->pc = 0x1673FCu;
    SET_GPR_U32(ctx, 31, 0x167404u);
    ctx->pc = 0x167400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1673FCu;
    // 0x167400: 0x2445ffff  addiu       $a1, $v0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1026D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1026D8u, 0x1673FCu, 0x167404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167404u;
label_167404:
    // 0x167404: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x167404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x167408: 0x8e640030  lw          $a0, 0x30($s3)
    ctx->pc = 0x167408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x16740c: 0x94430004  lhu         $v1, 0x4($v0)
    ctx->pc = 0x16740cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x167410: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x167410u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x167414: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x167414u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x167418: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x167418u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x16741c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x16741cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x167420: 0xc0409b6  jal         func_1026D8
    ctx->pc = 0x167420u;
    SET_GPR_U32(ctx, 31, 0x167428u);
    ctx->pc = 0x167424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167420u;
    // 0x167424: 0x2445ffff  addiu       $a1, $v0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1026D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1026D8u, 0x167420u, 0x167428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167428u;
label_167428:
    // 0x167428: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x167428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x16742c: 0x8e640034  lw          $a0, 0x34($s3)
    ctx->pc = 0x16742cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x167430: 0x94430004  lhu         $v1, 0x4($v0)
    ctx->pc = 0x167430u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x167434: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x167434u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x167438: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x167438u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x16743c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x16743cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x167440: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x167440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x167444: 0xc0409b6  jal         func_1026D8
    ctx->pc = 0x167444u;
    SET_GPR_U32(ctx, 31, 0x16744Cu);
    ctx->pc = 0x167448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167444u;
    // 0x167448: 0x2445ffff  addiu       $a1, $v0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1026D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1026D8u, 0x167444u, 0x16744Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16744Cu;
label_16744c:
    // 0x16744c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x16744cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x167450: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x167450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x167454: 0xaf8291cc  sw          $v0, -0x6E34($gp)
    ctx->pc = 0x167454u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939084), GPR_U32(ctx, 2));
label_167458:
    // 0x167458: 0x92670094  lbu         $a3, 0x94($s3)
    ctx->pc = 0x167458u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 148)));
    // 0x16745c: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x16745cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x167460: 0x8e660028  lw          $a2, 0x28($s3)
    ctx->pc = 0x167460u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x167464: 0xc058de8  jal         func_1637A0
    ctx->pc = 0x167464u;
    SET_GPR_U32(ctx, 31, 0x16746Cu);
    ctx->pc = 0x167468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167464u;
    // 0x167468: 0x26640004  addiu       $a0, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1637A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1637A0u, 0x167464u, 0x16746Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16746Cu;
label_16746c:
    // 0x16746c: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x16746Cu;
    {
        const bool branch_taken_0x16746c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16746c) {
            ctx->pc = 0x167458u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_167458;
        }
    }
    ctx->pc = 0x167474u;
    // 0x167474: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x167474u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x167478: 0x2405e000  addiu       $a1, $zero, -0x2000
    ctx->pc = 0x167478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959104));
    // 0x16747c: 0x2484f970  addiu       $a0, $a0, -0x690
    ctx->pc = 0x16747cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965616));
    // 0x167480: 0xc058e1c  jal         func_163870
    ctx->pc = 0x167480u;
    SET_GPR_U32(ctx, 31, 0x167488u);
    ctx->pc = 0x167484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167480u;
    // 0x167484: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163870u, 0x167480u, 0x167488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167488u;
label_167488:
    // 0x167488: 0xc058e24  jal         func_163890
    ctx->pc = 0x167488u;
    SET_GPR_U32(ctx, 31, 0x167490u);
    ctx->pc = 0x163890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163890u, 0x167488u, 0x167490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167490u;
label_167490:
    // 0x167490: 0x92620091  lbu         $v0, 0x91($s3)
    ctx->pc = 0x167490u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 145)));
    // 0x167494: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x167494u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x167498: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x167498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x16749c: 0xc058cb8  jal         func_1632E0
    ctx->pc = 0x16749Cu;
    SET_GPR_U32(ctx, 31, 0x1674A4u);
    ctx->pc = 0x1674A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16749Cu;
    // 0x1674a0: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1632E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1632E0u, 0x16749Cu, 0x1674A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1674A4u;
label_1674a4:
    // 0x1674a4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1674a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1674a8: 0x1043fff9  beq         $v0, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1674A8u;
    {
        const bool branch_taken_0x1674a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1674a8) {
            ctx->pc = 0x167490u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_167490;
        }
    }
    ctx->pc = 0x1674B0u;
    // 0x1674b0: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x1674b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x1674b4: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x1674b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x1674b8: 0x240a3fff  addiu       $t2, $zero, 0x3FFF
    ctx->pc = 0x1674b8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 16383));
    // 0x1674bc: 0x24426df0  addiu       $v0, $v0, 0x6DF0
    ctx->pc = 0x1674bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28144));
    // 0x1674c0: 0xffaa0008  sd          $t2, 0x8($sp)
    ctx->pc = 0x1674c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 10));
    // 0x1674c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1674c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1674c8: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x1674c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x1674cc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1674ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1674d0: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x1674d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x1674d4: 0x24065100  addiu       $a2, $zero, 0x5100
    ctx->pc = 0x1674d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20736));
    // 0x1674d8: 0x24426e50  addiu       $v0, $v0, 0x6E50
    ctx->pc = 0x1674d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28240));
    // 0x1674dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1674dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1674e0: 0xffa20018  sd          $v0, 0x18($sp)
    ctx->pc = 0x1674e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
    // 0x1674e4: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x1674e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1674e8: 0x24091000  addiu       $t1, $zero, 0x1000
    ctx->pc = 0x1674e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1674ec: 0xc050734  jal         func_141CD0
    ctx->pc = 0x1674ECu;
    SET_GPR_U32(ctx, 31, 0x1674F4u);
    ctx->pc = 0x1674F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1674ECu;
    // 0x1674f0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141CD0u, 0x1674ECu, 0x1674F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1674F4u;
label_1674f4:
    // 0x1674f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1674f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1674f8: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x1674f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x1674fc: 0x248470d0  addiu       $a0, $a0, 0x70D0
    ctx->pc = 0x1674fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28880));
    // 0x167500: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x167500u;
    SET_GPR_U32(ctx, 31, 0x167508u);
    ctx->pc = 0x167504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167500u;
    // 0x167504: 0xaf8291c8  sw          $v0, -0x6E38($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939080), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x167500u, 0x167508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167508u;
label_167508:
    // 0x167508: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x167508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x16750c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x16750cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x167510: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x167510u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x167514: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x167514u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x167518: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x167518u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16751c: 0x3e00008  jr          $ra
    ctx->pc = 0x16751Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x167520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16751Cu;
        // 0x167520: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16751Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167524u;
    // 0x167524: 0x0  nop
    ctx->pc = 0x167524u;
    // NOP
    // 0x167528: 0x0  nop
    ctx->pc = 0x167528u;
    // NOP
    // 0x16752c: 0x0  nop
    ctx->pc = 0x16752cu;
    // NOP
    ctx->pc = 0x167530u;
}
