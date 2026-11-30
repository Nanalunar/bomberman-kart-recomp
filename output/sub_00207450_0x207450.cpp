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

// Function: sub_00207450
// Address: 0x207450 - 0x2077b0
void sub_00207450_0x207450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00207450_0x207450");
#endif

    switch (ctx->pc) {
        case 0x2074d8u: goto label_2074d8;
        case 0x207588u: goto label_207588;
        case 0x2075f4u: goto label_2075f4;
        case 0x207664u: goto label_207664;
        case 0x207774u: goto label_207774;
        default: break;
    }

    ctx->pc = 0x207450u;

    // 0x207450: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x207450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x207454: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x207454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x207458: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x207458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x20745c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x20745cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x207460: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x207460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x207464: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x207464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x207468: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x207468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20746c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20746cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x207470: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x207470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x207474: 0xafa40080  sw          $a0, 0x80($sp)
    ctx->pc = 0x207474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 4));
    // 0x207478: 0xa7a50090  sh          $a1, 0x90($sp)
    ctx->pc = 0x207478u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 144), (uint16_t)GPR_U32(ctx, 5));
    // 0x20747c: 0xa7a600a0  sh          $a2, 0xA0($sp)
    ctx->pc = 0x20747cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 160), (uint16_t)GPR_U32(ctx, 6));
    // 0x207480: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x207480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x207484: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x207484u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x207488: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x207488u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20748c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20748cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x207490: 0x87a200a0  lh          $v0, 0xA0($sp)
    ctx->pc = 0x207490u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x207494: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x207494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x207498: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x207498u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20749c: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x20749cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2074a0: 0x87a20090  lh          $v0, 0x90($sp)
    ctx->pc = 0x2074a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2074a4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2074a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2074a8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2074a8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2074ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2074acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2074b0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2074b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2074b4: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x2074b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2074b8: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x2074b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2074bc: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x2074bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2074c0: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x2074c0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2074c4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2074C4u;
    {
        const bool branch_taken_0x2074c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2074c4) {
            ctx->pc = 0x2074D8u;
            goto label_2074d8;
        }
    }
    ctx->pc = 0x2074CCu;
    // 0x2074cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2074ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2074d0: 0x100000ac  b           . + 4 + (0xAC << 2)
    ctx->pc = 0x2074D0u;
    {
        const bool branch_taken_0x2074d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2074d0) {
            ctx->pc = 0x207784u;
            goto label_207784;
        }
    }
    ctx->pc = 0x2074D8u;
label_2074d8:
    // 0x2074d8: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x2074d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2074dc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2074dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2074e0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2074e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2074e4: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2074e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x2074e8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2074e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2074ec: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x2074ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2074f0: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x2074f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2074f4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2074f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2074f8: 0x3055001f  andi        $s5, $v0, 0x1F
    ctx->pc = 0x2074f8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x2074fc: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x2074fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x207500: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x207500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x207504: 0x305603e0  andi        $s6, $v0, 0x3E0
    ctx->pc = 0x207504u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)992);
    // 0x207508: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x207508u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x20750c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x20750cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x207510: 0x30577c00  andi        $s7, $v0, 0x7C00
    ctx->pc = 0x207510u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31744);
    // 0x207514: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x207514u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x207518: 0x90222030  lbu         $v0, 0x2030($at)
    ctx->pc = 0x207518u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x282030u));
    // 0x20751c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x20751cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207520: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x207520u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x207524: 0x90222031  lbu         $v0, 0x2031($at)
    ctx->pc = 0x207524u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x282031u));
    // 0x207528: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x207528u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20752c: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x20752cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x207530: 0x90222032  lbu         $v0, 0x2032($at)
    ctx->pc = 0x207530u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x282032u));
    // 0x207534: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x207534u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207538: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x207538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x20753c: 0x28410081  slti        $at, $v0, 0x81
    ctx->pc = 0x20753cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)129) ? 1 : 0);
    // 0x207540: 0x14200011  bnez        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x207540u;
    {
        const bool branch_taken_0x207540 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x207540) {
            ctx->pc = 0x207588u;
            goto label_207588;
        }
    }
    ctx->pc = 0x207548u;
    // 0x207548: 0x12163c  dsll32      $v0, $s2, 24
    ctx->pc = 0x207548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 24));
    // 0x20754c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x20754cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x207550: 0x2442ff80  addiu       $v0, $v0, -0x80
    ctx->pc = 0x207550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967168));
    // 0x207554: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x207554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207558: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x207558u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20755c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x20755cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x207560: 0x551823  subu        $v1, $v0, $s5
    ctx->pc = 0x207560u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x207564: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x207564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x207568: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x207568u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x20756c: 0x211c2  srl         $v0, $v0, 7
    ctx->pc = 0x20756cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 7));
    // 0x207570: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x207570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x207574: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x207574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x207578: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x207578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x20757c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x20757cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x207580: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x207580u;
    {
        const bool branch_taken_0x207580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207580) {
            ctx->pc = 0x2075A0u;
            goto label_2075a0;
        }
    }
    ctx->pc = 0x207588u;
label_207588:
    // 0x207588: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x207588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x20758c: 0x2a21018  mult        $v0, $s5, $v0
    ctx->pc = 0x20758cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x207590: 0x211c2  srl         $v0, $v0, 7
    ctx->pc = 0x207590u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 7));
    // 0x207594: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x207594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x207598: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x207598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x20759c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x20759cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2075a0:
    // 0x2075a0: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x2075a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x2075a4: 0x28410081  slti        $at, $v0, 0x81
    ctx->pc = 0x2075a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)129) ? 1 : 0);
    // 0x2075a8: 0x14200012  bnez        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x2075A8u;
    {
        const bool branch_taken_0x2075a8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2075a8) {
            ctx->pc = 0x2075F4u;
            goto label_2075f4;
        }
    }
    ctx->pc = 0x2075B0u;
    // 0x2075b0: 0x13163c  dsll32      $v0, $s3, 24
    ctx->pc = 0x2075b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 24));
    // 0x2075b4: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x2075b4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x2075b8: 0x2442ff80  addiu       $v0, $v0, -0x80
    ctx->pc = 0x2075b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967168));
    // 0x2075bc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2075bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2075c0: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x2075c0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2075c4: 0x240203e0  addiu       $v0, $zero, 0x3E0
    ctx->pc = 0x2075c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x2075c8: 0x561823  subu        $v1, $v0, $s6
    ctx->pc = 0x2075c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x2075cc: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x2075ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x2075d0: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x2075d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2075d4: 0x211c2  srl         $v0, $v0, 7
    ctx->pc = 0x2075d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 7));
    // 0x2075d8: 0x304203e0  andi        $v0, $v0, 0x3E0
    ctx->pc = 0x2075d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)992);
    // 0x2075dc: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x2075dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x2075e0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2075e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2075e4: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x2075e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x2075e8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x2075e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2075ec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2075ECu;
    {
        const bool branch_taken_0x2075ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2075ec) {
            ctx->pc = 0x207610u;
            goto label_207610;
        }
    }
    ctx->pc = 0x2075F4u;
label_2075f4:
    // 0x2075f4: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x2075f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x2075f8: 0x2c21018  mult        $v0, $s6, $v0
    ctx->pc = 0x2075f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2075fc: 0x211c2  srl         $v0, $v0, 7
    ctx->pc = 0x2075fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 7));
    // 0x207600: 0x304203e0  andi        $v0, $v0, 0x3E0
    ctx->pc = 0x207600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)992);
    // 0x207604: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x207604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x207608: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x207608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x20760c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x20760cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_207610:
    // 0x207610: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x207610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x207614: 0x28410081  slti        $at, $v0, 0x81
    ctx->pc = 0x207614u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)129) ? 1 : 0);
    // 0x207618: 0x14200012  bnez        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x207618u;
    {
        const bool branch_taken_0x207618 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x207618) {
            ctx->pc = 0x207664u;
            goto label_207664;
        }
    }
    ctx->pc = 0x207620u;
    // 0x207620: 0x14163c  dsll32      $v0, $s4, 24
    ctx->pc = 0x207620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 24));
    // 0x207624: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x207624u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x207628: 0x2442ff80  addiu       $v0, $v0, -0x80
    ctx->pc = 0x207628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967168));
    // 0x20762c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x20762cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207630: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x207630u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207634: 0x24027c00  addiu       $v0, $zero, 0x7C00
    ctx->pc = 0x207634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31744));
    // 0x207638: 0x571823  subu        $v1, $v0, $s7
    ctx->pc = 0x207638u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x20763c: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x20763cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x207640: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x207640u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x207644: 0x211c2  srl         $v0, $v0, 7
    ctx->pc = 0x207644u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 7));
    // 0x207648: 0x30427c00  andi        $v0, $v0, 0x7C00
    ctx->pc = 0x207648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31744);
    // 0x20764c: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x20764cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x207650: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x207650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x207654: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x207654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x207658: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x207658u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x20765c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x20765Cu;
    {
        const bool branch_taken_0x20765c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20765c) {
            ctx->pc = 0x207680u;
            goto label_207680;
        }
    }
    ctx->pc = 0x207664u;
label_207664:
    // 0x207664: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x207664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x207668: 0x2e21018  mult        $v0, $s7, $v0
    ctx->pc = 0x207668u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x20766c: 0x211c2  srl         $v0, $v0, 7
    ctx->pc = 0x20766cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 7));
    // 0x207670: 0x30427c00  andi        $v0, $v0, 0x7C00
    ctx->pc = 0x207670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31744);
    // 0x207674: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x207674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x207678: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x207678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x20767c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x20767cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_207680:
    // 0x207680: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x207680u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x207684: 0x90222030  lbu         $v0, 0x2030($at)
    ctx->pc = 0x207684u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x282030u));
    // 0x207688: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x207688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20768c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20768Cu;
    {
        const bool branch_taken_0x20768c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20768c) {
            ctx->pc = 0x2076ACu;
            goto label_2076ac;
        }
    }
    ctx->pc = 0x207694u;
    // 0x207694: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x207694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x207698: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x207698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x20769c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20769Cu;
    {
        const bool branch_taken_0x20769c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20769c) {
            ctx->pc = 0x2076ACu;
            goto label_2076ac;
        }
    }
    ctx->pc = 0x2076A4u;
    // 0x2076a4: 0x36020001  ori         $v0, $s0, 0x1
    ctx->pc = 0x2076a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
    // 0x2076a8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x2076a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2076ac:
    // 0x2076ac: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x2076acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x2076b0: 0x90222031  lbu         $v0, 0x2031($at)
    ctx->pc = 0x2076b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x282031u));
    // 0x2076b4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2076b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2076b8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2076B8u;
    {
        const bool branch_taken_0x2076b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2076b8) {
            ctx->pc = 0x2076D8u;
            goto label_2076d8;
        }
    }
    ctx->pc = 0x2076C0u;
    // 0x2076c0: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x2076c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2076c4: 0x304203e0  andi        $v0, $v0, 0x3E0
    ctx->pc = 0x2076c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)992);
    // 0x2076c8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2076C8u;
    {
        const bool branch_taken_0x2076c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2076c8) {
            ctx->pc = 0x2076D8u;
            goto label_2076d8;
        }
    }
    ctx->pc = 0x2076D0u;
    // 0x2076d0: 0x36020020  ori         $v0, $s0, 0x20
    ctx->pc = 0x2076d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32);
    // 0x2076d4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x2076d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2076d8:
    // 0x2076d8: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x2076d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x2076dc: 0x90222032  lbu         $v0, 0x2032($at)
    ctx->pc = 0x2076dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x282032u));
    // 0x2076e0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2076e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2076e4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2076E4u;
    {
        const bool branch_taken_0x2076e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2076e4) {
            ctx->pc = 0x207704u;
            goto label_207704;
        }
    }
    ctx->pc = 0x2076ECu;
    // 0x2076ec: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x2076ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2076f0: 0x30427f00  andi        $v0, $v0, 0x7F00
    ctx->pc = 0x2076f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32512);
    // 0x2076f4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2076F4u;
    {
        const bool branch_taken_0x2076f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2076f4) {
            ctx->pc = 0x207704u;
            goto label_207704;
        }
    }
    ctx->pc = 0x2076FCu;
    // 0x2076fc: 0x36020400  ori         $v0, $s0, 0x400
    ctx->pc = 0x2076fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1024);
    // 0x207700: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x207700u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_207704:
    // 0x207704: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x207704u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x207708: 0x90222030  lbu         $v0, 0x2030($at)
    ctx->pc = 0x207708u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x282030u));
    // 0x20770c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x20770cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207710: 0x1c400003  bgtz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x207710u;
    {
        const bool branch_taken_0x207710 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x207710) {
            ctx->pc = 0x207720u;
            goto label_207720;
        }
    }
    ctx->pc = 0x207718u;
    // 0x207718: 0x3202ffe0  andi        $v0, $s0, 0xFFE0
    ctx->pc = 0x207718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65504);
    // 0x20771c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x20771cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_207720:
    // 0x207720: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x207720u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x207724: 0x90222031  lbu         $v0, 0x2031($at)
    ctx->pc = 0x207724u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x282031u));
    // 0x207728: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x207728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20772c: 0x1c400003  bgtz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20772Cu;
    {
        const bool branch_taken_0x20772c = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x20772c) {
            ctx->pc = 0x20773Cu;
            goto label_20773c;
        }
    }
    ctx->pc = 0x207734u;
    // 0x207734: 0x3202fc1f  andi        $v0, $s0, 0xFC1F
    ctx->pc = 0x207734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)64543);
    // 0x207738: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x207738u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_20773c:
    // 0x20773c: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x20773cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x207740: 0x90222032  lbu         $v0, 0x2032($at)
    ctx->pc = 0x207740u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x282032u));
    // 0x207744: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x207744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207748: 0x1c400003  bgtz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x207748u;
    {
        const bool branch_taken_0x207748 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x207748) {
            ctx->pc = 0x207758u;
            goto label_207758;
        }
    }
    ctx->pc = 0x207750u;
    // 0x207750: 0x320283ff  andi        $v0, $s0, 0x83FF
    ctx->pc = 0x207750u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)33791);
    // 0x207754: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x207754u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_207758:
    // 0x207758: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x207758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20775c: 0x30427fff  andi        $v0, $v0, 0x7FFF
    ctx->pc = 0x20775cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
    // 0x207760: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x207760u;
    {
        const bool branch_taken_0x207760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x207760) {
            ctx->pc = 0x207774u;
            goto label_207774;
        }
    }
    ctx->pc = 0x207768u;
    // 0x207768: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x207768u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20776c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20776Cu;
    {
        const bool branch_taken_0x20776c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20776c) {
            ctx->pc = 0x207784u;
            goto label_207784;
        }
    }
    ctx->pc = 0x207774u;
label_207774:
    // 0x207774: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x207774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x207778: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x207778u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20777c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x20777cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x207780: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x207780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_207784:
    // 0x207784: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x207784u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x207788: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x207788u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20778c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x20778cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x207790: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x207790u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x207794: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x207794u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x207798: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x207798u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20779c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20779cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2077a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2077a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2077a4: 0x27bd00b0  addiu       $sp, $sp, 0xB0
    ctx->pc = 0x2077a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2077a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2077A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2077A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2077B0u;
}
