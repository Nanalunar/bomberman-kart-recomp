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

// Function: sub_001A3280
// Address: 0x1a3280 - 0x1a3520
void sub_001A3280_0x1a3280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A3280_0x1a3280");
#endif

    switch (ctx->pc) {
        case 0x1a32b4u: goto label_1a32b4;
        case 0x1a344cu: goto label_1a344c;
        case 0x1a34c0u: goto label_1a34c0;
        default: break;
    }

    ctx->pc = 0x1a3280u;

    // 0x1a3280: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1a3280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1a3284: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1a3284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1a3288: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1a3288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1a328c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1a328cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1a3290: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1a3290u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3294: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1a3294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1a3298: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1a3298u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a329c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1a329cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1a32a0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1a32a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a32a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1a32a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1a32a8: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x1a32a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a32ac: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x1A32ACu;
    {
        const bool branch_taken_0x1a32ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A32B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A32ACu;
        // 0x1a32b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a32ac) {
            ctx->pc = 0x1A34D8u;
            goto label_1a34d8;
        }
    }
    ctx->pc = 0x1A32B4u;
label_1a32b4:
    // 0x1a32b4: 0x92830014  lbu         $v1, 0x14($s4)
    ctx->pc = 0x1a32b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x1a32b8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1a32b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1a32bc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a32bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1a32c0: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x1a32c0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x1a32c4: 0x92830015  lbu         $v1, 0x15($s4)
    ctx->pc = 0x1a32c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 21)));
    // 0x1a32c8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1a32c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1a32cc: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x1a32ccu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x1a32d0: 0x92830016  lbu         $v1, 0x16($s4)
    ctx->pc = 0x1a32d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 22)));
    // 0x1a32d4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1a32d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1a32d8: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x1a32d8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x1a32dc: 0x92830017  lbu         $v1, 0x17($s4)
    ctx->pc = 0x1a32dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 23)));
    // 0x1a32e0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1a32e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1a32e4: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x1a32e4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x1a32e8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1a32e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1a32ec: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x1a32ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x1a32f0: 0x86820010  lh          $v0, 0x10($s4)
    ctx->pc = 0x1a32f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1a32f4: 0x18400073  blez        $v0, . + 4 + (0x73 << 2)
    ctx->pc = 0x1A32F4u;
    {
        const bool branch_taken_0x1a32f4 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1a32f4) {
            ctx->pc = 0x1A34C4u;
            goto label_1a34c4;
        }
    }
    ctx->pc = 0x1A32FCu;
    // 0x1a32fc: 0x8682000e  lh          $v0, 0xE($s4)
    ctx->pc = 0x1a32fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 14)));
    // 0x1a3300: 0x14400070  bnez        $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x1A3300u;
    {
        const bool branch_taken_0x1a3300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a3300) {
            ctx->pc = 0x1A34C4u;
            goto label_1a34c4;
        }
    }
    ctx->pc = 0x1A3308u;
    // 0x1a3308: 0x86830004  lh          $v1, 0x4($s4)
    ctx->pc = 0x1a3308u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1a330c: 0x86820006  lh          $v0, 0x6($s4)
    ctx->pc = 0x1a330cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x1a3310: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x1a3310u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a3314: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x1a3314u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a3318: 0x2251021  addu        $v0, $s1, $a1
    ctx->pc = 0x1a3318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x1a331c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1a331cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a3320: 0x2451021  addu        $v0, $s2, $a1
    ctx->pc = 0x1a3320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x1a3324: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1a3324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1a3328: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a3328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a332c: 0x462821  addu        $a1, $v0, $a2
    ctx->pc = 0x1a332cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1a3330: 0x8ca90000  lw          $t1, 0x0($a1)
    ctx->pc = 0x1a3330u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a3334: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x1a3334u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a3338: 0xdd280000  ld          $t0, 0x0($t1)
    ctx->pc = 0x1a3338u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1a333c: 0x94630002  lhu         $v1, 0x2($v1)
    ctx->pc = 0x1a333cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1a3340: 0xdd270008  ld          $a3, 0x8($t1)
    ctx->pc = 0x1a3340u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x1a3344: 0xdd260010  ld          $a2, 0x10($t1)
    ctx->pc = 0x1a3344u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x1a3348: 0xdd250018  ld          $a1, 0x18($t1)
    ctx->pc = 0x1a3348u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x1a334c: 0xfc880000  sd          $t0, 0x0($a0)
    ctx->pc = 0x1a334cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 8));
    // 0x1a3350: 0xfc870008  sd          $a3, 0x8($a0)
    ctx->pc = 0x1a3350u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 7));
    // 0x1a3354: 0xfc860010  sd          $a2, 0x10($a0)
    ctx->pc = 0x1a3354u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 6));
    // 0x1a3358: 0xfc850018  sd          $a1, 0x18($a0)
    ctx->pc = 0x1a3358u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 5));
    // 0x1a335c: 0xdd280020  ld          $t0, 0x20($t1)
    ctx->pc = 0x1a335cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x1a3360: 0xdd270028  ld          $a3, 0x28($t1)
    ctx->pc = 0x1a3360u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 9), 40)));
    // 0x1a3364: 0xdd260030  ld          $a2, 0x30($t1)
    ctx->pc = 0x1a3364u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 9), 48)));
    // 0x1a3368: 0xdd250038  ld          $a1, 0x38($t1)
    ctx->pc = 0x1a3368u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 9), 56)));
    // 0x1a336c: 0xfc880020  sd          $t0, 0x20($a0)
    ctx->pc = 0x1a336cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 32), GPR_U64(ctx, 8));
    // 0x1a3370: 0xfc870028  sd          $a3, 0x28($a0)
    ctx->pc = 0x1a3370u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 40), GPR_U64(ctx, 7));
    // 0x1a3374: 0xfc860030  sd          $a2, 0x30($a0)
    ctx->pc = 0x1a3374u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 48), GPR_U64(ctx, 6));
    // 0x1a3378: 0xfc850038  sd          $a1, 0x38($a0)
    ctx->pc = 0x1a3378u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 56), GPR_U64(ctx, 5));
    // 0x1a337c: 0xdd260040  ld          $a2, 0x40($t1)
    ctx->pc = 0x1a337cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 9), 64)));
    // 0x1a3380: 0xdd250048  ld          $a1, 0x48($t1)
    ctx->pc = 0x1a3380u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 9), 72)));
    // 0x1a3384: 0xfc860040  sd          $a2, 0x40($a0)
    ctx->pc = 0x1a3384u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 64), GPR_U64(ctx, 6));
    // 0x1a3388: 0xfc850048  sd          $a1, 0x48($a0)
    ctx->pc = 0x1a3388u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 72), GPR_U64(ctx, 5));
    // 0x1a338c: 0x86870010  lh          $a3, 0x10($s4)
    ctx->pc = 0x1a338cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1a3390: 0x24840050  addiu       $a0, $a0, 0x50
    ctx->pc = 0x1a3390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    // 0x1a3394: 0x473018  mult        $a2, $v0, $a3
    ctx->pc = 0x1a3394u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x1a3398: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A3398u;
    {
        const bool branch_taken_0x1a3398 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x1A339Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3398u;
        // 0x1a339c: 0x62b03  sra         $a1, $a2, 12 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 6), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3398) {
            ctx->pc = 0x1A33A8u;
            goto label_1a33a8;
        }
    }
    ctx->pc = 0x1A33A0u;
    // 0x1a33a0: 0x24c50fff  addiu       $a1, $a2, 0xFFF
    ctx->pc = 0x1a33a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4095));
    // 0x1a33a4: 0x52b03  sra         $a1, $a1, 12
    ctx->pc = 0x1a33a4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 12));
label_1a33a8:
    // 0x1a33a8: 0x5443c  dsll32      $t0, $a1, 16
    ctx->pc = 0x1a33a8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1a33ac: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1a33acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1a33b0: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x1a33b0u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x1a33b4: 0xa73018  mult        $a2, $a1, $a3
    ctx->pc = 0x1a33b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x1a33b8: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A33B8u;
    {
        const bool branch_taken_0x1a33b8 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x1A33BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A33B8u;
        // 0x1a33bc: 0x62b03  sra         $a1, $a2, 12 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 6), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a33b8) {
            ctx->pc = 0x1A33C8u;
            goto label_1a33c8;
        }
    }
    ctx->pc = 0x1A33C0u;
    // 0x1a33c0: 0x24c50fff  addiu       $a1, $a2, 0xFFF
    ctx->pc = 0x1a33c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4095));
    // 0x1a33c4: 0x52b03  sra         $a1, $a1, 12
    ctx->pc = 0x1a33c4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 12));
label_1a33c8:
    // 0x1a33c8: 0x54c3c  dsll32      $t1, $a1, 16
    ctx->pc = 0x1a33c8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1a33cc: 0x92850018  lbu         $a1, 0x18($s4)
    ctx->pc = 0x1a33ccu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x1a33d0: 0x10a00020  beqz        $a1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1A33D0u;
    {
        const bool branch_taken_0x1a33d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A33D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A33D0u;
        // 0x1a33d4: 0x94c3f  dsra32      $t1, $t1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a33d0) {
            ctx->pc = 0x1A3454u;
            goto label_1a3454;
        }
    }
    ctx->pc = 0x1A33D8u;
    // 0x1a33d8: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x1a33d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x1a33dc: 0x83c3c  dsll32      $a3, $t0, 16
    ctx->pc = 0x1a33dcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) << (32 + 16));
    // 0x1a33e0: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x1a33e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x1a33e4: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x1a33e4u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x1a33e8: 0x86830000  lh          $v1, 0x0($s4)
    ctx->pc = 0x1a33e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a33ec: 0x4e10003  bgez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A33ECu;
    {
        const bool branch_taken_0x1a33ec = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x1A33F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A33ECu;
        // 0x1a33f0: 0x71043  sra         $v0, $a3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a33ec) {
            ctx->pc = 0x1A33FCu;
            goto label_1a33fc;
        }
    }
    ctx->pc = 0x1A33F4u;
    // 0x1a33f4: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x1a33f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1a33f8: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1a33f8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1a33fc:
    // 0x1a33fc: 0x86860002  lh          $a2, 0x2($s4)
    ctx->pc = 0x1a33fcu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x1a3400: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a3400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a3404: 0x91c3c  dsll32      $v1, $t1, 16
    ctx->pc = 0x1a3404u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) << (32 + 16));
    // 0x1a3408: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1a3408u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1a340c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1a340cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1a3410: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1a3410u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1a3414: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A3414u;
    {
        const bool branch_taken_0x1a3414 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1A3418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3414u;
        // 0x1a3418: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3414) {
            ctx->pc = 0x1A3424u;
            goto label_1a3424;
        }
    }
    ctx->pc = 0x1A341Cu;
    // 0x1a341c: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1a341cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a3420: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1a3420u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1a3424:
    // 0x1a3424: 0xc21823  subu        $v1, $a2, $v0
    ctx->pc = 0x1a3424u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1a3428: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1a3428u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a342c: 0x71023  negu        $v0, $a3
    ctx->pc = 0x1a342cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
    // 0x1a3430: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x1a3430u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1a3434: 0x2443c  dsll32      $t0, $v0, 16
    ctx->pc = 0x1a3434u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1a3438: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1a3438u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1a343c: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x1a343cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x1a3440: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x1a3440u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1a3444: 0xc05b630  jal         func_16D8C0
    ctx->pc = 0x1A3444u;
    SET_GPR_U32(ctx, 31, 0x1A344Cu);
    ctx->pc = 0x1A3448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3444u;
    // 0x1a3448: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D8C0u, 0x1A3444u, 0x1A344Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A344Cu;
label_1a344c:
    // 0x1a344c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1A344Cu;
    {
        const bool branch_taken_0x1a344c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A344Cu;
        // 0x1a3450: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a344c) {
            ctx->pc = 0x1A34C4u;
            goto label_1a34c4;
        }
    }
    ctx->pc = 0x1A3454u;
label_1a3454:
    // 0x1a3454: 0x0  nop
    ctx->pc = 0x1a3454u;
    // NOP
    // 0x1a3458: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x1a3458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x1a345c: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x1a345cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x1a3460: 0x86850000  lh          $a1, 0x0($s4)
    ctx->pc = 0x1a3460u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a3464: 0x81c3c  dsll32      $v1, $t0, 16
    ctx->pc = 0x1a3464u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) << (32 + 16));
    // 0x1a3468: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1a3468u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1a346c: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A346Cu;
    {
        const bool branch_taken_0x1a346c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1A3470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A346Cu;
        // 0x1a3470: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a346c) {
            ctx->pc = 0x1A347Cu;
            goto label_1a347c;
        }
    }
    ctx->pc = 0x1A3474u;
    // 0x1a3474: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1a3474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a3478: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1a3478u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1a347c:
    // 0x1a347c: 0x86860002  lh          $a2, 0x2($s4)
    ctx->pc = 0x1a347cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x1a3480: 0xa21023  subu        $v0, $a1, $v0
    ctx->pc = 0x1a3480u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1a3484: 0x91c3c  dsll32      $v1, $t1, 16
    ctx->pc = 0x1a3484u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) << (32 + 16));
    // 0x1a3488: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1a3488u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1a348c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1a348cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1a3490: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1a3490u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1a3494: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A3494u;
    {
        const bool branch_taken_0x1a3494 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1A3498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3494u;
        // 0x1a3498: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3494) {
            ctx->pc = 0x1A34A4u;
            goto label_1a34a4;
        }
    }
    ctx->pc = 0x1A349Cu;
    // 0x1a349c: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1a349cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a34a0: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1a34a0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1a34a4:
    // 0x1a34a4: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x1a34a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1a34a8: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x1a34a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1a34ac: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x1a34acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1a34b0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1a34b0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a34b4: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1a34b4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1a34b8: 0xc05b630  jal         func_16D8C0
    ctx->pc = 0x1A34B8u;
    SET_GPR_U32(ctx, 31, 0x1A34C0u);
    ctx->pc = 0x1A34BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A34B8u;
    // 0x1a34bc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D8C0u, 0x1A34B8u, 0x1A34C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A34C0u;
label_1a34c0:
    // 0x1a34c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a34c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a34c4:
    // 0x1a34c4: 0x0  nop
    ctx->pc = 0x1a34c4u;
    // NOP
    // 0x1a34c8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1a34c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a34cc: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1a34ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1a34d0: 0x2694001a  addiu       $s4, $s4, 0x1A
    ctx->pc = 0x1a34d0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 26));
    // 0x1a34d4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1a34d4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1a34d8:
    // 0x1a34d8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1a34d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1a34dc: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x1a34dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x1a34e0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1a34e0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1a34e4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1a34e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1a34e8: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1a34e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a34ec: 0x1440ff71  bnez        $v0, . + 4 + (-0x8F << 2)
    ctx->pc = 0x1A34ECu;
    {
        const bool branch_taken_0x1a34ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a34ec) {
            ctx->pc = 0x1A32B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a32b4;
        }
    }
    ctx->pc = 0x1A34F4u;
    // 0x1a34f4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1a34f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a34f8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1a34f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a34fc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1a34fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a3500: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1a3500u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a3504: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1a3504u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a3508: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1a3508u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a350c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1a350cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a3510: 0x3e00008  jr          $ra
    ctx->pc = 0x1A3510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A3514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3510u;
        // 0x1a3514: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A3518u;
    // 0x1a3518: 0x0  nop
    ctx->pc = 0x1a3518u;
    // NOP
    // 0x1a351c: 0x0  nop
    ctx->pc = 0x1a351cu;
    // NOP
    ctx->pc = 0x1a3520u;
}
