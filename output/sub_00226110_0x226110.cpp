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

// Function: sub_00226110
// Address: 0x226110 - 0x226740
void sub_00226110_0x226110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226110_0x226110");
#endif

    switch (ctx->pc) {
        case 0x2261e4u: goto label_2261e4;
        case 0x226288u: goto label_226288;
        case 0x22634cu: goto label_22634c;
        case 0x22635cu: goto label_22635c;
        case 0x226370u: goto label_226370;
        case 0x226390u: goto label_226390;
        case 0x2263e8u: goto label_2263e8;
        case 0x226490u: goto label_226490;
        case 0x226564u: goto label_226564;
        case 0x22659cu: goto label_22659c;
        case 0x2265d0u: goto label_2265d0;
        case 0x2265e0u: goto label_2265e0;
        case 0x2265f4u: goto label_2265f4;
        case 0x226600u: goto label_226600;
        case 0x226618u: goto label_226618;
        case 0x226638u: goto label_226638;
        case 0x2266d0u: goto label_2266d0;
        case 0x2266e4u: goto label_2266e4;
        case 0x2266f8u: goto label_2266f8;
        case 0x22670cu: goto label_22670c;
        default: break;
    }

    ctx->pc = 0x226110u;

    // 0x226110: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x226110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x226114: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x226114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x226118: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x226118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x22611c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22611cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x226120: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x226120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x226124: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x226124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x226128: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x226128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22612c: 0xafa40070  sw          $a0, 0x70($sp)
    ctx->pc = 0x22612cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 4));
    // 0x226130: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x226130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x226134: 0xdf8489c8  ld          $a0, -0x7638($gp)
    ctx->pc = 0x226134u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 28), 4294937032)));
    // 0x226138: 0x878389d0  lh          $v1, -0x7630($gp)
    ctx->pc = 0x226138u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937040)));
    // 0x22613c: 0xfca40000  sd          $a0, 0x0($a1)
    ctx->pc = 0x22613cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 4));
    // 0x226140: 0xa4a30008  sh          $v1, 0x8($a1)
    ctx->pc = 0x226140u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x226144: 0x27b20060  addiu       $s2, $sp, 0x60
    ctx->pc = 0x226144u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x226148: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x226148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22614c: 0x8c700028  lw          $s0, 0x28($v1)
    ctx->pc = 0x22614cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x226150: 0x86030010  lh          $v1, 0x10($s0)
    ctx->pc = 0x226150u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x226154: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x226154u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x226158: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x226158u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22615c: 0x1060003a  beqz        $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x22615Cu;
    {
        const bool branch_taken_0x22615c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22615c) {
            ctx->pc = 0x226248u;
            goto label_226248;
        }
    }
    ctx->pc = 0x226164u;
    // 0x226164: 0x86030024  lh          $v1, 0x24($s0)
    ctx->pc = 0x226164u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x226168: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x226168u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22616c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22616cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x226170: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x226170u;
    {
        const bool branch_taken_0x226170 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x226170) {
            ctx->pc = 0x2261E4u;
            goto label_2261e4;
        }
    }
    ctx->pc = 0x226178u;
    // 0x226178: 0x8e04006c  lw          $a0, 0x6C($s0)
    ctx->pc = 0x226178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x22617c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x22617cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x226180: 0x3c03cccc  lui         $v1, 0xCCCC
    ctx->pc = 0x226180u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52428 << 16));
    // 0x226184: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x226184u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x226188: 0x640019  multu       $v1, $a0
    ctx->pc = 0x226188u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x22618c: 0x0  nop
    ctx->pc = 0x22618cu;
    // NOP
    // 0x226190: 0x0  nop
    ctx->pc = 0x226190u;
    // NOP
    // 0x226194: 0x1810  mfhi        $v1
    ctx->pc = 0x226194u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x226198: 0x32082  srl         $a0, $v1, 2
    ctx->pc = 0x226198u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
    // 0x22619c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x22619cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2261a0: 0x30830003  andi        $v1, $a0, 0x3
    ctx->pc = 0x2261a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x2261a4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2261a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2261a8: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x2261a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x2261ac: 0x84650060  lh          $a1, 0x60($v1)
    ctx->pc = 0x2261acu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
    // 0x2261b0: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x2261b0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x2261b4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2261b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2261b8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2261b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2261bc: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x2261bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2261c0: 0x27838958  addiu       $v1, $gp, -0x76A8
    ctx->pc = 0x2261c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936920));
    // 0x2261c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2261c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2261c8: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x2261c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2261cc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2261ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2261d0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x2261d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2261d4: 0x8e03014c  lw          $v1, 0x14C($s0)
    ctx->pc = 0x2261d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 332)));
    // 0x2261d8: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x2261d8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x2261dc: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2261DCu;
    {
        const bool branch_taken_0x2261dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2261dc) {
            ctx->pc = 0x226248u;
            goto label_226248;
        }
    }
    ctx->pc = 0x2261E4u;
label_2261e4:
    // 0x2261e4: 0x8e04006c  lw          $a0, 0x6C($s0)
    ctx->pc = 0x2261e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x2261e8: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x2261e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2261ec: 0x3c038888  lui         $v1, 0x8888
    ctx->pc = 0x2261ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)34952 << 16));
    // 0x2261f0: 0x34638889  ori         $v1, $v1, 0x8889
    ctx->pc = 0x2261f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34953);
    // 0x2261f4: 0x640019  multu       $v1, $a0
    ctx->pc = 0x2261f4u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2261f8: 0x0  nop
    ctx->pc = 0x2261f8u;
    // NOP
    // 0x2261fc: 0x0  nop
    ctx->pc = 0x2261fcu;
    // NOP
    // 0x226200: 0x1810  mfhi        $v1
    ctx->pc = 0x226200u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x226204: 0x32102  srl         $a0, $v1, 4
    ctx->pc = 0x226204u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x226208: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x226208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22620c: 0x30830003  andi        $v1, $a0, 0x3
    ctx->pc = 0x22620cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x226210: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x226210u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x226214: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x226214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x226218: 0x84650060  lh          $a1, 0x60($v1)
    ctx->pc = 0x226218u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
    // 0x22621c: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x22621cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x226220: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x226220u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x226224: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x226224u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x226228: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x226228u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22622c: 0x27838958  addiu       $v1, $gp, -0x76A8
    ctx->pc = 0x22622cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936920));
    // 0x226230: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x226230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x226234: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x226234u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x226238: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x226238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x22623c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x22623cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x226240: 0x8e03014c  lw          $v1, 0x14C($s0)
    ctx->pc = 0x226240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 332)));
    // 0x226244: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x226244u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
label_226248:
    // 0x226248: 0x86030010  lh          $v1, 0x10($s0)
    ctx->pc = 0x226248u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x22624c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x22624cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x226250: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x226250u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x226254: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x226254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x226258: 0x1083012c  beq         $a0, $v1, . + 4 + (0x12C << 2)
    ctx->pc = 0x226258u;
    {
        const bool branch_taken_0x226258 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x226258) {
            ctx->pc = 0x22670Cu;
            goto label_22670c;
        }
    }
    ctx->pc = 0x226260u;
    // 0x226260: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x226260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x226264: 0x108300e6  beq         $a0, $v1, . + 4 + (0xE6 << 2)
    ctx->pc = 0x226264u;
    {
        const bool branch_taken_0x226264 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x226264) {
            ctx->pc = 0x226600u;
            goto label_226600;
        }
    }
    ctx->pc = 0x22626Cu;
    // 0x22626c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22626cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x226270: 0x10830047  beq         $a0, $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x226270u;
    {
        const bool branch_taken_0x226270 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x226270) {
            ctx->pc = 0x226390u;
            goto label_226390;
        }
    }
    ctx->pc = 0x226278u;
    // 0x226278: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x226278u;
    {
        const bool branch_taken_0x226278 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x226278) {
            ctx->pc = 0x226288u;
            goto label_226288;
        }
    }
    ctx->pc = 0x226280u;
    // 0x226280: 0x10000123  b           . + 4 + (0x123 << 2)
    ctx->pc = 0x226280u;
    {
        const bool branch_taken_0x226280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x226280) {
            ctx->pc = 0x226710u;
            goto label_226710;
        }
    }
    ctx->pc = 0x226288u;
label_226288:
    // 0x226288: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x226288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22628c: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x22628cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x226290: 0xa6020016  sh          $v0, 0x16($s0)
    ctx->pc = 0x226290u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 2));
    // 0x226294: 0xa6020012  sh          $v0, 0x12($s0)
    ctx->pc = 0x226294u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 2));
    // 0x226298: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x226298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22629c: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x22629cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2262a0: 0xa6020018  sh          $v0, 0x18($s0)
    ctx->pc = 0x2262a0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 2));
    // 0x2262a4: 0xa6020014  sh          $v0, 0x14($s0)
    ctx->pc = 0x2262a4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x2262a8: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x2262a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2262ac: 0xa440000a  sh          $zero, 0xA($v0)
    ctx->pc = 0x2262acu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 0));
    // 0x2262b0: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x2262b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2262b4: 0xa440000c  sh          $zero, 0xC($v0)
    ctx->pc = 0x2262b4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x2262b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2262b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2262bc: 0x8e02014c  lw          $v0, 0x14C($s0)
    ctx->pc = 0x2262bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 332)));
    // 0x2262c0: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x2262c0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x2262c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2262c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2262c8: 0x8e02014c  lw          $v0, 0x14C($s0)
    ctx->pc = 0x2262c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 332)));
    // 0x2262cc: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x2262ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x2262d0: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x2262d0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x2262d4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2262d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2262d8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2262d8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2262dc: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2262dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2262e0: 0x27828958  addiu       $v0, $gp, -0x76A8
    ctx->pc = 0x2262e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936920));
    // 0x2262e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2262e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2262e8: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x2262e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2262ec: 0x8e02014c  lw          $v0, 0x14C($s0)
    ctx->pc = 0x2262ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 332)));
    // 0x2262f0: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x2262f0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x2262f4: 0x86020012  lh          $v0, 0x12($s0)
    ctx->pc = 0x2262f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x2262f8: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x2262f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2262fc: 0x878293fc  lh          $v0, -0x6C04($gp)
    ctx->pc = 0x2262fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x226300: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x226300u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x226304: 0x2443ff68  addiu       $v1, $v0, -0x98
    ctx->pc = 0x226304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967144));
    // 0x226308: 0x8e02014c  lw          $v0, 0x14C($s0)
    ctx->pc = 0x226308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 332)));
    // 0x22630c: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x22630cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x226310: 0x86020014  lh          $v0, 0x14($s0)
    ctx->pc = 0x226310u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x226314: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x226314u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x226318: 0x878293f8  lh          $v0, -0x6C08($gp)
    ctx->pc = 0x226318u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x22631c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x22631cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x226320: 0x2443ff90  addiu       $v1, $v0, -0x70
    ctx->pc = 0x226320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967184));
    // 0x226324: 0x8e02014c  lw          $v0, 0x14C($s0)
    ctx->pc = 0x226324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 332)));
    // 0x226328: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x226328u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x22632c: 0x240300c3  addiu       $v1, $zero, 0xC3
    ctx->pc = 0x22632cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 195));
    // 0x226330: 0x8e02014c  lw          $v0, 0x14C($s0)
    ctx->pc = 0x226330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 332)));
    // 0x226334: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x226334u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x226338: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x226338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22633c: 0xfe020028  sd          $v0, 0x28($s0)
    ctx->pc = 0x22633cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 40), GPR_U64(ctx, 2));
    // 0x226340: 0x8e04014c  lw          $a0, 0x14C($s0)
    ctx->pc = 0x226340u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 332)));
    // 0x226344: 0xc082584  jal         func_209610
    ctx->pc = 0x226344u;
    SET_GPR_U32(ctx, 31, 0x22634Cu);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x226344u, 0x22634Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22634Cu;
label_22634c:
    // 0x22634c: 0x86040012  lh          $a0, 0x12($s0)
    ctx->pc = 0x22634cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x226350: 0x86050014  lh          $a1, 0x14($s0)
    ctx->pc = 0x226350u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x226354: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x226354u;
    SET_GPR_U32(ctx, 31, 0x22635Cu);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x226354u, 0x22635Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22635Cu;
label_22635c:
    // 0x22635c: 0xa6020024  sh          $v0, 0x24($s0)
    ctx->pc = 0x22635cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 2));
    // 0x226360: 0x86040012  lh          $a0, 0x12($s0)
    ctx->pc = 0x226360u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x226364: 0x86050014  lh          $a1, 0x14($s0)
    ctx->pc = 0x226364u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x226368: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x226368u;
    SET_GPR_U32(ctx, 31, 0x226370u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x226368u, 0x226370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226370u;
label_226370:
    // 0x226370: 0xa2020026  sb          $v0, 0x26($s0)
    ctx->pc = 0x226370u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 38), (uint8_t)GPR_U32(ctx, 2));
    // 0x226374: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x226374u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x226378: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x226378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x22637c: 0xa603000c  sh          $v1, 0xC($s0)
    ctx->pc = 0x22637cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x226380: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x226380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x226384: 0xa6030010  sh          $v1, 0x10($s0)
    ctx->pc = 0x226384u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x226388: 0x100000e1  b           . + 4 + (0xE1 << 2)
    ctx->pc = 0x226388u;
    {
        const bool branch_taken_0x226388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x226388) {
            ctx->pc = 0x226710u;
            goto label_226710;
        }
    }
    ctx->pc = 0x226390u;
label_226390:
    // 0x226390: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x226390u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x226394: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x226394u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x226398: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x226398u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22639c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x22639cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2263a0: 0x278394b0  addiu       $v1, $gp, -0x6B50
    ctx->pc = 0x2263a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939824));
    // 0x2263a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2263a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2263a8: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x2263a8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2263ac: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2263acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2263b0: 0x30638000  andi        $v1, $v1, 0x8000
    ctx->pc = 0x2263b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x2263b4: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2263B4u;
    {
        const bool branch_taken_0x2263b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2263b4) {
            ctx->pc = 0x2263E8u;
            goto label_2263e8;
        }
    }
    ctx->pc = 0x2263BCu;
    // 0x2263bc: 0x86030012  lh          $v1, 0x12($s0)
    ctx->pc = 0x2263bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x2263c0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2263c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2263c4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2263c4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2263c8: 0x28610003  slti        $at, $v1, 0x3
    ctx->pc = 0x2263c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2263cc: 0x1420001a  bnez        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x2263CCu;
    {
        const bool branch_taken_0x2263cc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2263cc) {
            ctx->pc = 0x226438u;
            goto label_226438;
        }
    }
    ctx->pc = 0x2263D4u;
    // 0x2263d4: 0x86030012  lh          $v1, 0x12($s0)
    ctx->pc = 0x2263d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x2263d8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2263d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2263dc: 0xa6030016  sh          $v1, 0x16($s0)
    ctx->pc = 0x2263dcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 3));
    // 0x2263e0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2263E0u;
    {
        const bool branch_taken_0x2263e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2263e0) {
            ctx->pc = 0x226438u;
            goto label_226438;
        }
    }
    ctx->pc = 0x2263E8u;
label_2263e8:
    // 0x2263e8: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x2263e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2263ec: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2263ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2263f0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2263f0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2263f4: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x2263f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2263f8: 0x278394b0  addiu       $v1, $gp, -0x6B50
    ctx->pc = 0x2263f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939824));
    // 0x2263fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2263fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x226400: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x226400u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x226404: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x226404u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x226408: 0x30632000  andi        $v1, $v1, 0x2000
    ctx->pc = 0x226408u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
    // 0x22640c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x22640Cu;
    {
        const bool branch_taken_0x22640c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22640c) {
            ctx->pc = 0x226438u;
            goto label_226438;
        }
    }
    ctx->pc = 0x226414u;
    // 0x226414: 0x86030012  lh          $v1, 0x12($s0)
    ctx->pc = 0x226414u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x226418: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x226418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22641c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22641cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x226420: 0x28610012  slti        $at, $v1, 0x12
    ctx->pc = 0x226420u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x226424: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x226424u;
    {
        const bool branch_taken_0x226424 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x226424) {
            ctx->pc = 0x226438u;
            goto label_226438;
        }
    }
    ctx->pc = 0x22642Cu;
    // 0x22642c: 0x86030012  lh          $v1, 0x12($s0)
    ctx->pc = 0x22642cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x226430: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x226430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x226434: 0xa6030016  sh          $v1, 0x16($s0)
    ctx->pc = 0x226434u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 3));
label_226438:
    // 0x226438: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x226438u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x22643c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22643cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x226440: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x226440u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x226444: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x226444u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x226448: 0x278394b0  addiu       $v1, $gp, -0x6B50
    ctx->pc = 0x226448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939824));
    // 0x22644c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x22644cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x226450: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x226450u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x226454: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x226454u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x226458: 0x30631000  andi        $v1, $v1, 0x1000
    ctx->pc = 0x226458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x22645c: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x22645Cu;
    {
        const bool branch_taken_0x22645c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22645c) {
            ctx->pc = 0x226490u;
            goto label_226490;
        }
    }
    ctx->pc = 0x226464u;
    // 0x226464: 0x86030014  lh          $v1, 0x14($s0)
    ctx->pc = 0x226464u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x226468: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x226468u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22646c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22646cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x226470: 0x28610004  slti        $at, $v1, 0x4
    ctx->pc = 0x226470u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x226474: 0x1420001a  bnez        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x226474u;
    {
        const bool branch_taken_0x226474 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x226474) {
            ctx->pc = 0x2264E0u;
            goto label_2264e0;
        }
    }
    ctx->pc = 0x22647Cu;
    // 0x22647c: 0x86030014  lh          $v1, 0x14($s0)
    ctx->pc = 0x22647cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x226480: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x226480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x226484: 0xa6030018  sh          $v1, 0x18($s0)
    ctx->pc = 0x226484u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 3));
    // 0x226488: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x226488u;
    {
        const bool branch_taken_0x226488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x226488) {
            ctx->pc = 0x2264E0u;
            goto label_2264e0;
        }
    }
    ctx->pc = 0x226490u;
label_226490:
    // 0x226490: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x226490u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x226494: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x226494u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x226498: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x226498u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22649c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x22649cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2264a0: 0x278394b0  addiu       $v1, $gp, -0x6B50
    ctx->pc = 0x2264a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939824));
    // 0x2264a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2264a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2264a8: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x2264a8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2264ac: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2264acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2264b0: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x2264b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x2264b4: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x2264B4u;
    {
        const bool branch_taken_0x2264b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2264b4) {
            ctx->pc = 0x2264E0u;
            goto label_2264e0;
        }
    }
    ctx->pc = 0x2264BCu;
    // 0x2264bc: 0x86030014  lh          $v1, 0x14($s0)
    ctx->pc = 0x2264bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2264c0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2264c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2264c4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2264c4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2264c8: 0x2861000d  slti        $at, $v1, 0xD
    ctx->pc = 0x2264c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x2264cc: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2264CCu;
    {
        const bool branch_taken_0x2264cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2264cc) {
            ctx->pc = 0x2264E0u;
            goto label_2264e0;
        }
    }
    ctx->pc = 0x2264D4u;
    // 0x2264d4: 0x86030014  lh          $v1, 0x14($s0)
    ctx->pc = 0x2264d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2264d8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2264d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2264dc: 0xa6030018  sh          $v1, 0x18($s0)
    ctx->pc = 0x2264dcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 3));
label_2264e0:
    // 0x2264e0: 0x86030016  lh          $v1, 0x16($s0)
    ctx->pc = 0x2264e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x2264e4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2264e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2264e8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2264e8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2264ec: 0x86030012  lh          $v1, 0x12($s0)
    ctx->pc = 0x2264ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x2264f0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2264f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2264f4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2264f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2264f8: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2264F8u;
    {
        const bool branch_taken_0x2264f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2264f8) {
            ctx->pc = 0x226520u;
            goto label_226520;
        }
    }
    ctx->pc = 0x226500u;
    // 0x226500: 0x86030018  lh          $v1, 0x18($s0)
    ctx->pc = 0x226500u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x226504: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x226504u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x226508: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x226508u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22650c: 0x86030014  lh          $v1, 0x14($s0)
    ctx->pc = 0x22650cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x226510: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x226510u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x226514: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x226514u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x226518: 0x10830012  beq         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x226518u;
    {
        const bool branch_taken_0x226518 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x226518) {
            ctx->pc = 0x226564u;
            goto label_226564;
        }
    }
    ctx->pc = 0x226520u;
label_226520:
    // 0x226520: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x226520u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x226524: 0x86030012  lh          $v1, 0x12($s0)
    ctx->pc = 0x226524u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x226528: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x226528u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x22652c: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x22652cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x226530: 0x86030014  lh          $v1, 0x14($s0)
    ctx->pc = 0x226530u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x226534: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x226534u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x226538: 0xa6030020  sh          $v1, 0x20($s0)
    ctx->pc = 0x226538u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 3));
    // 0x22653c: 0x86030016  lh          $v1, 0x16($s0)
    ctx->pc = 0x22653cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x226540: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x226540u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x226544: 0xa603001a  sh          $v1, 0x1A($s0)
    ctx->pc = 0x226544u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 3));
    // 0x226548: 0x86030018  lh          $v1, 0x18($s0)
    ctx->pc = 0x226548u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x22654c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x22654cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x226550: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x226550u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x226554: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x226554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x226558: 0xa6030010  sh          $v1, 0x10($s0)
    ctx->pc = 0x226558u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x22655c: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x22655Cu;
    {
        const bool branch_taken_0x22655c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22655c) {
            ctx->pc = 0x226710u;
            goto label_226710;
        }
    }
    ctx->pc = 0x226564u;
label_226564:
    // 0x226564: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x226564u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x226568: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x226568u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22656c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22656cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x226570: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x226570u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x226574: 0x278394c0  addiu       $v1, $gp, -0x6B40
    ctx->pc = 0x226574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939840));
    // 0x226578: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x226578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22657c: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x22657cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x226580: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x226580u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x226584: 0x30630020  andi        $v1, $v1, 0x20
    ctx->pc = 0x226584u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x226588: 0x10600061  beqz        $v1, . + 4 + (0x61 << 2)
    ctx->pc = 0x226588u;
    {
        const bool branch_taken_0x226588 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x226588) {
            ctx->pc = 0x226710u;
            goto label_226710;
        }
    }
    ctx->pc = 0x226590u;
    // 0x226590: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x226590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226594: 0xc093410  jal         func_24D040
    ctx->pc = 0x226594u;
    SET_GPR_U32(ctx, 31, 0x22659Cu);
    ctx->pc = 0x24D040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D040u, 0x226594u, 0x22659Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22659Cu;
label_22659c:
    // 0x22659c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x22659cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2265a0: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x2265a0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x2265a4: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x2265a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2265a8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2265a8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2265ac: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2265acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2265b0: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2265B0u;
    {
        const bool branch_taken_0x2265b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2265b0) {
            ctx->pc = 0x2265D0u;
            goto label_2265d0;
        }
    }
    ctx->pc = 0x2265B8u;
    // 0x2265b8: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x2265b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2265bc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2265bcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2265c0: 0xfe020028  sd          $v0, 0x28($s0)
    ctx->pc = 0x2265c0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 40), GPR_U64(ctx, 2));
    // 0x2265c4: 0x2404005c  addiu       $a0, $zero, 0x5C
    ctx->pc = 0x2265c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x2265c8: 0xc082538  jal         func_2094E0
    ctx->pc = 0x2265C8u;
    SET_GPR_U32(ctx, 31, 0x2265D0u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x2265C8u, 0x2265D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2265D0u;
label_2265d0:
    // 0x2265d0: 0x86040012  lh          $a0, 0x12($s0)
    ctx->pc = 0x2265d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x2265d4: 0x86050014  lh          $a1, 0x14($s0)
    ctx->pc = 0x2265d4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2265d8: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x2265D8u;
    SET_GPR_U32(ctx, 31, 0x2265E0u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x2265D8u, 0x2265E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2265E0u;
label_2265e0:
    // 0x2265e0: 0xa6020024  sh          $v0, 0x24($s0)
    ctx->pc = 0x2265e0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 2));
    // 0x2265e4: 0x86040012  lh          $a0, 0x12($s0)
    ctx->pc = 0x2265e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x2265e8: 0x86050014  lh          $a1, 0x14($s0)
    ctx->pc = 0x2265e8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2265ec: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x2265ECu;
    SET_GPR_U32(ctx, 31, 0x2265F4u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x2265ECu, 0x2265F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2265F4u;
label_2265f4:
    // 0x2265f4: 0xa2020026  sb          $v0, 0x26($s0)
    ctx->pc = 0x2265f4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 38), (uint8_t)GPR_U32(ctx, 2));
    // 0x2265f8: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x2265F8u;
    {
        const bool branch_taken_0x2265f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2265f8) {
            ctx->pc = 0x226710u;
            goto label_226710;
        }
    }
    ctx->pc = 0x226600u;
label_226600:
    // 0x226600: 0x8604001e  lh          $a0, 0x1E($s0)
    ctx->pc = 0x226600u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x226604: 0x8605001a  lh          $a1, 0x1A($s0)
    ctx->pc = 0x226604u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x226608: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x226608u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x22660c: 0x86070022  lh          $a3, 0x22($s0)
    ctx->pc = 0x22660cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x226610: 0xc0940e4  jal         func_250390
    ctx->pc = 0x226610u;
    SET_GPR_U32(ctx, 31, 0x226618u);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x226610u, 0x226618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226618u;
label_226618:
    // 0x226618: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x226618u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22661c: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x22661cu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x226620: 0x86040020  lh          $a0, 0x20($s0)
    ctx->pc = 0x226620u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x226624: 0x8605001c  lh          $a1, 0x1C($s0)
    ctx->pc = 0x226624u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x226628: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x226628u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x22662c: 0x86070022  lh          $a3, 0x22($s0)
    ctx->pc = 0x22662cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x226630: 0xc0940e4  jal         func_250390
    ctx->pc = 0x226630u;
    SET_GPR_U32(ctx, 31, 0x226638u);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x226630u, 0x226638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226638u;
label_226638:
    // 0x226638: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x226638u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22663c: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x22663cu;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x226640: 0x878393fc  lh          $v1, -0x6C04($gp)
    ctx->pc = 0x226640u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x226644: 0x2631823  subu        $v1, $s3, $v1
    ctx->pc = 0x226644u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x226648: 0x2464ff68  addiu       $a0, $v1, -0x98
    ctx->pc = 0x226648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967144));
    // 0x22664c: 0x8e03014c  lw          $v1, 0x14C($s0)
    ctx->pc = 0x22664cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 332)));
    // 0x226650: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x226650u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x226654: 0x878393f8  lh          $v1, -0x6C08($gp)
    ctx->pc = 0x226654u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x226658: 0x2831823  subu        $v1, $s4, $v1
    ctx->pc = 0x226658u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x22665c: 0x2464ff90  addiu       $a0, $v1, -0x70
    ctx->pc = 0x22665cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967184));
    // 0x226660: 0x8e03014c  lw          $v1, 0x14C($s0)
    ctx->pc = 0x226660u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 332)));
    // 0x226664: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x226664u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x226668: 0x86030022  lh          $v1, 0x22($s0)
    ctx->pc = 0x226668u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x22666c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x22666cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x226670: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x226670u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x226674: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x226674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x226678: 0x1483001f  bne         $a0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x226678u;
    {
        const bool branch_taken_0x226678 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x226678) {
            ctx->pc = 0x2266F8u;
            goto label_2266f8;
        }
    }
    ctx->pc = 0x226680u;
    // 0x226680: 0x86020016  lh          $v0, 0x16($s0)
    ctx->pc = 0x226680u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x226684: 0xa6020012  sh          $v0, 0x12($s0)
    ctx->pc = 0x226684u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 2));
    // 0x226688: 0x86020018  lh          $v0, 0x18($s0)
    ctx->pc = 0x226688u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x22668c: 0xa6020014  sh          $v0, 0x14($s0)
    ctx->pc = 0x22668cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x226690: 0x8603001a  lh          $v1, 0x1A($s0)
    ctx->pc = 0x226690u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x226694: 0x878293fc  lh          $v0, -0x6C04($gp)
    ctx->pc = 0x226694u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x226698: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x226698u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22669c: 0x2443ff68  addiu       $v1, $v0, -0x98
    ctx->pc = 0x22669cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967144));
    // 0x2266a0: 0x8e02014c  lw          $v0, 0x14C($s0)
    ctx->pc = 0x2266a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 332)));
    // 0x2266a4: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x2266a4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x2266a8: 0x8603001c  lh          $v1, 0x1C($s0)
    ctx->pc = 0x2266a8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2266ac: 0x878293f8  lh          $v0, -0x6C08($gp)
    ctx->pc = 0x2266acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x2266b0: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2266b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2266b4: 0x2443ff90  addiu       $v1, $v0, -0x70
    ctx->pc = 0x2266b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967184));
    // 0x2266b8: 0x8e02014c  lw          $v0, 0x14C($s0)
    ctx->pc = 0x2266b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 332)));
    // 0x2266bc: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x2266bcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x2266c0: 0x86040012  lh          $a0, 0x12($s0)
    ctx->pc = 0x2266c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x2266c4: 0x86050014  lh          $a1, 0x14($s0)
    ctx->pc = 0x2266c4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2266c8: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x2266C8u;
    SET_GPR_U32(ctx, 31, 0x2266D0u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x2266C8u, 0x2266D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2266D0u;
label_2266d0:
    // 0x2266d0: 0xa6020024  sh          $v0, 0x24($s0)
    ctx->pc = 0x2266d0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 2));
    // 0x2266d4: 0x86040012  lh          $a0, 0x12($s0)
    ctx->pc = 0x2266d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x2266d8: 0x86050014  lh          $a1, 0x14($s0)
    ctx->pc = 0x2266d8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2266dc: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x2266DCu;
    SET_GPR_U32(ctx, 31, 0x2266E4u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x2266DCu, 0x2266E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2266E4u;
label_2266e4:
    // 0x2266e4: 0xa2020026  sb          $v0, 0x26($s0)
    ctx->pc = 0x2266e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 38), (uint8_t)GPR_U32(ctx, 2));
    // 0x2266e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2266e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2266ec: 0xa6050010  sh          $a1, 0x10($s0)
    ctx->pc = 0x2266ecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 5));
    // 0x2266f0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2266F0u;
    {
        const bool branch_taken_0x2266f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2266f0) {
            ctx->pc = 0x226710u;
            goto label_226710;
        }
    }
    ctx->pc = 0x2266F8u;
label_2266f8:
    // 0x2266f8: 0x86040022  lh          $a0, 0x22($s0)
    ctx->pc = 0x2266f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x2266fc: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x2266fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x226700: 0xa6030022  sh          $v1, 0x22($s0)
    ctx->pc = 0x226700u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 3));
    // 0x226704: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x226704u;
    {
        const bool branch_taken_0x226704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x226704) {
            ctx->pc = 0x226710u;
            goto label_226710;
        }
    }
    ctx->pc = 0x22670Cu;
label_22670c:
    // 0x22670c: 0xa600000c  sh          $zero, 0xC($s0)
    ctx->pc = 0x22670cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 0));
label_226710:
    // 0x226710: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x226710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x226714: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x226714u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x226718: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x226718u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22671c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22671cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x226720: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x226720u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x226724: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x226724u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x226728: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x226728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x22672c: 0x3e00008  jr          $ra
    ctx->pc = 0x22672Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22672Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x226734u;
    // 0x226734: 0x0  nop
    ctx->pc = 0x226734u;
    // NOP
    // 0x226738: 0x0  nop
    ctx->pc = 0x226738u;
    // NOP
    // 0x22673c: 0x0  nop
    ctx->pc = 0x22673cu;
    // NOP
    ctx->pc = 0x226740u;
}
