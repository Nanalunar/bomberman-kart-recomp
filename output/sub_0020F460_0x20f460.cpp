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

// Function: sub_0020F460
// Address: 0x20f460 - 0x20f660
void sub_0020F460_0x20f460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020F460_0x20f460");
#endif

    switch (ctx->pc) {
        case 0x20f514u: goto label_20f514;
        case 0x20f520u: goto label_20f520;
        case 0x20f528u: goto label_20f528;
        case 0x20f5c4u: goto label_20f5c4;
        case 0x20f5ccu: goto label_20f5cc;
        case 0x20f5d8u: goto label_20f5d8;
        case 0x20f628u: goto label_20f628;
        case 0x20f630u: goto label_20f630;
        case 0x20f63cu: goto label_20f63c;
        default: break;
    }

    ctx->pc = 0x20f460u;

    // 0x20f460: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x20f460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x20f464: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x20f464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x20f468: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20f468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20f46c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20f46cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20f470: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x20f470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x20f474: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x20f474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f478: 0x84630448  lh          $v1, 0x448($v1)
    ctx->pc = 0x20f478u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1096)));
    // 0x20f47c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20f47cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20f480: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20f480u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20f484: 0x1060006d  beqz        $v1, . + 4 + (0x6D << 2)
    ctx->pc = 0x20F484u;
    {
        const bool branch_taken_0x20f484 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f484) {
            ctx->pc = 0x20F63Cu;
            goto label_20f63c;
        }
    }
    ctx->pc = 0x20F48Cu;
    // 0x20f48c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x20f48cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f490: 0x846303c2  lh          $v1, 0x3C2($v1)
    ctx->pc = 0x20f490u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 962)));
    // 0x20f494: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20f494u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20f498: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20f498u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20f49c: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x20F49Cu;
    {
        const bool branch_taken_0x20f49c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f49c) {
            ctx->pc = 0x20F520u;
            goto label_20f520;
        }
    }
    ctx->pc = 0x20F4A4u;
    // 0x20f4a4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x20f4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f4a8: 0x846303c6  lh          $v1, 0x3C6($v1)
    ctx->pc = 0x20f4a8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 966)));
    // 0x20f4ac: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20f4acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20f4b0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20f4b0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20f4b4: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x20F4B4u;
    {
        const bool branch_taken_0x20f4b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f4b4) {
            ctx->pc = 0x20F520u;
            goto label_20f520;
        }
    }
    ctx->pc = 0x20F4BCu;
    // 0x20f4bc: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x20f4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f4c0: 0x846303c2  lh          $v1, 0x3C2($v1)
    ctx->pc = 0x20f4c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 962)));
    // 0x20f4c4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20f4c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20f4c8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20f4c8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20f4cc: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x20f4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f4d0: 0x846303c6  lh          $v1, 0x3C6($v1)
    ctx->pc = 0x20f4d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 966)));
    // 0x20f4d4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20f4d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20f4d8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20f4d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20f4dc: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x20f4dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x20f4e0: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x20f4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f4e4: 0x9463043e  lhu         $v1, 0x43E($v1)
    ctx->pc = 0x20f4e4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 1086)));
    // 0x20f4e8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x20f4e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20f4ec: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x20f4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x20f4f0: 0x64001a  div         $zero, $v1, $a0
    ctx->pc = 0x20f4f0u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x20f4f4: 0x0  nop
    ctx->pc = 0x20f4f4u;
    // NOP
    // 0x20f4f8: 0x0  nop
    ctx->pc = 0x20f4f8u;
    // NOP
    // 0x20f4fc: 0x1810  mfhi        $v1
    ctx->pc = 0x20f4fcu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x20f500: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x20F500u;
    {
        const bool branch_taken_0x20f500 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f500) {
            ctx->pc = 0x20F514u;
            goto label_20f514;
        }
    }
    ctx->pc = 0x20F508u;
    // 0x20f508: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x20f508u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f50c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x20F50Cu;
    {
        const bool branch_taken_0x20f50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f50c) {
            ctx->pc = 0x20F528u;
            goto label_20f528;
        }
    }
    ctx->pc = 0x20F514u;
label_20f514:
    // 0x20f514: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x20f514u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f518: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20F518u;
    {
        const bool branch_taken_0x20f518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f518) {
            ctx->pc = 0x20F528u;
            goto label_20f528;
        }
    }
    ctx->pc = 0x20F520u;
label_20f520:
    // 0x20f520: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x20F520u;
    {
        const bool branch_taken_0x20f520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f520) {
            ctx->pc = 0x20F63Cu;
            goto label_20f63c;
        }
    }
    ctx->pc = 0x20F528u;
label_20f528:
    // 0x20f528: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x20f528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f52c: 0x9463043e  lhu         $v1, 0x43E($v1)
    ctx->pc = 0x20f52cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 1086)));
    // 0x20f530: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x20f530u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20f534: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x20f534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x20f538: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x20f538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x20f53c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x20f53cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x20f540: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x20f540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f544: 0x846303c6  lh          $v1, 0x3C6($v1)
    ctx->pc = 0x20f544u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 966)));
    // 0x20f548: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20f548u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20f54c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20f54cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20f550: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x20f550u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x20f554: 0x0  nop
    ctx->pc = 0x20f554u;
    // NOP
    // 0x20f558: 0x0  nop
    ctx->pc = 0x20f558u;
    // NOP
    // 0x20f55c: 0x1812  mflo        $v1
    ctx->pc = 0x20f55cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x20f560: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x20f560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20f564: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x20f564u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20f568: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x20f568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f56c: 0x846303ba  lh          $v1, 0x3BA($v1)
    ctx->pc = 0x20f56cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 954)));
    // 0x20f570: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20f570u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20f574: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20f574u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20f578: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x20f578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x20f57c: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x20f57cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x20f580: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x20f580u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x20f584: 0x1460002d  bnez        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x20F584u;
    {
        const bool branch_taken_0x20f584 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f584) {
            ctx->pc = 0x20F63Cu;
            goto label_20f63c;
        }
    }
    ctx->pc = 0x20F58Cu;
    // 0x20f58c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x20f58cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f590: 0x844203b6  lh          $v0, 0x3B6($v0)
    ctx->pc = 0x20f590u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 950)));
    // 0x20f594: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x20f594u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20f598: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20f598u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20f59c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x20f59cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f5a0: 0x844203be  lh          $v0, 0x3BE($v0)
    ctx->pc = 0x20f5a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 958)));
    // 0x20f5a4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20f5a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20f5a8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20f5a8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20f5ac: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x20f5acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20f5b0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20F5B0u;
    {
        const bool branch_taken_0x20f5b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f5b0) {
            ctx->pc = 0x20F5CCu;
            goto label_20f5cc;
        }
    }
    ctx->pc = 0x20F5B8u;
    // 0x20f5b8: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x20f5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f5bc: 0xc083e1c  jal         func_20F870
    ctx->pc = 0x20F5BCu;
    SET_GPR_U32(ctx, 31, 0x20F5C4u);
    ctx->pc = 0x20F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F870u, 0x20F5BCu, 0x20F5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F5C4u;
label_20f5c4:
    // 0x20f5c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20F5C4u;
    {
        const bool branch_taken_0x20f5c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f5c4) {
            ctx->pc = 0x20F5D8u;
            goto label_20f5d8;
        }
    }
    ctx->pc = 0x20F5CCu;
label_20f5cc:
    // 0x20f5cc: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x20f5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f5d0: 0xc083d98  jal         func_20F660
    ctx->pc = 0x20F5D0u;
    SET_GPR_U32(ctx, 31, 0x20F5D8u);
    ctx->pc = 0x20F660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F660u, 0x20F5D0u, 0x20F5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F5D8u;
label_20f5d8:
    // 0x20f5d8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x20f5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f5dc: 0x844203ba  lh          $v0, 0x3BA($v0)
    ctx->pc = 0x20f5dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 954)));
    // 0x20f5e0: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x20f5e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20f5e4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20f5e4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20f5e8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x20f5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f5ec: 0x844203be  lh          $v0, 0x3BE($v0)
    ctx->pc = 0x20f5ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 958)));
    // 0x20f5f0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x20f5f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20f5f4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20f5f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20f5f8: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x20f5f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x20f5fc: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x20f5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20f600: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x20f600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f604: 0x844203b6  lh          $v0, 0x3B6($v0)
    ctx->pc = 0x20f604u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 950)));
    // 0x20f608: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20f608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20f60c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20f60cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20f610: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20f610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20f614: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20F614u;
    {
        const bool branch_taken_0x20f614 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x20f614) {
            ctx->pc = 0x20F630u;
            goto label_20f630;
        }
    }
    ctx->pc = 0x20F61Cu;
    // 0x20f61c: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x20f61cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f620: 0xc083e34  jal         func_20F8D0
    ctx->pc = 0x20F620u;
    SET_GPR_U32(ctx, 31, 0x20F628u);
    ctx->pc = 0x20F8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F8D0u, 0x20F620u, 0x20F628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F628u;
label_20f628:
    // 0x20f628: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20F628u;
    {
        const bool branch_taken_0x20f628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f628) {
            ctx->pc = 0x20F63Cu;
            goto label_20f63c;
        }
    }
    ctx->pc = 0x20F630u;
label_20f630:
    // 0x20f630: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x20f630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f634: 0xc083dd8  jal         func_20F760
    ctx->pc = 0x20F634u;
    SET_GPR_U32(ctx, 31, 0x20F63Cu);
    ctx->pc = 0x20F760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F760u, 0x20F634u, 0x20F63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F63Cu;
label_20f63c:
    // 0x20f63c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x20f63cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20f640: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20f640u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20f644: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20f644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20f648: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x20f648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x20f64c: 0x3e00008  jr          $ra
    ctx->pc = 0x20F64Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20F64Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20F654u;
    // 0x20f654: 0x0  nop
    ctx->pc = 0x20f654u;
    // NOP
    // 0x20f658: 0x0  nop
    ctx->pc = 0x20f658u;
    // NOP
    // 0x20f65c: 0x0  nop
    ctx->pc = 0x20f65cu;
    // NOP
    ctx->pc = 0x20f660u;
}
